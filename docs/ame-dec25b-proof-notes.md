# Rank-s auxiliary states and coupled AME families

**gexi · 25 December 2026 · second live AME increment.** This standalone note covers 19 new or improved rank bounds and four recovered earlier graph bounds, not the full submission manuscript. The common coupling is credited to Pandya; bounded literature comparison is distinct from novelty or optimality.

## Common evaluation-code and stabilizer argument {#common}

Let $X/\mathbb F_s$ be a smooth projective geometrically irreducible genus-four curve, $F=\mathbb F_{s^2}$ and $\sigma$ the $s$-power Frobenius. Let $E$ be the sum of $2h$ distinct base-field rational points. A divisor $D$ defined over $F$ of degree $h+3$, with
$$D+\sigma D\sim E+K_X,\qquad [D-\sigma D]\notin\{[R-\sigma R]:R\ge0,\ \deg R=2,\ \sigma^2R=R\},$$
gives a Hermitian self-dual $[2h,h,\ge h]_{s^2}$ code. Indeed $\ell(D)=h$ by Riemann–Roch (here $h\ge12$); evaluate by local parameters in the base field, taking the coefficient of order $-D_P$ at each evaluation point. Evaluation is injective since $\deg D<2h$. If a section vanished in $h+1$ positions, its zero divisor after adding $D$ and subtracting those rational points would be an effective $F$-rational divisor of degree 2 with the forbidden difference class. Thus distance is at least $h$. A base-field meromorphic differential $\eta$ with divisor $D+\sigma D-E$ exists because the canonical divisor on the right is rational and the corresponding Riemann–Roch space descends; choose each column multiplier of norm equal to the leading coefficient of $\eta$ in its base-field parameter (order $2D_P-1$). The residue of $f\sigma(g)\eta$ at an evaluation point is its coefficient of the local parameter to power $-1$; no other poles occur. The global residue sum proves Hermitian self-orthogonality, and half the length gives self-duality.

Identify each $F$ symbol with a symplectic pair over $\mathbb F_s$ via the imaginary-coordinate Hermitian pairing, and take the trace to the prime field for Pauli commutation. The self-dual code gives a maximal commuting stabilizer group with phases chosen to avoid nonidentity scalar operators. The pure stabilizer state is $(h-1)$-uniform since every nonzero code label has support at least $h$; all nonidentity stabilizer terms disappear when tracing the complement of any set of at most $h-1$ positions. Trace out one site. Its maximally mixed one-site marginal has rank $s$, hence the resulting $(2h-1)$-party mixed state has rank $s$ and is $(h-1)$-uniform. Thus $r_{2h-1}(s)\le s$.

For the coupling, write an AME($N+1,q$) mother as $q^{-1/2}\sum_{j=1}^qv_j\otimes|j\rangle$. On any $k=(N-1)/2$ retained mother parties the cross reductions of $v_i,v_j$ are $\delta_{ij}I/q^k$, because their union with the last mother party is maximally mixed. If $\sum_j\lambda_j|u_j\rangle\langle u_j|$ is a $k$-uniform auxiliary state of rank at most $q$, the pure state $\sum_j\sqrt{\lambda_j}u_j\otimes v_j$, with each pair of local factors grouped, is AME($N,sq$). This is [Pandya's coupling theorem](https://arxiv.org/html/2612.00509v2), not a new coupling claim. Thus for every listed rank-s pair, $q\ge s$ and an AME($N+1,q$) mother suffice. [Hontarenko–Życzkowski](https://arxiv.org/html/2609.11796v2) gives the odd-prime-power mother at $q\ge(N+1)/2$; the frozen [characteristic-two theorem](theorem-9-proof-v107.html) gives the even-prime-power mother at $q\ge(N+3)/2$. Include $q\ge s$ in both statements.

## Direct Hermitian self-dual matrices {#direct}

The fixed systematic generators $G=[I\mid B]$ are entirely specified in **AME23_91.cpp** and **AME27_153.cpp** in the evidence bundle. The former encodes $\mathbb F_{49}$ by $a+7b$, $i^2=-1$; the latter $\mathbb F_{81}$ by $a+3b+9c+27d$, with $i^2=-1$, $t^2=1+i$ in its tower. Independent execution confirms $G\overline G^{\mathsf T}=0$, and full row rank because of its identity block.

For the 12-dimensional length-24 code every 13-column submatrix has full row rank (2,496,144 checked); some 12-column submatrices are deficient (43,282 of 2,704,156 checked). Thus the distance is exactly 12. For the 14-dimensional length-28 code every 15-column submatrix has full row rank (37,442,160 checked); 400,046 of 40,116,600 fourteen-column subsets are deficient, so distance is exactly 14. The argument follows since a nonzero word of weight $<h$ would vanish on at least $h+1$ columns, and a deficient $h$-column restriction gives a nonzero word vanishing on $h$ positions. These are Hermitian self-dual $[24,12,12]_{49}$ and $[28,14,14]_{81}$ codes. Applying the common stabilizer argument gives $r_{23}(7)\le7$ and $r_{27}(9)\le9$.

## Odd-characteristic genus-four curves {#odd}

For $y^2=f(x),z^2=g(x)$ with monic coprime separable cubics, the biquadratic extension is geometrically connected, with six distinct finite branch values and one branch at infinity (two geometric points of ramification index two over each branch). Riemann–Hurwitz gives genus four; $I$ denotes the sum of the two infinities, $K_X\sim3I$ by $dx/(yz)$. A complete ordinary fiber is linearly equivalent to $2I$ and a reduced split branch fiber $B$ satisfies $2B\sim2I$. The finite programs below fix the actual field towers and the coordinates of every auxiliary point.

### s=11 (N=31) {#odd11}

For $f=x^3+x+3$, $g=x^3+3x^2+10$, the base-field point count is 32, $E\sim15I+B$, with $B$ over $x=3$. Take
$$H=(x-3)(x+x^2+2z)+(9+4x+5z)y.$$
In base-11 encoding in $F=\mathbb F_{121}$, $P=(41,28,8)$, $U=(34,36,2)$, $V=(51,77,42)$; $A$ is the sum of $(1,7,5),(6,7,9),(7,1,7),(9,9,6)$. The program verifies the zeros and first derivatives of $H$ at these points; also $H$ vanishes at the two points over $x=3$. The total zero multiplicity equals the pole degree 12, so $(H)=B+P+\sigma P+2A-6I$. Then $D=7I+P+A+U-\sigma U+V-\sigma V$ has degree 19 and
$$D+\sigma D\sim20I-B\sim18I+B\sim E+K_X.$$
The difference class is that of $(P+2U+2V)-\sigma(P+2U+2V)$. **AME31_187.cpp** tests all 12,928 effective degree-two divisors; none match. Therefore $r_{31}(11)\le11$.

### s=19,23,27,37,41,47 (N=47,55,59,61,63,79,85,95) {#oddgroup}

For the following curves, coefficients in a triple are those of $x^3+ax^2+bx+c$; the base-$27$ field uses $\mathbb F_3[b]/(b^3-b-1)$ and ternary digit encoding.

| s | f | g | Base points | split branch x |
|---:|---|---|---:|---|
|19|(2,12,11)|(0,0,5)|48|18|
|23|(0,1,10)|(2,12,3)|56|21|
|27|(19,2,26)|(0,2,9)|64|22|
|37|(7,6,16)|(0,0,2)|80|10|
|41|(25,8,26)|(0,1,20)|86|none|
|47|(6,33,46)|(0,1,38)|96|42|

For all but $s=41$ use
$$H=(x-a)(c_0+c_1x+c_2x^2+c_3z)+y(c_4+c_5x+c_6z)$$
with $a$ the split branch value, and respective coefficient rows
- $s=19$: (15,3,9,14,13,14,0);
- $s=23$: (17,1,2,11,13,19,14);
- $s=27$: (12,18,22,4,23,26,26);
- $s=37$: (1,30,22,18,35,11,4);
- $s=47$: (11,11,42,5,7,46,40).

The five-point divisor $W$ and points $U$ are specified in the supplied fixed verifier functions. The programs check the prescribed zeros including multiplicities (for rational double zeros, check first derivatives), giving $(H)=B+W+\sigma W-6I$. Thus $W+\sigma W\sim6I-B\sim4I+B$. In the ordinary full-point cases $E\sim(h-1)I+B$, and $D=((h-2)/2)I+W+U-\sigma U$ has degree $h+3$ with the correct norm relation. For $s=27$ choose length 64 with $D=15I+W+U-\sigma U$; length 60 deletes a full four-point fiber and uses $D=14I+W+U-\sigma U$; length 62 deletes the split branch $B$ and uses $D=17I+L-\sigma L$, where the two-point $L$ is fixed in the source. Indeed $E_{62}\sim31I$, so $E_{62}+K_X\sim34I$. For $s=41$ there is no split branch, $E\sim43I$, and $D=23I+L-\sigma L$ gives the norm relation and degree 46. These are separate evaluation-divisor proofs, not claims that projecting the longest mixed state automatically preserves the rank. For full length 48,56,80,96 and the three lengths at 27 and length 86 at 41, this gives the required code lengths.

To exclude differences, write $D-\sigma D=M-\sigma M$, where $M=W+2U$ or $2L$ respectively. Enumerate pairs of $F$-rational points allowing repetitions, together with pairs of degree-two conjugate points in $\mathbb F_{s^4}$; this is every effective degree-two divisor over $F$ and has count $(\#X(F)^2+\#X(\mathbb F_{s^4}))/2$. Test $T-\sigma T$ for $T=M+\sigma R$. The two elliptic quotient pushforwards are necessary tests; if either differs, equality is impossible. For the rest, clear poles of the difference with finite fibers $(x-x_0)$ and with $I$ for infinities. The residual effective divisor has degree $2m$ with pole budget $mI$. The basis $x^j y^b z^c$, $b,c\in\{0,1\}$, $2j+3b+3c\le m$, has the prescribed pole orders and Riemann–Roch dimension (leading coefficients at the two infinities prevent simultaneous cancellation of higher-order terms). The difference is principal iff a nonzero member vanishes with the residual multiplicities. Local jets at ordinary points use $x-x_0$, branch points use the vanishing square-root variable, and infinities use $x=u^{-2}$; exact finite-field elimination excludes all remaining candidates. The fixed programs **AME47_55.cpp**, **AME59_61_63.cpp**, **AME79_85_95.cpp** contain all curve and divisor inputs and the exact tests. The optional FULL flag performs the direct tests also on elliptic-filtered entries; our replay used the default mathematically necessary two-quotient screen and verified zero unresolved candidates. 

### s=31,37,43,53 (N=71,81,91,107) {#oddlong}

The four-construction standalone source note provided with the program is included as **AME71_81_91_107_CN.md** in the reproduction bundle (proof only, not a complete manuscript). Curve pairs and parameters are:

| s | f | g | N+1 | split branch x |
|---:|---|---|---:|---|
|31|(11,4,3)|(0,29,6)|72|29|
|37|(0,15,0)|(27,36,13)|82|none|
|43|(0,37,4)|(8,10,0)|92|0,2,3|
|53|(3,11,49)|(0,40,25)|108|34|

The note supplies the point and polynomial coordinates, $D=aI+W+U-\sigma U+J-\sigma J$, and checks $D+\sigma D\sim E+K_X$ using the computed auxiliary function divisor at each split fiber. For 37 use $W=0$; for the other three use $J=0$. The same complete divisor enumeration, elliptic quotient test, and local-jet elimination described above yields no unresolved candidates. **AME71_81_91_107.cpp** implements these actual fixed inputs.

## Characteristic-two genus-four curve (s=16, N=41,43) {#char2}

Use $k=\mathbb F_2[b]/(b^4+b+1)$, $F=k[t]/(t^2+t+8)$, $F'=F[j]/(j^2+j+128)$ with low coefficients first. Let
$$y^2+y=7x+x^{-1},\qquad z^2+z=6(x+1)+(x+1)^{-1}.$$
The three nontrivial Artin–Schreier combinations have simple poles: at 0 and 1 respectively one combination is regular, and at infinity all three have a simple pole because $7,6,7+6$ are distinct and nonzero. This gives ramification index two above 0 and 1, and total ramification at infinity with different exponent 6. If $I=P_\infty$, the differential satisfies $(dx)=2B_0+2B_1-2I$, of degree six; thus genus four. Both finite branch fibers split over the base field; $2B_i\sim4I$ from the respective functions $x,x+1$. There are 45 base-field points: ten ordinary complete fibers and $B_0+B_1+I$, so the full rational divisor is $41I+B_0+B_1$ in its class.

Put $Y=xy$, $Z=(x+1)z$. Their zero divisors are $B_0+2R_0$ and $B_1+2R_1$ where $R_i$ consist of the two points on the ordinary split fiber at $x=7$ with $y=0$ and $z=0$ respectively. The finite equations for these zeros are double-root quadratics at that fiber; the branch zeros have order one. Since both functions have pole order six at $I$, 
$$(Y)=B_0+2R_0-6I,\quad (Z)=B_1+2R_1-6I.$$
Write $B=B_0+B_1$, $R=R_0+R_1$. Then $B+2R\sim12I$ and $2B\sim8I$.

For length 42, discard $I,P=(7,0,0),P'=(15,12,6)$. Put $W=(135,242,144)+(227,80,133)+(231,118,233)$ (sum of points), $U=(28,170,192)$. The function
$$H=x^2+14x+10+7Y+4Z$$
has pole order eight and its verified eight distinct zeros are $P+P'+W+\sigma W$. Thus $W+\sigma W\sim8I-P-P'$. Set $D=13I+B+R+W+U-\sigma U$. Its degree is 24, $D+\sigma D\sim46I+B-P-P'\sim38I+3B-P-P'=E_{42}+K_X$.

For length 44 discard $P''=(15,12,7)$. Let $W=(18,134,252)+(149,121,156)$ and $U=(135,242,145)$, $V=(14,20,25)$. The function $H=9x+7+6Y+Z$ has pole order five (see below) and its five verified zeros are $P''+W+\sigma W$. Take $D=15I+B+R+W+U+V-\sigma(U+V)$, degree 25. Then $D+\sigma D\sim47I+B-P''\sim39I+3B-P''=E_{44}+K_X$.

For clarity on the pole order and local-jet basis: put $\alpha=6$, with $7\alpha^2=6$. At infinity $v_I(x)=-4$ and $v_I(Y)=v_I(Z)=-6$. The leading terms of $Z+\alpha Y$ cancel. In the squared equation for $Z+\alpha Y$ the unique term of pole order 10 is $(\alpha+\alpha^2)xY$ (nonzero), while terms involving $Z+\alpha Y$ have pole at most 9 and remaining terms at most 8. Thus $W_*=Z+\alpha Y$ has pole order 5. The monomials based on $1,Y,W_*,YW_*$ have pole orders 0,6,5,11 modulo the x-order 4; distinct residues prevent cancellation, and these pole orders give the genus-four Riemann–Roch dimensions. Every negative coefficient of the difference divisor is at an ordinary point because branch and infinity points are fixed by Frobenius. Clearing by full finite fibers, use $x-x_0$ as local parameter, expanding the Artin–Schreier equations coefficient by coefficient. The two programs **AME41_368.cpp**, **AME43_368.cpp** perform exact unfiltered elimination for all 51,075 effective degree-two divisors in each case, yielding zero exceptions. The common argument proves both rank bounds.

## Two lengths over F49 (N=99,101) {#s49}

The curve $y^2=x^3+2$, $z^2=(x+1)^3+5$ over $\mathbb F_{49}=\mathbb F_7[i]$, $i^2=-1$, has genus four by the preceding odd-characteristic argument. The cubics are coprime and irreducible over the base and remain irreducible over its quadratic extension. There are 102 base-field points. The three quotient curves are the elliptic curves $E_1:y^2=x^3+2$, $E_2:z^2=u^3+5$ with $u=x+1$, and genus-two $Y:w^2=f(x)g(x)$ via $(x,yz)$. Their Jacobian pushforward product $\Phi:J_X\to E_1\times E_2\times J_Y$ is a 2-power isogeny: the three double-cover pushforward/pullback relations give multiplication by 2 on the product and the dimensions agree. Each quotient Jacobian has odd order over $F=\mathbb F_{49^2}$; on $Y$ the six branch points are two orbits of odd length three, so no nonzero rational even-subset class modulo complements gives rational 2-torsion. Isogenous abelian varieties have the same rational point count over finite fields, hence $J_X(F)$ has odd order and $\Phi$ induces an isomorphism on these groups.

Take $t^2=2+i$ and use the source's base-seven digit encoding. Points $L_1=(7,1470)$, $L_2=(7,2058)$ on $E_1,E_2$ are anti-invariant under the 49-power Frobenius, and $Q=(112,1479)$ on $Y$. Let $\delta=\Phi^{-1}(L_1,L_2,[Q-\sigma Q])$, an anti-invariant class. The program **AME49_verify.cpp** enumerates all 5,124,885 degree-two effective divisors over $F$, and elliptic difference projections filter to 3,900 candidates. On $Y$ the remaining equality would imply
$$A+B+\iota\sigma A+\iota\sigma B+\iota Q+\sigma Q\sim3H_Y,$$
where $A,B$ are projected points of $R$, $\iota$ is hyperelliptic conjugation and $H_Y$ is the fiber at infinity. Remove full hyperelliptic fibers; the surviving degree 2,4,6 divisors have respectively 104,492,3304 candidates. For degrees 2 and 4 only polynomials in x can occur; for 6 the basis of $\mathcal L(3H_Y)$ is $1,x,x^2,x^3,w$. Test the vanishing conditions including first derivatives at repeated points, by exact finite-field elimination. No candidate remains. For $h=50,51$ choose $2h$ rational evaluation points and a rational point $O$. Define the class
$$[D]=(h+3)[O]+\tfrac12([E+K_X-(2h+6)O]+\delta).$$
Division by 2 is possible and unique because the group order is odd. The norm of this class is $E+K_X$ and its Frobenius difference is $\delta$. The general criterion now proves $r_{99}(49),r_{101}(49)\le49$ separately.

## Recovered historical graph witnesses {#graph}

The merged manuscript table has four older graph rows not represented as separate live rank records. They are recovered, not counted among the 19 new improvements. We independently ran all graph cuts using **graph-baseline.cpp**, supplied in the evidence bundle. Let $C(c)_{ij}=c_{j-i\bmod m}$. For the 21-party GF(7) graph use $m=10$, two cyclic diagonal blocks with c=0435646534, e=0342131243 and off-diagonal d=4530563210. Append the last vertex with connections 0 to the first block and 2 to the second. The label vector $L=(5\mathbf1_{10},\mathbf0_{10},1)$. The normalized equal mixture over the seven graph states whose phases are shifted by $aL$, $a\in\mathbb F_7$, has rank seven (distinct orthogonal labels). For each 10-party cut $T$, cross-tracing graph amplitudes forces $M_{T^c,T}(x-x')=0$, and averaging the label adds $L_T(x-x')=0$. Full column rank of the augmented matrix, verified for all 352716 cuts, forces diagonality, and every diagonal coefficient is uniform. This is $r_{21}(7)\le7$.

For the following three graphs form $M=[C(c),C(d);C(d)^t,C(e)]$, with GF(8) defined by $t^3+t+1=0$ and GF(9) by $i^2=-1$.

|Graph length|s|k|c|d|e|
|---:|---:|---:|---|---|---|
|22|8|10|05721331275|10657007560|05721331275|
|22|9|10|00753113570|23602332063|00576226750|
|24|9|11|055548684555|346776867764|033312421333|

The graph amplitude calculation just given without label averaging yields k-uniformity iff the ordinary cross matrix has full column rank at every k-cut. We have checked 646646, 646646, and 2496144 cuts respectively, all full-rank. Tracing one party gives rank s because its marginal is maximally mixed. Thus $r_{21}(8),r_{21}(9),r_{23}(9)$ are bounded by 8,9,9 respectively. The graph bounds and their couplings were part of earlier manuscript work; this is a catalogue supplement.

## Attribution and limitations

[Fixed verifier bundle](ame-dec25b-evidence.zip) · [Exact replay log](ame-dec25b-recheck.log) · [Rank/coupling table](ame-dec25b-ranks.csv). The exact programs validate finite ingredients; analytic arguments connect them to existence. The rank assertions are upper bounds, not minima. The supplied literature review reports no matching new rank bounds in its checked sources; we credit the known mother and coupling inputs and keep priority scoped, not globally certified. Relevant comparisons: [Pandya's companion repository](https://github.com/palashpandya/ame-constructions-composite), [McGuire v3](https://arxiv.org/html/2612.17724v3), [Grassl code tables](https://www.codetables.de/QECC/index.html) (some domains not available). No original full manuscript is published. Code MIT; original proofs and data CC BY 4.0; third-party rights retained. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation. ChatGPT is not an author.
