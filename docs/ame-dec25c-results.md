# Third living AME increment — 25 December 2026

**Scope.** One additional auxiliary-rank bound and associated infinite existence family; 21 separately indexed examples of already registered families, plus eight examples of the new family. These are not 29 independent discoveries. All 63 earlier rank-s proof rows and frozen V1.0.7 remain intact.

## New result: 87 parties, local dimension 41 {#rank87}

Let $r_N(s)$ be the minimum rank of a $\lfloor N/2\rfloor$-uniform mixed state on $N$ parties of local dimension $s$. We construct a state giving
$$r_{87}(41)\le 41.$$
Consequently, by the known coupling theorem of [Pandya, arXiv:2612.00509 v2](https://arxiv.org/abs/2612.00509v2), if $q\ge41$ and AME(88,q) exists, then AME(87,41q) exists. In particular this holds for odd prime-power  $q\ge44$ (first such field $q=47$), by [Hontarenko and Życzkowski](https://arxiv.org/abs/2609.11796v2), and even prime-power $q\ge45$ by the [archived characteristic-two theorem](theorem-9-proof-v107.html). The rank bound is constructive, not an optimality claim.

### Explicit curve and divisor

On the smooth projective normalization of the fiber product over $\mathbb F_{41}$,
$$y^2=x^3+2x+13,\qquad Z^2=3(x^3+34x^2+6),$$
the two cubic polynomials are square-free and coprime. The three degree-two quotient curves have genera 1, 1 and 2 (the product of the distinct cubics has degree six); hence the fiber product has genus four by Riemann–Hurwitz. Its point counts over the base, quadratic and quartic extension fields are respectively (88,1478,2827354), as enumerated in the supplied code.

Write $F=\mathbb F_{41^2}=\mathbb F_{41}(i)$, $i^2=3$, and $z=Z/i$. Encode $a+bi$ by $a+41b$, and denote the 41-power Frobenius by $\sigma$; in the normalized coordinates it acts as $(x,y,z)\mapsto(x^{41},y^{41},-z^{41})$.

Let $I$ be the sum of the two points at infinity, $P_\infty^+$ the one with $z/y\to1$, $E$ the sum of the 88 rational points, and $B_1,B_{16}$ the reduced ramification fibers at $x=1,16$, respectively. The split unramified fibers contribute $42I$, giving
$$E\sim42I+B_1+B_{16},\qquad K_X\sim3I,\qquad 2B_1\sim2B_{16}\sim2I.$$
The canonical class follows from the ramification divisor of the degree-four map to the projective line (six finite branch fibers and the infinity fiber), and the fiber relations follow from the divisors of $x-1,x-16$.

The following fixed four points, all over $F$, define $W$, their sum:

| x | y | z |
|---:|---:|---:|
|112|520|519|
|261|1247|896|
|427|1162|1669|
|784|1064|1154|

Take the point $U=(195,1139,1322)$. The function
$$H=(x-1)(x-16)(23+x)+25(x-1)y+16(x-16)Z+21yZ$$
vanishes at the two reduced branch fibers and at the distinct points $W+\sigma W$, all verified by the finite field equations. It has pole order six at each infinity (the leading coefficient is nonzero since the limiting ratio $Z/y=\pm i$). These twelve zeros exhaust its degree, proving
$$(H)=B_1+B_{16}+W+\sigma W-6I.$$
Set
$$D=21I+P_\infty^++W+U-\sigma U.$$
Then $\deg D=47$ and
$$D+\sigma D\sim49I-B_1-B_{16}\sim45I+B_1+B_{16}\sim E+K_X.$$

### Exact distance certificate and quantum construction

Riemann–Roch gives $\ell(D)=44$. Use local leading coefficients in rational parameters at the evaluation points, as in the [common evaluation-code proof](ame-dec25b-proof-notes.html#common). If a nonzero section vanishes at 45 evaluation positions, subtract their rational effective divisor $T$ from $(f)+D$. The remaining effective degree-two divisor $R$ is defined over $F$, and must satisfy $[D-\sigma D]=[R-\sigma R]$.

The verifier enumerates every $F$-rational effective degree-two divisor (unordered pairs of $F$-rational points including multiplicities, or quadratic conjugate pairs). Their total is
$$\frac{1478^2+2827354}{2}=2505919.$$
It first compares the two elliptic-quotient pushforwards of the difference classes, leaving 2,634 possible matches. For each survivor, clearing poles by the corresponding fiber polynomials and testing local jets in the finite-dimensional Riemann–Roch space rules out principality of the difference. The verifier checks all survivors and a non-exclusion control. No surviving equality remains. Thus every nonzero evaluated word has weight at least 44.

The common residue argument, using $D+\sigma D\sim E+K_X$ and the surjectivity of the finite-field norm for the column scalings, yields a Hermitian self-dual classical code $[88,44,\ge44]_{1681}$. We do not assert that this code is MDS. The common stabilizer argument yields an 88-party 41-level 43-uniform state. Taking the partial trace over a single site gives a rank-41 43-uniform mixed state on the remaining 87 sites. Pandya's coupling theorem now proves the stated AME family.

**Exact replay:** [original fixed verifier](ame87_1927.cpp) · [run log](ame-dec25c-recheck.log). Reproduce using `g++ -std=c++20 -O3 ame87_1927.cpp -o check && ./check`. This run reproduced 88, 1478 and 2827354 points, 2,505,919 effective divisors, 2,634 elliptic matches and all excluded. It is a finite check of the supplied proof, not external peer review.

## Parameter index supplement {#examples}

The [point CSV](ame-dec25c-parameters.csv) gives 21 representative instances of the earlier 19 rank-s families, including the five highlighted examples AME(23,91), AME(23,112), AME(27,144), AME(27,153) and AME(31,187). It also lists eight illustrative instances of the new 87-party family at $q=47,49,53,59,61,67,71,73$. Each row retains its mother-state hypothesis, source proof and verification link. These are derived instances of proved families, not further independently discovered theorems. The exact point index grows from 198 to 227; rank records from 108 to 109 and family records from 98 to 99. The earlier 63-row table is unchanged; its new 64-row extension is indexed separately.

The new and recovered point rows remain priority-pending; the earlier scoped literature searches found no exact match to the new 87-party construction, but an exhaustive direct or indirect comparison, especially for large dimensions, has not been completed. The archived [version DOI](https://doi.org/10.5281/zenodo.25518758) is unchanged and does not cover this increment.

Original proof and data CC BY 4.0; original code MIT. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation; it is not an author.
