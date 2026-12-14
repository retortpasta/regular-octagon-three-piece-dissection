// Three-piece regular octagon to rectangle. See shards.md.
// g++ -O3 -std=c++17 -fopenmp shards.cpp -o shards
// OMP_NUM_THREADS=4 ./shards 15 17
// Add -DCHECK_WORDS to compare the two canonical word implementations.
#include <algorithm>
#include <array>
#include <cassert>
#include <cstdint>
#include <cstdlib>
#include <iostream>
#include <functional>
#include <deque>
#include <numeric>
#include <map>
#include <vector>
using namespace std;

constexpr int cap=52;
using Row=array<int,cap>;
using Compact=array<signed char,cap>;
struct Interval { int lo,hi; };
using Box=array<Interval,cap>;
struct Sum { int rhs, size, id[cap]; };
struct System { int size=0; Sum rows[2*cap+3];
    Sum& add(int rhs){ Sum& r=rows[size++]; r.rhs=rhs; r.size=0; return r; }
};

// Lower L and upper H are coded as 2L+strict and 2H-strict.
// All endpoints remain integer multiples of 45 degrees.
bool propagate(Box& x,const System& eq) {
    bool changed;
    do {
        changed=false;
        for(int t=0;t<eq.size;++t){
            auto& r=eq.rows[t];
            int a=r.rhs,b=r.rhs,u=0,v=0;
            for(int i=0;i<r.size;++i){
                auto [l,h]=x[r.id[i]];
                a-=l/2; b-=(h+1)/2;
                u+=l%2; v+=h%2;
            }
            if(2*a<(u>0) || 2*b>-(v>0)) return false;
            for(int i=0;i<r.size;++i){
                auto &s=x[r.id[i]];
                int l=max(s.lo,2*(b+(s.hi+1)/2)+(v>s.hi%2));
                int h=min(s.hi,2*(a+s.lo/2)-(u>s.lo%2));
                if(l>h) return false;
                changed|=(l!=s.lo || h!=s.hi);
                s={l,h};
            }
        }
    } while(changed);
    return true;
}
using Word=uint64_t;
using Key=array<Word,3>;
struct Face { int start,len; Word word; };
struct Layout {
    int triples=0, tees=0;
    int vertices=0,segments=0,outer=0,sites=0;
    Face face[3];
    Compact cuts{},edge{},tail{},last{},site{},goal{};
    Box box{};
    Key key{};
    // Reconstruct the site sums, optionally renaming corners.
    void append(System& S,const Row& name) const {
        int base=S.size;
        for(int i=0;i<sites;++i)S.add(goal[i]);
        for(int i=0;i<vertices;++i) {
            auto& r=S.rows[base+site[i]];
            r.id[r.size++]=name[i];
        }
    }
    void equations(System& S) const {
        Row id;
        for(auto f:face) {
            auto& r=S.add(4*(f.len-2));
            for(int i=f.start;i<f.start+f.len;++i)r.id[r.size++]=id[i]=i;
        }
        append(S,id);
    }
    void makekey() {
        for(int k=0;k<3;++k){
            auto& f=face[k];
            Word x=0,y=0,m=Word(1)<<f.len;
            for(int j=0;j<f.len;++j){
                Word v=box[f.start+j].lo>8;
                x=x*2+v;
                y|=v<<j;
            }
            Word v=min(x,y);
            for(int j=1;j<f.len;++j){
                x=((x*2)&(m-1))+(x>>(f.len-1));
                y=((y*2)&(m-1))+(y>>(f.len-1));
                v=min({v,x,y});
            }
            f.word=key[k]=m+v;
        }
        sort(key.begin(),key.end());
    }
    // The total number K of corners is fixed within each batch.
    // Save the lengths of the first two words, then all K sign bits.
    // This uses 12+K <= 61 bits.
    Word encode() const {
        Word val= (63-__builtin_clzll(key[0]))*64 + 63-__builtin_clzll(key[1]);
        for(auto x:key){
            int digits=63-__builtin_clzll(x);
            val=((val-1)<<digits)+x;
        }
        return val;
    }
};
// One rectangle template and one compact code array per group-count class.
// All geometric and angular data are restored only after a sign-word hit.
struct Answer { Box x; Interval choice[3][2][2]; };
struct Compressed {
    unsigned char fixed[cap], choice[3][2][2];
    static unsigned char pack(Interval a) {return (a.lo<<4)+a.hi;}
    static Interval unpack(unsigned char a){return {a>>4, a&15};}
};
struct Template {
    Layout base;
    int bends,mask[3],w0,w1,group[18],pos[18][2];
    Compressed answers[343];
    void save(const Answer& src,int id,int flags){
        auto& dst=answers[id];
        for(int h=0;h<base.vertices;++h)
            dst.fixed[h]=Compressed::pack(src.x[h]);
        for(int j=0;j<bends;++j)for(int h=0;h<2;++h){
            int k=group[j],a=(flags>>j)&1;
            dst.choice[k][a][h]=Compressed::pack(src.choice[k][a][h]);
        }
    }
    void extract(Layout& z,int flags)const{
        int id=__builtin_popcount(flags&mask[0])+w0*(__builtin_popcount(flags&mask[1])
            +w1*__builtin_popcount(flags&mask[2]));
        const auto& src=answers[id];
        z=base;
        for(int h=0;h<z.vertices;++h)z.box[h]=Compressed::unpack(src.fixed[h]);
        for(int j=0;j<bends;++j)for(int h=0;h<2;++h)
            z.box[pos[j][h]]=Compressed::unpack(src.choice[group[j]][(flags>>j)&1][h]);
        // The full key has already been checked. Equal face lengths
        // with different words are rejected by the interval loop.
#ifdef CHECK_WORDS
        z.makekey();
#endif
    }
};
struct Record {
    Word key;
    uint32_t next,data;
};
struct Index {
    deque<Template> shared;
    // Allocate blocks as needed rather than reserving a large vector.
    static constexpr unsigned bits=16,block=1<<bits;
    vector<vector<Record>> pages;
    vector<uint32_t> heads;
    unsigned hash_bits=0;
    uint32_t size=0;
    void init(uint64_t limit){
        hash_bits=10;
        while(hash_bits<26 && (1u<<hash_bits)<limit)++hash_bits;
        heads.resize(1u<<hash_bits);
    }
    unsigned bucket(Word k)const{
        return (k*0x9e3779b97f4a7c15ULL)>>(64-hash_bits);
    }
    const Record& item(unsigned n)const{
        return pages[(n-1)>>bits][(n-1)&(block-1)];
    }
    unsigned first(Word k)const{
        unsigned n=heads[bucket(k)];
        while(n && item(n).key!=k)n=item(n).next;
        return n;
    }
    void insert(Word k,int flags){
        if(size==UINT32_MAX || shared.size()>(1<<14) || flags>=(1<<18))abort();
        if(!(size&(block-1))){
            pages.emplace_back();
            pages.back().reserve(block);
        }
        unsigned& head=heads[bucket(k)];
        pages.back().push_back({k,head,uint32_t(((shared.size()-1)<<18)|flags)});
        head=++size;
    }
};

// Walks are counterclockwise. The j-th boundary arc has code 10+j.
// Seam path i (numbered from 1) has code +i or -i.
struct Topology {
    vector<array<int,2>> paths;
    array<vector<int>,3> walks;
};
Topology topology(int m){
    if(m==4)return {{{0,1},{2,3}}, {{{10,-1},{11,2,13,1},{12,-2}}}};
    if(m==3)return {{{0,4},{1,4},{2,4}}, {{{10,2,-1},{11,3,-2},{12,1,-3}}}};
    return {{{0,4},{1,5},{4,5},{4,5}}, {{{10,2,-3,-1},{11,1,4,-2},{3,-4}}}};
}

struct Step { int site,edge,dir; };
using Walk=vector<Step>;
struct Plan {
    Layout base;
    int posn[18][2]{},first[18]{},other[18]{},masks[3]{};
    int bends;
};
struct Group {
    vector<Plan> oct,rec;
    uint64_t rec_bound=0,score=0;
};
using Groups=map<array<int,3>,Group>;
struct Generator {
    int n,r,m,J,aux,gap[4],kind[2],bends[4],B,b,slot[6];
    Topology top;
    Compact target{};
    function<void(const Layout&)> visit;
    Index table;
    int batch=0; bool enclosed=false;
    Groups* work=nullptr;
    long long count=0;
    const Index* candidates=nullptr;
    // Direct lookup for short words. The high bit retains leading zeros.
    static Word bracelet(Word x,int len){
        static thread_local Word cache[1<<18];
        Word lead=Word(1)<<len, id=lead+x;
        if(id<(1<<18) && cache[id])return cache[id];
        Word y=0;
        for(int j=0;j<len;++j)y=2*y+((x>>j)&1);
        Word best=min(x,y);
        for(int j=1;j<len;++j){
            x=((x*2)&(lead-1))+(x>>(len-1));
            y=((y*2)&(lead-1))+(y>>(len-1));
            best=min({best,x,y});
        }
        if(id<(1<<18))cache[id]=lead+best;
        return lead+best;
    }

    // An auxiliary slot is inside an outer side.
    bool extra(int i)const {return (aux>>i)&1;}
    bool canonical()const {
        for(int d:{1,-1})for(int p=0;p<m;++p) {
            if(m==4 && p%2!=(d<0))continue;
            for(int i=0;i<m;++i){
                int j=(p+d*i+m)%m;
                int h=gap[(j+m-(d<0))%m];
                auto v=make_pair(extra(j),h), w=make_pair(extra(i),gap[i]);
                if(v<w)return false;
                if(v>w)break;
            }
        }
        return true;
    }
    void outside(int i,int remaining){
        if(m<2 || m>4 || i<0 || i>m)abort();
        if(i<m){
            for(int t=0;t<=remaining;++t){
                gap[i]=t;
                int cost=t+!extra(i);
                if(cost<=remaining)outside(i+1,remaining-cost);
            }
            return;
        }
        if(remaining || !canonical())return;
        B=0;
        for(int j=0;j<m;++j) {
            slot[j]=B;
            target[B++]=extra(j)?4:n==8?3:2;
            for(int h=0;h<gap[j];++h)target[B++]=n==8?3:2;
        }
        for(int j=0;j<m;++j)slot[j]%=B;
        for(int j=0;j<J;++j)slot[4+j]=B+j;
        junctions(0,0,0);
    }

    // -1 for three convex sectors, k for a reflex sector in face k,
    // k+3 for a straight sector in face k.
    void junctions(int i,int q,int flats){
        if(i<J){
            for(int a=(n==8?0:-1);a<=5;++a){
                kind[i]=a;
                target[B+i]=a>=3?4:8;
                junctions(i+1,q+(a>=0 && a<3),flats+(a>=3));
            }
            return;
        }
        // The three remaining junction types and the boundary-split
        // restrictions are proved in barrier.md.
        if(batch && (m==4 || flats>1))return;
        if(batch && n==8){
            if(aux)return;
            // Seven consecutive octagon vertices cannot fit in the rectangle.
            for(int j=0;j<m;++j)if(gap[j]>4)return;
            // Two enclosures force a common three-edge arc, see common.md.
            if(enclosed && m==2 && (gap[0]!=2 || gap[1]!=4))return;
        }
        if(batch && n==4 && (m==2)!=enclosed)return;
        if(batch && n==4) {
            // A T in D requires p>=5. R without a triple gives p=4,
            // a single non-T with p=4 is impossible for the same reason.
            if(m==4 || q)return;
            if(m==3){
                if(aux!=7)return;
                // No arc contains three rectangular corners.
                // Sole convex triple gives exactly one unsplit side.
                for(int j=0;j<m;++j)
                    if(gap[j]>2 || (!flats && gap[j]==0))return;
            }
            if(m==2 && (flats!=1 || aux!=3 || gap[0]!=2 || gap[1]!=2))return;
        }
        b=r-q;
        int K=B+4+2*J-flats+2*b;
        if(b<0 || K<12+2*r || K>14+2*r || (batch && K!=batch))return;
        if(batch && K>13+2*r)return;
        for(int j=0;j<b;++j)target[B+J+j]=8;
        distribute(0,b);
    }
    void distribute(int i,int remaining){
        if(i+1<(int)top.paths.size()){
            for(int h=0;h<=remaining;++h){
                bends[i]=h;
                distribute(i+1,remaining-h);
            }
            return;
        }
        bends[i]=remaining;
        // The gap symmetries act on the interface paths as well.
        // Only their bend counts are ordered. Junction and reflex
        // choices are enumerated afresh in the selected representative.
        if(batch && m==2) {
            if(extra(0)==extra(1) && bends[0]>bends[1])return;
            if(gap[0]==gap[1] && bends[2]>bends[3])return;
        }
        if(batch && m==3) {
            for(int v=0;v<3;++v){
                int a=(v+1)%3,b=(v+2)%3;
                if(extra(a)==extra(b) && gap[v]==gap[b] && bends[min(a,b)]>bends[max(a,b)])return;
            }
        }
        if(m==2 && !bends[2] && !bends[3])return;
        Walk arc[4],pos[5],neg[5],face[3];
        for(int j=0;j<m;++j)for(int h=0;h<=gap[j];++h){
            int t=(slot[j]+h)%B;
            arc[j].push_back({t,t,0});
        }
        int seg=B,z=B+J;
        for(int j=0;j<(int)top.paths.size();++j){
            auto [a,c]=top.paths[j];
            int start=slot[a];
            for(int h=0;h<=bends[j];++h){
                int end=h<bends[j]?z++:slot[c];
                pos[j+1].push_back({start,seg,1});
                neg[j+1].push_back({end,seg,-1});
                start=end; ++seg;
            }
            reverse(neg[j+1].begin(),neg[j+1].end());
        }
        assert(seg<cap && z<cap);
        for(int k=0;k<3;++k){
            for(int x:top.walks[k]){
                const auto& part=x>=10?arc[x-10]:x>0?pos[x]:neg[-x];
                face[k].insert(face[k].end(),part.begin(),part.end());
            }
            if(face[k].size()<3)return;
            Row seen{};
            for(auto s:face[k])if(seen[s.site]++)return;
        }
        Plan plan;
        Layout& L=plan.base;
        L.triples=J; for(int j=0;j<J;++j)L.tees+=kind[j]>=3;
        L.sites=z; L.segments=seg; L.outer=B; L.goal=target;
        for(int j=0;j<B;++j)L.cuts[j]=target[j]!=4;
        // Position of the two sectors of each bend in its two faces.
        int (*posn)[2]=plan.posn, *first=plan.first, *other=plan.other, *masks=plan.masks;
        for(int k=0;k<3;++k){
            int start=L.vertices;
            const auto& seq=face[k];
            for(int h=0;h<(int)seq.size();++h){
                auto [t,edge,d]=seq[h];
                if(flat(t,k))continue;
                int v=L.vertices++;
                assert(v<cap);
                L.site[v]=t; L.edge[v]=edge; L.last[v]=L.tail[v]=-1;
                int j=(h+1)%seq.size();
                while(flat(seq[j].site,k)){
                    if(L.tail[v]<0)L.tail[v]=seq[j].edge;
                    else L.last[v]=seq[j].edge;
                    j=(j+1)%seq.size();
                }
                if(t<B+J)L.box[v]=bounds(t,t>=B && kind[t-B]==k);
                else {
                    int w=t-B-J;
                    if(!first[w])first[w]=k+1;
                    else other[w]=k+1;
                    posn[w][k+1!=first[w]]=v;
                }
            }
            L.face[k]={start,L.vertices-start,0};
        }
        // The two incident faces are numbered 1,2,3 in increasing
        // order. The remaining face minus one is their pair index.
        for(int j=0;j<b;++j){
            assert(first[j]>=1 && first[j]<other[j] && other[j]<=3);
            masks[5-first[j]-other[j]]|=1<<j;
        }
        plan.bends=b;
        if(!work){ process(plan); return; }  // the positive control
        array<int,3> sizes={L.face[0].len,L.face[1].len,L.face[2].len};
        sort(sizes.begin(),sizes.end());
        auto& item=(*work)[sizes];
        if(n==4)item.rec_bound+=1ULL<<b;
        item.score+=1ULL<<b;
        (n==4 ? item.rec : item.oct).push_back(plan);
    }
    void process(const Plan& plan){
        auto L=plan.base;
        const int (*posn)[2]=plan.posn, *first=plan.first, *other=plan.other, *masks=plan.masks;
        const int b=plan.bends, B=L.outer, J=L.triples;
        Template *saved=nullptr;
        auto pop=[](int x){return __builtin_popcount((unsigned)x);};
        const int w0=pop(masks[0])+1,w1=pop(masks[1])+1,w2=pop(masks[2])+1;
        if(w0*w1*w2>343)abort();
        // At this stage bend positions on a given pair of faces are
        // interchangeable in all the angle equations. Cache propagation
        // once per vector of counts, then restore the particular order.
        Answer cache[343];
        int state[343]={};
        Box base=L.box;
        System eq;
        L.equations(eq);
        // Sign choices change exactly two bits per bend. Tabulate the
        // low and high halves separately before the loop over all flags.
        Word start=0,flip[18]{};
        for(int i=0;i<L.vertices;++i)if(L.site[i]<B+J && base[i].lo>8)start|=Word(1)<<i;
        for(int i=0;i<b;++i){
            start|=Word(1)<<posn[i][0];
            flip[i]=(Word(1)<<posn[i][0]) | (Word(1)<<posn[i][1]);
        }
        Word lo[512]{},hi[512]{};
        int half=b/2;
        for(int i=1;i<(1<<half);++i)lo[i]=lo[i&(i-1)]^flip[__builtin_ctz(i)];
        for(int i=1;i<(1<<(b-half));++i)hi[i]=hi[i&(i-1)]^flip[half+__builtin_ctz(i)];
        for(int flags=0;flags<(1<<b);++flags) {
            int id=pop(flags&masks[0])+w0*(pop(flags&masks[1])+w1*pop(flags&masks[2]));
            if(state[id]<0)continue;
            auto& answer=cache[id];
            if(!state[id]){
                state[id]=-1;
                auto& x=answer.x;
                x=base;
                for(int j=0;j<b;++j)for(int h=0;h<2;++h)
                    x[posn[j][h]]=(((flags>>j)&1)==h) ? Interval{9,15} : Interval{1,7};
                bool good=true;
                for(auto f:L.face){
                    int cv=0;
                    for(int j=f.start;j<f.start+f.len;++j)cv+=(x[j].lo<8);
                    if(cv<3)good=false;
                }
                if(!good || !propagate(x,eq))continue;
                state[id]=1;
                for(int j=0;j<b;++j)for(int h=0;h<2;++h)
                    answer.choice[5-first[j]-other[j]][(flags>>j)&1][h]=x[posn[j][h]];
            }
            if(!visit){
                if(!saved){
                    table.shared.emplace_back();
                    saved=&table.shared.back();
                    saved->base=L;
                    saved->bends=b;
                    saved->w0=w0;
                    saved->w1=w1;
                    copy_n(masks,3,saved->mask);
                    for(int j=0;j<b;++j){
                        saved->group[j]=5-first[j]-other[j];
                        copy_n(posn[j],2,saved->pos[j]);
                    }
                }
                if(state[id]==1){
                    state[id]=2;
                    saved->save(answer,id,flags);
                }
            }
            ++count;
            Word signs=start ^ lo[flags% (1<<half)] ^ hi[flags>>half];
            for(int i=0;i<3;++i){
                auto& f=L.face[i];
                Word word=(signs>>f.start)&((Word(1)<<f.len)-1);
                f.word=L.key[i]=bracelet(word,f.len);
            }
            sort(L.key.begin(),L.key.end());
#ifndef CHECK_WORDS
            if(!visit){
                table.insert(L.encode(),flags);
                continue;
            }
            if(candidates && !candidates->first(L.encode()))continue;
#endif
            L.box=answer.x;
            for(int j=0;j<b;++j){
                const auto* rr=answer.choice[5-first[j]-other[j]][(flags>>j)&1];
                L.box[posn[j][0]]=rr[0];L.box[posn[j][1]]=rr[1];
            }
            {
                #ifdef CHECK_WORDS
                Key saved_key=L.key;
                L.makekey();
                assert(saved_key==L.key);
                #endif
                if(visit)visit(L);
                else table.insert(L.encode(),flags);
            }
        }
    }
    bool flat(int t,int k)const {return t>=B && t<B+J && kind[t-B]==3+k;}
    Interval bounds(int t,bool ref)const {
        if(t>=B+J)return ref?Interval{9,15}:Interval{1,7};
        if(t<B){
            if(n==8 && target[t]==4)return {4,4};
            if(n==8)return {2,6};
            return target[t]==4?Interval{2,6}:Interval{2,4};
        }
        int typ=kind[t-B];
        if(n==8){
            if(typ>=3)return {4,4};
            return ref?Interval{10,10}:Interval{2,4};
        }
        if(typ>=3)return {2,6};
        if(typ==-1)return {4,6};
        return ref?Interval{12,12}:Interval{2,2};
    }
    Generator()=default;
    Generator(int sides,int budget,function<void(const Layout&)> action,Groups* jobs=nullptr,int subset=0,bool inner=false):
        n(sides),r(budget),visit(action),batch(subset),enclosed(inner),work(jobs){
        for(m=2;m<=4;++m){
            top=topology(m); J=4-m;
            for(aux=0;aux<(1<<m);++aux)outside(0,n);
        }
    }
};

// Reduction of Z[sqrt(2)] modulo a prime, with sqrt(2) sent to 2641.
// Full column rank here certifies a nonzero maximal minor in characteristic
// zero. A rank deficiency is NEVER used to exclude a solution.
constexpr int prime=10007,root=2641;
static_assert(root*root%prime==2);
using Coeff=array<int,2*cap>;
struct Matrix {
    int cols;
    vector<Coeff> rows, radicals;
    Coeff& add(){rows.emplace_back();radicals.emplace_back();return rows.back();}
    // A nonzero row of one sign cannot annihilate positive lengths.
    // Applied only to integer rows before adding trigonometric terms.
    bool excludes_positive()const {
        using Int=long long;
        vector<array<Int,2*cap>> a(rows.size());
        for(int i=0;i<(int)rows.size();++i)
            for(int j=0;j<cols;++j)a[i][j]=rows[i][j];
        int p=0;
        for(int j=0;j<cols;++j) {
            int k=p;
            while(k<(int)a.size() && !a[k][j])++k;
            if(k==(int)a.size())continue;
            swap(a[k],a[p]);
            for(int i=0;i<(int)a.size();++i)if(i!=p && a[i][j]){
                Int x=a[i][j],g=0;
                // Factors have magnitude at most 2^29, so each
                // subtraction lies in [-2^59,2^59].
                for(int z=0;z<cols;++z){
                    a[i][z]=a[i][z]*a[p][j]-x*a[p][z];
                    g=gcd(g,a[i][z]);
                }
                if(g)for(int z=0;z<cols;++z) {
                    a[i][z]/=g;
                    if(abs(a[i][z])>(1LL<<29))return false;
                }
            }
            ++p;
        }
        for(auto& row:a){
            bool pos=false,neg=false;
            for(int j=0;j<cols;++j){pos|=row[j]>0;neg|=row[j]<0;}
            if(pos!=neg)return true;
        }
        return false;
    }
    // Lower bound p on rank from a nonzero minor. Reconstruct one
    // vector per free column. Their restriction to free coordinates is
    // the identity, so successful exact checks certify a full basis.
    bool bad_kernel(const vector<Coeff>& echelon,const Coeff& pivot,int p)const {
        Coeff taken{},positive{};
        for(int i=0;i<p;++i)taken[pivot[i]]=1;
        for(int free=0;free<cols;++free)if(!taken[free]){
            Coeff u{},v{};
            u[free]=1;
            for(int i=p-1;i>=0;--i){
                int j=pivot[i],s=0;
                for(int k=j+1;k<cols;++k)
                    s=(s+echelon[i][k]*(u[k]+root*v[k]))%prime;
                bool found=false;
                for(int x=-8;x<=8;++x)for(int y=-8;y<=8;++y)
                    if((s+echelon[i][j]*(x+root*y))%prime==0){
                        u[j]=x;v[j]=y;found=true;
                    }
                if(!found)return false;
            }
            for(int i=0;i<(int)rows.size();++i){
                int s=0,t=0;
                for(int j=0;j<cols;++j) {
                    s+=rows[i][j]*u[j]+2*radicals[i][j]*v[j];
                    t+=rows[i][j]*v[j]+radicals[i][j]*u[j];
                }
                if(s || t)return false;
            }
#ifdef TRACE_BASIS
            // Print exact null vectors when more than one is required.
            // Coordinates in this diagnostic are numbered from one.
            if(cols-p>1)
            #pragma omp critical
            {
                cerr<<"matrix "<<rows.size()<<"x"<<cols<<" rank >= "<<p
                    <<" free "<<free+1<<" vector";
                for(int j=0;j<cols;++j)if(u[j] || v[j])
                    cerr<<" "<<j+1<<":("<<u[j]<<","<<v[j]<<")";
                cerr<<"\n";
            }
#endif
            // Compare opposite signs by squaring the integer magnitudes.
            for(int j=0;j<cols;++j)
                if((u[j]>=0 && v[j]>=0 && (u[j]||v[j])) ||
                   (u[j]<0 && v[j]>0 && u[j]*u[j]<2*v[j]*v[j]) ||
                   (u[j]>0 && v[j]<0 && u[j]*u[j]>2*v[j]*v[j]))positive[j]=1;
        }
        // In a strictly positive solution every free coordinate is
        // positive. A row with no positive basis entry then rules it out.
        for(int j=0;j<cols;++j)if(!positive[j])return true;
        return false;
    }
    int rank(bool* bad=nullptr)const {
        auto a=rows;
        Coeff pivot{};
        for(int i=0;i<(int)a.size();++i)for(int j=0;j<cols;++j)
            a[i][j]=(a[i][j]+root*radicals[i][j])%prime;
        int p=0;
        for(int j=0;j<cols;++j) {
            int k=p;
            while(k<(int)a.size() && !a[k][j])++k;
            if(k==(int)a.size())continue;
            swap(a[k],a[p]);
            pivot[p]=j;
            for(int i=p+1;i<(int)a.size();++i)if(int x=a[i][j]){
                for(int z=j;z<cols;++z)
                    a[i][z]=(a[i][z]*a[p][j]-x*a[p][z])%prime;
            }
            ++p;
        }
        if(bad && p<cols)*bad=bad_kernel(a,pivot,p);
        return p;
    }
};
void segment(Coeff& row,const Layout& A,int i,int off,int factor){
    for(int e:{A.edge[i],A.tail[i],A.last[i]})if(e>=0)
        row[off+e]=(row[off+e]+factor)%prime;
}
void outside_lengths(Matrix& M,const Layout& A,int off,int n){
    vector<int> at;
    for(int i=0;i<A.outer;++i)if(A.cuts[i])at.push_back(i);
    assert((int)at.size()==n);
    at.push_back(at[0]+A.outer);
    for(int j=(n==8?1:2);j<n;++j){
        auto& v=M.add();
        int t=n==8?0:j-2;
        for(int i=at[j];i<at[j+1];++i)++v[off+i%A.outer];
        for(int i=at[t];i<at[t+1];++i)--v[off+i%A.outer];
    }
}
int next_corner(Face f,int i){return i==f.start+f.len-1?f.start:i+1;}
int length_test(const Layout& A,const Layout& B,const Row& map,const Box& x,int target_sides=4) {
    Matrix H{A.segments+B.segments,{},{}};
    outside_lengths(H,A,0,8);
    outside_lengths(H,B,A.segments,target_sides);
    for(Face f:A.face)for(int i=f.start;i<f.start+f.len;++i){
        int j=map[i],k=map[next_corner(f,i)];
        bool found=false;
        for(Face g:B.face)if(g.start<=j && j<g.start+g.len){
            if(next_corner(g,j)!=k){assert(next_corner(g,k)==j);j=k;}
            found=true;break;
        }
        assert(found);
        auto& v=H.add();
        segment(v,A,i,0,1);
        segment(v,B,j,A.segments,-1);
    }
    if(H.rank()==H.cols)return 1;
    if(H.excludes_positive())return 3;
    constexpr int cosine[8]={2,1,0,-1,-2,-1,0,1}; // odd indices carry sqrt(2)
    for(Face f:A.face){
        bool fixed=true;
        for(int i=f.start;i<f.start+f.len;++i)
            if(x[i].lo!=x[i].hi || (x[i].lo&1))fixed=false;
        if(!fixed)continue;
        for(int phase:{0,6}){
            auto& v=H.add();
            int a=phase;
            for(int i=f.start;i<f.start+f.len;++i){
                a=(a+12-x[i].lo/2)%8;
                segment((a%2)?H.radicals.back():v,A,i,0,cosine[a]);
            }
        }
    }
    bool bad=false;
    if(H.rank(&bad)==H.cols)return 2;
    if(bad)return 4;
    return 0;
}
struct Stats{long long pairs=0,maps=0,survive=0,killed[5]={};};
void display(const Layout& A){
    cerr<<" segments "<<A.segments<<" outer "<<A.outer<<" sites "<<A.sites<<"\n";
    for(Face f:A.face){
        for(int i=f.start;i<f.start+f.len;++i)
            cerr<<int(A.site[i])<<"/"<<int(A.edge[i])<<"/"<<int(A.tail[i])<<"/"<<int(A.last[i])<<" ";
        cerr<<"\n";
    }
    for(int i=0;i<A.sites;++i)cerr<<int(A.goal[i])<<" ";
    cerr<<"\n";
}
struct Match { int k,shift,d; };
void compare(const Layout& A,const Layout& B,Stats& cnt){
    ++cnt.pairs;
    Match choices[3][6*cap];
    int count[3]={};
    for(int i=0;i<3;++i){
        auto f=A.face[i];
        for(int k=0;k<3;++k){
            auto g=B.face[k];
            if(f.len!=g.len)continue;
            if(A.triples==2 && B.triples==2 && (i==1)!=(k==2))continue;
            for(int d:{1,-1})for(int p=0;p<f.len;++p){
                bool ok=true;
                int j=p;
                for(int h=0;h<f.len;++h){
                    auto a=A.box[f.start+h],b=B.box[g.start+j];
                    if(a.lo>b.hi || b.lo>a.hi){ok=false;break;}
                    j+=d;
                    if(j<0)j+=f.len;
                    if(j>=f.len)j-=f.len;
                }
                if(ok)choices[i][count[i]++]={k,p,d};
            }
        }
        if(!count[i])return;
    }
    System eq; A.equations(eq);
    int base=eq.size;
    for(int a=0;a<count[0];++a)for(int b=0;b<count[1];++b)
    for(int c=0;c<count[2];++c){
        Match p[3]={choices[0][a],choices[1][b],choices[2][c]};
        if(p[0].k==p[1].k || p[0].k==p[2].k || p[1].k==p[2].k)continue;
        ++cnt.maps;
        Row map,rev; Box x;
        for(int k=0;k<3;++k){
            Face f=A.face[k],g=B.face[p[k].k];
            for(int h=0;h<f.len;++h){
                int i=f.start+h,j=g.start+(p[k].shift+p[k].d*h+f.len)%f.len;
                map[i]=j;rev[j]=i;
                x[i]={max(A.box[i].lo,B.box[j].lo),min(A.box[i].hi,B.box[j].hi)};
            }
        }
        eq.size=base; B.append(eq,rev);
        if(!propagate(x,eq))continue;
        ++cnt.survive;
        int u=length_test(A,B,map,x);
        ++cnt.killed[u];
        if(!u && cnt.killed[0]<=4000)
        #pragma omp critical
        {
            cerr<<"UNRESOLVED\n";
            display(A); display(B);
            for(int i=0;i<A.vertices;++i)cerr<<map[i]<<" ";
            cerr<<"\n";
            for(int i=0;i<A.vertices;++i)cerr<<x[i].lo<<'/'<<x[i].hi<<" ";
            cerr<<"\n";
        }
    }
}
// Positive control. Two parallel diagonals (0,3) and (4,7) of a
// regular octagon give two trapezoids and one rectangle. Check an
// identity reassembly, including all three trigonometric closures.
bool control(){
    bool ok=false;
    Generator test(8,0,[&](const Layout& A){
        if(A.outer!=8 || A.sites!=8)return;
        for(Face f:A.face)if(f.len!=4)return;
        Row id{}; Box x=A.box;
        for(int k=0;k<3;++k)for(int h=0;h<4;++h){
            int i=A.face[k].start+h,v=k==1?4:(h==0 || h==3)?2:6;
            if(x[i].lo>v || x[i].hi<v)return;
            x[i]={v,v};id[i]=i;
        }
        System S; A.equations(S); A.append(S,id);
        if(propagate(x,S) && length_test(A,A,id,x,8)==0)ok=true;
    });
    // Both values may be strictly between 0 and 1 and sum to 1.
    Box x{}; x[0]=x[1]={1,1};
    System S; auto& row=S.add(1);
    row.id[0]=0;row.id[1]=1;row.size=2;
    if(!propagate(x,S))return false;
    row.rhs=2;
    return ok && !propagate(x,S);
}
int main(int argc,char** argv){
    if(!control()){cerr<<"Control failed\n";return 1;}
    int first=argc>=2?atoi(argv[1]):15,last=argc>=3?atoi(argv[2]):17;
    if(argc>3 || first<0 || last>18 || last<first)return 2;
    bool unresolved=false;
    cout<<"r octagon rectangle pairs maps angular rank sign closure kernel unresolved\n";
    for(int r=first;r<=last;++r){
        Stats cnt;
        long long oct_count=0,rec_count=0;
        // Work separately with each multiset of piece sizes.
        // Every group is independent, so threads need only local indices.
        for(int pass=0;pass<3;++pass){
            const int batch=12+2*r+(pass>0);
            Groups groups;
            Generator rectangle(4,r,{},&groups,batch,pass==2);
            Generator octagon(8,r,{},&groups,batch,pass==2);
            vector<const Group*> jobs;
            for(const auto& kv:groups)jobs.push_back(&kv.second);
            sort(jobs.begin(),jobs.end(),[](const Group* a,const Group* b){return a->score>b->score;});
            #pragma omp parallel for schedule(dynamic,1)
            for(int i=0;i<(int)jobs.size();++i){
                const Group& task=*jobs[i];
                Generator rec,oct;
                rec.table.init(task.rec_bound);
                for(const auto& plan:task.rec)rec.process(plan);
                Stats local;
                const auto& index=rec.table;
                oct.candidates=&index;
                oct.visit=[&](const Layout& A){
                    Word key=A.encode();
                    for(unsigned n=index.first(key);n;n=index.item(n).next) {
                        auto v=index.item(n);
                        if(v.key!=key)continue;
                        auto& data=index.shared[v.data>>18];
                        if(!A.tees && !data.base.tees)continue;
                        if(!A.triples && data.base.triples<2)continue;
                        Layout B;
                        data.extract(B,v.data&262143);
#ifdef CHECK_WORDS
                        assert(B.key==A.key);
#endif
                        compare(A,B,local);
                    }
                };
                for(const auto& plan:task.oct)oct.process(plan);
                #pragma omp critical
                {
                    cnt.pairs+=local.pairs;cnt.maps+=local.maps;
                    cnt.survive+=local.survive;
                    for(int i=0;i<5;++i)cnt.killed[i]+=local.killed[i];
                    oct_count+=oct.count;rec_count+=rec.count;
                }
            }
            cerr<<"octagons "<<oct_count<<" pairs "<<cnt.pairs<<" maps "<<cnt.maps<<" survivors "<<cnt.survive<<endl;
        }
        unresolved|=cnt.killed[0]>0;
        cout<<r<<" "<<oct_count<<" "<<rec_count<<" "<<cnt.pairs<<" "<<cnt.maps<<" "
            <<cnt.survive<<" "<<cnt.killed[1]<<" "<<cnt.killed[3]<<" "<<cnt.killed[2]<<" "<<cnt.killed[4]<<" "<<cnt.killed[0]<<endl;
    }
    return unresolved?1:0;
}
