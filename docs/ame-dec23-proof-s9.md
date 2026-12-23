> Source proof note retained from the 23 December 2026 research working record, authored by gexi. This is proof material, not a submission manuscript. See the [English increment and current coverage audit](ame-dec23-quartic-results.md) for the present attribution classification and the distinction from V1.0.7.

# 二十五体局部维数 117 的绝对最大纠缠态

2026 年 12 月 23 日 · 研究复核稿

**定理**　存在二十五体九维、秩为 9 的十二均匀混态。对任意整数 $q\ge9$，若存在 $\operatorname{AME}(26,q)$，则存在 $\operatorname{AME}(25,9q)$。特别地，每个奇素数幂 $q\ge13$ 均适用。取 $q=13$ 即得 $\operatorname{AME}(25,117)$。

## 1　曲线与共轭作用

令 $K=\mathbb F_9$，$L=\mathbb F_{81}$，$\sigma$ 为九次 Frobenius。考虑曲线
$$
C\colon Y^3Z+YZ^3=X^4,\qquad O=(0:1:0).
$$
三个偏导数无公共射影零点，故这是光滑平面四次曲线，亏格为 3。无穷远直线截出 $4O$，由伴随公式 $K_C\sim4O$。仿射函数 $x,y$ 在 $O$ 处极阶分别为 3、4。每个 $x\in K$ 的范数 $x^4$ 都有三个迹原像 $y\in K$，故共有 28 个有理点。全部有理点之和 $E_0\sim28O$，因为 $x^9-x$ 在 27 个仿射点各有单零点，在 $O$ 有 27 阶极点。

任意几何点 $U=(a,b)$ 的切线为 $y=b+a^3(x-a)$。令 $x=a+h$，代入 $y^3+y-x^4$ 得 $h^3(a^9-a-h)$。第四个交点的纵坐标为 $b+a^3(a^9-a)=b^9$。故
$$
3U+\sigma U\sim4O .
$$
在 $O$ 处也成立，因而 $\sigma$ 在几何零次除子类群上作用为 $-3$。若 $U\in C(L)$，则再对 $\sigma U$ 用一次此关系，相减得 $2U\sim2\sigma U$。对任意点 $V$，由 Riemann–Roch 有 $\ell(2V)=\ell(K_C-2V)=1$，因为过 $V$ 的切线唯一。于是 $U=\sigma U$，即 $C(L)=C(K)$。

## 2　评价除子

取 $R=(0,0),S=(1,2)$，$E=E_0-R-S$。在 $L=\mathbb F_3[t]/(t^4+t+2)$ 中以 $[n]$ 表示将 $n$ 的三进制位从低到高用作多项式系数得到的元素。置
$$
p(x)=[8]x^2+[3]x,\quad m(x)=x^2+2x+[6].
$$
直接展开有
$$
p(x)^3+p(x)-x^4=[8]^3 x(x-1)m(x)^2 .
$$
二次式 $m$ 在 $L$ 上无根，可逐个代入 81 个元素验证。令 $A$ 为两根对应的 $(x,p(x))$ 之和。它在 $L$ 上定义，支撑与 $E_0$ 不交。因 $y-p(x)$ 在 $O$ 处有六阶极点，其除子为 $R+S+2A-6O$。

令 $D=17O-A$，$d=[D-15O]=[2O-A]$。于是 $2d=[R+S-2O]$。若 $4d=0$，则 $2R+2S\sim4O$，必为典范线性系中的直线截面。但 $R$ 处切线截出 $4R$，矛盾。由 $\sigma d=-3d$ 得
$$
[D-\sigma D]=4d\ne0,\qquad D+\sigma D\sim32O-R-S\sim E+K_C .
$$

在 $O$ 处以 $u=x/y$ 为局部参数。评价 $f\in\mathcal L(D)$ 时，其他 25 个位置取通常函数值，$O$ 处取 $(u^{17}f)(O)$。因 $3i+4j\le17,\ 0\le j<3$ 的单项式 $x^iy^j$ 极阶各异且共有 15 个，由 Riemann–Roch 它们构成 $\mathcal L(17O)$ 的基。曲线方程给出 $u^3x$ 和 $u^4y$ 在 $O$ 处的值均为 1，故最后一个坐标就是极阶为 17 的单项式的系数。再要求 $f(x,p(x))\equiv0\bmod m(x)$ 即得 $\mathcal L(D)$。

$\deg D=15$，$\ell(D)=13$。若一个非零截面在十四个评价点上为零，记十四点之和为 $T$，则 $(f)+D-T$ 为次数 1 的有效除子，等于某个 $L$ 有理点。由第 1 节它在 $K$ 上定义，故 $D\sim\sigma D$，矛盾。于是评价码维数为 13，最小距离至少为 13。

取微分 $\eta$ 使 $(\eta)=D+\sigma D-E$。此除子在 $K$ 上定义且线性等价于典范除子，可在 $K$ 上取此微分。具体地，满足除子下界的微分空间扩域后为一维，故在基域上也为一维。对每个评价点 $Q$ 取 $K$ 上的局部参数 $u_Q$，在 $O$ 处沿用上面的 $u$，记 $d_Q=D(Q)$。令 $\lambda_Q$ 为 $\eta$ 在该点展开中 $u_Q^{2d_Q-1}du_Q$ 的非零系数。在 $L$ 中选 $v_Q^{10}=\lambda_Q$。对 $f,g\in\mathcal L(D)$，$f\sigma(g)\eta$ 仅在评价点可能有单极点，各点的留数等于 $\lambda_Q$ 乘两局部评价值的 Hermitian 乘积。由留数定理，逐列乘 $v_Q$ 后的码 Hermitian 自正交，因维数为长度之半而自对偶。程序直接求解加权 Gram 线性方程得到非零权并逐项验算。

## 3　图矩阵与显式纯态

对九维层，将每个码字符号写成 $x+t z$，$x,z\in K$。取 Hermitian 内积与其共轭之差可得 $x\cdot z'-z\cdot x'=0$。把生成矩阵及其 $t$ 倍的各行分解后得到 26 维各向同性空间。程序将左半化为单位阵，必要时在单一坐标作 $(x_i,z_i)\mapsto(z_i,-x_i)$。所得右半矩阵因各向同性而对称。作 $z_i\mapsto z_i-M_{ii}x_i$ 消去对角，得到图矩阵 $B_9$。这些变换保持每个位置的符号对是否为零。若某十二元集 $U$ 的 $B_9[U,U^c]$ 不满行秩，将非零左核向量在 $U$ 外补零得 $a$，则 $(a,aB_9)$ 支撑至多为十二，矛盾。

十三维层按 [1] 式 (6) 在 $\mathbb F_{13}[s]/(s^2-2)$ 中取 $g=b=2+s$，$\gamma=2$，作同样的化图过程得到 $B_{13}$。两张图矩阵文件首行是阶数、局部维数与切分大小，其余为矩阵。九维图以整数 $a+3b$ 表示 $a+bi$，其中 $i=[42]$，$i^2=-1$。十三维图用模 13 剩余类。

对 $r=9,13$ 写 $B_r=\left(\begin{smallmatrix}M_r&h_r\\h_r^t&0\end{smallmatrix}\right)$，取标准加性特征标 $\chi_r(x)=\exp(2\pi i\,\operatorname{Tr}_{r/p}(x)/p)$，$p$ 为特征。令
$$
w^{(r)}_a=r^{-25/2}\sum_{x\in\mathbb F_r^{25}}
\chi_r\left(\sum_{i<j}(M_r)_{ij}x_ix_j+a h_r^tx\right)|x\rangle .
$$
以 $\alpha_j$ 表示九维图编号 $j$ 的元素。将两个因子的相同位置合并，所求纯态为
$$
\boxed{|\Psi\rangle=\frac13\sum_{j=0}^{8} w^{(9)}_{\alpha_j}\otimes w^{(13)}_j}.
$$

事实上，$\Phi_r=r^{-1/2}\sum_a w^{(r)}_a\otimes|a\rangle$ 为二十六体图态。集合 $U$ 的约化矩阵非对角元含有因子 $\sum_y\chi_r((x-x')^t B_r[U,U^c]y)$，当交叉矩阵满行秩时由特征标正交性为零，对角元均为 $r^{-|U|}$。故 $\Phi_9$ 十二均匀，$\Phi_{13}$ 十三均匀。末方最大混合保证各层条件向量正交归一。记 $u_j=w^{(9)}_{\alpha_j},v_j=w^{(13)}_j$。于是 $\rho=\frac19\sum_j |u_j\rangle\langle u_j|$ 秩为 9 且十二均匀。对前 25 方任意十二方 $T$，在 $\Phi_{13}$ 的 $T$ 与末方联合约化态上取分块，得
$$
\operatorname{Tr}_{T^c}|v_i\rangle\langle v_j|=\delta_{ij} I_{13^{12}}/13^{12}.
$$
这里补集在前 25 方内取。代回即得 $\Psi$ 在 $T$ 上的约化态为 $I_{117^{12}}/117^{12}$。任意 $\operatorname{AME}(26,q)$ 在末方展开后选九个归一化分支也给出同样结论，这是 [2] 定理 1 的特例。由 [1] 定理 1，奇素数幂 $q\ge13$ 均可取。证毕。

## 4　复算与来源

在本目录运行 sh run.sh。需 Python 3 与 g++，不依赖第三方数学库。程序在临时目录重新生成两张图及码矩阵，逐项比较，并用独立的有限域消元遍历全部子集。九维图检验 9,657,700 个十二元集，十三维图检验 10,400,600 个十三元集，互补集分别计数。单用两张图的秩证书与第 3 节即可核查具体态。

1. M. Hontarenko and K. Życzkowski, [Absolutely Maximally Entangled States for Odd Prime Power Local Dimension](https://arxiv.org/abs/2609.11796v2).
2. P. Pandya, [Absolutely maximally entangled states in composite dimensions beyond product constructions](https://arxiv.org/abs/2612.00509v2).

本稿仅给辅助秩上界。未证明九维二十五体纯 AME 存在，未主张所有实例均为首次给出。验证程序基于 gexi 项目 V1.0.7 的有限域图验证程序改编。
