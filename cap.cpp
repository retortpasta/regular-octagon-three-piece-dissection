// A two-edge octagon arc and a mixed rectangle frame. See necessity.md.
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
I half(Q/2,Q/2), d=1+r;
Point ccw(Point z) {return {-z.y,z.x};}
using Box=array<I,4>;
Z visit,bounds,fit,crossed;
bool rule(Box b,int m) {
    auto [u,q,x,y]=b;
    I v=2*d*inverse(u), t=v-1;
    I z=square(q), g=inverse(1+z);
    int sign=(m&4)?-1:1;
    Point e{sign*(1-z)*g,sign*(-2*q*g)}, f=Point{s,s}*e;
    Point p{x,y}, h=p+e, j=h+f;
    Point l=(m&1)?ccw(e):f, bck=(m&2)?ccw(f):Point{-e.x,-e.y};
    Point ltip=p+Point{s,0}*l, rtip=j+Point{s,0}*bck;
    Point arc[5]={ltip,p,h,j,rtip};
    for(Point w:arc) if(w.x.h<0||w.x.l>u.h||w.y.h<0||w.y.l>v.h){
        ++bounds;return true;
    }
    Point frame[6]={{s,t-s},{0,t},{0,v},{u,v},{u,1},{u-s,1+s}};
    // Coordinates along e and ie from p. Center (1/2,d/2).
    for(Point w:frame) {
        I X=dot(w-p,e)-half,Y=dot(w-p,ccw(e))-d*half;
        auto exceeds=[](I a,I z){return a.l>z.h || -a.h>z.h;};
        if(exceeds(X,d*half)||exceeds(Y,d*half)||exceeds(X+Y,d*s)||exceeds(X-Y,d*s)){
            ++fit;return true;
        }
    }
    for(int i=0;i<4;i++)for(int k=0;k<5;k++){
        if(separate(arc[i],arc[i+1],frame[k],frame[k+1])&&
           separate(frame[k],frame[k+1],arc[i],arc[i+1])) {
            ++crossed;return true;
        }
    }
    return false;
}
bool check(Box b,int m,int depth=0){
    ++visit;
    if(rule(b,m))return true;
    if(depth==68){
        for(I t:b)cerr<<t.l/(double)Q<<" "<<t.h/(double)Q<<"; ";
        cerr<<endl;
        return false;
    }
    int j=depth%4;
    Z mid=(b[j].l+b[j].h)/2;
    Box other=b;
    b[j].h=mid;other[j].l=mid;
    return check(b,m,depth+1)&&check(other,m,depth+1);
}
int main(){
    if(2*s.l*s.l>=Q*Q || 2*s.h*s.h<=Q*Q)abort();
    cout<<"mask boxes bounds fit crossings complete\n";
    for(int m=0;m<8;m++){
        visit=bounds=fit=crossed=0;
        Box initial={I(165*Q/100,(185*Q+99)/100),I(-Q,Q),I(0,2*Q),I(0,3*Q)};
        bool ok=check(initial,m);
        cout<<m<<" "<<visit<<" "<<bounds<<" "<<fit<<" "<<crossed<<" "<<ok<<endl;
        if(!ok)return 1;
    }
}
