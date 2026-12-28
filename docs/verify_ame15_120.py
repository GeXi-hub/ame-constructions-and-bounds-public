#!/usr/bin/env python3
"""Exact graph-cut and logical marginal checks; standard library."""
from itertools import combinations
from pathlib import Path
import json
D=json.loads(Path(__file__).with_name('ame-dec28-120-data.json').read_text())
def mul(a,b,q):
 if q!=8:return a*b%q
 z=0
 while b:
  if b&1:z^=a
  a<<=1;b>>=1
  if a&8:a^=11
 return z
def rank(a,q):
 a=[r[:] for r in a];r=0
 for j in range(len(a[0])):
  i=next((i for i in range(r,len(a)) if a[i][j]),None)
  if i is None:continue
  a[i],a[r]=a[r],a[i];inv=next(x for x in range(1,q) if mul(x,a[r][j],q)==1)
  a[r]=[mul(x,inv,q) for x in a[r]]
  for i in range(r+1,len(a)):
   k=a[i][j]
   if k:a[i]=[(x^mul(k,y,q)) if q==8 else (x-k*y)%q for x,y in zip(a[i],a[r])]
  r+=1
  if r==len(a):break
 return r
E={}
for q in (3,5,8):
 M,L=D[str(q)]['M'],D[str(q)]['L'];assert any(L) and all(M[i][j]==M[j][i] and M[i][i]==0 for i in range(15) for j in range(15))
 E[q]=set()
 for t in combinations(range(15),7):
  u=sorted(set(range(15))-set(t));A=[[M[i][j] for j in t] for i in u]
  assert rank(A+[[L[j] for j in t]],q)==7
  if rank([row+[L[i]] for i,row in zip(u,A)],q)<8:E[q].add(t)
assert [len(E[q]) for q in (3,5,8)]==[535,154,57]
assert not any(E[a]&E[b] for a,b in combinations(E,2))
F,W=D['F'],D['W'];assert all(len(set(row))==5 for row in F) and all(len(set(col))==3 for col in zip(*F))
assert [sum(row) for row in W]==[40]*3 and [sum(col) for col in zip(*W)]==[24]*5
assert [sum(W[i][j] for i in range(3) for j in range(5) if F[i][j]==k) for k in range(8)]==[15]*8
print('PASS: 6435 cuts for each of GF(3), GF(5), GF(8); disjoint exceptional sets and exact logical weight sums.')
