// Two extended boundary arcs in the unit-sided regular octagon. See broad.md.
// C++17. All interval endpoints have the fixed denominator Q.
#include <algorithm>
#include <array>
#include <cstdlib>
#include <iostream>
using namespace std;

using Z = long long;
constexpr Z Q = 1LL << 22;
struct I {
    Z l, h;
    I(int n=0): l(n*Q), h(n*Q) {}
    I(Z a, Z b): l(a), h(b) {
        if (a>b || a<-600*Q || b>600*Q) abort();
    }
};
I operator-(I a) { return {-a.h,-a.l}; }
I operator+(I a,I b) { return {a.l+b.l,a.h+b.h}; }
I operator-(I a,I b) { return a+(-b); }
Z down(Z a) { return a/Q-(a%Q<0); }
Z up(Z a) { return -down(-a); }
I operator*(I a,I b) {
    Z p[]={a.l*b.l,a.l*b.h,a.h*b.l,a.h*b.h};
    auto m=minmax_element(p,p+4);
    return {down(*m.first),up(*m.second)};
}
I square(I a) {
    Z p=a.l*a.l,q=a.h*a.h;
    return {a.l<=0 && a.h>=0 ? 0 : down(min(p,q)),up(max(p,q))};
}
I inverse(I a) {
    if(a.l<Q)abort();
    return {Q*Q/a.h, (Q*Q+a.l-1)/a.l};
}
struct Point {I x,y;};
Point operator+(Point a,Point b) {return {a.x+b.x,a.y+b.y};}
Point operator-(Point a,Point b) {return {a.x-b.x,a.y-b.y};}
Point operator*(Point a,Point b) {return {a.x*b.x-a.y*b.y,a.x*b.y+a.y*b.x};}
I dot(Point a,Point b) {return a.x*b.x+a.y*b.y;}
I side(Point a,Point b,Point c) {
    Point u=b-a,v=c-a;
    return u.x*v.y-u.y*v.x;
}
bool separate(Point a,Point b,Point c,Point d) {
    I u=side(a,b,c),v=side(a,b,d);
    return (u.l>0 && v.h<0) || (v.l>0 && u.h<0);
}

I s(2965820,2965821);  // 1/sqrt(2)
I r=s+s, diameter2=4+2*r;
using Arc=array<Point,6>;

I half(Q/2,Q/2), d=1+r;
Arc frame(bool leftLong,bool rightLong,I u,I t) {
    I w=u*half;
    return {Point{-w+s,leftLong?t-s:1+s},Point{-w,leftLong?t:1},
            Point{-w,0},Point{w,0},Point{w,rightLong?t:1},Point{w-s,rightLong?t-s:1+s}};
}

// An independent orientation parameter for the octagon. False requires
// ruling out all centers throughout this parameter interval.
bool support(const Arc &a,const Arc &c,I p,int depth=0) {
    I t=square(p),inv=inverse(1+t);
    Point rot{(1-t)*inv,2*p*inv};
    I h=d*half,H=h*r;
    Z xl=-100*Q,xu=100*Q,yl=xl,yu=xu,sl=xl,su=xu,tl=xl,tu=xu;
    for(auto &v:{&a,&c})for(auto w:*v){
        Point b=w*rot; I x=b.x,y=b.y;
        xl=max(xl,x.l-h.h); xu=min(xu,x.h+h.h);
        yl=max(yl,y.l-h.h); yu=min(yu,y.h+h.h);
        sl=max(sl,x.l+y.l-H.h); su=min(su,x.h+y.h+H.h);
        tl=max(tl,x.l-y.h-H.h); tu=min(tu,x.h-y.l+H.h);
    }
    if(xl>xu||yl>yu||sl>su||tl>tu)return false;
    Z lower=max({2*xl,2*(sl-yu),2*(tl+yl),sl+tl});
    Z upper=min({2*xu,2*(su-yl),2*(tu+yu),su+tu});
    if(lower>upper)return false;
    if(depth>=7)return true;
    Z m=(p.l+p.h)/2;
    return support(a,c,I(p.l,m),depth+1)||support(a,c,I(m,p.h),depth+1);
}

Z visited,far,crossed,interlace,oppose,octagon;
bool rule(int k,I u,I q,I x,I y,int sign,int depth) {
    I t=2*d*inverse(u)-1;
    Arc a=frame(false,k!=0,u,t), b=frame(k!=2,k!=1,u,t);
    if((square(u)+square(t)).l>diameter2.h){++far;return true;}
    I z=square(q), f=inverse(1+z);
    Point rot{sign*(1-z)*f, sign*2*q*f};
    Point offset{x,y};
    Arc c;
    for(int i=0;i<6;i++) c[i]=offset+rot*b[i];
    for(Point u:a)for(Point v:c) {
        Point w=u-v;
        if((square(w.x)+square(w.y)).l>diameter2.h) {
            ++far; return true;
        }
    }
    if(sign==1) {
        Point normal{-q,1};  // bisector, up to positive scale
        Z top=-600*Q,bottom=600*Q;
        for(const Arc *p:{&a,&c}) {
            for(int i:{2,3}) top=max(top,dot(normal,(*p)[i]).h);
            for(int i:{1,4}) bottom=min(bottom,dot(normal,(*p)[i]).l);
        }
        if(top<bottom) {++interlace;return true;}
    }
    for(int i=0;i<5;i++)for(int j=0;j<5;j++) {
        if(separate(a[i],a[i+1],c[j],c[j+1]) &&
           separate(c[j],c[j+1],a[i],a[i+1])) {
            ++crossed;return true;
        }
    }

    // Opposed bases. Test four samples along each inward cut segment.
    if(sign==-1){
        Point n{-q,1}, inv{rot.x,-rot.y};
        Z top=-100*Q,bottom=100*Q;
        for(int i:{2,3}) {
            top=max(top,dot(n,a[i]).h);
            bottom=min(bottom,dot(n,c[i]).l);
        }
        for(int i:{1,4}){
            top=max(top,dot(n,c[i]).h);
            bottom=min(bottom,dot(n,a[i]).l);
        }
        if(top<bottom){
            Z lo[2]={100*Q,100*Q},hi[2]={-100*Q,-100*Q};
            for(int j:{0,1})for(int l=1;l<=4;l++){
                int k1=j?5:0, k2=j?4:1;
                I v(l*Q/4,l*Q/4);
                Point p=a[k2]+(a[k1]-a[k2])*Point{v,0}, w=(p-offset)*inv;
                if(w.y.l>0&&2*w.x.l>-u.l&&2*w.x.h<u.l)hi[j]=max(hi[j],dot(n,p).l);
                p=c[k2]+(c[k1]-c[k2])*Point{v,0};
                if(p.y.l>0&&2*p.x.l>-u.l&&2*p.x.h<u.l)lo[j]=min(lo[j],dot(n,p).h);
            }
            if(min(hi[0],hi[1])>top || bottom>max(lo[0],lo[1])) {++oppose;return true;}
        }
    }
    if(depth>=25&&!support(a,c,I(-Q/5,Q/5))) {++octagon;return true;}
    return false;
}
using Box=array<I,4>;
bool check(int k,int sign, Box box,int depth=0) {
    ++visited;
    if(rule(k,box[3],box[0],box[1],box[2],sign,depth))return true;
    if(depth==60) {
        cerr<<"unresolved";
        for(I u:box)cerr<<" "<<u.l<<".."<<u.h;
        cerr<<"\n";
        return false;
    }
    // Cycle through the rotation, horizontal shift, vertical shift and U.
    int j=depth%4;
    Z m=(box[j].l+box[j].h)/2;
    Box other=box;
    box[j].h=other[j].l=m;
    return check(k,sign,box,depth+1) && check(k,sign,other,depth+1);
}
int main() {
    if(!(2*s.l*s.l<Q*Q && 2*s.h*s.h>Q*Q))return 2;
    cout<<"A B lower/100 upper/100 boxes diameter crossing interlacing opposed support\n";
    // S is a unit flank and L is the longer flank.
    constexpr int ranges[][3]={{0,150,242},{1,150,165},{1,185,204},
                               {2,150,170},{2,184,241}};
    for(auto &row:ranges) {
        int k=row[0];
        visited=far=crossed=interlace=oppose=octagon=0;
        for(int sign:{1,-1}) {
            Box h={I(-Q,Q),I(-3*Q,3*Q),I(-3*Q,3*Q),
                   I(row[1]*Q/100,(row[2]*Q+99)/100)};
            if(!check(k,sign,h))return 1;
        }
        if(visited+2!=2*(far+crossed+interlace+oppose+octagon))return 3;
        cout<<(k==0?"SS":"SL")<<" "<<(k==0?"LL":(k==1?"LS":"SL"))
            <<" "<<row[1]<<" "<<row[2]<<" "<<visited<<" "<<far<<" "<<crossed
            <<" "<<interlace<<" "<<oppose<<" "<<octagon<<"\n";
    }
}
