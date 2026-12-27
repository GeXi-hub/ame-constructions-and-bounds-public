# Plane quartics and low-rank auxiliary states: 23 December 2026 increment

**gexi — live repository update after v1.0.7; no new version DOI.** The frozen v1.0.7 archive and its DOI refer to the earlier research snapshot, not this increment. The new proofs and certificates below are independently addressable repository files. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation. It is not an author.

## 1. Plane-quartic evaluation criterion

Let $s$ be a prime power, $K=\mathbb F_s$, $L=\mathbb F_{s^2}$, and let $C/K$ be a smooth geometrically integral plane quartic with hyperplane class $H$ (genus 3 and canonical class $H$). Write $\bar D$ for $s$-Frobenius conjugation. Let $m\ge3$, let $E$ be the sum of $2m$ distinct $K$-rational points and let $D$ be an $L$-rational divisor of degree $m+2$. Suppose

$$D+\bar D\sim E+H,\qquad [D-\bar D]\ne[R-\bar R]\quad\text{for every }R\in C(L).$$

Then a Hermitian self-dual linear $[2m,m,\delta]_{s^2}$ code with $\delta\ge m$ exists.

**Proof.** Riemann–Roch gives $\ell(D)=m$, since $m+2>4=\deg H$. At each evaluation point $Q$, write $a_Q=D(Q)$ and take a uniformizer $u_Q$ defined over $K$. Use the *local coefficient* evaluation $f\mapsto(u_Q^{a_Q}f)(Q)$; it also works when the divisor meets the evaluation points. If a nonzero section vanished at $m+1$ distinct evaluation points, their sum $T$ would give an effective divisor $(f)+D-T=R$ of degree one over $L$. As $\bar T=T$, this would imply $[D-\bar D]=[R-\bar R]$, contrary to the hypothesis. Consequently evaluation is injective and $\delta\ge m$.

The divisor $D+\bar D-E$ is $K$-rational and canonical, so the one-dimensional space of differentials satisfying that divisor bound descends to $K$. Choose a nonzero differential $\eta$ with this divisor. Its leading coefficient $\lambda_Q$ in $u_Q^{2a_Q-1}du_Q$ lies in $K^\times$. Choose $v_Q\in L^\times$ with $v_Q\bar v_Q=\lambda_Q$ by surjectivity of the finite-field norm. For $f,g\in\mathcal L(D)$ the differential $f\bar g\eta$ has no poles outside $E$ and at most simple poles at $E$. The residue theorem gives Hermitian orthogonality of the local evaluation vectors weighted by $v_Q$. Their dimension is half the length, so the code is Hermitian self-dual. ∎

The residue-weight method and Frobenius divisor comparisons have substantial antecedents in algebraic-geometry coding; see [Jin–Xing](https://arxiv.org/abs/1308.3575) and [Hu–Ma](https://arxiv.org/abs/2611.01546). The particular criterion and supplied constructions are scoped contributions, not a claim that the underlying method was first discovered here.

## 2. Explicit codes and rank upper bounds

| Parties $N$ | Local dimension $s$ | Uniformity $k$ | Constructed rank $R$ | Hermitian parent code | Scope |
|---:|---:|---:|---:|---|---|
| 23 | 8 | 11 | 8 | [24,12,12] over GF(64) | [Klein quartic proof](ame-dec23-proof-s8.md) |
| 25 | 9 | 12 | 9 | [26,13,≥13] over GF(81) | [Hermitian quartic proof](ame-dec23-proof-s9.md) |
| 23 | 11 | 11 | 11 | [24,12,≥12] over GF(121) | Independent construction; pure AME(23,11) publicly reported |
| 25 | 11 | 12 | 11 | [26,13,≥13] over GF(121) | Scoped rank-bound candidate |
| 27 | 11 | 13 | 11 | [28,14,≥14] over GF(121) | Scoped rank-bound candidate |
| 29 | 13 | 14 | 13 | [30,15,≥15] over GF(169) | Scoped rank-bound candidate |
| 31 | 13 | 15 | 13 | [32,16,≥16] over GF(169) | Scoped rank-bound candidate |

The five $s=11,13$ constructions use the quartics $X^4+Y^4+Z^4+X^2Y^2+Y^2Z^2+8Z^2X^2=0$ over GF(11) and $X^4+Y^4+Z^4=0$ over GF(13). The [full source proof](ame-dec23-proof-s11-s13.md) gives the evaluation divisors, tangent/conic arguments and matrix generation. The two other notes give the full geometric arguments and exact field representations. Parent codes are transformed into graph form by support-preserving local symplectic operations. For a self-dual parent code of length $2m$ and support distance at least $m$, the graph state is $(m-1)$-uniform: if some $m-1$ row cross-cut matrix has a nonzero left kernel, its kernel vector extended by zeros produces a nonzero code vector supported on at most $m-1$ positions. Tracing one party leaves a rank-$s$ $(m-1)$-uniform state; the rank is exactly $s$ because the single-party marginal before tracing is $I_s/s$. This proves $r_N(s)\le R$, not optimality. Earlier repository rank bounds reported for $(23,8)$, $(27,11)$ and $(31,13)$ were 512, 1331 and 2197, respectively; the present constructions improve those archived bounds by factors 64, 121 and 169. No claim of a best known global rank is made. The case $(23,11)$ is not counted as a new rank record.

## 3. Coupled AME constructions

For $N=2m-1$, take a $k=m-1$-uniform mixed state $\rho=(1/R)\sum_{a=1}^R|u_a\rangle\langle u_a|$ with orthonormal branches, and an AME$(2m,q)$ mother for $q\ge R$. In its Schmidt decomposition across the last party, write the normalized branch vectors $v_b$. On any $k$ surviving parties $T$, the joint marginal on $T$ and the last party is maximally mixed, so

$$\operatorname{Tr}_{T^c}|v_b\rangle\langle v_{b'}|=\delta_{bb'}I_{q^k}/q^k.$$

Choose $R$ orthonormal branches using any injection $a\mapsto\iota(a)$ and pair the two local factors at each site. The normalized pure state $|\Psi\rangle=R^{-1/2}\sum_a u_a\otimes v_{\iota(a)}$ has reduction $I_{s^k}/s^k\otimes I_{q^k}/q^k$, proving AME$(N,sq)$. This coupling is due to [Pandya, Theorem 1](https://arxiv.org/abs/2612.00509v2). For odd prime powers $q$, [Hontarenko–Życzkowski v2, Theorem 1](https://arxiv.org/abs/2609.11796v2) supplies the $2m$-party mother when $2m\le2q$. The q=16 mothers are from the earlier gexi construction. Thus the six retained family ranges are:

| Family | Sufficient condition (odd prime powers $q$) |
|---|---|
| AME(23,8q) | $q\ge13$ |
| AME(25,9q) | $q\ge13$ |
| AME(25,11q) | $q\ge13$ |
| AME(27,11q) | $q\ge17$ |
| AME(29,13q) | $q\ge17$ |
| AME(31,13q) | $q\ge17$ |

These are sufficient families, with possible known members and overlap. They are not independent claims of worldwide novelty for every member.

### Concrete points and construction evidence

The following explicit points all use the construction above, with the two graph files in the supplied [plaintext certificate collection](ame-dec23-certificates.json). `--export NEW_DIRECTORY` in the [verification script](verify-ame-dec23.py) writes the original construction matrix files and proof verifier sources to three module directories. See the three source proof notes for their field encodings and the explicit graph-state amplitude formula. In each graph state $\Phi_r=r^{-N'/2}\sum_x\chi_r(\sum_{i<j} B_{ij}x_ix_j)|x\rangle$, nontrivial-character sums on a traced cut vanish exactly when its cross-cut matrix has full row rank. The supplied finite-field checks verify the relevant auxiliary and mother cut ranks. The algebraic proof of the auxiliary distance above also supplies these ranks without enumerating all cuts.

| AME point | Rank $R$ | Mother | Auxiliary / mother graph filenames | Coverage treatment |
|---|---:|---|---|---|
| (23,104) | 8 | (24,13) | s8: graph8.txt / G24_13.txt | Scoped candidate |
| (25,117) | 9 | (26,13) | s9: G26_9.txt / G26_13.txt | Scoped candidate |
| (23,143) | 11 | (24,13) | s11s13: graph24.txt / mother24_13.txt | Public deduction, independent construction only |
| (25,143) | 11 | (26,13) | s11s13: graph26.txt / mother26_13.txt | Scoped candidate |
| (27,176) | 11 | (28,16) | s11s13: graph28.txt / mother28_16.txt | Scoped candidate |
| (27,187) | 11 | (28,17) | s11s13: graph28.txt / mother28_17.txt | Scoped candidate |
| (29,208) | 13 | (30,16) | s11s13: graph30.txt / mother30_16.txt | Scoped candidate |
| (29,221) | 13 | (30,17) | s11s13: graph30.txt / mother30_17.txt | Scoped candidate |
| (31,221) | 13 | (32,17) | s11s13: graph32.txt / mother32_17.txt | Scoped candidate |

### Coverage and attribution

For (23,143), OpenRSI's [D44 discovery report](https://openrsi.foundation/openrsi-physics/discoveries/D44/) explicitly reports AME(23,11) and independent cut verification; AME(23,13) follows from Hontarenko–Życzkowski. Their tensor product gives AME(23,143), so the quartic route is retained as an independent construction only, and $r_{23}(11)\le11$ is not counted as a new rank record. The D44 result page was directly read; its claim is AI-audited without expert sign-off, and this increment did not independently rerun its underlying raw matrix. The AME(23,11q) odd-prime-power branch is similarly not counted as a new family record. The remaining eight points are *scoped candidates*, based on the 23 December research audit and the absence of a positive covering witness in checked sources, not first-proof claims. Exact published code-table and full worldwide coverage remain incomplete; a no-hit search does not certify priority. The two target problems AME(11,6) and AME(13,42) remain unresolved. Restricted graph classifications and construction obstructions are not inserted as AME existence breakthroughs.

## 4. Reproduce and cite

- [Plaintext code, matrix and source-log collection](ame-dec23-certificates.json); original code MIT, [license](ame-dec23-MIT.txt); original mathematical proofs and self-owned data CC BY 4.0. External mathematical sources are linked and credited rather than republished.
- [Verification runner](verify-ame-dec23.py): place it with the JSON and run `python3 verify-ame-dec23.py --reconstruct-only` to reconstruct matrices and check Hermitian Gram identities. To reproduce the complete finite verification, run `python3 verify-ame-dec23.py --module all` (Python 3.10+, GNU C++17); the large enumeration takes time. `--export` writes the stored source files for inspection without executing them. No third-party Python dependencies are needed. The historical full source logs are preserved verbatim; the separate local recheck log records this increment's own execution.
- [Eight-dimensional source proof](ame-dec23-proof-s8.md), [nine-dimensional source proof](ame-dec23-proof-s9.md), [eleven-/thirteen-dimensional source proof](ame-dec23-proof-s11-s13.md). Source proof notes retain original mathematical text; the coverage treatment above supersedes any earlier priority wording.
- Cite this incremental GitHub commit and specific proof path for this new result. The archived earlier DOI [10.5281/zenodo.25518758](https://doi.org/10.5281/zenodo.25518758) remains unmodified; no new release or DOI was created.
