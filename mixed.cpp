// Necessary length patterns for one rectangle T and one convex junction.
// g++ -O2 -std=c++17 -Wall -Wextra -ftrapv mixed.cpp -o mixed
#include <algorithm>
#include <array>
#include <cassert>
#include <iostream>
#include <map>
#include <numeric>
#include <string>
using namespace std;

#ifdef NDEBUG
#error Enable assertions when verifying this certificate
#endif

using Z = long long;
constexpr int N = 7;                     // Unit, U, at most five more lengths
constexpr int V = N;                     // Additional coordinate for the height
using Slots = array<int,10>;
int a,b,c,x,y,w,s,t,g,h,labels;
int P,Q,C,E;                             // Signed angle codes on the flat pieces
int F,m,n,e,f,i,j,k,z,q,r;               // Junction flag, stems, arms, rays
int arm[3];                              // First lengths from octagon splits
Z partitions, feasible, incidences, matches;
map<string,array<Z,2>> patterns;

// Enclose lengths by intervals in thousandths. Products of two lengths
// are in millionths. No division below is floating point.
struct Interval { Z lo,hi; };
Interval bound[N+1];
Z floor_ratio(Z x,Z d) {
    assert(d>0);
    return x/d - (x%d<0);
}
Z ceil_ratio(Z x,Z d) { return -floor_ratio(-x,d); }
bool tighten(int u,Z lo,Z hi) {
    Interval &v=bound[u];
    v.lo=max(v.lo,lo);
    v.hi=min(v.hi,hi);
    return v.lo<=v.hi;
}
bool right_angle_fits(int u,int v) {
    Z p=bound[u].lo, t=bound[v].lo;
    return p*p+t*t<=6830000;
}

using Row = array<Z,N+1>;
Row equation(int u,int v,int sum) {
    Row row{};
    ++row[u]; ++row[v]; --row[sum];
    return row;
}

bool possible() {
    array<Row,4> rows={equation(a,b,c),equation(x,y,w),
                       equation(s,g,V),equation(t,h,V)};
    int rank=0;
    for (int col=V;col>=0 && rank<4;--col) {
        int p=rank;
        while (p<4 && !rows[p][col]) ++p;
        if (p==4) continue;
        swap(rows[rank],rows[p]);
        for (int u=0;u<4;++u) if (u!=rank && rows[u][col]) {
            Z first=rows[rank][col],second=rows[u][col],scale=0;
            for (int v=0;v<=V;++v) {
                rows[u][v]=first*rows[u][v]-second*rows[rank][v];
                scale=gcd(scale,rows[u][v]);
            }
            if (scale) for (Z &d:rows[u]) d/=scale;
        }
        ++rank;
    }
    for (const Row &row:rows) {
        int plus=0,minus=0;
        Z sum=0;
        for (Z val:row) {
            plus+=val>0; minus+=val<0; sum+=val;
        }
        if ((plus==0)!=(minus==0)) return false;
        // V is auxiliary and may equal an ordinary label.
        if (plus==1 && minus==1 && sum==0 && !row[V]) return false;
    }
    // Compare the expressions for any two pivot variables in the
    // ordinary dictionary. Distinct labels must have distinct lengths.
    for (int u=0;u<rank;++u) for (int v=0;v<u;++v) {
        int pu=V,pv=V;
        while (!rows[u][pu]) --pu;
        while (!rows[v][pv]) --pv;
        if (pu==V || pv==V) continue;
        bool same=true;
        for (int t=0;t<=V;++t) if (t!=pu && t!=pv &&
            rows[u][t]*rows[v][pv]!=rows[v][t]*rows[u][pu]) same=false;
        if (same) return false;
    }
    for (int u=0;u<N;++u) bound[u]={0,2614};
    bound[0]={1000,1000};
    bound[1]={1000,2415};
    bound[V]={2000,4830};
    for (int step=0;step<24;++step) {
        for (const Row &row:rows) for (int u=0;u<=V;++u) if (row[u]) {
            Z lo=0,hi=0;
            for (int v=0;v<=V;++v) if (u!=v && row[v]) {
                Z coeff=row[u]>0?-row[v]:row[v];
                lo+=coeff*(coeff>0?bound[v].lo:bound[v].hi);
                hi+=coeff*(coeff>0?bound[v].hi:bound[v].lo);
            }
            Z divisor=abs(row[u]);
            if (!tighten(u,floor_ratio(lo,divisor),ceil_ratio(hi,divisor))) return false;
        }
        for (int u:{s,t,g,h}) if (!right_angle_fits(1,u)) return false;
        if (!tighten(1,4828000/bound[V].hi,ceil_ratio(4830000,bound[V].lo))) return false;
        if (!tighten(V,4828000/bound[1].hi,ceil_ratio(4830000,bound[1].lo))) return false;
    }
    return true;
}

struct Counts {
    int at[N]={};
    int &operator[](int u) {return at[u];}
    void add(initializer_list<int> lengths,int weight=1) {
        for (int u:lengths) at[u]+=weight;
    }
    bool valid(int divisor=1) const {
        for (int d:at) if (d<0 || d%divisor) return false;
        return true;
    }
    template<size_t T> void expand(array<int,T> &arr) const {
        size_t pos=0;
        for (int u=0;u<N;++u) for (int v=0;v<at[u];++v) {
            assert(pos<T);
            arr[pos++]=u;
        }
        assert(pos==T);
    }
};
int signum(int angle) {return (angle>0)-(angle<0);}
int weight(int angle) {return (abs(angle)==1?-1:1)*signum(angle);}

// Positive corrections for D minus R, negated when computing R minus D.
void correct(Counts &v,int mag,int factor) {
    auto term=[&](int angle,int part,int whole,int side){
        if (abs(angle)!=mag) return;
        int amt=side*factor*signum(angle);
        v[whole]+=amt;
        v[part]-=amt;
    };
    term(P,a,c,1); term(Q,b,c,1);
    term(C,x,w,-1); term(E,y,w,-1);
}

struct Pairs {
    int at[N][N]={};
    void add(int u,int v,int amount=1) {
        if (u>v) swap(u,v);
        at[u][v]+=amount;
    }
    bool zero() const {
        for (const auto &row:at) for (int val:row) if (val) return false;
        return true;
    }
};
// At an end of a flat side, the other incident length is arbitrary.
// Unknown lengths outside the dictionary are all projected to label 0.
// This can only weaken the pair tests. No size test is used for label 0.
bool balance(Pairs &matrix,int mag,int start=0) {
    const int ang[]={P,Q,C,E}, part[]={a,b,x,y};
    int u=start;
    while (u<4 && abs(ang[u])!=mag) ++u;
    if (u==4) return matrix.zero();
    int whole=u<2?c:w, delta=(u<2?1:-1)*signum(ang[u]);
    for (int v=0;v<labels;++v) {
        if (mag==2 && v!=0 && !right_angle_fits(whole,v)) continue;
        matrix.add(v,whole,delta);
        matrix.add(v,part[u],-delta);
        if (balance(matrix,mag,u+1)) return true;
        matrix.add(v,whole,-delta);
        matrix.add(v,part[u],delta);
    }
    return false;
}
void record() {
    ++matches;
    string key;
    for (int u:{a,b,c,x,y,w,s,t,g,h}) key+=char('0'+u);
    ++patterns[key][F];
    // The two initial rectangle arms have at least unit length.
    assert((e==0 || e==1) && (f==0 || f==1));
    // In the exceptional square case the octagon stem has length U.
    if (key=="0212010220") assert(m==1);
    if (!F) {
        // Each octagon arm belongs to {1,U,U-1,V-1}.
        for (int u:arm) assert(u==0 || u==1 || u==b || u==g || u==h);
    }
}
void pair_tests() {
    ++incidences;
    Pairs p135,p90,p45;
    p135.add(0,0,5+F);
    if (F) p135.add(z,q,-1);
    p135.add(s,e,-1); p135.add(t,f,-1);
    p135.add(i,k,-1); p135.add(j,k,-1); p135.add(y,n,-1);
    if (!balance(p135,3)) return;
    p90.add(a,m); p90.add(b,m);
    if (F) p90.add(q,r);
    for (int u=0;u<3-F;++u) p90.add(0,arm[u]);
    p90.add(i,j,-1);
    for (int flank:{s,t,g,h}) p90.add(1,flank,-1);
    if (!balance(p90,2)) return;
    for (int u=0;u<3-F;++u) p45.add(0,arm[u]);
    if (F) p45.add(z,r);
    p45.add(g,e,-1); p45.add(h,f,-1); p45.add(x,n,-1);
    if (balance(p45,1)) record();
}
void last_lengths(const Counts &remaining90,const Counts &remaining135) {
    if (!remaining90.valid() || !remaining135.valid()) return;
    array<int,3> lhs,rhs;
    remaining90.expand(lhs);
    remaining135.expand(rhs);
    do {
        if (lhs[0]>lhs[1] || (!F && lhs[1]>lhs[2])) continue;
        r=F?lhs[2]:0;
        for (int u=0;u<3-F;++u) arm[u]=lhs[u];
        do {
            e=rhs[0]; f=rhs[1]; n=rhs[2];
            pair_tests();
        } while (next_permutation(rhs.begin(),rhs.end()));
    } while (next_permutation(lhs.begin(),lhs.end()));
}
template<size_t T>
void junction_rays(const Counts &weighted,Counts rest) {
    array<int,T> rays;
    weighted.expand(rays);
    do {
        i=rays[0]; j=rays[1]; k=rays[2];
        if (i>j || !rest[k]) continue;
        if constexpr (T==4) z=rays[3]; else z=0;
        --rest[k];
        Counts rhs;
        rhs.add({1,1,1,1,s,t,g,h,i,j});
        rhs.add({a,b,m,m},-1);
        rhs[0]-=3-F;
        correct(rhs,2,-1);
        if (F) {
            for (q=0;q<labels;++q) if (rest[q]>0 && rhs[q]>0) {
                --rest[q]; --rhs[q];
                last_lengths(rhs,rest);
                ++rest[q]; ++rhs[q];
            }
        } else last_lengths(rhs,rest);
        ++rest[k];
    } while (next_permutation(rays.begin(),rays.end()));
}
void angle_tests() {
    Counts W;
    W.add({1,1,s,t},-2);
    W[0]+=2*(5+F);
    W[a]+=1-weight(P); W[b]+=1-weight(Q); W[c]+=weight(P)+weight(Q);
    W[x]+=1+weight(C); W[y]+=weight(E)-1; W[w]-=weight(C)+weight(E);
    if (W[1]<-2) return;
    Counts H;
    H[0]=10+2*F;
    H.add({s,t,y},-1);
    correct(H,3,1);
    if (!H.valid()) return;
    for (m=0;m<labels;++m) {
        Counts B=W;
        B[m]+=2;
        if (!B.valid(2)) continue;
        Counts rest=H;
        for (int u=0;u<N;++u) {
            B[u]/=2;
            rest[u]-=B[u];
        }
        if (!rest.valid()) continue;
        if (F) junction_rays<4>(B,rest);
        else junction_rays<3>(B,rest);
    }
}
void investigate(const Slots &v) {
    a=v[0]; b=v[1]; c=v[2]; x=v[3]; y=v[4]; w=v[5];
    s=v[6]; t=v[7]; g=v[8]; h=v[9];
    if (!possible()) return;
    ++feasible;
    for (F=0;F<=1;++F)
    for (P=-3;P<=3;++P) for (Q=-3;Q<=3;++Q)
    for (C=-3;C<=3;++C) for (E=-3;E<=3;++E) angle_tests();
}
int used[N];
void generate(Slots v={},int at=0,int size=2,int odd=0) {
    if (at==10) {
        assert(odd==0);
        if (v[0]==v[2] || v[1]==v[2] || v[3]==v[5] || v[4]==v[5]) return;
        if ((v[6]==0 && v[8]==0) || (v[7]==0 && v[9]==0)) return;
        if (find(v.begin(),v.begin()+6,1)==v.begin()+6) return;
        ++partitions;
        labels=size;
        investigate(v);
        return;
    }
    for (int u=0;u<=min(size,N-1);++u) {
        if ((at==1 && v[0]>u) || (at==7 && v[6]>u)) continue;
        int count=odd+(used[u]%2?-1:1);
        if (count>9-at) continue;
        ++used[u]; v[at]=u;
        generate(v,at+1,size+(u==size),count);
        --used[u];
    }
}
int main() {
    generate();
    cout<<"partitions "<<partitions<<" feasible "<<feasible
        <<" incidence "<<incidences<<" matches "<<matches<<"\n";
    cout<<"abcxywstgh F0 F1\n";
    for (const auto &item:patterns)
        cout<<item.first<<" "<<item.second[0]<<" "<<item.second[1]<<"\n";
}
