// MIT. Exact finite field sanity checks for the cubic norm construction.
// GNU C++17, no external dependency, no random search.
// The uniform all-parameter distance lower bound is proved analytically.
#include <algorithm>
#include <cassert>
#include <iostream>
#include <vector>
using namespace std;
using V=vector<int>;
int degree(int f){int d=-1;while(f){f>>=1;++d;}return d;}
int rempoly(int a,int b){int d=degree(b);while(degree(a)>=d)a^=b<<(degree(a)-d);return a;}
bool irreducible(int f,int m){
 for(int d=1;d<=m/2;d++) for(int p=(1<<d);p<(1<<(d+1));p++)if(!rempoly(f,p))return false;
 return true;
}
struct Field{
 int m,s,mod,c; vector<V> T; V inv;
 Field(int m):m(m),s(1<<m),T(s,V(s)),inv(s){
  for(mod=s+1;mod<2*s;mod+=2)if(irreducible(mod,m))break;assert(mod<2*s);
  for(int a=0;a<s;a++)for(int b=0;b<s;b++){
   int x=a,y=b,z=0;while(y){if(y&1)z^=x;y>>=1;x<<=1;if(x&s)x^=mod;}T[a][b]=z;
   if(z==1)inv[a]=b;
  }
  for(int a=1;a<s;a++)assert(inv[a]&&T[a][inv[a]]==1);
  for(c=1;c<s;c++){int a=c,t=0;for(int j=0;j<m;j++){t^=a;a=T[a][a];}if(t==1)break;}assert(c<s);
 }
 int km(int a,int b)const{return T[a][b];}
 int conj(int a)const{return a^(a>>m);}
 int lm(int a,int b)const{
  int x=a&(s-1),y=a>>m,u=b&(s-1),v=b>>m,z=km(y,v);
  return (km(x,u)^km(c,z))|((km(x,v)^km(y,u)^z)<<m);
 }
 int norm(int a)const{int n=lm(a,conj(a));assert(n<s);return n;}
 int linv(int a)const{assert(a);return lm(conj(a),inv[norm(a)]);}
 int rank(vector<V> M)const{
  int r=0;
  for(int j=0;j<(int)M[0].size()&&r<(int)M.size();j++){
   int t=r;while(t<(int)M.size()&&!M[t][j])t++;if(t==(int)M.size())continue;
   swap(M[t],M[r]);int p=linv(M[r][j]);
   for(int k=j;k<(int)M[r].size();k++)M[r][k]=lm(M[r][k],p);
   for(int i=r+1;i<(int)M.size();i++)if(M[i][j]){
    int a=M[i][j];for(int k=j;k<(int)M[i].size();k++)M[i][k]^=lm(a,M[r][k]);
   }
   r++;
  }return r;
 }
};
int main(){
 for(int m=2;m<=8;m++){
  Field F(m);int s=F.s,h=s/2;
  // A monic cubic is irreducible if and only if it has no K-root.
  V fval(s);int a=-1,b=-1,c=-1;
  bool found=false;
  for(int i=0;i<s&&!found;i++)for(int j=0;j<s&&!found;j++)for(int k=1;k<s&&!found;k++){
   bool ok=true;
   for(int x=0;x<s;x++){
    int f=F.km(F.km(x,x)^F.km(i,x)^j,x)^k;
    fval[x]=f;if(!f){ok=false;break;}
   }
   if(ok){a=i;b=j;c=k;found=true;}
  }assert(found);
  V count(s),base(s),z(s,-1);
  for(int u=1;u<s*s;u++){int n=F.norm(u);assert(n);count[n]++;if(u<s)base[n]++;else if(z[n]<0)z[n]=u;}
  for(int n=1;n<s;n++)assert(count[n]==s+1&&base[n]==1&&z[n]>=s);
  vector<V> G(s,V(2*s));
  V powers(s,1), weights(s),xs(s);
  for(int x=0;x<s;x++){
   int zz=z[fval[x]],cc=F.conj(zz),trace=zz^cc;
   assert(trace&&trace<s&&F.norm(zz)==fval[x]);
   int w=1;
   while(w<s&&F.km(F.km(w,w),trace)!=1)w++;
   assert(w<s);weights[x]=w;xs[x]=zz;
   int xp=1;
   for(int i=0;i<=h;i++){G[i][2*x]=G[i][2*x+1]=F.km(w,xp);xp=F.km(xp,x);}
   xp=1;
   for(int j=0;j<=h-2;j++){
    int wx=F.km(w,xp);G[h+1+j][2*x]=F.lm(wx,zz);G[h+1+j][2*x+1]=F.lm(wx,cc);
    xp=F.km(xp,x);
   }
  }
  for(int d=0;d<=s-2;d++){
   int su=0;for(int x=0;x<s;x++){int p=1;for(int j=0;j<d;j++)p=F.km(p,x);su^=p;}assert(su==0);
  }
  int gram=0;
  for(int i=0;i<s;i++)for(int j=i;j<s;j++){
   int v=0;for(int k=0;k<2*s;k++)v^=F.lm(G[i][k],F.conj(G[j][k]));
   assert(v==0);gram++;
  }
  int rank=F.rank(G);assert(rank==s);
  // A(X)=prod_{r=0}^{h-1}(X-r), B=0, gives exactly s nonzero coordinates.
  int wt=0;for(int x=0;x<s;x++){int v=1;for(int r=0;r<h;r++)v=F.km(v,x^r);if(v)wt+=2;}assert(wt==s);
  cout<<"s="<<s<<" K-mod="<<F.mod<<" tower t^2+t+"<<F.c
      <<" cubic X^3+"<<a<<"X^2+"<<b<<"X+"<<c<<"; nonzero norm fibers "<<s-1
      <<"; Gram checks "<<gram<<"; rank "<<rank<<"; weight-s witness "<<wt<<" PASS\n";
 }
}
