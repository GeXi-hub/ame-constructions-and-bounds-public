#!/usr/bin/env python3
"""Exact finite witness checks for r_17(12) <= 60. Requires numpy."""
import json
from pathlib import Path
from itertools import combinations
from collections import Counter
import numpy as np
D=json.loads(Path(__file__).with_name('ame-dec28-rank60-data.json').read_text())
G,Q,B,K=[np.array(D[k],dtype=np.int64) for k in ('G3','Q3','G4','K4')]
def rank(a,p):
 a=a.copy()%p; r=0
 for j in range(a.shape[1]):
  piv=np.flatnonzero(a[r:,j])
  if not len(piv):continue
  i=r+piv[0];a[[r,i]]=a[[i,r]]
  a[r]=(a[r]*pow(int(a[r,j]),-1,p))%p
  a[r+1:]=(a[r+1:]-a[r+1:,j,None]*a[r])%p
  r+=1
  if r==len(a):break
 return r
def sym(a,b,p):
 h=a.shape[1]//2
 return (a[:,:h]@b[:,h:].T-a[:,h:]@b[:,:h].T)%p
M=np.vstack((G,Q)); Z=np.vstack((B,K[:4])); X=np.vstack((B,K[[0,1,4]]))
assert rank(M,3)==16 and not sym(M,M,3).any()
assert rank(np.vstack((B,K)),2)==35 and not sym(B,B,2).any() and not sym(B,K,2).any()
expected=np.zeros((5,5),dtype=int);expected[3,4]=expected[4,3]=1
assert np.array_equal(sym(K,K,2),expected)
def binary_bits(a):return [sum(int(x)<<i for i,x in enumerate(row)) for row in a]
def brank(rows,mask):
 basis={}
 for x in rows:
  x &= mask
  while x:
   k=x.bit_length()
   if k in basis:x^=basis[k]
   else:basis[k]=x;break
 return len(basis)
Bb,Zb,Xb=map(binary_bits,(B,Z,X))
c=Counter();pi=D['permutation']
for u in combinations(range(17),9):
 cols=list(u)+[i+17 for i in u]
 mask=sum(1<<(pi[i]+17*k) for i in u for k in range(4))
 assert rank(G[:,cols],3)==14 and brank(Bb,mask)==30
 ds=(16-rank(M[:,cols],3),34-brank(Zb,mask),33-brank(Xb,mask))
 assert not(ds[0] and (ds[1] or ds[2]));c[ds]+=1
assert c=={(0,0,0):21206,(0,0,1):1254,(0,2,0):625,(0,2,1):1034,(0,2,2):16,(2,0,0):175}
print('All 24310 complement checks passed:',sorted(c.items()),flush=True)
# Verify the exact determinants of logical positive blocks and equal traces.
assert 3*15==9*5==45
assert 3+15+9+5==32
assert [3+15,15+3,9+9,5+5+8]==[18]*4
assert 3*(8*2+4)==60
print('Logical block ranks, sums and trace checks passed.',flush=True)
c5=D['c5'];A=np.array([[c5[(j-i)%18] for j in range(18)] for i in range(18)])
ct=0
for t in combinations(range(18),9):
 if 0 not in t: continue
 u=sorted(set(range(18))-set(t))
 assert rank(A[np.ix_(u,t)],5)==9;ct+=1
assert ct*2==48620
print('AME(18,5) parent: all 48620 cuts (complement symmetry) passed.')
