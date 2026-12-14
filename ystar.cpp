// Exact interval replay of the convex Y obstruction. See the accompanying note.
// g++ -std=c++17 -O3 -ftrapv ystar.cpp -o ystar && ./ystar
// Closed bounds are integer numerators with denominator 2^34.
#include<array>
#include<cstdint>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
using namespace std;
using ll=long long;
using big=__int128_t;
constexpr ll Q=ll(1)<<34;
struct I{
 ll l,h;
 I(ll l_,ll h_):l(l_),h(h_){}
 I(ll x=0):l(x*Q),h(x*Q){}
};
I operator+(I x,I y){return {x.l+y.l,x.h+y.h};}
I operator-(I x,I y){return {x.l-y.h,x.h-y.l};}
I operator-(I x){return I(0)-x;}
I operator*(I x,I y){big a=big(x.l)*y.l,b=big(x.l)*y.h,c=big(x.h)*y.l,d=big(x.h)*y.h;
return {ll(min(min(a,b),min(c,d))/Q)-1,ll(max(max(a,b),max(c,d))/Q)+1};}
I inv(I x){return {ll(big(Q)*Q/x.h),ll(big(Q)*Q/x.l)+1};}
struct P{I x,y;};
P operator+(P a,P b){return {a.x+b.x,a.y+b.y};}
P operator-(P a,P b){return {a.x-b.x,a.y-b.y};}
P operator*(P a,I k){return {a.x*k,a.y*k};}
I cross(P a,P b){return a.x*b.y-a.y*b.x;}
P rot(P a){return {-a.y,a.x};}
const I s(12148001999LL,12148002000LL),d=1+2*s,A=2*d;
P diag(P a){return (a+rot(a))*s;}
struct E{P a,b;};
bool opposite(I a,I b){return (a.h<0&&b.l>0)||(a.l>0&&b.h<0);}
bool conflict(E x,E y){
 P a=x.b-x.a,b=y.b-y.a;
 return opposite(cross(a,y.a-x.a),cross(a,y.b-x.a))&&opposite(cross(b,x.a-y.a),cross(b,x.b-y.a));
}
using Box=array<I,4>;
int cnt;
int J;
bool test(Box b){
 I u=b[0],v=A*inv(u),a=u-1,n=v-1,t=b[3];
 P c{b[1],b[2]};
 auto inside=[&](P p){return p.x.h>=0&&p.x.l<=u.h&&p.y.h>=0&&p.y.l<=v.h;};
 I g=inv(1+t*t);
 P h{(1-t*t)*g,2*t*g};
 for(int i=0;i<J;i++)h=rot(h);
 P hh=diag(h);
 P rays[]={h,rot(h),P{-hh.x,-hh.y}};
 for(auto r:rays)if(!inside(c+r))return false;
 // The three initial chains, truncated only where their lengths are not exact.
 P B{a-s,n+1-s}, F=B+P{s,-s}, L{s,n-s}, H{u-s,1+s}, K=H-P{0,n};
 E cut[]={{{a,v},B},{B,F},{{0,n},L},{L,L+P{1,0}},{{u,1},H},{H,K},{K,K+P{-s,s}}};
 P f=rays[2];
 // Critical top corner test, then aperture and crossing tests.
 auto level=[&](P p){return p.x+p.y-B.x-B.y;};
 if(h.x.l>0&&h.y.l>0&&level(c+h).l>0&&level(c+f).h<0&&cross(h,F-c).h<0&&cross(f,F-c).l>0)return false;
 for(auto e:cut){
  P x=e.a-c,y=e.b-c;
  I m=x.x*x.x+x.y*x.y,k=y.x*y.x+y.y*y.y,j=x.x*y.x+x.y*y.y,l=cross(x,y);
  if(m.h<Q && k.h<Q && j.h+max(l.h,-l.l)<0)return false;
 }
 auto valid=[&](E e){
   if(!inside(e.b))return false;
   for(auto f:cut)if(conflict(e,f))return false;
   return true;
 };
 for(auto r:rays)if(!valid({c,c+r}))return false;
 for(auto r:rays){
   P w=r,z=c+r;bool flag=false;
   for(int i=1;i<8;i++){
    w=diag(w);
    if(i==4)continue;
    if(!valid({z,z+w}))continue;
    bool ok=true;
    for(auto e:rays)if(conflict({z,z+w},{c,c+e}))ok=false;
    if(ok){flag=true;break;}
   }
   if(!flag)return false;
 }
 return true;
}
bool run(Box b){
 cnt++;
 if(!test(b))return true;
 int j=0;for(int i=1;i<4;i++)if(b[i].h-b[i].l>b[j].h-b[j].l)j=i;
 if(b[j].h-b[j].l<4000 || cnt>1000000){
   for(auto i:b){printf(" %lld",i.l);} puts("");return false;
 }
 Box p=b;ll m=(b[j].l+b[j].h)/2;
 p[j].h=m;b[j].l=m;
 return run(p)&&run(b);
}
int main(){
 I u(Q*218/100,d.h);
 for(J=0;J<4;J++){
    if(!run({u,I(0,d.h),I(0,d.h),I(0,Q)})){
        printf("Inconclusive in quadrant %d after %d boxes.\n",J,cnt);return 1;
    }
 }
 printf("All four quadrants excluded in %d boxes.\n",cnt);
}
