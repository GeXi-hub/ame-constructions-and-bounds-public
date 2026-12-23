> Source proof note retained from the 23 December 2026 research working record, authored by gexi. This is proof material, not a submission manuscript. See the [English increment and current coverage audit](ame-dec23-quartic-results.md) for the present attribution classification and the distinction from V1.0.7.

# 二十三体局部维数 104 的绝对最大纠缠态

2026 年 12 月 23 日 · 独立复核稿

## 1　结论

**定理**　存在二十三体、局部维数为 8、秩为 8 的十一均匀混态。若整数 $q\ge 8$ 且存在 $\operatorname{AME}(24,q)$，则存在 $\operatorname{AME}(23,8q)$。特别地，对每个奇素数幂 $q\ge13$，均存在 $\operatorname{AME}(23,8q)$。取 $q=13$ 得到

$$
\boxed{\operatorname{AME}(23,104)}.
$$

这里的十一均匀指任意十一方的约化态均为相应空间上的归一化单位矩阵。结论只给出最小辅助秩的上界。下文第 2 节给出具体态并证明耦合步骤，第 3 节以有限域秩证书验证输入。第 4、5 节给出八维输入的独立代数证明，结合已知的奇素数幂定理，可完全免去对切分的枚举。

## 2　具体态与偏迹证明

对 $s=8,13$，取附件中相应的二十四阶对称零对角矩阵 $B_s$。两文件的首行记录阶数、局部维数与验证的均匀度，从第二行起才是矩阵。

| 矩阵 | 文件 | 元素 |
| --- | --- | --- |
| $B_8$ | `graph8.txt` | 第 3 节所给 $\mathbb F_8$ 的编码 |
| $B_{13}$ | `G24_13.txt` | 模 13 的剩余类 |

对 $s=8$ 取 $\chi_8(z)=(-1)^{\operatorname{Tr}_{8/2}(z)}$，对 $s=13$ 取 $\chi_{13}(z)=\exp(2\pi i z/13)$。写

$$
B_s=\begin{pmatrix}M_s&h_s\\ h_s^{\mathsf T}&0\end{pmatrix},
\qquad Q_M(x)=\sum_{i<j}M_{ij}x_i x_j .
$$

对 $a\in\mathbb F_s$ 定义二十三体单位向量

$$
w_a^{(s)}=s^{-23/2}\sum_{x\in\mathbb F_s^{23}}
 \chi_s\bigl(Q_{M_s}(x)+a h_s^{\mathsf T}x\bigr)|x\rangle .
$$

以 $\alpha_0,\ldots,\alpha_7$ 依次表示编号为 $0,1,14,15,22,23,24,25$ 的八个域元素。取 $u_j=w_{\alpha_j}^{(8)}$，$v_j=w_j^{(13)}$，其中 $0\le j\le7$。将两层的同一位置配为一方，即 $|x_i\rangle|y_i\rangle$ 作为一个 104 维基矢。所求的态为

$$
|\Psi\rangle=\frac{1}{\sqrt8}\sum_{j=0}^{7}|u_j\rangle\otimes|v_j\rangle .
\tag{1}
$$

**证明**　设 $\Phi_s=s^{-1/2}\sum_{a\in\mathbb F_s}w_a^{(s)}\otimes|a\rangle$，即由 $B_s$ 给出的图态。对任意坐标集 $U$，把其余坐标记作 $V$。图态在 $U$ 上的约化矩阵的 $(x,x')$ 元素等于

$$
s^{-24}\chi_s\bigl(Q_{B_s[U,U]}(x)-Q_{B_s[U,U]}(x')\bigr)
\sum_{y\in\mathbb F_s^{V}}
\chi_s\bigl((x-x')^{\mathsf T}B_s[U,V]y\bigr).
$$

若 $B_s[U,V]$ 满行秩，则 $x\ne x'$ 时最后的和由非平凡加性特征标的正交性等于零。对角元均等于 $s^{-|U|}$。由第 3 节的证书，$\Phi_8$ 十一均匀，$\Phi_{13}$ 十二均匀。

第 24 方的约化态为 $I_s/s$，故每一层的全部条件向量两两正交归一。以 $T\subset\{1,\ldots,23\}$ 表示任意十一方，$T^c$ 表示它在前二十三方内的补集。对 $\Phi_8$ 的末方取偏迹得到

$$
\rho_8=\frac18\sum_{j=0}^7 |u_j\rangle\langle u_j|,\qquad
\operatorname{rank}\rho_8=8,\qquad
\operatorname{Tr}_{T^c}\rho_8=I_{8^{11}}/8^{11}.
\tag{2}
$$

对 $\Phi_{13}$ 在 $T\cup\{24\}$ 上的约化矩阵 $I_{13^{12}}/13^{12}$ 取末方的 $(i,j)$ 分块，得到

$$
\operatorname{Tr}_{T^c}|v_i\rangle\langle v_j|
=\delta_{ij}I_{13^{11}}/13^{11}.
\tag{3}
$$

式 (1) 归一化。利用式 (3) 消去交叉项，再用式 (2)，得到

$$
\operatorname{Tr}_{T^c}|\Psi\rangle\langle\Psi|=
\frac{I_{8^{11}}}{8^{11}}\otimes\frac{I_{13^{11}}}{13^{11}}
=\frac{I_{104^{11}}}{104^{11}}.
$$

这证明了具体参数。对一般 $q\ge8$，由任一 $\operatorname{AME}(24,q)$ 在末方的正交基下展开，归一化后任选八个条件向量代替 $v_j$，式 (3) 对 $q$ 仍成立。这个步骤是 Pandya [1] 定理 1 的特例。若 $q\ge13$ 为奇素数幂，则 $24\le 2q$，由 [2] 定理 1 可取所需母态。证毕。

## 3　独立的有限域证书

置 $L=\mathbb F_2[t]/(t^6+t+1)$，$K=\{a\in L:a^8=a\}$，并记 $\bar a=a^8$。编号 $[b]$ 表示以非负整数 $b$ 的二进制位为多项式系数的元素，最低位是常数项。$K$ 的编号即第 2 节所列的八个数。加法为按位异或，乘法为多项式乘法后模 $t^6+t+1$。检验所有非零元可逆即可确认所得商环是域。矩阵 $B_8$ 的秩可在 $L$ 中计算，扩域保持秩。

对给定阶数 $k$ 遍历 $0$ 至 $2^{24}-1$ 中恰含 $k$ 个 1 的整数。令 $U$ 为这些位的位置，每个集合出现且仅出现一次。在 $B_s[U^c,U]$ 的第 $j$ 列从第 $j$ 行向下寻找非零主元，换行并消去其下方元素。某一步无主元即判失败。实测结果如下。

| 局部维数 | $k$ | 检验的子集数 | 满列秩数 | 失败数 |
| ---: | ---: | ---: | ---: | ---: |
| 8 | 11 | 2,496,144 | 2,496,144 | 0 |
| 13 | 12 | 2,704,156 | 2,704,156 | 0 |

在第二行，两互补子集分别计数。程序对矩阵的对称性、对角线和元素所属域作了检查。此处的两项秩计算与第 2 节合起来就能独立确认式 (1)。

## 4　八维构造的代数证明

在 $K$ 上取 Klein 四次曲线

$$
C\colon X^3Y+Y^3Z+Z^3X=0 .
$$

坐标轴上的三个点均光滑。当三个坐标均非零时，若三个偏导数同时为零，则三个单项式相等且非零，在特征 2 下其和非零，矛盾。因此曲线几何光滑，由 Bézout 定理知几何不可约，亏格为 3。由平面曲线的伴随公式，直线截面是典范除子。对任一点 $R$，Riemann–Roch 定理给出

$$
\ell(2R)=\ell(K_C-2R)=1 .
\tag{4}
$$

最后一个等式成立，因为过 $R$ 且相交重数至少为 2 的直线只有切线。故 $2R\sim2R'$ 必有 $R=R'$。

**有理点除子。** 在 $Z=1$ 且 $xy\ne0$ 时置 $r=x^2y$。利用 $x^7=1$ 得 $r^3+r+1=0$。此三次式在 $\mathbb F_2$ 上不可约，故在 $K$ 中有三个不同根，每根对应七个点。连同坐标轴上的三个点，$E=\sum_{Q\in C(K)} Q$ 的次数为 24。六次式

$$
S=YZ^5+XY^5+X^2Y^2Z^2+X^5Z
$$

在这 24 个点均为零。事实上，在上述仿射部分有 $S=x^{-2}(r+r^5+r^2+1)=0$，因为 $r^5=r^2+r+1$。按 $X>Y>Z$ 的字典序，其首项 $X^5Z$ 不能被曲线方程的首项 $X^3Y$ 整除，所以 $S$ 不含曲线为分量。由 Bézout 定理，$S$ 在曲线上的截面恰为 $E$。

**共轭点与四阶除子类。** 取 $P=([3],[51],1)$，其共轭点为 $\bar P=([13],[43],1)$。在 $P$ 处 $F_y=[54]\ne0$，其中 $F=x^3y+y^3+x$。取局部参数 $u=x-[3]$。将下式代入 $F$ 可逐项核对至七次项均为零，

$$
y\equiv [51]+[25]u+[57]u^2+[18]u^3+[14]u^4+u^5+[40]u^6+[43]u^7
\pmod {u^8}.
$$

把此式代入下列直线与二次曲线的方程，

$$
\begin{aligned}
l&=X+[15]Y+[14]Z,\\
B&=X^2+[54]XY+[62]Y^2+[14]XZ+[17]YZ+[18]Z^2 .
\end{aligned}
$$

所得 $l$ 的常数项、一次项为零，$B$ 的零至七次项全为零。因 $l$ 在 $K$ 上定义，在 $\bar P$ 也至少有二重零点。再次由 Bézout 定理可得截面

$$
H=(l)_0=2P+2\bar P,\qquad (B)_0=8P .
$$

于是 $H\sim K_C$，$E\sim6H$。令 $A=[P-\bar P]\in\operatorname{Pic}^0(C_L)$，则 $4A=[8P-2H]=0$。由式 (4) 与 $P\ne\bar P$ 得 $2A\ne0$，所以 $A$ 的阶恰为 4。

**评价除子与距离。** 取

$$
D=5H-6P=4P+10\bar P.
$$

其支撑与 $E$ 不交，$\deg D=14$，$\ell(D)=12$，且 $D+\bar D=7H\sim E+K_C$。将 $\mathcal L(D)$ 在 $E$ 的 24 个点评价。由于 $\deg D<24$，评价映射单射。

若非零函数在其中十三个点上取零，以 $T$ 表示这十三点之和，则 $(f)+D-T=R$ 是次数为 1 的有效除子，即一个 $L$ 有理点。由于 $\bar T=T$，相减得

$$
[R-\bar R]=[D-\bar D]=-6A .
$$

右边的阶恰为 2，于是 $2R\sim2\bar R$。由式 (4) 得 $R=\bar R$，与右边非零矛盾。故非零码字至多有十二个零位，最小距离至少为 12。

**Hermitian 自对偶性。** 因 $D+\bar D-E=7H-E\sim K_C$，可取在 $K$ 上定义的微分 $\eta$，使 $(\eta)=7H-E$。具体地，取除子为 $H$ 的典范微分乘以 $l^6/S$ 即可。它在每个 $Q_i\in C(K)$ 有单极点，留数 $\lambda_i\in K^\times$。取 $v_i=\lambda_i^4$，则 $v_i\bar v_i=\lambda_i$。对 $f,g\in\mathcal L(D)$，令 $\bar g$ 表示共轭系数所得的函数。微分 $f\bar g\eta$ 在 $E$ 外无极点，在 $E$ 上至多有单极点。由留数定理，

$$
\sum_i v_i f(Q_i)\,\overline{v_i g(Q_i)}
=\sum_i\lambda_i f(Q_i)\overline{g(Q_i)}=0 .
$$

缩放后的码 $\mathcal C$ 是 $L$ 上维数 12 的 Hermitian 自正交码，故自对偶。缩放不改变零位集合。

## 5　从评价码得到图矩阵

设 $\theta=[34]$，则 $\theta+\bar\theta=1$。逐坐标将 $c\in\mathcal C$ 写成 $x+\theta z$，其中 $z=c+\bar c$，$x=c+\theta z$ 均属于 $K^{24}$。任意两码字的 Hermitian 内积取相对迹得 $x\cdot z'+z\cdot x'=0$。因此得到 $K$ 上维数为 24 的各向同性子空间。每个位置的二元组 $(x_i,z_i)$ 同时为零当且仅当对应码字符号为零。

将生成矩阵 $G$ 和 $\theta G$ 的行按此分解叠成 $24\times48$ 矩阵。依次对左半部分的列作消元，若当前列在未消去的行中全为零，便把该位置的左右两列交换。此操作一定可行。事实上，前 $j-1$ 个左列化为单位列后，若第 $j$ 对在余下各行均为零，这些行在前 $j-1$ 个位置也只可能有右分量。投影到最后 $24-j$ 对分量后，余下的 $25-j$ 行仍各向同性，且仍线性无关，因为投影核中的向量仅在前 $j-1$ 个位置有右分量，与已选主元行正交迫使这些分量全为零。这与非退化辛空间中各向同性子空间维数至多为半维矛盾。

由此得到 $(I\mid M)$，各向同性保证 $M$ 对称。逐坐标作 $z_i\leftarrow z_i+M_{ii}x_i$，得到零对角图矩阵 $B_8$。上述局部变换均保持每个位置的二元组是否为零。因此每个非零 $(a,aB_8)$ 至少在十二个位置非零。倘若某个十一元集 $U$ 对应的 $B_8[U,U^c]$ 不满行秩，将其非零左核向量在 $U$ 外补零得到 $a$，则 $(a,aB_8)$ 仅在 $U$ 内可能非零，矛盾。这就从代数上证明了所需的十一均匀性。

**矩阵重建细节。** 仿射点按编号对 $(x,y)$ 的字典序排列，末尾依次为 $(1,0,0),(0,1,0)$。对 21 个五次单项式 $X^iY^j Z^{5-i-j}$ 施加在 $P$ 处零至五次系数均为零的线性条件，取核后在 24 点直接评价。每个所得五次式除以 $l^5$ 都在 $\mathcal L(D)$ 中。核维数为 15，限制到曲线上时恰有三个维度来自四次方程乘线性式，故得到维数 12 的评价空间。直接评价与除以 $l^5$ 后评价只相差 $K^\times$ 中的逐列因子。

取直接评价空间的行基 $R$。求解 $\sum_i w_i R_{ai}\overline{R_{bi}}=0$ 对所有 $a,b$ 的线性方程，解空间为一维，令首个权为 1。所得权依次为

~~~
1 22 25 1 14 25 23 25 24 14 1 14 24 22 25 23 14 15 23 23 1 15 15 14
~~~

第 $i$ 列乘 $w_i^4$，再化成行最简形即得到附件中十二行的 $G$。上述化图过程实际交换的位置依次为 $18,19,21,22,23,24$，从 1 开始计数。重建程序对矩阵逐元比较。

**距离的额外核对。** $G$ 的任意十三列满行秩，而列集 $\{1,2,3,4,5,6,7,8,11,12,13,14\}$ 对应的十二阶子式为零，故最小距离恰为 12。在系统形的第 12 个信息位缩短，即限制该位为零并删去该列，对应删去第 12 行和第 12 列。得到的 $[23,11,12]_{64}$ 码的全部 1,352,078 组十二列满行秩，另有一组十一列秩不足 11，详见日志。缩短码仅作附加核对，第 2 节的态直接由两张图矩阵给出。

## 6　来源与范围

1. P. Pandya, [Absolutely maximally entangled states in composite dimensions beyond product constructions](https://arxiv.org/abs/2612.00509v2), 定理 1。使用其中的低秩混态耦合方法。
2. M. Hontarenko and K. Życzkowski, [Absolutely Maximally Entangled States for Odd Prime Power Local Dimension](https://arxiv.org/abs/2609.11796v2), 定理 1。用于一般奇素数幂分支。
3. gexi, [AME constructions and bounds](https://github.com/GeXi-hub/ame-constructions-and-bounds-public)，V1.0.7。十三维图矩阵原样沿用该项目的 verification/explicit/verification/graph_and_mds/G24_13.txt，母态的已知理论来源见 [2]。旧版 constructions/ame23_25_27_rank512/proof_CN.md 给出了二十三体秩 512 的方案。本稿将该方案中二十三体的可用秩降至 8，不涉及二十五体、二十七体的降秩。
4. 核对入口包括 [Open Quantum Problems E14](https://open-quantum-problems.vercel.app/p/E14)、[Pandya 补充仓库](https://github.com/palashpandya/ame-constructions-composite) 和 [CodeTables](https://www.codetables.de/)。本次检索未定位到直接列出该同质参数的更早构造。相关量子码表不能代替同参数的全面查重，尤其是二十四体八维零逻辑位的目标条目未能直接核实。存在性证明不依赖优先权判断。

本构造给出的是八维二十四体十一均匀纯态、八维二十三体十一均匀混态，以及局部维数 104 的二十三体十一均匀纯态。它没有证明 AME(24,8) 或 AME(23,8)。不主张整个无穷族均为新参数。
