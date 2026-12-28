# Explicit AME constructions and recovered public evidence

Xi Ge research records · 28 December 2026. This incremental record distinguishes earlier public constructions from new improvements. It does not assert worldwide priority.

## A. AME(17,732), AME(17,780), AME(17,804), AME(17,852)

**Theorem.** There exists an eight-uniform state on seventeen parties of local dimension 12 of rank 60; hence r₁₇(12) ≤ 60. If q ≥ 60 and AME(18,q) exists, AME(17,12q) exists.

**Proof.** The exact matrices and permutation are in [rank60 data](ame-dec28-rank60-data.json). Coordinates of G3 and Q3 are x,z over GF(3); those of G4 and K4 are x₁,x₂,z₁,z₂ over GF(2), corresponding to two qubits at each of 17 sites. The 14 and 30 independent basic stabilizer rows commute and define code projectors P3,P4 of ranks 27,16. G3 and Q3 come from Pandya's [fixed supplementary data](https://github.com/palashpandya/ame-constructions-composite/tree/8722f82c713459c153dd749ac15cebacc3dc098c). The two additional commuting ternary operators split P3 into nine orthogonal joint-eigenprojectors F_j, each of rank three. The five binary logical rows define Z₁,Z₂,Z₃,Z₄,X₄, independent modulo the stabilizer; only Z₄ and X₄ anticommute. Use the sixteen simultaneous Z-eigenvectors labelled by bits a₁a₂a₃a₄, choosing phases so X₄ flips the final bit.

For b=2a₁+a₂, on the four-dimensional block with first two bits fixed, define J_{2b+1} and J_{2b+2} by the following matrices divided by 18:

```
J odd:  [ 3   3√5   0    0 ]    J even: [15  -3√5   0    0 ]
        [3√5  15   0    0 ]            [-3√5  3   0    0 ]
        [ 0    0    9   3√5]            [ 0    0   9  -3√5]
        [ 0    0   3√5  5 ]            [ 0    0  -3√5  5 ]
```

Extend by zero outside that block. J₉ is 4/9 times the sum of projectors onto a₁a₂11. All nine are positive: the two 2×2 blocks in each J₁,...,J₈ have positive trace and determinant zero. Each trace is 16/9; their sum is P4, since each adjacent pair sums to diag(1,1,1,5/9) in its own block and J₉ fills the final diagonal entry. The first eight ranks are two and the ninth rank is four. Thus ρ = (1/48) Σ_j F_j ⊗ J_j has trace one, rank 3(8·2+4)=60, and entire-factor marginals P3/27 and P4/16.

The Weyl expansion of F_j is supported on rowspan(G3,Q3). The diagonal components of J_j lie in the span of the first four Z generators (with the basic stabilizers); the off-diagonal part is ±√5/6 times the product of X₄ and the projector onto the specified first two bits, so its labels lie in rowspan(G4,K4 rows 1,2,5). Match the ternary site j with binary site π_j from the data. For every eight-site set T, on its nine-site complement U both basic generator matrices retain full row rank. For the three extended matrices M3=(G3,Q3), MZ=(G4,K4 rows 1–4), MX=(G4,K4 rows 1,2,5), the deficiencies after restricting to U and π(U) have distribution:

| Deficiencies | Count |
|---|---:|
| (0,0,0) | 21206 |
| (0,0,1) | 1254 |
| (0,2,0) | 625 |
| (0,2,1) | 1034 |
| (0,2,2) | 16 |
| (2,0,0) | 175 |

Full row rank on the complement means no nonzero Weyl label in that space is supported on T. Hence at least one factor has completely scalar T-reduction on each of its summands, while the other factor's weighted sum reduces to a maximally mixed state by the basic rank check. Equivalently all nonidentity Weyl expectations on T vanish, because no nonzero pair of supported labels can survive and the single-factor expectations vanish by the entire-factor marginals. Grouping sites gives the claimed eight-uniform state.

Pandya's [coupling theorem](https://arxiv.org/abs/2612.00509v2) combines this state with AME(18,q) for q≥60. For q=61,67,71, the parents follow from [Hontarenko–Życzkowski](https://arxiv.org/abs/2609.11796v2). For q=65, group corresponding sites of AME(18,5) and AME(18,13). The former is independently checked by the GF(5) circulant graph in the data; the latter follows from the odd prime-power theorem. This proves the four points. The finite verifier checks all 24,310 complementary cuts, symplectic products, logical block arithmetic and 48,620 parent cuts by complement symmetry.

This improves the earlier repository bound 72 and family F14. Pandya V2 Appendix H has constructive rank 128; the joint recurrence of the specified Pandya papers in the V36 comparison has upper bounds 64,27,27,27 for the four final AME points, rather than rank one. This is a scoped comparison, not a global novelty certificate.

[Verifier](verify_ame17_rank60.py) · [Replay log](ame-dec28-rank60-recheck.log).

## B. AME(15,90) — earlier public archive, now indexed

The original dated 19 December 2026 proof is preserved in the [V1.0.4 public release of 21 December](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.4), commit 01b3919815aaeaf1b243e8b554babb54859976a6, in `AME_GitHub_v1.0.4_public.zip`, directory `ame-constructions-and-bounds/historical/ame15_90/`. The exact original ZIP has SHA-256 51b992b39b1af8ddd44b5dad9db2d74df2c61bcd24a421c095e853c5fb1a80f3. The full proof and program are reproduced without alteration in the [extracted historical certificate](ame-dec28-historical90.zip). It constructs a rank-four seven-uniform mixed state of local dimension 10; coupling with AME(16,9) gives AME(15,90). Its 6435 cut checks and logical support replay passed; see [log](ame-dec28-historical90-recheck.log). The result was omitted from the finite index because priority was pending, not because the construction was unavailable. This entry records earlier public provenance and does not claim an additional new theorem. Independent constructions including AME(15,90), AME(15,114), AME(15,138) were reported later in [Physics Commons #10826](https://github.com/OpenRSI-Foundation/physics-commons/issues/10826); the earlier archive is identified in [#11252](https://github.com/OpenRSI-Foundation/physics-commons/issues/11252). The original E02 rank-eight proof of 114 and 138 is already indexed; these are not added again.

## C. AME(15,120) — verified direct construction, priority remains pending

For s=3,5,8, let M_s,L_s be the graph and nonzero label in [data](ame-dec28-120-data.json), over GF(s) (GF(8) defined by t³+t+1). Define the graph code V_s|a⟩ = s^(-15/2) Σ_x χ_s(Σ_{i<j} M_ij x_i x_j+a L_s x)|x⟩. Distinct a are orthogonal by additive-character cancellation. Write A=M_{U,T}, where T has seven sites and U is its complement. Summing over U gives a matrix element of the reduced operator V_s|a⟩⟨b|V_s† proportional to δ_{A(y−y')+L_U^t(a−b),0}, with phase χ_s(Q_T(y)−Q_T(y')+aL_Ty−bL_Ty'). Thus rank([A;L_T])=7 ensures the maximally mixed logical input reduces to I/s^7; rank([A|L_U^t])=8 ensures every logical matrix reduces to its trace times I/s^7. The verifier checks all 6435 cuts for each field. First rank always 7, second rank fails on 535,154,57 cuts respectively; these sets are pairwise disjoint.

Take the logical vector Σ_{i,j}√(W_ij/120)|i,j,F_ij⟩, with the exact F,W in the data (3×5, symbols 0–7). Rows and columns of F have distinct symbols, so tracing over any two factors is diagonal. Row sums 40, column sums 24, symbol sums 15 yield all three maximally mixed single-factor marginals. On a seven-site cut at least two of the three graph encoding maps are trace-to-scalar maps; the remaining map takes its maximally mixed logical input to a maximally mixed seven-site output. Grouping corresponding sites gives seven-uniformity of a normalized pure state on local dimension 3·5·8=120. This supplies a direct proof independent of any unverified AME(16,10) parent. Result already indexed as pending comparison; preserve that priority status and do not duplicate the point.

[Verifier](verify_ame15_120.py) · [Replay](ame-dec28-120-recheck.log).
