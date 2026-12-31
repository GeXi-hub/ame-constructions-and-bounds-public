# Odd-party absolutely maximally entangled states over prime-power dimensions

**Xi Ge, Yajuan Zang, Zihong Tian — 31 December 2026**  
Hebei Normal University

This dated research increment records the construction in the authors' Chinese manuscript, *Construction of Odd-Party Absolutely Maximally Entangled States over Prime-Power Local Dimensions*, V1, Theorem 3.1 and Proposition 4.1. It is a proof note and reproducibility supplement, not a replacement for the manuscript or a claim of journal acceptance.

## Statement and scope

Let q be any prime power, K = GF(q), g = floor(q/2), r ∈ {q−1,q}, n = 2r+1. There is a K-linear additive code C ⊆ K^n × K^n of dimension n, self-dual for the trace-symplectic form, with symplectic Hamming distance exactly r+1. Consequently stabilizer AME(2q−1,q) and AME(2q+1,q) states exist.

The new candidate scope is AME(2q+1,q) and the characteristic-two subfamily AME(2q−1,q); the odd-prime-power 2q−1 case is already supplied by Hontarenko–Życzkowski. Under the previously archived even/odd results this gives continuous existence through 2q+1 for odd q, and through 2q−1 plus 2q+1 for even q. It does **not** establish AME(2q,q) for every even q.

Twelve highlighted points are listed in odd-ame-parameters.csv. They are instances of two general families, not twelve independent theorems; priority is scoped to the cited sources and not certified globally. In particular r₃₁(16) and r₆₃(32) are improved from previous upper bounds 16 and 32 to exact value 1 (a pure state).

## 1. A quadratic algebra with two points above each field element

Choose a polynomial P of degree g, a scalar σ, and homogeneous binary quadratic forms Q,R, with Q anisotropic (Q(U,V)=0 only at U=V=0). Set

    F = X Q(P,1) + R(P,1),       Y² = σY + F.

For odd q take P=X^g, σ=0; choose α∈GF(q²) of nonsquare norm ν∈K. Put Q(U,V)=Norm((U+V)+α(U−V)) and R(U,V)=V²−U². The norm is zero only if its argument is zero. Since α∉K and 2≠0, Q is anisotropic. At x=0, F(x)=1; at nonzero squares F(x)=4x; at nonsquares F(x)=4νx. All are nonzero squares.

For q=2^e, choose a∈K of absolute trace 1 and put P(X)=sum_{j=0}^{e−1}(aX)^(2^j), σ=1, Q(U,V)=U²+UV+aV² and R(U,V)=aUV. If V≠0 then Q(U,V)=0 would give an impossible root of t²+t+a by the trace condition. If V=0 the only zero is U=0. For x∈K, P(x)=Tr(ax)∈GF(2), so F(x)=ax+aP(x) has trace zero. Hence y²+y=F(x) has exactly two distinct roots in K. In both cases deg F=2g+1 because the leading term of Q(P,1) is Q(1,0)lc(P)² X^(2g).

Let S_r=K for r=q, and K× for r=q−1. Set D=∏_{x∈S_r}(X−x), and Ω₀={(x,y):x∈S_r, y²=σy+F(x)}. Add one coefficient coordinate ∞, giving Ω=Ω₀∪{∞}.

In the algebra A=K[X,Y]/(Y²−σY−F), each element f=A₀+YB₀ has unique polynomial coordinates. Define δ(f)=max(2deg A₀, 2g+1+2deg B₀), with deg 0=−∞. The multiplication matrix of f in the basis (1,Y) is [[A₀,FB₀],[B₀,A₀+σB₀]]. Its determinant A₀²+σA₀B₀−FB₀² has degree δ(f) for f≠0: the two outer degrees have distinct parity and the middle degree is strictly smaller than their maximum. Thus A has no zero divisors, δ(fh)=δ(f)+δ(h), and dim_K A/fA=δ(f) by Smith normal form over K[X]. More generally a rank-two K[X]-sublattice of finite codimension has codimension equal to the degree of its basis determinant.

## 2. Evaluation space

Put M=r+2g−1 and V={f∈A:δ(f)≤M}. Evaluate f at each finite point and use the coefficient of the unique monomial of weight M as its ∞ coordinate. Write E:V→K^Ω for this map. The bounds are deg A₀≤floor(M/2), deg B₀≤floor((r−2)/2).

| q | r | deg A₀ | deg B₀ | ∞ coordinate |
|---|---|---|---|---|
| 2g+1 | q | r−1 | g−1 | [X^(r−1)] A₀ |
| 2g | q | r−1 | g−1 | [X^(g−1)] B₀ |
| 2g+1 | q−1 | r−1 | g−1 | [X^(g−1)] B₀ |
| 2g | q−1 | r | g−2 | [X^r] A₀ |

Here a negative degree bound means the zero polynomial. These dimensions give dim V=r+g. If Ef=0 the two distinct roots over each x force A₀(x)=B₀(x)=0. Both are divisible by D; the bounds force zero except possibly A₀ a scalar multiple of D in the last row, excluded by the ∞ coordinate. Thus E is injective.

For any r-coordinate set T, E_T is surjective. Prescribe ∞ first if present. Each x at which both finite coordinates occur in T fixes B₀(x) using the difference of the two desired values divided by the difference of their roots. There are at most floor(r/2) such x. The number of B₀ coefficients equals floor(r/2); if its top coefficient is prescribed, r is even and the number of doubled x is at most (r−2)/2. Interpolate B₀ with those conditions. Each remaining distinct x fixes A₀(x); there are at most r, or r−1 when the ∞ coefficient is prescribed. The degree bounds above permit interpolation in every case.

## 3. Symplectic code and the full distance proof

For A₀+YB₀ define
    ℓ(A₀+YB₀) = [X^(-1)]∞ A₀/(DP),
    L(A₀+YB₀) = [X^(-1)]∞ A₀/P.
Then ℓ(Df)=L(f). The pairing ℓ(fh) is symmetric. Define
    C={(Ef,z): f∈V, z∈K^Ω, z·Eh=ℓ(fh) for every h∈V}.
Since E is injective, for fixed f the linear equations for z have rank dim V. Hence dim C=n. The symplectic inner product of (Ef,z),(Eh,z′) vanishes by commutativity. Nondegeneracy of the symplectic form and dim C=n give self-duality; the trace form has the same orthogonal complement because C is K-linear and the field trace pairing is nondegenerate.

Suppose a nonzero codeword has weight ≤r. Choose r+1 zero coordinates S, leaving T=Ω∖S of size r. Let T₀=T∩Ω₀ and ε=1 if ∞∈S, otherwise 0. If f=0 then z is supported in T and orthogonal to E_T(V)=K^T, impossible. Thus f≠0 and δ(f)≤M−ε.

Let I be the ideal of functions vanishing on T₀. Since every quadratic splits into two distinct roots at x∈S_r, the Chinese remainder theorem gives A/DA≅K^(2r) with the evaluation coordinates, and dim A/I=|T₀|=r−1+ε. Since f vanishes at the finite coordinates of S, fI⊆DA. Define the ideal J={j∈A:Dj∈fI}. Then DJ=fI. Comparing the codimensions in A/fI, using multiplication by D and by f, gives

    b=dim A/J=δ(f)+|T₀|−2r=δ(f)−r−1+ε,  0≤b≤2g−2.

For j∈J with δ(j)≤2g−1+b, write Dj=fh with h∈I. If j≠0, multiplicativity gives δ(h)=2r+δ(j)−δ(f)≤M−1+ε. Thus h∈V, and when ∞∈T one has δ(h)<M. Hence Eh vanishes on T, so z·Eh=0 and
    L(j)=ℓ(Dj)=ℓ(fh)=0.                                      (1)

If b=0 then J=A, and j=X^(g−1) contradicts (1) because L(j)=1/lc(P). This includes the boundary q=2,3.

For b>0 choose a K[X]-basis of J with matrix B_J in the basis (1,Y), and normalize its determinant u to be monic. Then deg u=b and uA⊆J. Divide u=Pw+h₀, deg h₀<g. For 0≤j≤g−1−floor(b/2), (1) applies to X^j u, so [X^(-1)]∞ X^j h₀/P=0. A leading-coefficient test gives deg h₀<floor(b/2). If b<g then h₀=u, contrary to this bound. Consequently w≠0 and deg w=b−g<floor(b/2).

The functional L on W={v:δ(v)≤2g−1+b} factors through (W+J)/J by (1), and extends to a linear functional φ on A/J. Pull back through A/uA. The pairing [X^(-1)]∞ cd/u on K[X]/(u) is nondegenerate: for a nonzero representative c of degree d<b, multiply by X^(b−1−d). Consequently there exist representatives w′,k of degree <b such that

    φ(A₀+YB₀+J)=[X^(-1)]∞(w′A₀+kB₀)/u.

For 0≤j<b, X^j∈W. The difference 1/P−w/u=h₀/(Pu) starts at order X^(−b−1) or lower. Comparing φ(X^j) with L(X^j) and using nondegeneracy yields w′=w. For 0≤j<floor(b/2), YX^j∈W and L(YX^j)=0; comparing the leading coefficient of k gives deg k<ceil(b/2).

For any basis column A₀+YB₀ of J, all its polynomial multiples are in J, so wA₀+kB₀≡0 mod u by nondegeneracy. Applying the same to Y(A₀+YB₀) gives kA₀+(Fw+σk)B₀≡0 mod u. Thus the product

    [[w,k],[k,Fw+σk]] B_J

has entries divisible by u. Its determinant is divisible by u² and det B_J=u. Therefore u divides Fw²+σwk−k². Homogeneity of Q,R and Pw≡−h₀ mod u give
    u | XQ(−h₀,w)+R(−h₀,w)+σwk−k².                          (2)

Put t=max(deg h₀,deg w), so t≥0 and anisotropy gives deg Q(−h₀,w)=2t. If deg k≤t, the term XQ has the unique highest degree 2t+1. If deg k>t then −k² has the unique highest degree 2deg k. Both degrees are strictly less than b, since t<floor(b/2) and deg k<ceil(b/2). In either case (2) claims a monic degree-b polynomial divides a nonzero lower-degree polynomial. Contradiction. This proves distance ≥r+1. The additive Singleton bound follows by puncturing d−1 coordinates: q^n≤q^(2(n−d+1)), yielding d≤r+1.

## 4. State and finite certificates

A self-dual trace-symplectic additive code defines a one-dimensional nonbinary stabilizer state: choose a GF(p)-basis of labels, adjust the phases so each Pauli generator has order p, and take their common fixed space. Independence gives a group of q^n commuting operators with no nonidentity scalar; the projector is q^(−n) times their sum, of trace one. Every nonzero label has weight ≥r+1, hence has a traceless local factor outside every r-coordinate set. Its partial trace vanishes there. Only the identity contributes, giving q^(−r) I on each such set. This proves AME(n,q).

For an explicit generator, let G have rows E(f_i) for the monomial basis of V, H_ij=ℓ(f_i f_j). For any pivot-column set I of G put Z_I=H(G_I^T)^(-1), Z_{I^c}=0. Let U have rows spanning the right nullspace of G. The generator consists of (G,Z) above (0,U); its n rows are independent and symplectically orthogonal. A cut J of r+1 positions has full row rank for the combined X/Z columns iff no nonzero codeword vanishes on it. The companion program produces actual integer-encoded finite-field generator matrices, verifies rank and isotropy, and performs exhaustive small-case and deterministic sampled larger-case cut checks. The universal proof is §3, not the sampled checks.

## 5. Literature and distinction from earlier work

- Ketkar, Klappenecker, Kumar and Sarvepalli, *Nonbinary stabilizer codes over finite fields*, IEEE TIT 52 (2006), 4892–4914, arXiv:quant-ph/0508070, provides the stabilizer correspondence.
- Hontarenko and Życzkowski, [arXiv:2609.11796v2](https://arxiv.org/abs/2609.11796v2), prove the odd-prime-power range through 2q. Odd 2q−1 is not a new existence claim.
- The earlier [V1.0.7](https://doi.org/10.5281/zenodo.25518758) characteristic-two theorem guarantees 2≤N≤2q−2, and the [25 December cubic norm result](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25d-proof.html) gives weaker auxiliary rank bounds (not the new pure states).
- [OpenPhysics-Bench, arXiv:2612.18501v1](https://arxiv.org/abs/2612.18501v1) D44 lists AME(19,9) and AME(23,11); both excluded from the twelve highlighted points because of prior public coverage. Small previously known cases are not new claims.
- [McGuire, arXiv:2612.17724v3](https://arxiv.org/abs/2612.17724v3): his characteristic-two Theorem 1.1(d) does not imply the target pure [[31,1,16]] or [[63,1,32]] codes under its bound 3(u+k−1)≤2^j−2.
- [Bhagat and Yadav, arXiv:2612.45363v1](https://arxiv.org/abs/2612.45363v1) give additive MDS column-twisting methods, not the present trace-symplectic self-duality and norm-ideal argument.
- [Pandya, arXiv:2612.00509v2](https://arxiv.org/abs/2612.00509v2) supplies a coupling theorem, distinct from this direct homogeneous construction.

Literature review is scoped as of 31 December 2026. The 12 points are candidate new explicit existence records, pending further literature/maintainer review; no absolute priority claim. The manuscript's assertions about historical exhaustive large-cut runs are not relied on here: the attached exact replay reports only checks actually executed for this increment. Neither a new even-length result nor a global nonexistence claim follows.
