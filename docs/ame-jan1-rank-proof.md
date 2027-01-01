# Odd-party uniform mixed states: enlarged evaluation codes and nested algebraic-curve codes

**Xi Ge, Yajuan Zang, and Zihong Tian**  
Hebei Normal University  
Research notes dated 31 December 2026; public increment 1 January 2027.  
**Fixed research archive V1.1.1:** [10.5281/zenodo.25858663](https://doi.org/10.5281/zenodo.25858663).

This research increment records exact constructions and finite verification. It is not a claim of journal acceptance or worldwide priority. The two constructions are separate from the earlier general odd-party pure-state theorem (DOI [10.5281/zenodo.25837584](https://doi.org/10.5281/zenodo.25837584)) and from the 57-curve-rank-bound paper ([10.5281/zenodo.25800279](https://doi.org/10.5281/zenodo.25800279)).

Write r_N(q) for the minimum rank of a density matrix of N=2k+1 q-level systems that is maximally mixed on every k systems. Rank one is equivalent to AME(N,q).

## Theorem A (general extension)

Let q≥3 be a prime power. If 1≤a≤q−1 for odd q, or 1≤a≤q−2 for even q, then, for N=2q+2a+1,

    r_N(q) ≤ q^(2a).

Whenever t≥q^(2a) and AME(N+1,t) exists, AME(N,qt) exists. In particular this holds for all prime-power t≥q^(2a).

### A1. The evaluation algebra

Let K=GF(q), g=floor(q/2), D=X^q−X and M=q+2g−1. Choose P of degree g, sigma∈K and homogeneous binary quadratic forms Q,R such that Q is anisotropic, and set F=XQ(P,1)+R(P,1). Work in A=K[X,Y]/(Y²−sigma Y−F).

For odd q take P=X^g, sigma=0 and choose alpha∈GF(q²) with nonsquare norm nu. Put Q(U,V)=Norm((U+V)+alpha(U−V)) and R(U,V)=V²−U². This is anisotropic because alpha∉K. For x=0, for a nonzero square x and for a nonsquare x, respectively, F(x)=1,4x,4nu x, all nonzero squares. For q=2^e take gamma of absolute trace one, P=∑_{j=0}^{e−1}(gamma X)^(2^j), sigma=1, Q(U,V)=U²+UV+gamma V² and R(U,V)=gamma UV. The trace criterion for u²+u makes Q anisotropic. At x∈K, P(x)=Tr(gamma x), whence F(x)=gamma(x+P(x)) has trace zero. Thus in either characteristic there are exactly two distinct roots y over every x. Write Omega for these 2q pairs and E for evaluation there.

If f=A0+YB0 put delta(f)=max(2 deg A0,2g+1+2 deg B0), with deg 0=−infinity. Its multiplication determinant is A0²+sigma A0 B0−F B0² of degree delta(f), because deg F=2g+1 and the two outer degrees have opposite parity; the middle degree is strictly smaller than their maximum. Hence A is a domain, delta is additive on products, and dim_K(A/fA)=delta(f) by the Smith normal form over K[X]. Put V_j={f:delta(f)≤j}, and write f_i for the coefficient of its monomial of weight i (zero if no monomial exists). For j≥2g−1, dim V_j=j+1−g. The map E on V_M is injective: if both values over every x vanish then D divides A0,B0, while their degrees are <q.

For s=−1 or 0≤s≤q−1, values on any at most q+s finite positions can be prescribed by V_(M+s). If b abscissae have both fibre values prescribed, first interpolate B0 at b≤floor((q+s)/2) points, using deg B0≤floor((q+s−2)/2), with the difference of the two roots as divisor. Then interpolate A0 at at most min(q,q+s) distinct abscissae; floor((M+s)/2)+1≥min(q,q+s).

Define

    ell(A0+YB0) = [X^(-1)]∞ A0/(DP),
    L(A0+YB0) = [X^(-1)]∞ A0/P.

Thus ell(Dj)=L(j), where coefficient extraction refers to the Laurent expansion at infinity.

### A2. An ideal lemma

If J⊂A is an ideal of codimension b≤2g−2, then some j∈J satisfies delta(j)≤2g−1+b and L(j)≠0.

For b=0 take X^(g−1). Otherwise suppose L vanishes on J∩V_(2g−1+b). Since J is a rank-two K[X] lattice, choose a basis matrix B_J with monic determinant u of degree b. The adjugate gives uA⊂J. Divide u=Pw+v, deg v<g. If deg v≥floor(b/2), the element X^(g−1−deg v)u is in J and has weight ≤2g−1+b but L is its nonzero leading-coefficient ratio, contradiction. Hence deg v<floor(b/2); w≠0, as otherwise v=u. Moreover deg w=b−g<floor(b/2).

The restriction of L to V_(2g−1+b) factors through A/J. Extend this functional to the quotient and pull it back to A/uA. The pairing [X^(-1)]∞ cd/u on K[X]/(u) is nondegenerate: for nonzero c of degree<b use d=X^(b−1−deg c). Thus the functional has the form [X^(-1)]∞ (w0 A0+zB0)/u with deg w0,deg z<b. Comparing with L on X^i, 0≤i<b, proves w0=w, since 1/P−w/u=v/(Pu) has degree at most −b−1. Comparing on Y X^i for 0≤i<floor(b/2) gives deg z<ceil(b/2). The functional vanishes on every polynomial multiple of every element of J and its product with Y. Nondegeneracy yields

    [[w,z],[z,Fw+sigma z]] B_J ≡0 (mod u).

Taking determinants, u divides Fw²+sigma wz−z². By Pw≡−v mod u it therefore divides XQ(−v,w)+R(−v,w)+sigma wz−z². Let m=max(deg v,deg w). Anisotropy makes the first term have degree 2m+1; if deg z≤m it is uniquely of highest degree, and if deg z>m the −z² term is uniquely highest. In both cases its degree is less than b by the preceding degree bounds. This gives the contradiction.

### A3. Tail code and isotropy

Write l=2a+1. There is a K-linear injection B:K^(a+1)×K^(a+1)→(K²)^l with minimum symplectic Hamming weight at least a+1 on nonzero images and with inner product

    <B(u,c),B(u',c')>_s = u0 c0'−c0 u0'.

For l≤q choose distinct x_i∈K, reciprocals w_i=1/∏_{j≠i}(x_i−x_j), and take coordinate i to be (∑_{j=0}^a u_j x_i^(a−j), w_i∑_{j=0}^a c_j x_i^(a−j)). Any nonzero polynomial has at most a zeros. Lagrange interpolation gives ∑w_i H(x_i)=[X^(2a)]H for deg H≤2a, yielding the identity. For l>q, use a length 2a+2, dimension 2a+2 over K, distance a+2 symplectic self-dual code from the known odd-field even-length construction [2], or the even-field paired-evaluation construction [3]. The hypotheses on a ensure length ≤2q for odd q and ≤2q−2 for even q. A Hermitian self-dual code over GF(q²) gives such a symplectic code on expanding coordinates in a K-basis; divide the antisymmetrized Hermitian form by the difference of the conjugate basis elements. Delete one coordinate pair. The image has unchanged dimension and minimum weight ≥a+1. Projection to the deleted pair was surjective, since otherwise its symplectic annihilator would give a weight-one word of the original self-dual code. Choose a basis with two vectors projecting to (1,0),(0,−1) and all others in the projection kernel. The negative deleted inner product gives the asserted identity.

For f∈V_M, z∈K^Omega, c=(c0,...,ca) impose

    z·Eh + ∑_{i=0}^a c_i h_(M+i) = ell(fh)     (h∈V_(M+a)).

Let u=(f_M,...,f_(M−a)), and let C be the code consisting of ((Ef,z),B(u,c)), where pairs are taken coordinatewise. The map h→(Eh,h_M,...,h_(M+a)) is injective (its kernel lies in V_(M−1) and vanishes under E). Hence the equations have full rank and are solvable for each f. By injectivity of E and B, dim C=(q+g)+(2q+a+1)−(q+g+a)=2q+1. For two codewords use f and f' as the test h in each other's constraints. Symmetry of ell(ff') makes the finite part's symplectic inner product c0 f'_M−f_M c'_0, cancelled by the tail identity. Thus C is symplectically self-orthogonal.

### A4. Distance and rank

Assume a nonzero word has weight ≤q+a. Let T be the support among the 2q finite positions and t0=|T|. If the tail is nonzero, t0≤q−1 and delta(f)≤M; test functions h∈V_(M−1) have all the c terms zero. If the tail is zero, c=0 and f_M=...=f_(M−a)=0, so t0≤q+a, delta(f)≤M−a−1; all h∈V_(M+a) are permitted. If f=0, interpolation in the indicated space gives z=0, and the equations force c=0, contradiction.

For f≠0 let I_T consist of elements vanishing on T. The split fibres yield A/DA≅K^Omega and dim_K A/I_T=t0. Since f vanishes on Omega\T, f I_T⊂DA. Define J={j:Dj∈f I_T}; DJ=f I_T. Codimensions in the free rank-two module give

    b=dim A/J=delta(f)+t0−2q≤2g−2.

Choose j by the ideal lemma and write Dj=fh, h∈I_T. Weight additivity gives delta(h)=2q+delta(j)−delta(f)≤2g−1+t0. Thus h lies in V_(M−1) for a nonzero tail and in V_(M+a) otherwise. In either case the c terms vanish, z·Eh=0, but ell(fh)=ell(Dj)=L(j)≠0, contradiction. Hence every nonzero codeword has weight at least q+a+1.

The trace symplectic form vanishes on C. With q=p^e, give the Weyl operators of a basis over GF(p) phases making them commute and have order p. Independence of labels gives an abelian group S with q^(2q+1) elements and only the identity scalar. Its group average is a projection Pi of rank q^N/|S|=q^(2a). Every nonidentity summand has a traceless factor outside any chosen q+a positions, so Pi/Tr Pi is (q+a)-uniform. This proves the rank bound.

### A5. Coupling

For N=2k+1, diagonalize a rank-R k-uniform density matrix as ∑lambda_i |u_i><u_i|. Write an AME(N+1,t) mother state as t^(−1/2)∑|i>|v_i>. Its (k+1)-site reductions imply Tr_(complement T)|v_i><v_j|=delta_ij I/t^k for |T|=k. For R≤t take ∑sqrt(lambda_i)|u_i>|v_i> and pair corresponding q- and t-level systems; cross terms disappear and every k-site marginal is maximally mixed. This is Pandya's coupling theorem [4]. For Theorem A, t≥q^(2a)≥N (q≥3); evaluate degree≤k polynomials at N+1 distinct projective points over GF(t), including infinity if needed. The resulting MDS array gives the mother AME by an equal normalized superposition.

## Theorem B (five nested-code families)

In each row of the following table, for 0≤a≤A,

    N=N0+2a,   r_N(q)≤q^(2a+2),   N0=2h+1.

The same coupling gives AME(N,qt) if t≥q^(2a+2) and AME(N+1,t) exists, in particular for every prime-power t≥q^(2a+2).

|q|h|N0|A|rank at a=0|
|---:|---:|---:|---:|---:|
|8|12|25|8|64|
|13|19|39|12|169|
|17|23|47|16|289|
|25|31|63|24|625|
|29|33|67|28|841|

These are 93 bounds in the displayed five families, **not** 93 new or improved bounds. The incremental table separately lists the 17 selected new/improved nested-code entries compared with the earlier register.

### B1. A nested-code lemma

Over L=GF(q²), expand c=x+theta z in K², theta∉K; the trace of the antisymmetrized Hermitian form divided by bar(theta)−theta is the trace symplectic form (an overall minus sign is immaterial to orthogonality). Suppose C0⊂C⊂L^(2h) are L-linear, C Hermitian self-dual, dim_L C0=h−a−1, d(C)≥h and d(C0)≥h+a+1. Suppose T is a trace-symplectic self-orthogonal additive code of length 2a+1, size q^(2a+1), weight ≥a+1 on nonzero words. The quotient C/C0 has dimension 2e(a+1) over GF(p), q=p^e. Take any subspace U of codimension e therein and any additive isomorphism phi:U→T. Form S={(c,phi(c+C0)):c+C0∈U}. Both blocks are isotropic; if the tail is zero then a nonzero word lies in C0, and otherwise the front is nonzero and contributes at least h. Thus the weight is at least h+a+1. Since |S|=q^(2h−1), the stabilizer projection of Section A4 has rank q^(2a+2) and is (h+a)-uniform.

For a=0 one may take T=K, using S={(x+bu,b):x∈C0,b∈K} for any u∈C\C0.

### B2. Divisor-class criterion

Let X/K be smooth projective geometrically irreducible of genus g≥2, sigma the q-Frobenius, K_X a K-rational canonical divisor, E a sum of 2h distinct K-points, h>g. Set

    Bset = {[R−sigma R] : R≥0, deg R=g−2, R rational over L} in Pic^0(X_L).

Suppose an L-rational divisor D of degree h+g−1 and Q∈X(L) outside E satisfy

    D+sigma D ~ E+K_X,
    delta=[D−sigma D] not in Bset,
    delta−[Q−sigma Q] not in Bset.

Riemann–Roch gives ell(D)=h. Since deg D<2h, evaluation on E is injective using local parameters s_P over K and adjusted values (s_P^(d_P) f)(P), where d_P is the coefficient of D at P. Choose a differential eta with divisor D+sigma D−E. Its divisor is sigma-invariant; rescale by Hilbert 90 to arrange eta defined over K. At P its leading local coefficient is lambda_P∈K^×, and choose column multiplier v_P∈L^× with norm lambda_P. The residues of f1 sigma(f2) eta show Hermitian orthogonality of the evaluation code. Dimension h makes it self-dual. A nonzero word with h+1 zeros Z on E would give effective R=(f)+D−Z of degree g−2 and [R−sigma R]=delta, impossible. Thus d(C)≥h.

Write a+1=2b+epsilon, epsilon∈{0,1}, and let D'=D−b(Q+sigma Q)−epsilon Q. Its evaluation is a subcode with unchanged column multipliers. A nonzero word with h−a zeros produces an effective divisor of degree g−2 having difference class delta−epsilon[Q−sigma Q], excluded. Thus d≥h+a+1. Riemann–Roch gives ell(D')≥h−a−1; choose a subspace of exactly that dimension. The two exclusions suffice for every a.

### B3. The Klein quartic over GF(8)

In L=GF(64)=GF(2)[t]/(t^6+t+1), represent field elements by low-bit-first binary polynomial coefficients. Use X³Y+Y³Z+Z³X=0, P=(3,51,1), sigma P=(13,43,1), Q=(5,57,1). The curve is smooth: the coordinate-axis points are smooth and simultaneous vanishing of all partials at a point off the axes would make the three nonzero terms equal, contradicting the equation. Genus is 3; a line section H is canonical. Each point has a unique tangent, so ell(2U)=ell(H−2U)=1, and 2U~2V implies U=V.

In affine chart Z=1 away from axes put r=x²y. Then x^7(r+1)=r³, and over GF(8) the three roots of r³+r+1=0 each give seven points, plus three on axes. Let E be those 24 points. The polynomial Y Z^5+X Y^5+X²Y²Z²+X^5Z vanishes on them, and its leading monomial is not divisible by the quartic's leading monomial under X>Y>Z. Bézout gives E~6H. The line X+15Y+14Z=0 and conic X²+54XY+62Y²+14XZ+17YZ+18Z²=0 cut out 2P+2sigma P and 8P, respectively. At P use u=x−3; y=51+25u+57u²+18u³+14u⁴+u⁵+40u⁶+43u⁷ modulo u^8. Substitution gives the claimed multiplicities, and Bézout exhausts the degree. Consequently A0=[P−sigma P] has order 4. Take H=2P+2sigma P and D=5H−6P. Then D+sigma D=7H~E+K_X and delta=2A0.

The order-seven automorphism tau:(x,y)→(14x,14^(−2)y) gives the fourteen non-K points tau^i P,tau^i sigma P (i=0,...,6) among the 38 L-points; Q=tau sigma P. Their r-values are 58,59, so each orbit is a complete fibre of the degree-seven function r. Put Ai=tau^i A0; ∑Ai=0 and the 2Ai are distinct (otherwise prime orbit length seven makes all equal with a nonzero sum). Here Bset={0,±Ai:i=0,...,6}. Its nonzero classes have order four, excluding delta. If 2A0+A1=±Ai, doubling gives i=1 and then 2A0=0 or 2A0=2A1, both contradictions. The two exclusions hold. The supplied verify8.py checks field points, automorphism orbits and local expansions.

### B4. Four genus-four curves

For odd q=13,17,25,29 let K=GF(q), with GF(25)=GF(5)[b]/(b²−2), encoded u+5v. Set L=K[i], Mfield=L[j], j²=i and use u+qv for L. The following f,g0 are monic cubics with coefficients (a,b,c) in x³+a x²+b x+c.

|q|f|g0|i²|#X(K)|#X(L)|#X(Mfield)|
|---:|---|---|---|---:|---:|---:|
|13|(0,0,9)|(12,9,3)|2|38|126|28854|
|17|(0,1,8)|(12,15,9)|3|46|230|84934|
|25|(23,15,11)|(24,24,20)|b|62|502|391782|
|29|(0,27,24)|(26,24,8)|2|66|750|711894|

Use the smooth projective model X of y²=f(x), z²=g0(x). Irreducibility of both distinct cubics gives six finite branch values, and infinity is a seventh branch value of index two, with two K-points above it (the ratio g0/f is one there). Riemann–Hurwitz gives genus four. Let E be all K-points. The quadratic quotients are elliptic curves E1:y²=f, E2:z²=g0 and genus-two Y:w²=fg0, w=yz, with maps pi1,pi2,pi3. The product Phi of their Jacobian pushforwards and sum Psi of pullbacks satisfy Phi Psi=[2]: equal-quotient composites are [2]; cross-composites have images fixed and negated by the hyperelliptic involution and hence, by connectedness, zero. Dimensions are four, giving isogenies and Psi Phi=[2]. Over L the elliptic quotients have odd-order point groups (cubics remain irreducible); the genus-two quotient has no nonzero rational 2-torsion since the six ramification points are in two length-three Frobenius orbits and no unordered pair is fixed. Thus the Jacobian groups have odd order and Phi identifies these L-point groups.

Use the data below; coordinates follow the encoding specified above.

|q|L1 on E1|L2 on E2|W on Y|Q on X|
|---:|---|---|---|---|
|13|(10,26)|(5,39)|(36,55)|(5,11,39)|
|17|(14,34)|(2,238)|(37,162)|(2,1,238)|
|25|(6,150)|(21,150)|(125,39)|(81,623,207)|
|29|(12,580)|(26,348)|(264,255)|(63,741,103)|

Set delta=Phi^−1(L1,L2,[W−sigma W]); sigma Li=−Li. Fix a K-point O above infinity and choose the class [D]=(h+3)[O]+([E+K_X−(2h+6)O]+delta)/2, where division is unique in the odd order group. It has an L-rational divisor representative and satisfies D+sigma D~E+K_X and [D−sigma D]=delta.

### B5. Complete finite check of effective divisors

Every rational effective degree-two divisor is a multiset of two L-points or a pair P+sigma²P with P∈X(Mfield)\X(L). For n=#X(L), m=#X(Mfield) the count is (n²+m)/2. For epsilon=0,1, check [R−sigma R]=delta−epsilon[Q−sigma Q] using Phi. The two elliptic group equations filter candidates. On Y write pi3(R)=A+B, U=pi3(Q), involution iota and H the fibre at infinity. The quotient class equation is precisely

    A+B+iota sigma A+iota sigma B+iota W+sigma W
        +epsilon(U+iota sigma U) ~ (3+epsilon)H.

Remove all complete fibres; the remaining effective F has degree 2r. If r=0 the equation holds. For r=1,2 the functions in L(rH) are polynomials of degree≤r in x and can vanish only on complete fibres, so it fails. For r=3,4 a basis is 1,x,...,x^r,w,...,x^(r−3)w. The cubics remain irreducible over Mfield, so no remaining finite point is ramified. At each abscissa only one branch remains with multiplicity m_i. Put P0=∏(x−x_i)^(m_i). There is a unique V modulo P0 with prescribed branch value and V²≡fg0 (mod P0) by local lifting, since 2w_i≠0. The existence of a nonzero function A0(x)+A1(x)w vanishing on F is equivalent to linear dependence of the high-degree coefficients (degrees r+1,...,2r−1) of V,xV,...,x^(r−3)V modulo P0. This is the test used in verify_g4.cpp; independent.cpp uses a separate divided-difference interpolation test at repeated nodes. The complete enumeration produced:

|q|divisors|elliptic filtered eps=0|eps=1|full survivors eps=0|eps=1|
|---:|---:|---:|---:|---:|---:|
|13|22365|414|414|0|0|
|17|68917|508|508|0|0|
|25|321893|1055|1113|0|0|
|29|637197|1454|1460|0|0|

This certifies the two class exclusions for all four rows.

### B6. Auxiliary codes and conclusion

For a=0 take T=K. For 1≤a with 2a+1≤q+1 use a length 2a+1 dimension a Reed–Solomon code U (projective if needed), and T={(x,z):x∈U,z∈U^perp}. Its dimensions and MDS distances give size q^(2a+1), isotropy and weight ≥a+1. For odd q in the table and q+1<2a+1≤2q−1 use the stabilizer AME(2a+1,q) of Hontarenko–Życzkowski [2]. For q=8, a=5,6,7,8, the exact matrices in verify8.py are trace symplectically self-dual and every restriction to a+1 coordinate pairs has full rank l=2a+1. The exhaustive counts 462, 1716, 6435 and 24310 pass. No minimum-weight conclusion rests on random sampling here. The divisor-class criterion and nested-code lemma prove all five families. For coupling, q²≥N0+1 and the rank bound multiplies by q² at each step, so prime-power t≥q^(2a+2) admits the projective evaluation mother code of length N+1.

## A direct certificate and a scoped rank obstruction

For q=8,N=25, a direct certificate is included in verify25.cpp. Over GF(64) in the encoding of Section B3, the 13×24 generator G=[I11|B; 0_(2×11)|B_tail] has Hermitian Gram 0_11 ⊕ [[0,1],[1,0]]. Its first eleven rows generate D0 and the last two are u,v, with Hermitian dual D0^perp=D0+Lu+Lv. Every restriction of D0 to 12 or 13 positions has rank 11 (2,704,156 and 2,496,144 restrictions respectively). Modulo restricted D0, u and v vanish on 39,076 and 37,804 of the 12-position sets, respectively, and on none of the 13-position sets. On 13 positions, proportional nonzero residues U_J=lambda V_J occur 34,602 times, every lambda∈GF(64)^× occurring 198–652 times. The supplied exact finite-field code records the full matrix and reproduces these numbers.

Thus d(D0)≥13 and C=D0+Lu is Hermitian self-dual of distance 12: every nonzero word in either pure line coset has minimum possible weight 12. Section B1 with a=0 proves rank-64 12-uniform existence directly.

Let M0 be the dimension-64 common stabilizer eigenspace for D0 on the first 24 sites and A0=C^8 the last site. Among 12-uniform density matrices supported in M0⊗A0 the **minimum rank is exactly 64**. Indeed the label quotient D0^perp/D0 is Lu⊕Lv, with nondegenerate trace symplectic form; its 64² logical Weyl operators form an orthogonal operator basis. Every nonzero label has a representative of weight ≤12, so rho_M0=I_64/64. When both line coefficients are nonzero, the proportion test above gives a representative of weight ≤11, eliminating its correlation with any last-site Weyl operator. Only the two individual lines remain in the operator expansion on M0. Choose dual binary bases of the two isotropic six-dimensional spaces. Their logical operators may be chosen as real symmetric diagonal signs and binary translation matrices, by a basis of simultaneous eigenvectors for the first space. Therefore rho^(T_M0)=rho and rho^(T_A0)=rho^T≥0. The reduction map satisfies Tr(B)I−B=∑_{i<j}F_ij B^T F_ij† for F_ij=|i><j|−|j><i|, so positivity of the partial transpose gives rho≤rho_M0⊗I_A0=I/64. Trace one implies rank≥64. The constructed projector achieves this with suitable stabilizer phases.

This obstruction is **only in the specified fixed eigenspace**. It neither establishes r_25(8)≥64 in general nor decides AME(25,104).

## Priority and catalogue scope

Theorem A for a=1 improves the former general sufficient rank q³ (D25-G01, q≥13) to q²; existing special bounds can be stronger. Theorem B has 93 formula instances: 17 selected nested-code records are new or improve the earlier finite register; not 93 independent results. The 16 point examples include 12 coupling instances and four direct tensor products of previously public pure states. The latter are archived as deductions rather than original candidates. Prior odd-party prime-power examples (75,37) and (129,64) are already consequences of the 31 December theorem and are not new results. The general method of coupling belongs to Pandya [4]. The external paper of McGuire [5] provides pure QMDS codes under separate length/distance conditions, not an automatic certificate for these rank bounds; Bhagat–Yadav [6] study additive non-RS MDS codes and do not automatically supply trace-symplectic isotropy. The listed results are assessed only against the compared public records and cited sources, not a globally exhaustive search.

## References

1. Xi Ge, Yajuan Zang, Zihong Tian, *Odd-party absolutely maximally entangled states over prime-power dimensions*, dated archive, DOI 10.5281/zenodo.25837584.
2. M. Hontarenko and K. Życzkowski, *Absolutely Maximally Entangled States for Odd Prime Power Local Dimension*, arXiv:2609.11796v2, https://arxiv.org/abs/2609.11796v2.
3. X. Ge, Y. Zang, Z. Tian, *Existence and Algebraic Constructions of Absolutely Maximally Entangled States*, Hexagon 2612.10175v1; related Theorem 9 at DOI 10.5281/zenodo.25518758. The earlier curve data are in DOI 10.5281/zenodo.25800279.
4. P. Pandya, *Absolutely maximally entangled states in composite dimensions beyond product constructions*, Theorem 1, arXiv:2612.00509v2, https://arxiv.org/abs/2612.00509v2.
5. G. McGuire, *Quantum MDS codes with d>q+1*, arXiv:2612.17724v3, https://arxiv.org/abs/2612.17724v3.
6. A. K. Bhagat and A. Yadav, *Constructions of Additive Non-RS MDS Codes via Column Twisting*, arXiv:2612.45363v1, https://arxiv.org/abs/2612.45363v1.
7. A. Ketkar, A. Klappenecker, S. Kumar, P. K. Sarvepalli, *Nonbinary stabilizer codes over finite fields*, IEEE Transactions on Information Theory 52 (2006), 4892–4914.

Finite-field evidence and exact executable checks accompany this note. For Theorem A, the proof is analytic over the full parameter range; the accompanying independent explicit short-tail checks are representative computational replays, not a substitute for the proof.
