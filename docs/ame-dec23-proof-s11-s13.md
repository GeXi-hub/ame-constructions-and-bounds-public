> Source proof note retained from the 23 December 2026 research working record, authored by gexi. This is proof material, not a submission manuscript. See the [English increment and current coverage audit](ame-dec23-quartic-results.md) for the present attribution classification and the distinction from V1.0.7.

# 平面四次曲线与二十三至三十一体的绝对最大纠缠态

研究复核稿　2026 年 12 月 23 日

## 1　主要结论

**定理 1**　设 $(n,s)$ 取下表中任意一行，$m=n/2$。存在 $\mathbb F_{s^2}$ 上 Hermitian 自对偶的 $[2m,m,d]$ 线性码，且 $d\ge m$。从而存在 $n-1$ 体、局部维数为 $s$、秩为 $s$ 的 $(m-1)$ 均匀混态。对任意 $q\ge s$，若存在 $\operatorname{AME}(n,q)$，则存在 $\operatorname{AME}(n-1,sq)$。

| $n$ | $s$ | $d$ 下界 | 可取的奇素数幂 $q$ | 本包给出双层图矩阵的具体参数 |
|---:|---:|---:|---:|---|
|24|11|12|$q\ge13$|$(23,143)$|
|26|11|13|$q\ge13$|$(25,143)$|
|28|11|14|$q\ge17$|$(27,176),(27,187)$|
|30|13|15|$q\ge17$|$(29,208),(29,221)$|
|32|13|16|$q\ge17$|$(31,221)$|

其中 $(27,176)$、$(29,208)$ 分别使用 $q=16$。奇素数幂分支使用 [2] 定理 1。表中只断言存在性，没有断言辅助秩最优或所有推论均为首创。

## 2　评价码判据

取 $K=\mathbb F_s,\ L=\mathbb F_{s^2}$，记 $s$ 次 Frobenius 为横线。设 $C/K$ 为光滑平面四次曲线，$H$ 是直线截面类。曲线的亏格为 3，典范类为 $H$。令 $E$ 是 $2m$ 个不同 $K$ 有理点之和，$D$ 是在 $L$ 上定义的次数为 $m+2$ 的除子。假设
$$
D+\bar D\sim E+H,\qquad
[D-\bar D]\ne[R-\bar R]\quad (R\in C(L)). \tag{1}
$$
则存在定理 1 中所述的自对偶码。

**证明**　由 Riemann–Roch，$\ell(D)=m$。在 $E$ 中的每个点 $Q$ 取 $K$ 上的局部参数 $u_Q$，记 $a_Q$ 为 $D$ 中 $Q$ 的系数。取局部评价 $f\mapsto(u_Q^{a_Q}f)(Q)$。若非零截面至少在 $m+1$ 个位置为零，取其中 $m+1$ 点之和 $T$，则 $(f)+D-T$ 是次数为 1 的有效除子，即一个 $L$ 有理点 $R$。因 $\bar T=T$，得 $[D-\bar D]=[R-\bar R]$，矛盾。因此评价单射且距离至少 $m$。

由第一式可取在 $K$ 上定义的微分 $\eta$ 使 $(\eta)=D+\bar D-E$。事实上，要求微分除子至少等于右边给出定义在 $K$ 上的线性条件，扩域后解空间维数为 1，基域上也是 1。记 $\lambda_Q\ne0$ 为 $\eta$ 在 $Q$ 处的 $u_Q^{2a_Q-1}du_Q$ 项系数。由范数满射取 $v_Q\in L^\times$ 满足 $v_Q\bar v_Q=\lambda_Q$。微分 $f\bar g\eta$ 在 $E$ 外无极点，在 $E$ 上至多有单极点。所有留数之和为零恰好说明各列乘 $v_Q$ 后的两个评价向量 Hermitian 正交。维数为码长一半，故自对偶。证毕。

下文两次使用以下事实。若两个不同的三次有效除子线性等价，则二者都在直线上，且补成直线截面时所加的点相同。确实，若 $B$ 为其中之一，则 $\ell(B)\ge2$，由 Riemann–Roch 得 $\ell(H-B)\ge1$。次数为 1 的有效代表唯一，否则曲线有一次到射影直线的映射。

特别地，若一条直线截出四个互异点组成的 $A+\bar A$，其中 $\deg A=2$ 且两部分不交，则 $[A-\bar A]\ne[R-\bar R]$。否则 $A+\bar R\sim\bar A+R$，二者不可能相同，而包含 $A$ 和包含 $\bar A$ 的直线都是原直线。补点相同将迫使二者相同，矛盾。负号情形只须交换 $A,\bar A$。

## 3　十一维的三个构造

取 $t^2=7$，$L=\mathbb F_{11}(t)$，$\bar t=-t$。取
$$
C_{11}\colon X^4+Y^4+Z^4+X^2Y^2+Y^2Z^2+8Z^2X^2=0 .
$$
在特征不为 2 的域上，对混合项系数为 $a,b,c$ 的上述四次式，若 $4-a^2,4-b^2,4-c^2,4+abc-a^2-b^2-c^2$ 均非零，则无奇点。按非零坐标个数分情形，对各非零坐标用偏导除以该坐标即得关于坐标平方的线性方程，相应主子式均非零。这里 $a=b=1,c=8$ 满足条件。

仿射坐标下，以下七条直线各给四个不同有理点，彼此不重叠，
$$
y=1,4,7,10,0,\qquad x=5,6 .
$$
每条直线上的点可直接代入求出。无穷远无有理点。程序对全部仿射坐标逐点检验。记这些点之和为 $E_0\sim7H$。

**长度 24。** 取前六条直线的截面之和 $E\sim6H$。直线 $y=3$ 上的方程为 $x^4+6x^2+3=0$，四个根为 $\pm1\pm t$。令 $A=(1+t,3)+(-1+t,3)$，则 $A+\bar A$ 为该直线截面。取
$$
D=4H-A .
$$
第一式由 $D+\bar D\sim7H$ 得到，第二式由第 2 节的四点结论得到。

**长度 26。** 令 $R=(2,7),S=(3,1),Q=(6,5)$。直线 $2x+4y+1=0$ 在 $Q$ 处相切，并通过 $R,S$，故截面为 $R+S+2Q$。令
$$
E=E_0-R-S\sim6H+2Q,\qquad D=4H+Q-A.
$$
则 $D+\bar D\sim7H+2Q$，第二式与上一情形相同。生成矩阵使用等价的 $5H-Q-R-S-A$。

**长度 28。** 令 $E=E_0$，$P=(t,2)$，取
$$
D=4H+P-\bar P .
$$
若第二式不成立，则 $2P+\bar R\sim2\bar P+R$。二者不相同，故两条切线应具有位于曲线上的共同补点。$P$ 和 $\bar P$ 的切线分别为 $\pm8tX+9Y+3Z=0$。交点 $(0:3:-9)$ 不在曲线上，矛盾。第一式由 $D+\bar D\sim8H$ 得到。因 $y=2$ 的截面为 $P+\bar P+(5,2)+(6,2)$，可用 $5H-2\bar P-(5,2)-(6,2)$ 实现评价。

## 4　十三维的两个构造

取 $t^2=5$，$L=\mathbb F_{13}(t)$，$\bar t=-t$。取光滑 Fermat 四次曲线
$$
C_{13}\colon X^4+Y^4+Z^4=0 .
$$
仿射点恰为两个笛卡尔积
$$
\{2,3,10,11\}\times\{4,6,7,9\},\qquad
\{4,6,7,9\}\times\{2,3,10,11\}.
$$
这是因为非零四次幂为 $1,3,9$，相加得到 $-1$ 只能用 $3$ 和 $9$。无穷远无有理点。按第二坐标分组，全部 32 点之和 $E_0\sim8H$。

**长度 32。** 直线 $y=0$ 截出 $A+\bar A$，其中 $A=(t,0)+(5t,0)$。四个点互异。令
$$
E=E_0,\qquad D=5H-A .
$$
则 $\deg D=18$ 且 $D+\bar D\sim9H$，由第 2 节的四点结论可知式 (1) 成立。于是已有 $[32,16,d\ge16]_{169}$ Hermitian 自对偶码。

**长度 30。** 记
$$
U=(6,3),\quad V=(11,7),\quad P=(4-4t,4+2t),\quad Q=(t,0).
$$
直线 $x+2y+1=0$ 的截面为 $U+V+P+\bar P$，可由代入后所得的 $4(y-3)(y-7)(y^2+5y-4)$ 核对。直线 $x=t$ 的截面为 $4Q$。取
$$
E=E_0-U-V,\qquad D=4H+P+Q-\bar Q .
$$
因此 $D+\bar D\sim8H+P+\bar P\sim E+H$。程序用 $6H-U-V-\bar P-3Q-\bar Q$ 实现同一除子类。

下证第二式。若 $[D-\bar D]=[R-\bar R]$，则
$$
P+2Q+\bar R\sim \bar P+2\bar Q+R.
$$
取过 $P,\bar R$ 的直线，重合时取切线，记其剩余二次有效除子为 $B$，即 $P+\bar R+B\sim H$。利用 $4Q\sim H$ 得
$$
2Q+B+\bar P+2\bar Q+R\sim 2H.
$$
平面二次式限制到曲线的空间维数为 6，等于 $\ell(2H)$，故该有效除子由一条二次曲线截出。设 $\bar P=(u,v)$。在 $Q,\bar Q$ 处的切线分别为 $x=t,-t$，故二次式在这两点的值和沿 $y$ 方向的导数均为零。再要求经过 $\bar P$，唯一可能的方程为
$$
x^2-5+c y^2=0,\qquad c=(5-u^2)/v^2 .
$$
直接代入得 $c\ne0$ 且 $1+c^2\ne0$。将其代入四次曲线得 $y^2((1+c^2)y^2-10c)=0$。交点除子恰为 $2Q+2\bar Q$ 加上 $(\pm u,\pm v)$ 四个不同点。除去已指定的 $\bar P$，则 $B$ 必由 $(-u,v),(u,-v),(-u,-v)$ 中两点组成。它们的三条连线为 $x=-u$、$y=-v$、$vx+uy=0$。点 $P$ 不在任何一条上，直接代入可验。这和 $P+B$ 在同一直线上矛盾。证毕。

## 5　从码到显式纯态

先说明如何由前述评价码得到图矩阵。若 $G$ 为其生成矩阵，将 $G,tG$ 的各行按 $x+tz$ 拆成 $(x,z)$。因为 Hermitian 内积零，取 $t$ 的系数可知 $x\cdot z'-z\cdot x'=0$。这样得到 $K$ 上维数 $n$ 的各向同性空间，位置支撑不变。消元时允许逐位置作 $(x_j,z_j)\mapsto(z_j,-x_j)$。将左半化为单位矩阵后，右半矩阵由各向同性知对称。再作 $z_j\mapsto z_j-B_{jj}x_j$ 清除对角元。两个局部操作均保持位置支撑。具体五个输入的程序均成功完成消元并验证左半为单位矩阵、右半对称。

记右半零对角矩阵为 $B_s$。对任意 $m-1$ 元集 $T$，$B_s[T,T^c]$ 满行秩。若存在非零左核向量，将其在 $T$ 外补零为 $a$，则 $(a,aB_s)$ 的重量至多为 $m-1$，与第 2 节矛盾。

在域 $\mathbb F_r$ 上取标准加性特征标 $\chi_r(x)=\exp(2\pi i\,\operatorname{Tr}_{r/p}(x)/p)$，其中 $p$ 为特征。以下 $r=s$ 用辅助图，$r=q$ 用母态图。令
$$
 B_r=\begin{pmatrix}M_r&h_r\\ h_r^\mathsf{T}&0\end{pmatrix},\qquad
 w_a^{(r)}=r^{-(n-1)/2}\sum_{x\in\mathbb F_r^{n-1}}
 \chi_r\left(\sum_{i<j}(M_r)_{ij}x_ix_j+a h_r^\mathsf{T}x\right)|x\rangle.
$$
选取任意单射 $\iota:\mathbb F_s\to\mathbb F_q$。表中具体例子将整数编号原样映到同编号元素，这里不要求保域运算。目标态为
$$
\boxed{|\Psi\rangle=\frac1{\sqrt s}\sum_{a\in\mathbb F_s}
 w_a^{(s)}\otimes w_{\iota(a)}^{(q)}}. \tag{2}
$$
每个位置上的两个坐标合并为一方，局部维数为 $sq$。

证明如下。完整图态为 $\Phi_r=r^{-1/2}\sum_a w_a^{(r)}|a\rangle$。在任意子集 $T$ 上的约化矩阵非对角项含因子
$$
\sum_y \chi_r((x-x')^\mathsf{T} B_r[T,T^c] y) .
$$
若该交叉矩阵满行秩且 $x\ne x'$，此和为零。对角项均为 $r^{-|T|}$。这给出 $\Phi_s$ 的 $(m-1)$ 均匀性。其末方最大混合，故 $s$ 个条件向量正交归一。对末方取偏迹得到秩为 $s$ 的 $(m-1)$ 均匀混态。

对母态 $\operatorname{AME}(n,q)$，取末方基展开并乘 $\sqrt q$ 得归一化分支 $v_b$。在图态情形，$v_b=w_b^{(q)}$。对前 $n-1$ 方中任意 $m-1$ 元集 $T$，取母态在 $T$ 联合末方的约化态的分块，得
$$
\operatorname{Tr}_{[n-1]\setminus T}|v_b\rangle\langle v_{b'}|
=\delta_{bb'}I_{q^{m-1}}/q^{m-1}.
$$
所以式 (2) 归一化，且任意 $m-1$ 方约化态为
$$
\left(\frac1s\sum_a \operatorname{Tr}_{[n-1]\setminus T}
 |w_a^{(s)}\rangle\langle w_a^{(s)}|\right)
 \otimes I_{q^{m-1}}/q^{m-1}
 =I_{(sq)^{m-1}}/(sq)^{m-1}.
$$
这也是 [1] 定理 1 的应用。证毕。

## 6　七个参数的独立有限证书

式 (2) 所需的两张图直接读自下表的文本文件。每个文件均无表头，首行就是矩阵第一行。

| AME 参数 | 辅助图 | 母态图 |
|---|---|---|
| $(23,143)$ | graph24.txt | mother24_13.txt |
| $(25,143)$ | graph26.txt | mother26_13.txt |
| $(27,176)$ | graph28.txt | mother28_16.txt |
| $(27,187)$ | graph28.txt | mother28_17.txt |
| $(29,208)$ | graph30.txt | mother30_16.txt |
| $(29,221)$ | graph30.txt | mother30_17.txt |
| $(31,221)$ | graph32.txt | mother32_17.txt |

素域用标准剩余类，十六元域按 $u^4=u+1$ 用二进制多项式编号，最低位为常数项。文件 codeN.txt 是辅助码的半码长行生成矩阵，$a+bt$ 用整数 $a+sb$ 编号。

**重建。** build.py 使用相应次数的齐次单项式，在指定负除子上施加消失条件，以核基评价。将平面曲线上的 $lH$ 看成 $\mathcal O_C(l)$，在 $Z=1$ 上直接取仿射值。在被要求一次消失且属于评价集的位置改取局部一次系数。程序以 $y-y_0$ 为局部参数，利用 $dx/dy=-F_y/F_x$。长度 30 时在 $Q$ 处用 $x=t+O(y^4)$ 检验三重消失。评价矩阵行秩恰为 $m$，从而全部截面已得到。求加权 Hermitian Gram 为零的线性方程组，核为一维，权均为非零基域元素，逐列选范数原像。程序重新检查自对偶性和图表示。

**母态。** parents.py 在 13 和 17 上使用 [2] 式 (6) 和反点消去。域分别为 $t^2=2,3$，原始元分别为 $2+t,3+t$，范数为 2 的元素分别为 $2+t,6$。每消去一对系统位置 $j,-j$，分别只保留该行的 $t$ 倍与原行，再删掉两个位置。十六维的 A28.txt、A30.txt、verify.cpp 取自 [3]。在 $\mathbb F_{16}[s]/(s^2+s+u^3)$ 中按 $a+16b$ 表示 $a+bs$，生成矩阵为 $[I\mid A]$。所有母态都另经独立切分核验。

**枚举。** distance.cpp 对辅助码的每个 $m-1$ 列集合验证线性无关。在 Hermitian 自对偶码中，这等价于没有支撑至多为 $m-1$ 的非零码字。递归每选一列即将其余列投影到模去该列的商空间。graph.cpp 对母态的 $[I\mid B_q]$ 每次同时选同一位置的两列，验证每个 $m$ 元集给出满秩的 $2m$ 列。由单位块消元，此条件等价于平衡切分交叉矩阵满秩。补集合并前分别计数。所有运算均在有限域内进行。

| 长度 | 辅助码列集数 | 每张母态图平衡子集数 | 核验过的母态维数 |
|---:|---:|---:|---|
|24|2,496,144|2,704,156|13|
|26|9,657,700|10,400,600|13|
|28|37,442,160|40,116,600|16、17|
|30|145,422,675|155,117,520|16、17|
|32|565,722,720|601,080,390|17|

五个辅助码共 760,741,399 个列集，七张母态图共 1,004,653,386 个子集，均通过。十六维另有母码方子式核验，未重复列入上述总数。

## 7　文献核查与结论边界

[1] P. Pandya, [Absolutely maximally entangled states in composite dimensions beyond product constructions](https://arxiv.org/abs/2612.00509v2)，定理 1 给出耦合方法。本文使用该方法，另构造辅助态。

[2] M. Hontarenko and K. Życzkowski, [Absolutely Maximally Entangled States for Odd Prime Power Local Dimension](https://arxiv.org/abs/2609.11796v2)，定理 1 与式 (6) 提供奇素数幂母态。其奇素数幂结论不能直接用于 143、176、187、208、221 这些复合维数。

[3] gexi，[AME constructions and bounds V1.0.7](https://github.com/GeXi-hub/ame-constructions-and-bounds-public)，constructions/ame16_21_30。十六维母态为旧输入。旧版还给出二十七体十一维秩 1331 的方案，本稿对同一体数和局部维数给出秩 11 的方案。

[4] J. Top, [Curves of genus 3 over small finite fields](https://pure.rug.nl/ws/files/3643581/curvesofgenus.pdf)。曲线的有理点数量属于已有有限域曲线理论，本文只需显式直线分解和除子计算。

2026 年 12 月 23 日核查所见，以上七个参数未在所查公开记录中定位到直接给出同一同质 AME 参数的先例。已检查 [Open Quantum Problems E14](https://openquantumproblems.com/p/E14)、相关预印本、项目 V1.0.7 的参数索引及针对参数的网页检索。CodeTables 有关扩域条目未能直接读取，未完成所有等价码、未索引仓库及一般推论的覆盖审查。存在性和优先权分开判断。未声称全球首创，未将无穷族逐项计作新发现。
