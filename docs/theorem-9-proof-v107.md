# 偶特征 Frobenius 配对的 Hermitian 自对偶 MDS 码

gexi · V1.0.7 · 2026-12-22

**摘要。** 
给出对任意二次幂局部维数 $q$ 及任意 $2\le N\le2q-2$ 的统一 AME 存在性构造。数学证明不依赖有限域搜索；独立生成及核验程序随版提供。已有参数与新构造的理论优先权分别核查。


## 定理9：偶特征配对评价构造

设 $q=2^m$，$m\ge1$，$K=\mathbb F_q$，$L=\mathbb F_{q^2}$。则对任意 $1\le k\le q-1$，存在 $L$ 上 Hermitian 自对偶 MDS 码 $[2k,k,k+1]_{q^2}$。因而对每个整数
$$
\boxed{2\le N\le 2q-2}
$$
存在稳定子 $\operatorname{AME}(N,q)$。

**证明。**

记 $\bar z=z^q$。由迹映射满射取 $s\in L$ 满足 $s+\bar s=1$，则 $s\notin K$ 且 $c=s\bar s\in K^\times$。任取 $S\subset K^\times$，$|S|=k$，令
$$
P(X)=\prod_{x\in S}(X-x),\quad t_x=x^{q/2},\quad
w_x=(t_xP'(x))^{-q/2}.
$$
因 $t_x,P'(x)\in K^\times$，有 $t_x^2=x$、$w_x^2 t_x=1/P'(x)$。令 $A,B\in L[X]$ 满足
$$
\deg A\le\left\lfloor\frac{k-1}{2}\right\rfloor,\qquad
\deg B\le\left\lfloor\frac{k-2}{2}\right\rfloor
$$
（$k=1$ 时 $B=0$）。考虑线性码
$$
\mathcal C=\left\{\bigl(w_x(A(x)+s t_x B(x)),\,
w_x(A(x)+\bar s t_x B(x))\bigr)_{x\in S}: A,B\right\}.
$$
多项式空间的总维数为 $k$。

**MDS 性。** 对任意非零多项式对 $(A,B)$，令
$$
H(X)=A(X)\bar A(X)+cX B(X)\bar B(X)
$$
其中横线仅共轭系数。若 $A,B$ 均非零，则两项在 $X=0$ 的消失阶分别为偶数和奇数，故不可能相消；一项为零时另一项非零。因此 $H\ne0$，且 $\deg H\le k-1$。某一坐标为零时 $A(x)=s t_x B(x)$ 或 $\bar s t_x B(x)$，取范数得 $H(x)=0$。若同一对坐标均为零，由 $s+\bar s=1$、$t_x\ne0$ 得 $A(x)=B(x)=0$，此时 $(X-x)^2\mid H$。因此零坐标总数不超过 $\deg H\le k-1$，评价单射，码维数 $k$、距离至少 $k+1$，由 Singleton 界恰为 $k+1$。

**Hermitian 自对偶性。** 对两组多项式 $(A,B)$ 与 $(C,D)$，在 $x$ 上两坐标的 Hermitian 内积贡献为
$$
\begin{aligned}
&w_x^2[(A+s t_xB)(\bar C+\bar s t_x\bar D)\\
&\hspace{21mm}+(A+\bar s t_xB)(\bar C+s t_x\bar D)]\\
&=w_x^2 t_x(A\bar D+B\bar C)(x).
\end{aligned}
$$
特征二使 $A\bar C$ 及 $B\bar D$ 项抵消。$k\ge2$ 时 $U=A\bar D+B\bar C$ 的次数至多 $k-2$。由 Lagrange 插值比较 $X^{k-1}$ 系数，
$$
\sum_{x\in S}\frac{U(x)}{P'(x)}=0 .
$$
故 $\mathcal C\subseteq\mathcal C^{\perp_H}$；$k=1$ 时配对两坐标相同，也直接成立。因两者均为 $k$ 维，得 $\mathcal C=\mathcal C^{\perp_H}$。

应用下述稳定子引理得偶数体 AME；再对偶数体状态单方投影得相邻奇数体 AME。对 $1\le k\le q-1$ 的全部偶数长度及 $2\le k\le q-1$ 的全部相邻奇数长度，恰得所述范围。

$\square$

## 引理：Hermitian 自对偶 MDS 码到 AME

设 $q=2^m$，$\mathcal D\subset L^{2k}$ 是 Hermitian 自对偶 $[2k,k,k+1]_{q^2}$ 码。则存在稳定子 $\operatorname{AME}(2k,q)$。

**证明。**

用 $L=K\oplus sK$ 识别 $a+sb$ 与 $(a,b)$，其中 $s^2+s=c$。若 $u=a+sb,v=a'+sb'$，则 $\sum u_i\overline{v_i}$ 的 $s$ 系数为 $\sum_i(a_i b'_i+b_i a'_i)$。故 Hermitian 正交蕴含 $K$ 上辛正交，进而蕴含以 $\operatorname{Tr}_{K/\mathbb F_2}$ 取迹的二元辛正交。作为 $\mathbb F_2$ 空间，码的维数为 $2mk$。

在每个 $q$ 维空间中以 $|x\rangle$ ($x\in K$) 为标准基，定义
$$
X(a)|x\rangle=|x+a\rangle,\qquad
Z(b)|x\rangle=(-1)^{\operatorname{Tr}(bx)}|x\rangle .
$$
多方算子同样记为 $X(a),Z(b)$，其中 $a,b\in K^{2k}$。选码的一个 $\mathbb F_2$ 基 $(a_j,b_j)$，$j=1,\ldots,2mk$；置
$$
S_j=i^{\operatorname{Tr}(\sum_i a_{ji}b_{ji})}X(a_j)Z(b_j).
$$
这些算子均为 Hermitian 对合，并由辛正交两两可交换。因标签线性独立，非空基子集的乘积有非零标签，故不可能是标量恒等。于是
$$
\rho=2^{-2mk}\prod_{j=1}^{2mk}(I+S_j)
$$
为投影，且除恒等项外各项迹均零，$\operatorname{Tr}\rho=q^{2k}/2^{2mk}=1$，故为秩一投影。所有非恒等稳定子算子的支撑数至少 $k+1$（码的最小距离）。对任何 $k$ 个系统的补集取偏迹，所有非恒等项消失，剩下 $I/q^k$；更少系统的约化亦最大混合。于是 $\rho$ 是 AME 态。

$\square$

## 引理：单方投影

若 $k\ge2$，从 $\operatorname{AME}(2k,q)$ 在一方用任意归一化计算基矢投影，并乘 $\sqrt q$ 归一化，得到 $\operatorname{AME}(2k-1,q)$。若原态为稳定子态，计算基投影所得亦为稳定子态。

**证明。**

取被投影方 $j$ 及任意剩余 $k-1$ 方为 $T$。原约化 $\rho_{jT}=I/q^k$。故投影结果概率 $1/q$，归一化约化为 $q\langle x|\rho_{jT}|x\rangle=I/q^{k-1}$。所得态纯，满足 AME 条件。对于稳定子态，计算基投影等于对该方 $m$ 个两两可交换的二元 $Z$ 型 Pauli 测量指定一组结果；概率非零的测量后状态是稳定子态。移除已处于基态的被测系统仍为稳定子态（或将该方 $m$ 个独立 $Z$ 型标签从其极大稳定子群中消去）。

$\square$

**范围与优先权。**
这里的 $q$ 是局部维数，码域是 $\mathbb F_{q^2}$。本定理不解决 $\operatorname{AME}(16,8)$、$\operatorname{AME}(18,8)$、$\operatorname{AME}(32,16)$ 或任何非二次幂维数；不宣称全范围参数均未被覆盖。已有特例与构造族之间的重叠保留，具体查新报告见同版文献目录。
