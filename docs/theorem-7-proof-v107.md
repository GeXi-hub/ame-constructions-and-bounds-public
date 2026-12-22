# 特征二属二曲线的 Frobenius 范数与差类判据

gexi · V1.0.7 · 2026-12-22

**摘要。** 
给出属二超椭圆曲线 Jacobian 上同时控制 Frobenius 范数及差类的存在定理，并构造 Hermitian 自对偶 MDS 码。证明对所有满足条件的曲线成立，不依赖对 Jacobian 的逐个搜索。文献比较另见本版查新报告；不主张全球首创。

令 $q=2^m\ge128$，$K=\mathbb F_q$，$L=\mathbb F_{q^2}$。设 $C/K$ 为光滑射影几何整的属二超椭圆曲线，具有 $K$-有理分歧点 $O$；记 $J=\operatorname{Pic}^0(C)$，$\sigma$ 为 $q$ 次 Frobenius，$\iota$ 为超椭圆对合。超椭圆映射 $x:C\to\mathbb P^1$ 在 $K$ 上定义（商为有理点的属零曲线），可分且次数二；取 $O$ 为无穷分歧点。故 $R+\iota R\sim2O$，$K_C\sim2O$，且 $\iota$ 在 $J$ 上诱导 $[-1]$。这里 $K_C$ 是典范除子类。

## 定理7：范数及差类同时控制

对任意 $\delta\in J(K)$，存在 $X\in J(L)$ 及非分歧点 $P,Q\in C(L)$，满足
$$
\sigma P=\iota P,\quad \sigma Q=\iota Q,\quad x(P)\ne x(Q),
\qquad
X+\sigma X=\delta,\quad X-\sigma X=[P+Q-2O].
$$

**证明。**

$1+\sigma:J\to J$ 的微分为恒等，故为可分同源；其像与 $J$ 同维，因而满射。取 $X_0$ 满足 $(1+\sigma)X_0=\delta$。作用 $\sigma-1$ 得 $(\sigma^2-1)X_0=0$，故 $X_0\in J(L)$。令
$$
H=\ker(1+\sigma)(\overline K),\qquad W_0=(1-\sigma)X_0.
$$
则 $H\subset J(L)$，$W_0\in H$。所有范数为 $\delta$ 的解为 $X_0+Y$ ($Y\in H$)，其差类为 $W_0+2Y$。于是只需构造 $P,Q$ 使 $[P+Q-2O]$ 在 $H/2H$ 中等于 $W_0$。

取由 $\iota$ 给出的二次扭曲 $C'/K$。扭曲后的 Frobenius 在几何点上为 $\iota\sigma$，其 Jacobian $J'$ 的 $K$-有理点群在几何识别下即 $H$。$O$ 仍为 $K$-有理点，Abel–Jacobi 映射 $j:C'\to J'$ 为 $R\mapsto[R-O]$。置 $G=H/2H$、$d=|G|=|H[2]|$。属二 Jacobian 在特征二中 $[2]$ 分解为相对 Frobenius（次数 $2^2$）和 Verschiebung（次数 $2^2$），前者在几何点上单射，故 $1\le d\le4$。$G$ 是初等二群。

记 $F$ 为 $J'$ 的 $q$ 次 Frobenius。Lang 同源 $F-1:J'\to J'$ 可分，核为常值群 $H$；经源的商 $J'/2H$ 因子分解，得到核为 $G$、次数为 $d$ 的有限 étale 同源 $\pi:J'/2H\to J'$。沿 $j$ 拉回得有限 étale $G$-覆盖 $B\to C'$。证明其几何连通：若 $d=1$ 显然。若不连通，其几何单值群是 $G$ 的真子群，包含于某指数二子群 $G_0$。商覆盖对应 $G/G_0$，在几何上分裂，故存在 $j$ 经中间同源 $\pi_0:(J'/2H)/G_0\to J'$ 的提升 $f$。平移提升使 $f(O)=0$，由 Jacobian 泛性质，$f$ 唯一延拓为同态 $u:J'\to (J'/2H)/G_0$，且 $\pi_0u=1$。$u$ 满秩且为同源；次数的乘法性与 $\deg\pi_0=2$ 矛盾。因此 $B$ 几何连通。

对 $R\in C'(K)$，取 $z\in J'(\overline K)$ 满足 $(F-1)z=j(R)$；其在 $J'/2H$ 中的像是 $R$ 上的一点。Frobenius 在该纤维上的平移量为 $j(R)\bmod 2H$。对每个 $a\in G$，将覆盖以甲板变换 $-a$ 扭曲；在 $R$ 上恰有 $d$ 个有理提升当且仅当 $j(R)\equiv a\pmod{2H}$，否则无有理提升。此扭曲可通过有限域 Galois 下降取得，几何上与 $B$ 同构。由 Riemann–Hurwitz，覆盖曲线属为 $d+1$。若 $n_a$ 是 $C'(K)$ 中类为 $a$ 的点数，Hasse–Weil 给出
$$
d n_a\ge q+1-2(d+1)\sqrt q,\qquad
n_a\ge\frac{q+1-10\sqrt q}{4}>3 .
$$
最后一个严格不等式在 $q=128$ 成立，且右端随 $q\ge128$ 递增。属二可分双覆盖的不同次数为六；特征二每个分歧点的不同指数至少二，故几何分歧点至多三个。因此每个类均有非分歧有理点。

令 $a_0=W_0\bmod 2H$。若 $a_0\ne0$，选 $j(P)\equiv0$、$j(Q)\equiv a_0$ 的非分歧点。若两点的 $x$ 坐标相同，则相等或由 $\iota$ 交换，故其类在指数二群 $G$ 中相同，矛盾。若 $a_0=0$，Hasse–Weil 给出非分歧有理点数至少 $q+1-4\sqrt q-3>2d$。故某一类至少有三个非分歧点，选其中两个不同 $x$ 坐标的点（每一纤维恰至多两个）；两类之和为零。在原曲线上这些点满足 $\sigma R=\iota R$，因而属于 $C(L)$，其类在 $H/2H$ 中的和为 $a_0$。

据此可选 $Y\in H$ 使 $2Y=[P+Q-2O]-W_0$。令 $X=X_0+Y$ 即得全部结论。

$\square$


## 推论：任意有理评价点集上的 AME 构造

在定理7的条件下，任取 $2k$ 个互异 $K$-有理点 $P_1,\ldots,P_{2k}$，$k\ge1$。存在 $L$ 上 Hermitian 自对偶 MDS 码 $[2k,k,k+1]_{q^2}$，从而存在 $\operatorname{AME}(2k,q)$。若 $k\ge2$，也存在 $\operatorname{AME}(2k-1,q)$。特别地，$2\le N\le 2\lfloor\#C(K)/2\rfloor$ 均可构造。

**证明。**

置 $E=\sum P_i$、$\delta=[E-2kO]$。取定理7的 $X,P,Q$，并取表示 $X$ 的 $L$-有理零次除子 $D_0$（曲线有有理点 $O$，故有理 Picard 类由有理除子表示）。令 $D=(k+1)O+D_0$。则
$$
D+\sigma D\sim E+K_C,\qquad
[D-\sigma D]=[P+Q-2O].
$$
这里线性等价可在 $L$ 上取函数实现：若几何上两有理除子之差为主除子，Galois 共轭函数相差常数，Hilbert 90 使函数下降。

对任意 $k$ 个评价点之和 $T$，若 $\ell(D-T)>0$，则 $D-T\sim R$，其中 $R$ 是 $L$-有理点（有效一次有理除子）。因此
$$
R+\iota\sigma R\sim P+Q.
$$
由于 $x(P)\ne x(Q)$，$P+Q$ 非超椭圆纤维，Riemann–Roch 给出 $\ell(P+Q)=1$：否则 $P+Q\sim K_C$，恰为超椭圆纤维。于是两个有效除子实际上相等。若 $R=P$，由 $\sigma P=\iota P$ 得 $R+\iota\sigma R=2P$，与 $P+Q$ 矛盾；若 $R=Q$ 同理。故所有 $T$ 都有 $\ell(D-T)=0$。

为避免对 $D$ 支撑的额外限制，使用局部平凡化评价。对 $P_i$ 取在 $K$ 上定义的局部参数 $u_i$，令 $d_i$ 为 $D$ 在 $P_i$ 的系数，定义
$$
e_i(f)=(u_i^{d_i}f)(P_i),\qquad f\in\mathcal L(D).
$$
其任意 $k$ 个坐标的核正是 $\mathcal L(D-T)=0$。由 Riemann–Roch，$\ell(D)\ge k$，故 $\ell(D)=k$，且任意 $k$ 坐标评价同构。所得码为 MDS。

由于 $D+\sigma D-E\sim K_C$，存在 $L$ 上的微分 $\eta$ 满足 $(\eta)=D+\sigma D-E$。此除子 $\sigma$ 不变，故 $\sigma\eta/\eta\in L^\times$ 且范数一；由 Hilbert 90 缩放 $\eta$ 使其在 $K$ 上定义。置
$$
\lambda_i=\operatorname{res}_{P_i}(u_i^{-2d_i}\eta)\in K^\times .
$$
非零性来自 $\operatorname{ord}_{P_i}(\eta)=2d_i-1$。对 $f,g\in\mathcal L(D)$，微分 $f\sigma(g)\eta$ 仅可能在 $P_i$ 处有简单极点；留数定理给出
$$
\sum_{i=1}^{2k}\lambda_i e_i(f)\overline{e_i(g)}=0.
$$
取 $v_i\in L^\times$ 满足 $v_i^{q+1}=\lambda_i$（有限域范数满射）。码 $\{(v_i e_i(f))_i:f\in\mathcal L(D)\}$ 为 Hermitian 自正交、半维且 MDS，故 Hermitian 自对偶。由定理9证明中独立给出的稳定子引理及单方投影，得到 AME 存在性。

$\square$


**证据边界。** 这是一般存在性及构造判据，不意味着每个由曲线点数得到的参数皆为新发现。不把任意 $N$ 超出曲线点数的情形纳入。Hu–Ma (arXiv:2611.01546) 已有相关 Frobenius 差类与 MDS 除子避交方法（命题11、14；奇特征），需明确引用；此处的同时范数与差类控制、扭曲覆盖、Hermitian 自对偶结论分别核查。
