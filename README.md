# AME 构造与存在性门槛 · V1.0.4

**Zenodo 版本 DOI（V1.0.4）：[10.5281/zenodo.25469045](https://doi.org/10.5281/zenodo.25469045)**

[浏览 145 项参数与文献分类](./all_results.csv) · [下载证明与验证包](./AME_GitHub_v1.0.4_public.zip) · [引用本项目](./CITATION.cff)

本仓库研究同质绝对最大纠缠态的存在性。这里，AME($N,d$) 表示 $N$ 个局部维数均为 $d$ 的系统的纯态；任取不超过 $\lfloor N/2\rfloor$ 方，其约化态均为最大混合态。

## 代表性构造

| 参数 | 本仓库给出了什么 | 文献状态 |
| --- | --- | --- |
| AME(15,60)、AME(15,84) | 给出三层耦合构造，通过精确有限域计算核验所有七方切分所需的条件。证明：包内 `constructions/ame15_60_84/proof_CN.pdf`。 | 原创候选 |
| AME(21,16) | 给出有限域图态构造，并核验十方切分。证明：包内 `proofs/explicit/E05_20_21_16.pdf`。 | 原创候选 |
| AME(21,77)、AME(21,91) | 分别构造 AME(21,77) 和 AME(21,91)。两项构造共用一个二十一体七维、秩 7 的十均匀混态，分别与局部维数为 11 和 13 的母态耦合。证明：包内 `constructions/ame21_77_91/proof_CN_combined.pdf`。 | 原创候选 |

**已知存在性的独立构造：** 从上述二十一体图态导出 AME(20,16)。该参数的存在性已有公开结果，此处不主张首次证明或构造方法首创。证明：包内 `proofs/explicit/E05_20_21_16.pdf`。

## 代表性充分门槛

- **十七体：** 若 AME(18,$q$) 存在，且 $q\ge6$，则 AME(17,$24q$) 存在；若同一母态存在且 $q\ge72$，则 AME(17,$12q$) 存在。对应的辅助秩上界分别为 6 和 72。证明：包内 `constructions/ame17_168/AME17_168.pdf`，部分核验需按来源取得外部输入。
- **三十一体：** 若 AME(32,$q$) 存在，且 $q\ge15{,}625$，则 AME(31,$5q$) 存在。证明：包内 `constructions/ame31_rank15625/proof_CN.md`。

这些都是有前提的**充分条件**，不是最优门槛，也不把已知耦合定理作为本项目的原创结论。参数族的文献覆盖与单个参数分开判断。

## 成果范围与核验

[结果总表](./all_results.csv)含 145 个去重的具体参数：**109 项原创候选、15 项已有公开覆盖、21 项待核查**。“原创候选”只表示本版所核来源未确认覆盖，不等于全球首创。包内另有 30 项参数族与门槛记录、44 项现行辅助秩记录；这些记录与具体参数可能重叠，不能相加为原创成果总数。

V1.0.4 不增加研究结果，不含完整投稿论文，不公开个人姓名。未核实再分发权限的外部矩阵不随包附发；其来源、摘要及复验限制见包内 `docs/EXTERNAL_INPUTS.md`。自有代码采用 MIT，自有证明和数据采用 CC BY 4.0；第三方材料遵循其原许可。

解压后可用 `bash verify.sh --index` 核对文件与索引，`bash verify.sh --standard` 运行随包验证；需要另行取得外部输入的检查会明确列出。

ZIP SHA-256: `51b992b39b1af8ddd44b5dad9db2d74df2c61bcd24a421c095e853c5fb1a80f3`

**English summary.** This archive provides constructions, proofs, and verification code for homogeneous absolutely maximally entangled states. Highlights include AME(15,60), AME(15,84), AME(21,16), AME(21,77), and AME(21,91) as priority candidates in the reviewed scope, as well as an independent construction of the previously covered AME(20,16). The archive distinguishes mathematical verification from priority claims. Cite this version under the project handle GeXi-hub.
