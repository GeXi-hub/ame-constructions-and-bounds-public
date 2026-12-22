# AME Atlas · 绝对最大纠缠态研究图谱

**显式构造 · 存在性门槛 · 可复现证书**  
Explicit constructions, existence thresholds, and reproducible certificates.

**[打开双语交互图谱 / Explore the atlas](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)** · [V1.0.4 证明与验证包](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.4) · [Zenodo DOI: 10.5281/zenodo.25469045](https://doi.org/10.5281/zenodo.25469045)

[![AME 图谱概览：145 项档案参数、109 项限定候选、15 项公开覆盖、21 项待核](docs/atlas-overview.png)](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)

## 代表性构造 / Selected constructions

| 参数 | 归档内容 | 公开覆盖状态 |
| :--- | :--- | :--- |
| AME(15,60)、AME(15,84) | 三层耦合构造及七方切分证书 | 限定范围候选 |
| AME(21,16) | 有限域图态构造及十方切分证书 | 限定范围候选 |
| AME(21,77)、AME(21,91) | 共用七维、秩 7 的十均匀辅助态，分别与 11、13 维母态耦合 | 限定范围候选 |
| AME(20,16) | 从二十一体图态导出的独立构造 | 已有明确公开存在性，不主张首次证明 |

若 AME(18,q) 存在，档案给出 AME(17,24q)（q ≥ 6）及 AME(17,12q)（q ≥ 72）的充分条件。若 AME(32,q) 存在且 q ≥ 15,625，档案给出 AME(31,5q)。这些是有前提的充分界，并非最优门槛。

## 怎么查 / How to use the archive

- **图谱：**按体系数、局部维数和核查状态筛选；公开文献层与本项目档案分开。可切换中英文并导出 CSV。
- **[固定版本参数表](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/v1.0.4/all_results.csv)：**145 个不同参数，其中 109 项限定范围候选、3 项有明确公开构造、12 项可由公开结果推出、21 项待核。不是 145 项独立定理，也不主张 109 项已确认全球首创。
- **复验：**从 V1.0.4 Release 下载原始 ZIP，解压后运行 `bash verify.sh --index` 或 `bash verify.sh --standard`。需另取的公开输入列在包内 `docs/EXTERNAL_INPUTS.md`。
- **引用：**以对应版本的 DOI 和证明为准。自有代码 MIT，自有证明及数据 CC BY 4.0；第三方材料保留原权利。

The website is a bilingual view of the existing archive, not a new research release. Exact certificate checks and priority assessments are separate. Please cite the archived DOI with the relevant proof.
