// g++ -std=c++20 -O3 AME87_1927.cpp -o check && ./check
// Adapted from AME V18. F41[i,t], i^2=3, t^2=i. Base-41 digits 1,i,t,it.
// Coordinates (x,y,z) with z=Z/i. Thus Frobenius negates the conjugate z.
// Infinity labels z/y = +/-1. key = two elliptic pushforwards of T-F(T).
// excluded tests T-F(T) nonprincipal by clearing poles with fibre polynomials.
// rows builds jets of x^a y^b z^c in L(d I), 2a+3b+3c<=d, b,c in {0,1}.
#ifdef NDEBUG
#error Assertions required
#endif
#include<bits/stdc++.h>
using namespace std;
template<int q> struct Verify {static constexpr int unused=q, b0=q,p=q*q*q*q,minus1=b0-1;
int neg[p],invv[p],fr[p],sq[p],rt[p];
int coef[2][3]={{0,0,3},{3,6,5}};
int logg[p],ex[2*p],zech[p];
int A(int x,int y){if(!x||!y)return x+y;int u=logg[x],v=logg[y];int z=zech[v>=u?v-u:v-u+p-1];return z<0?0:ex[u+z];}
int S(int x,int y){return A(x,neg[y]);}
int M(int x,int y){return !x||!y?0:ex[logg[x]+logg[y]];}
int raw(int x,int y,int k,int d){if(!d)return k?x*y%b0:(x+y)%b0;int t=d==1?b0:d==2?b0*b0:81,a=x%t,b=x/t,c=y%t,e=y/t;
if(!k)return raw(a,c,0,d-1)+t*raw(b,e,0,d-1);
return raw(raw(a,c,1,d-1),raw(d==1?3:q,raw(b,e,1,d-1),1,d-1),0,d-1)+t*raw(raw(a,e,1,d-1),raw(b,c,1,d-1),0,d-1);}
int pw(int x,int n){int z=1;for(;n;n/=2,x=M(x,x))if(n%2)z=M(z,x);return z;}
int poly(int x,int j){auto c=coef[j];return A(M(A(M(A(x,c[0]),x),c[1]),x),c[2]);}
int deriv(int x,int j){return A(A(M(3%b0,sq[x]),M(M(2,coef[j][0]),x)),coef[j][1]);}
struct P{int x,y;bool operator==(P b)const{return x==b.x&&y==b.y;}};
P minusP(P a){return {a.x,neg[a.y]};}
P F(P a){return {a.x<0?-1:fr[a.x],fr[a.y]};}
P plusP(P a,P b,int j){if(a.x<0)return b;if(b.x<0)return a;if(a.x==b.x&&a.y==neg[b.y])return {-1,0};
int l=a.x==b.x?M(deriv(a.x,j),invv[M(2,a.y)]):M(S(a.y,b.y),invv[S(a.x,b.x)]);
int x=S(S(S(sq[l],a.x),b.x),coef[j][0]);return {x,S(M(l,S(a.x,x)),a.y)};}
struct T{int x,y,z;auto operator<=>(const T&)const=default;};
T F(T a){return {a.x<0?-1:fr[a.x],fr[a.y],neg[fr[a.z]]};}
vector<T>pts,B,V;
void push(int x,int y,int z){T a{x,y,z};pts.push_back(a);if(F(F(a))==a){B.push_back(a);if(a<F(a)&&x>=0&&y&&z)V.push_back(a);}}
using L=vector<int>;
int n;
L mul(L a,L b){L c(n);for(int i=0;i<n;i++)for(int j=0;j+i<n;j++)c[i+j]=A(c[i+j],M(a[i],b[j]));return c;}
L root(L a,int y){L b(n);b[0]=y;for(int i=1;i<n;i++)b[i]=M(S(a[i],mul(b,b)[i]),invv[M(2,y)]);return b;}
vector<L>mat;
void rows(T a,int m,int d){
 n=m;L x(n),y(n),z(n),one(n);one[0]=1;
 if(a.x<0){
 // infinity: x=u^-2, y*u^3 tends to 1
 x[0]=1;
 for(int j:{0,1}){L r=one;for(int i=0;i<3;i++)if(2*i+2<n)r[2*i+2]=coef[j][i];(j?z:y)=root(r,j?a.z:1);}
 }else{
 x[0]=a.x;
 auto ev=[&](int j){L t=x;for(int i=0;i<3;i++){if(i)t=mul(t,x);t[0]=A(t[0],coef[j][i]);}return t;};
 if(!a.y||!a.z){int j=!a.z;int der=deriv(a.x,j);assert(der);
 for(int k=1;k<n;k++)x[k]=M(S(k==2,ev(j)[k]),invv[der]);}
 else if(n>1)x[1]=1;
 if(a.y)y=root(ev(0),a.y);else if(n>1)y[1]=1;if(a.z)z=root(ev(1),a.z);else if(n>1)z[1]=1;}
 int start=mat.size();mat.resize(start+n);
 for(int i=0;i<4;i++){L b=i==0?one:i==1?y:i==2?z:mul(y,z);
 for(int t=(i==0?0:i==3?6:3);t<=d;t+=2){int off=a.x<0?d-t:0;for(int k=0;k<n;k++)mat[start+k].push_back(k<off?0:b[k-off]);b=mul(b,x);}}
}
bool excluded(vector<T> R){
 // test R ~ sigma R. Clear poles at sigma R by multiplying by x-x(sigma P)
 map<T,int>w;int d=0;for(auto a:R){w[a]++;auto b=F(a);w[b]--;if(b.x<0){d++;w[{-1,0,1}]++;w[{-1,0,minus1}]++;}
 else{d+=2;for(int y:{b.y,neg[b.y]})for(int z:{b.z,neg[b.z]})w[{b.x,y,z}]++;}}
 mat.clear();for(auto [a,m]:w)if(m)rows(a,m,d);
 assert(mat.size()==2*d);int j=0;
 for(int i=0;i<mat[0].size();i++){int h=j;while(h<mat.size()&&!mat[h][i])h++;if(h==mat.size())return false;swap(mat[h],mat[j]);
 for(int l=j+1;l<mat.size();l++)if(mat[l][i]){int c=M(mat[l][i],invv[mat[j][i]]);for(int t=i;t<mat[j].size();t++)mat[l][t]=S(mat[l][t],M(c,mat[j][t]));}j++;}return true;}

auto key(vector<T> v){
 array<int,4> r;
 for(int j:{0,1}){P b={-1,0};for(auto a:v)b=plusP(b,{a.x,a.x<0?0:j?a.z:a.y},j);auto bb=F(b);if(j)bb=minusP(bb);b=plusP(b,minusP(bb),j);r[2*j]=b.x;r[2*j+1]=b.y;}return r;}
void run(){int cc[2][3]={{0,2,13},{34,0,6}};memcpy(coef,cc,sizeof cc);
for(int g=q*q;;g++){int x=1,k=0;do{ex[k]=ex[k+p-1]=x;logg[x]=k++;x=raw(x,g,1,2);}while(x!=1);if(k==p-1)break;}
for(int i=0;i<p-1;i++){int x=ex[i],y=x%b0==minus1?x-minus1:x+1;zech[i]=y?logg[y]:-1;}
memset(rt,-1,sizeof rt);for(int i=0;i<p;i++){neg[i]=M(minus1,i);invv[i]=i?ex[p-1-logg[i]]:0;fr[i]=pw(i,q);sq[i]=M(i,i);rt[sq[i]]=i;}
for(int x=0;x<p;x++){int y=rt[poly(x,0)],z=rt[poly(x,1)];if(y<0||z<0)continue;for(int b:set<int>{y,neg[y]})for(int c:set<int>{z,neg[z]})push(x,b,c);}
for(int j:{1,minus1})push(-1,0,j);

int nr=0;for(auto a:B)nr+=F(a)==a;cout<<nr<<" "<<B.size()<<" "<<pts.size()<<endl;assert(nr==88);
assert(B.size()==1478 && pts.size()==2827354);
for(int x=0;x<q*q;x++){assert(poly(x,0)||poly(x,1));for(int j:{0,1})assert(poly(x,j)||deriv(x,j));}
for(int x=0;x<p;x++){assert(fr[fr[fr[fr[x]]]]==x);assert(!x||M(x,invv[x])==1);}
vector<T> W={{112,520,519},{261,1247,896},{427,1162,1669},{784,1064,1154}};
set<T> seen;
for(auto P:W){assert(find(B.begin(),B.end(),P)!=B.end());assert(seen.insert(P).second&&seen.insert(F(P)).second);
auto [x,y,z]=P;assert(y&&z);z=M(q,z);int l=S(x,1),r=S(x,16);
assert(!A(A(M(M(l,r),A(23,x)),M(25,M(l,y))),A(M(16,M(r,z)),M(21,M(y,z)))));}
T U={195,1139,1322};assert(find(B.begin(),B.end(),U)!=B.end());
W.push_back({-1,0,1});W.push_back(U);W.push_back(U);
auto target=key(W);int total=0,match=0;
auto test=[&](T a,T b){total++;if(key({a,b})!=target)return;match++;
auto R=W;R.push_back(F(a));R.push_back(F(b));assert(excluded(R));};
for(auto a:B)for(auto b:B)if(a<=b)test(a,b);
for(auto a:pts)if(a<F(F(a)))test(a,F(F(a)));
assert(total==2505919&&match==2634);assert(!excluded({U,F(U)}));
cout<<total<<" divisors, "<<match<<" elliptic matches, all excluded. PASS"<<endl;
}
};
int main(){make_unique<Verify<41>>()->run();}
