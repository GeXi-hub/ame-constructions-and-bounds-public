# Cubic norm evaluation codes in characteristic two (25 December 2026)

**Scope.** This supplement records an independent algebraic construction of a Hermitian self-dual near-MDS code. The resulting rank and AME families are consequences of the existing characteristic-two AME theorem, and are **not counted as new independent existence results**. Twenty previously unindexed concrete specializations are indexed separately as earlier-theorem deductions. The four fifteen-party examples are documented here, but are not added to the research point register because they have stronger published coverage. No minimum-rank or worldwide priority claim is made.

## The cubic norm code {#cubic-code}

**Theorem.** Let $s=2^m$, $m\ge2$. There is an $L$-linear Hermitian self-dual code with parameters $[2s,s,s]_{s^2}$, where $L=\mathbb F_{s^2}$. In particular $r_{2s-1}(s)\le s$, where $r_N(s)$ denotes the minimum rank of a $\lfloor N/2\rfloor$-uniform mixed state on $N$ parties of dimension $s$.

**Proof.** Write $K=\mathbb F_s$, $L=\mathbb F_{s^2}$, $h=s/2$, and $\bar a=a^s$. Take a monic irreducible cubic $f\in K[X]$. It remains irreducible in $L[X]$ because its roots have degree three over $K$ and $\gcd(2,3)=1$. In particular $f(x)\ne0$ for all $x\in K$.

For every $x\in K$, choose $z_x\in L\setminus K$ such that $z_x\bar z_x=f(x)$. The norm map on $L^\times$ is surjective onto $K^\times$ with fibers of size $s+1$. Each nonzero fiber contains exactly one member of $K$: the unique square root in $K$ of its norm value. Thus the required $z_x$ exists. Its trace $z_x+\bar z_x$ is nonzero, so there exists $w_x\in K^\times$ such that

$$w_x^2(z_x+\bar z_x)=1.$$

Use the following $L$-linear evaluation map, where coefficients of $A,B$ are in $L$:

$$ (A,B)\longmapsto\left( w_x(A(x)+z_xB(x)),\;w_x(A(x)+\bar z_x B(x))\right)_{x\in K},\qquad \deg A\le h,\quad\deg B\le h-2.$$

(The zero polynomial is allowed.) At a zero coordinate, the norm relation gives $F(x)=0$ for

$$ F=A\bar A+f B\bar B\in K[X], $$

where conjugation acts on polynomial coefficients. When $A,B$ are nonzero the valuations of its two terms at the irreducible polynomial $f$ are respectively $2v_f(A)$ and $1+2v_f(B)$, because coefficient conjugation fixes $f$. They cannot cancel. If just one of $A,B$ is zero, the nonzero remaining term also proves $F\ne0$. Furthermore,

$$ \deg F\le\max(2h, 3+2(h-2))=s.$$

If both coordinates at $x$ vanish, their difference gives $(z_x+\bar z_x)B(x)=0$ and hence $A(x)=B(x)=0$. Thus $(X-x)^2\mid F$. Counting root multiplicities shows that every nonzero polynomial pair has at most $s$ zero coordinates, so the minimum code distance is at least $s$ and the evaluation map is injective. Its domain has dimension $(h+1)+(h-1)=s$. In fact the distance is exactly $s$: take $B=0$ and $A$ to be the product of $h$ distinct linear factors $X-a$, $a\in K$. The resulting codeword has precisely $2h=s$ zero coordinates.

For two polynomial pairs $(A,B),(C,D)$ the Hermitian inner product of their evaluations is

$$\begin{aligned}
&\sum_{x\in K}w_x^2\big[(A+z_xB)(\bar C+\bar z_x\bar D)+(A+\bar z_xB)(\bar C+z_x\bar D)\big](x)\\
&=\sum_{x\in K}(A\bar D+B\bar C)(x)=0.
\end{aligned}$$

Indeed the diagonal terms cancel in characteristic two, and the mixed terms have the factor $w_x^2(z_x+\bar z_x)=1$. The polynomial in the last sum has degree at most $s-2$; every monomial of these degrees has zero sum over $K$, including the constant monomial since the characteristic divides $s$. The code is Hermitian self-orthogonal and has dimension half the length, so it is Hermitian self-dual. Since its minimum distance is exactly $s$, it is near-MDS (not MDS).

The standard trace-symplectic stabilizer correspondence for a Hermitian self-dual $L$-linear code gives a pure stabilizer state on $2s$ parties of local dimension $s$ whose nonidentity stabilizer elements have weight at least $s$. By tracing the stabilizer projector over complementary parties, all reductions to at most $s-1$ parties are maximally mixed. Trace out one party. The remaining $2s-1$ parties are $(s-1)$-uniform, and the reduced density operator has rank exactly $s$ by the single-party reduction of the original pure state and its Schmidt decomposition. Hence $r_{2s-1}(s)\le s$. This does **not** show that the state on $2s$ parties is AME or that the mixed-state rank is minimal. $\square$

## Coupling consequence {#coupling}

For every $q\ge s$ such that $\operatorname{AME}(2s,q)$ exists,

$$\operatorname{AME}(2s-1,sq)\text{ exists}.$$

This follows from the rank bound and [Pandya, arXiv:2612.00509v2, Theorem 1](https://arxiv.org/html/2612.00509v2), applied to $N=2s-1$ and rank $R=s$. For every odd prime power $q\ge s$, the requisite parent exists by [Hontarenko and Życzkowski, arXiv:2609.11796v2, Theorem 1](https://arxiv.org/abs/2609.11796v2). For even prime powers $q$, the previously archived characteristic-two theorem supplies this parent when $2s\le 2q-2$, i.e. $q\ge s+1$. Neither the code construction nor the coupling supplies a parent at $q=s$ when $\operatorname{AME}(2s,s)$ is unresolved.

## Overlap with the existing archive {#overlap}

There is a simpler, earlier-theorem proof of the entire rank and AME consequence, which is why this supplement is classified as an alternative construction rather than an independent new rank or existence theorem. The archived [V1.0.7 Theorem 9](https://gexi-hub.github.io/ame-constructions-and-bounds-public/theorem-9-proof-v107.html) gives a pure $\operatorname{AME}(2s-2,s)$ state $\psi_s$ for every even prime power $s$. Then

$$\rho=|\psi_s\rangle\langle\psi_s|\otimes I_s/s$$

is an $(s-1)$-uniform state on $2s-1$ parties of rank $s$: any retained set of $s-1$ parties not containing the extra party has the AME marginal; if it contains the extra party, its other $s-2$ parties have the appropriate marginal of $\psi_s$, tensored with $I_s/s$. This is the same type of padding argument already used by Pandya V2, Appendix H, for a five-dimensional seed. Combining this earlier archive theorem with the published coupling theorem therefore proves precisely the conditional composite-dimension family above, independently of the cubic code.

For $s=8$, Pandya V2, Appendix H explicitly cites a known pure AME$(15,8)$ state from the code tables. Tensoring it with the odd-prime-power AME$(15,q)$ states covers the four examples below. Thus even the rank-one witness is already available in that case.

The related Hermitian self-dual near-MDS constructions of [Tong and Wang (2016), arXiv:1609.04602](https://arxiv.org/abs/1609.04602) Theorems 7–8 concern odd-characteristic hypotheses. [New Hermitian Self-Dual MDS or Near-MDS Codes over Finite Fields (2014)](https://journal-itb.org/jmfs/volumes/2014/46/issues/1/new-hermitian-self-dual-mds-or-near-mds-codes-over-finite-fields.html) provide short-length examples. The scoped searches do not certify novelty of the present exact code parameters or equivalence class, and no global first-construction claim is made.

## Representative parameter specializations {#examples}

All examples use odd prime-power $q$ and the proof above. The $s=8$ row is externally covered by products and omitted from the new point-index count. The five other rows are recorded as earlier-archive-derived instances, not new independent discoveries.

| Parties $N$ | $s$ | New proof's upper bound | Local dimensions $d=sq$ |
|---:|---:|---:|---|
| 15 | 8 | 8 (known stronger rank 1) | 72, 88, 104, 136 |
| 31 | 16 | 16 | 272, 304, 368, 400 |
| 63 | 32 | 32 | 1184, 1312, 1376, 1504 |
| 127 | 64 | 64 | 4288, 4544, 4672, 5056 |
| 255 | 128 | 128 | 16768, 17536, 17792, 19072 |
| 511 | 256 | 256 | 65792, 67328, 68864, 69376 |

The twenty non-fifteen-party examples were absent from the previous finite atlas index; their general existence already followed from the archive plus the published coupling. Individual third-party coverage remains unexhausted.

## Exact numerical sanity checks {#verify}

The [deterministic verifier](verify_cubic_norm.cpp) uses a binary polynomial representation of $K$ and a trace-one quadratic tower for $L$. It constructs one example for each $s=4,8,16,32,64,128,256$, verifies the norm fiber sizes, traces and weights, all unordered Hermitian Gram entries (43,942 total), linear dimension, finite-field power sums, and a weight-$s$ codeword. All checks passed; see the [log](ame-dec25d-recheck.log). The distance lower bound for all fields is the analytical zero-multiplicity argument above, not an extrapolation from the checks.

```bash
g++ -std=c++17 -O3 -UNDEBUG verify_cubic_norm.cpp -o check
./check
```

Original code MIT; original proofs/data CC BY 4.0. This supplement does not change the frozen V1.0.7 archive, its DOI, or the V21 manuscript verification snapshot. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and executing verification programs, literature searches, and archive preparation; it is not an author.
