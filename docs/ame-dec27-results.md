# AME(15,24): complementary finite-field graph cuts

## Result

There exists a pure absolutely maximally entangled state of fifteen homogeneous systems, each of dimension 24. This record concerns ordinary AME existence only.

## Construction and proof

For r in {3,8}, let F_r be the finite field of size r. Work over F_3 with ordinary residue encoding and over F_8=F_2[t]/(t^3+t+1) with binary-polynomial encoding (0,...,7 represent the coefficients in basis 1,t,t^2). Define symmetric zero-diagonal 15 by 15 matrices M_r by the following 5 by 5 circulant blocks. Each cell is the five-element first row of a block; the (i,j) entry inside a block is indexed by (j-i) mod 5. Define nonzero columns L_r by the indicated three constant blocks.

```
M_3:
00110 01221 01001
01221 02002 22002
01001 22002 01001
L_3: 000001111100000

M_8:
03223 56546 36742
56456 03223 24763
32476 23674 00000
L_8: 666662222211111
```

Let chi_r(z)=exp(2πi Tr(z)/p), where Tr is the absolute field trace and p is the characteristic. For j in F_r set

    |r,j> = r^(-15/2) sum_{x in F_r^15} chi_r(sum_{a<b} M_r[a,b] x_a x_b + j L_r^T x) |x>.

Since L_r is nonzero, nontrivial character orthogonality shows that the branch vectors are orthonormal. Identify the local product basis F_3 × F_8 with the 24-level basis, and put

    |Psi> = (|3,0>|8,0> + |3,1>|8,1> + |3,2>|8,t>) / sqrt(3).

Each product pairs the two systems at every one of the fifteen sites. The labels 0,1,t in F_8 are distinct, so this is normalized.

Fix an arbitrary seven-site set X and let Y be its eight-site complement. Write A_r=M_r[Y,X], R_3=[A_3; L_3[X]^T], D_r=[A_r | L_r[Y]]. For any two branches a,b, the matrix element (u,v) of E^r_ab=Tr_Y(|r,a><r,b|) is zero unless

    A_r (u-v) + (a-b)L_r[Y] = 0,

by summing the nontrivial character over y in F_r^8. When not zero its value is r^(-7) times the retained phase. In particular, rank A_8=7 implies E^8_aa=I/8^7 for every a. For (1/3) sum_a E^3_aa, averaging the remaining character over a adds the condition L_3[X]^T(u-v)=0. Rank R_3=7 therefore implies this average equals I/3^7. If D_r is invertible then the same zero criterion forces u=v and a=b, hence E^r_ab=delta_ab I/r^7. Thus, when D_3 is invertible the ternary side kills every cross term, leaving the diagonal uniform reductions on both factors. When D_8 is invertible, the eight-level side kills every cross term, leaving its uniform reductions and the uniform ternary branch average. Either condition gives rho_X=I/24^7.

The complete integer finite-field verifier tests every one of C(15,7)=6,435 subsets, without sampling. In every case rank R_3=rank A_8=7 and at least one D_r is invertible. The counts of (rank D_3, rank D_8) are (8,8):5190; (8,7):710; (6,8):535. All smaller reductions are maximally mixed by taking further partial traces. This proves AME(15,24).

## Evidence and coverage

The [standalone verifier](verify_ame15_24.py) uses exact field operations and enumerates all balanced cuts. [Replay log](ame-dec27-recheck.log). Complementary branch cancellation is an established method, including Pandya's AME(11,12) construction in [arXiv:2612.00509v2, Section III.3](https://arxiv.org/html/2612.00509v2). The fifteen-party ternary-seed route there requires prime-power q>=9 for d=3q; q=8 is outside that range. Its Appendix H input list and published threshold d>=211 do not establish d=24 by that route. No explicit positive witness for the exact pair was found in the reviewed primary sources and the E14 literature context at this check (27 December 2026). This bounded coverage comparison is not worldwide priority certification. The other thirty small ordinary parameters of the related branch/Schmidt investigation are already covered and not counted as new. No indecomposability or non-stabilizer claim is needed or made here. This is a live increment after V1.0.8; all historical releases and DOIs remain unchanged.

Original proof/data CC BY 4.0; original verification code MIT. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation.
