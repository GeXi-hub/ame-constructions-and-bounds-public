#!/usr/bin/env python3
"""AME(15,24) exact balanced-cut certificate, Python standard library only. MIT."""
from collections import Counter
from itertools import combinations

def decode(words, L):
    a=[list(map(int,w)) for w in words.split()]; L=list(map(int,L)); n=len(L); h=n//len(a)
    A=[[a[i//h][(j//h)*h+(j-i)%h] for j in range(n)] for i in range(n)]
    assert any(L) and all(A[i][i]==0 and A[i][j]==A[j][i] for i in range(n) for j in range(n))
    return A,L

def rank(rows,q):
    def mul(a,b):
        if q==3:return (a*b)%q
        s=0
        while b:
            if b&1:s^=a
            b>>=1;a<<=1
            if a&8:a^=11
        return s
    def sub(a,b):return ((a-b)%3) if q==3 else a^b
    R=[x[:] for x in rows]; d=0
    for j in range(len(R[0])):
        k=next((k for k in range(d,len(R)) if R[k][j]),None)
        if k is None:continue
        R[d],R[k]=R[k],R[d]
        inv=next(x for x in range(1,q) if mul(R[d][j],x)==1)
        R[d]=[mul(x,inv) for x in R[d]]
        for k in range(len(R)):
            if k==d:continue
            a=R[k][j]
            R[k]=[sub(x,mul(y,a)) for x,y in zip(R[k],R[d])]
        d+=1
        if d==len(R):break
    return d

if not __debug__:raise RuntimeError('Assertions must be enabled')
P=decode('001100122101001 012210200222002 010012200201001','000001111100000')
Q=decode('032235654636742 564560322324763 324762367400000','666662222211111')
tot=Counter()
for X in combinations(range(15),7):
    Y=tuple(i for i in range(15) if i not in X)
    A,L=P;B,M=Q
    C=[[A[i][j] for j in X] for i in Y]
    E=[[B[i][j] for j in X] for i in Y]
    a=rank(C+[[L[j] for j in X]],3);b=rank(E,8)
    c=rank([row+[L[i]] for row,i in zip(C,Y)],3)
    e=rank([row+[M[i]] for row,i in zip(E,Y)],8)
    assert a==b==7 and max(c,e)==8, (X,a,b,c,e)
    tot[c,e]+=1
assert tot=={(8,8):5190,(8,7):710,(6,8):535}
print('PASS: 6435 exact balanced cuts; all R3 and A8 ranks equal 7.')
print('Rank(D3), rank(D8):',sorted(tot.items()))
