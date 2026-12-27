# AME existence and auxiliary-rank update — 25 December 2026

gexi · Living research increment (not a new Zenodo version).

This batch was compared with the **current** public atlas, not only the frozen V1.0.7 parameter register. The submitted 43 explicit pairs include eight already recorded on 23 December; 35 additional distinct points are incorporated. The 41 auxiliary-rank/family entries include six bounds already live at the same value; 35 additional bounds/families are incorporated. Earlier weaker bounds are retained as historical evidence, not counted as further new discoveries. Four general sufficient bounds are separately registered, with priority pending.

The full live finite register contains **198 distinct pairs** (154 frozen + 9 Dec 23 + 35 Dec 25). AME(23,143) remains publicly covered via a known product deduction; no novelty claim is made. The new 35 point records are scoped original candidates, based on the supplied coverage audit, not worldwide-priority certifications.

## 1. Statements and exact scope

Write r_N(s) for the minimum rank of an N-party s-dimensional floor(N/2)-uniform mixed state. The construction gives r_21(28) ≤ 112 and r_N(s) ≤ s for the 40 pairs below. If an auxiliary state of rank at most R is constructed and AME(N+1,q) exists with q≥R, the known coupling method yields AME(N,sq). For odd prime-power q≥max(R,(N+1)/2), the cited mother-state theorem suffices. For the two even mother dimensions in this batch, AME(N+1,16) follows from the frozen characteristic-two theorem. The rank-112 example uses the verified complementary-rank cuts of the existing GF(16) and GF(7) matrices, producing the rank-112 state and AME(21,3164).

For a proof of the coupling: write the mother state as q^(-1/2) Σ_j v_j⊗|j⟩. On each retained floor(N/2)-party set, the cross reductions of v_j,v_l are δ_jl I/q^floor(N/2). Pair the orthonormal eigenvectors of the auxiliary state with the same number of v_j, using the square roots of its eigenvalues as coefficients. Partial trace on the paired sites then gives the product of maximally mixed marginals. This is the published Pandya coupling idea, not a new coupling claim.

The curve constructions use Frobenius norm/difference-class restrictions (or effective-divisor counting), Hermitian self-orthogonal evaluation codes, shortening and stabilizer projectors. The attached standalone source proof notes give the actual curves, divisor classes, finite tests, hypotheses and proofs. No complete submission manuscripts are included.

## 2. Forty-three proposed concrete pairs (35 added, eight cross-references)
| Pair | Factorization | Rank bound | Live disposition | Evidence |
| --- | --- | --- | --- | --- |
| AME(21,3164) | 28 × 113 | 112 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank112) |
| AME(23,104) | 8 × 13 | 8 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#counting) |
| AME(25,117) | 9 × 13 | 9 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#counting) |
| AME(25,143) | 11 × 13 | 11 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(27,176) | 11 × 16 | 11 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(27,187) | 11 × 17 | 11 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(29,187) | 11 × 17 | 11 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(29,208) | 13 × 16 | 13 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(29,221) | 13 × 17 | 13 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(31,221) | 13 × 17 | 13 | Previously live | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(33,221) | 13 × 17 | 13 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(35,247) | 13 × 19 | 13 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(35,304) | 16 × 19 | 16 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| AME(37,247) | 13 × 19 | 13 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(37,304) | 16 × 19 | 16 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| AME(37,323) | 17 × 19 | 17 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(39,368) | 16 × 23 | 16 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank39) |
| AME(39,391) | 17 × 23 | 17 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(41,391) | 17 × 23 | 17 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(41,437) | 19 × 23 | 19 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(43,391) | 17 × 23 | 17 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(43,437) | 19 × 23 | 19 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(45,391) | 17 × 23 | 17 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(45,437) | 19 × 23 | 19 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(49,575) | 23 × 25 | 23 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(51,621) | 23 × 27 | 23 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(53,621) | 23 × 27 | 23 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(53,675) | 25 × 27 | 25 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(55,725) | 25 × 29 | 25 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(57,725) | 25 × 29 | 25 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(57,783) | 27 × 29 | 27 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(59,775) | 25 × 31 | 25 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(61,775) | 25 × 31 | 25 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| AME(61,899) | 29 × 31 | 29 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(63,1073) | 29 × 37 | 29 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(65,1073) | 29 × 37 | 29 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(65,1147) | 31 × 37 | 31 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(67,1147) | 31 × 37 | 31 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(67,1184) | 32 × 37 | 32 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| AME(69,1147) | 31 × 37 | 31 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| AME(69,1184) | 32 × 37 | 32 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank69) |
| AME(77,1517) | 37 × 41 | 37 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| AME(89,2021) | 43 × 47 | 43 | Added | [Proof module](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |

## 3. Forty-one rank/family entries

| Bound | Live disposition | Earlier live best | Evidence |
| --- | --- | --- | --- |
| r_21(28) ≤ 112 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank112) |
| r_23(8) ≤ 8 | Previously live | 8 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#counting) |
| r_25(9) ≤ 9 | Previously live | 9 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#counting) |
| r_25(11) ≤ 11 | Previously live | 11 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_27(11) ≤ 11 | Previously live | 11 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_29(11) ≤ 11 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_29(13) ≤ 13 | Previously live | 13 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_31(13) ≤ 13 | Previously live | 13 | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_33(13) ≤ 13 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_35(13) ≤ 13 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_37(13) ≤ 13 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_35(16) ≤ 16 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| r_37(16) ≤ 16 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| r_39(16) ≤ 16 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank39) |
| r_37(17) ≤ 17 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_39(17) ≤ 17 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_41(17) ≤ 17 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_43(17) ≤ 17 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_45(17) ≤ 17 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_41(19) ≤ 19 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_43(19) ≤ 19 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_45(19) ≤ 19 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_49(23) ≤ 23 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_51(23) ≤ 23 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_53(23) ≤ 23 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_53(25) ≤ 25 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_55(25) ≤ 25 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_57(25) ≤ 25 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_59(25) ≤ 25 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_61(25) ≤ 25 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_57(27) ≤ 27 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#frobenius) |
| r_61(29) ≤ 29 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_63(29) ≤ 29 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_65(29) ≤ 29 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_65(31) ≤ 31 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_67(31) ≤ 31 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_69(31) ≤ 31 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#genus4) |
| r_67(32) ≤ 32 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#joint) |
| r_69(32) ≤ 32 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#rank69) |
| r_77(37) ≤ 37 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |
| r_89(43) ≤ 43 | Added | — | [Proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#odd-small) |

Each entry yields AME(N,sq) when q≥R and the corresponding AME(N+1,q) mother exists. The explicit family CSV records this implication; the six Dec 23 entries are not re-counted. Historical weaker bounds remain visible, marked superseded where appropriate.

## 4. Four general sufficient bounds (priority pending)

### D25-G01

For prime power s=p^e >=13, let tau be the greatest positive odd integer <= 2 sqrt(s) with p not dividing tau; H(s)=s+tau-2 for odd s and s+tau-3 for even s. If s+2 <= h <= H(s), then r_(2h-1)(s) <= s^3.

AME(2h-1,sq) when q>=R and AME(2h,q) exists; stated prime-power q>=R is sufficient in these ranges. [Source proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#paired).

### D25-G02

For prime power t>=5, s=t^2, r>=2 dividing t+1, h=rL, 1<=L<=t^2-t-1, g=(r-1)(t-1)/2, and floor((h-r)/2)>=2g-1: r_(2h-1)(s)<=s^(4g+2 ceil(r/2)-3).

AME(2h-1,sq) when q>=R and AME(2h,q) exists; stated prime-power q>=R is sufficient in these ranges. [Source proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#paired).

### D25-G03

For t=2^(2m+1), m>=1, s=t^2 and s+2t<=h<=(3s-2t)/2: r_(2h-1)(s)<=s^(t-3).

AME(2h-1,sq) when q>=R and AME(2h,q) exists; stated prime-power q>=R is sufficient in these ranges. [Source proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#counting).

### D25-G04

For t=2^m, m>=2, s=t^2 and s+2<=h<=2s: r_(2h-1)(s)<=s^(3t/2-1).

AME(2h-1,sq) when q>=R and AME(2h,q) exists; stated prime-power q>=R is sufficient in these ranges. [Source proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html#subgroup).

## 5. Evidence and bibliographic scope

- [Standalone proof notes and exact construction arguments](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html)
- [Incremental reproduction bundle](ame-dec25-evidence.zip) (only selected source proof notes, verification code and finite inputs/logs; no full manuscripts).
- [Independent verifier rerun log](ame-dec25-recheck.log).
- [Point CSV](ame-dec25-parameters.csv), [rank CSV](ame-dec25-ranks.csv), [family CSV](ame-dec25-families.csv), [general-theorem CSV](ame-dec25-general.csv).
- [Pandya, composite dimensions, v2](https://arxiv.org/abs/2612.00509v2), [companion GitHub](https://github.com/palashpandya/ame-constructions-composite), [Pandya, twice prime powers](https://arxiv.org/abs/2611.17216), [Hontarenko–Życzkowski, v2](https://arxiv.org/abs/2609.11796v2), [McGuire, v3](https://arxiv.org/abs/2612.17724v3), [Grassl CodeTables](https://www.codetables.de/main.html). The supplied 25 December literature audit is bounded and not an exhaustive proof of historical priority. Finite certificates are not a substitute for analytic proof review, formalization or peer review.

The older DOI [10.5281/zenodo.25518758](https://doi.org/10.5281/zenodo.25518758) identifies frozen V1.0.7 only; cite this dated research update by its commit-specific reference. Original proofs/data CC BY 4.0; original code MIT. Third-party inputs retain their original terms. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation.
