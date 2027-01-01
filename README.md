# AME Atlas

[![Latest DOI](https://zenodo.org/badge/DOI/10.5281/zenodo.25858663.svg)](https://doi.org/10.5281/zenodo.25858663) · **[Latest frozen archive V1.1.1](https://doi.org/10.5281/zenodo.25858663)** · [All versions](https://doi.org/10.5281/zenodo.25469044)

[Previous V1.1.0](https://doi.org/10.5281/zenodo.25837584) · [Previous V1.0.9](https://doi.org/10.5281/zenodo.25692246) · [Previous V1.0.8](https://doi.org/10.5281/zenodo.25660322) · [Historical 1.0.9 source tree](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/tree/cdf6cbdd3225ef4a356b4ec0d8530d84c482ae15)

**[Fixed research references and incremental update citations](RESEARCH_UPDATES.md)**


**Absolutely maximally entangled states** · Explicit constructions, existence thresholds, and reproducible certificates.

**[Explore the live interactive atlas](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)** · [Download V1.0.7](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.7) · **[Cite V1.0.7: 10.5281/zenodo.25518758](https://doi.org/10.5281/zenodo.25518758)** · [Historical V1.0.6 DOI](https://doi.org/10.5281/zenodo.25510152)

[![154 archived parameter pairs, 118 scoped candidates, 15 publicly covered, and 21 pending (finite register unchanged)](docs/atlas-overview-v106.png)](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)

> **Version guide:** The latest fixed atlas research increment is V1.1.1 (1 January 2027), DOI 10.5281/zenodo.25858663. The earlier 31 December odd-party theorem remains archived at V1.1.0 (DOI 10.5281/zenodo.25837584). V1.0.8 freezes the 26 December verified snapshot together with V1.0.7 (22 December). The root `VERSION` file belongs to the historical V1.0.4 snapshot and is intentionally preserved. The live register may subsequently change; cite the corresponding fixed proof. The proof views are presentation-only.

## Live update — 1 January 2027: uniform mixed-state rank extensions

Xi Ge, Yajuan Zang, Zihong Tian. General rank bound r_(2q+2a+1)(q) ≤ q^(2a) for prime-power q≥3 in the stated range of a, and five nested algebraic-curve families at q=8,13,17,25,29. In particular r_25(8) improves from 512 to 64. Six family records, 17 selected nested-code rank bounds (one improved existing record) and 5 illustrative general bounds, and 16 newly indexed point examples (12 scoped candidates and four earlier-theorem deductions). The live atlas contains 281 concrete pairs (190 candidate, 16 publicly covered, 51 pending, 24 derived), 108 family rows and 135 rank rows. The fixed-space rank obstruction is conditional, not a lower bound in all spaces. No worldwide novelty claim.

[Full English proof](docs/ame-jan1-rank-proof.md) · [Readable proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-jan1-rank-proof.html) · [Parameter CSV](docs/ame-jan1-parameters.csv) · [Rank CSV](docs/ame-jan1-ranks.csv) · [Family CSV](docs/ame-jan1-families.csv) · [Exact verification bundle](docs/AME_rank_extensions_2027-01-01.zip) · [Replay log](docs/ame-jan1-verification.log).

**[Fixed research archive V1.1.1](https://doi.org/10.5281/zenodo.25858663)**. Earlier frozen releases and DOI records are preserved. Cite the actual fixed version for each mathematical result.

## Live update — 31 December 2026: odd-party existence

**[Frozen V1.1.0 DOI](https://doi.org/10.5281/zenodo.25837584)** · [Pinned source tree](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/tree/a7824dc7758dec758730c61d9e7c201b02ee64c2).

Xi Ge, Yajuan Zang, Zihong Tian. Stabilizer AME(2q+1,q) and AME(2q−1,q) exist for every prime power q. The characteristic-two 2q−1 extension and the 2q+1 family are distinct from the earlier 2q−2 and odd-prime-power 2q existence ranges. Known small cases are credited; the two families do not establish AME(2q,q) for general even q.

Highlighted candidate parameters: (27,13), (31,16), (33,16), (35,17), (39,19), (47,23), (51,25), (55,27), (59,29), (63,31), (63,32), (65,32). The live atlas has 265 parameter rows (178 scoped candidates, 16 publicly covered, 51 pending, 20 earlier-theorem deductions), 102 family rows and 114 rank rows, including two improved to exact rank one. No worldwide priority claim. Exact replay checks rank and isotropy and finite cuts: 8,958 exhaustive small-case cuts plus 12,000 sampled large-case cuts, with zero failures; the universal minimum-distance argument is analytic.

[Full analytic proof](docs/ame-dec31-odd-proof.md) · [Readable proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec31-odd-proof.html) · [12 parameter CSV](docs/odd-ame-parameters.csv) · [Exact certificates and verifier](docs/AME_odd_families_2026-12-31.zip) · [Replay log](docs/ame-dec31-verification.log).

[Representative results](docs/representative-results.html) · [E14 #248 (accepted; technical review)](https://github.com/jpbruneton/open_quantum_problems/issues/248) · [External technical review](https://github.com/jpbruneton/open_quantum_problems/blob/a7cb78df52aab85cffe0ab1a83014e4e2d882bc5/docs/reviews/2026-12-31-literature-update.md#issues). The listing is not a peer-review or Lean-certification claim.

## 30 December — related verified supplementary results

[Conditional Schmidt-rank and moment bounds](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/main/AME_EVEN_RANK_PROOF.md): scoped restrictions for hypothetical AME states; no unconditional nonexistence or new ordinary existence points. The separate 57-curve-rank-bound paper is permanently archived at [English v1.1.0 DOI 10.5281/zenodo.25800279](https://doi.org/10.5281/zenodo.25800279) (historical Chinese [DOI 10.5281/zenodo.25790698](https://doi.org/10.5281/zenodo.25790698)). The [fixed dated supplementary archive](https://doi.org/10.5281/zenodo.25791844) includes proof notes, exact programs and checksums. See the [central result register](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/main/HISTORICAL_RESULTS_2026-12-30.md). Prior release counts and DOIs remain unchanged.

## Published preprint — 28 December 2026 (Hexagon v1)

Xi Ge, Yajuan Zang, and Zihong Tian. *Existence and Algebraic Constructions of Absolutely Maximally Entangled States*. [Hexagon: 2612.10175v1](https://hexagonmath.org/2612.10175v1) · [Personal preprint record](https://gexi-hub.github.io/preprints/xg-2026-001/). This is a version-specific preprint identifier; the Zenodo DOIs above identify research archives, not the manuscript.

## Live update — 28 December 2026

**Four seventeen-party constructions and recovered historical evidence.** The bound r₁₇(12) ≤ 60 improves 72 and proves AME(17,d) for d = 732, 780, 804, 852. AME(15,90) is now individually indexed from the 21 December V1.0.4 public archive. AME(15,120) has a direct proof; priority remains pending. **253 live points (166 scoped candidates, 16 publicly covered, 51 pending, 20 earlier-theorem deductions); 114 rank records and 100 families.** [Proofs and source comparison](docs/ame-dec28-results.md) · [Exact certificates](docs/ame-dec28-verification.zip) · [CSV](docs/ame-dec28-parameters.csv). Frozen DOI versions unchanged.

## Live update — 27 December 2026

**AME(15,24) exists.** Explicit homogeneous graph-state construction over GF(3) and GF(8) with complementary cut cancellation. All 6,435 balanced cuts independently verified by exact field arithmetic. [Full proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec27-proof.html) · [English theorem and scoped literature audit](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/feb655265274c612bdb788007c0fc5e5b938f64a/docs/ame-dec27-results.md) · [Verifier](docs/verify_ame15_24.py) · [Replay log](docs/ame-dec27-recheck.log) · [CSV](docs/ame-dec27-parameters.csv). One new ordinary parameter candidate, not a global priority claim. The live register now records **248 pairs (162 scoped candidates)**, with 114 rank bounds and 100 family records unchanged. Historical archive V1.0.8 and its DOI are unchanged; the 26 December counts below describe that historical snapshot.

## Representative results and open-parameter progress — 26 December 2026

[Representative research results page](https://gexi-hub.github.io/ame-constructions-and-bounds-public/representative-results.html) brings together archived existence theorems and the new, exact structural evidence:

- AME(8,6) if it exists has support at least 1836 and at most 756 saturated amplitudes in any local orthonormal product basis.
- Rank at least 27 (attained) for eight-uniform states in the specified G3 five-sector model, not a universal rank obstruction.
- Six-qutrit purity bound and associated conditional negative-spectrum bound.

[Fixed proofs and complete certificates](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/0d757275a550bcf59470a57a2cc112a0d9366d32/dec26-ame-structural-results.md) · [Replay log](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/0d757275a550bcf59470a57a2cc112a0d9366d32/dec26-ame-recheck.log). These four structural statements are recorded in the comprehensive repository rather than claimed as four newly solved AME existence cases. The 247 concrete parameters, 114 rank-bound records, 100 family records, frozen releases and existing DOI remain unchanged.

## Progress on open parameters — 25 December 2026

**AME(11,3) remains open.** In any local product basis, a hypothetical state has support 972 or at least 981 (at least 999 if not 972 and no amplitude is saturated). At most 81 amplitudes attain squared modulus 1/729. An exact restricted Golay-support maximum of 444 out of 462 five-site reductions and a four-coset obstruction are documented separately. AME(11,6) also remains open; a specific Dodecacode–Golay coupling is excluded.

[Fixed proof of support bounds and rigidity](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/f99a5f8a5a3ffa779435837426abab2cf48c1569/dec25-ame11-support-proof.md) · [Fixed Golay and coupling proofs](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/f99a5f8a5a3ffa779435837426abab2cf48c1569/dec25-golay-obstructions.md) · [Verifier replay](https://github.com/GeXi-hub/quantum-combinatorial-results/blob/f99a5f8a5a3ffa779435837426abab2cf48c1569/dec25-ame11-recheck.log).

These structural statements belong to the separate comprehensive research collection. They do not alter the 247 concrete-parameter records, 114 rank bounds, 100 families, or existing DOI.

## External literature status — 25 December 2026

**AME(15,3) does not exist (unrestricted pure states).** [Pandya, arXiv:2612.37243v1 (22 December 2026), Theorem 1](https://arxiv.org/html/2612.37243v1) and the [concurrent MathWorkbench / felayerlatos certificate, E14](https://github.com/jpbruneton/open_quantum_problems/issues/160) establish this external nonexistence result. It supersedes the formerly open pure-state case, but merely imposes rank at least two on seven-uniform mixed fifteen-qutrit states. It does not rule out composite-dimension constructions using mixed seeds. AME(11,3) remains open in the cited classification.

[External literature-context record](https://gexi-hub.github.io/ame-constructions-and-bounds-public/#literature-ame-15-3). This is not a new result of this repository, and does not change the research counts, frozen archive, or DOI.

## Manuscript verification record — 25 December 2026

**[Fixed verification programs, SHA-256 manifest and successful replay](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/9792f65730ec763740dd7d4c3f456dbdca104b17/docs/ame-v21-verification.md).** Both the original certificate suite and all ten programs for the 19 additional rank bounds were rerun successfully. This record supports reproduction of the English manuscript's five theorems and 63 rank-bound pairs, including its finite checks for fifteen- and seventeen-party states. It excludes the later 87-party supplement and does not redistribute the pinned external input. This is a verification-only archive increment; it does not change the result register or the V1.0.7 DOI.

## Live update — 25 December 2026 (fourth increment)

**Cubic norm evaluation code, with exact parameters [2s,s,s] over the field of order s² for s=2^m, m≥2.** Its associated rank-s bound on 2s−1 parties and composite-dimension AME family are already consequences of the archived characteristic-two theorem and published padding/coupling. The distinct contribution recorded here is an alternative algebraic construction, not a newly solved family of AME existence problems. Finite-field sanity checks passed for s=4,8,16,32,64,128,256 (43,942 Hermitian Gram checks). The analytic proof establishes the distance for every s in the theorem.

Twenty previously unindexed examples (N=31,63,127,255,511) are now separately tagged as earlier-theorem deductions. The four N=15 examples have stronger published coverage and are not added to the count. The live atlas contains **247 parameter pairs, 114 rank-bound records and 100 family records**; the original-candidate count is unchanged.

- [Fixed statements, proof and overlap audit](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/d7d008e0c29b5a31affa8b084e5d7bfe323dce3d/docs/ame-dec25d-results.md) · [Typeset proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25d-proof.html) · [Verifier](docs/verify_cubic_norm.cpp) · [Log](docs/ame-dec25d-recheck.log)
- [24 reviewed parameter examples (20 indexed)](docs/ame-dec25d-parameters.csv) · [Five illustrative rank records](docs/ame-dec25d-ranks.csv) · [Family record](docs/ame-dec25d-families.csv)

Neither the frozen archive nor the V21 manuscript verification snapshot has been modified. No new DOI is issued. Earlier sections below describe previous snapshots.

## Live update — 25 December 2026 (third increment)

**87-party rank bound and recovered family instances.** The new bound `r_87(41) ≤ 41` implies AME(87,41q) whenever q ≥ 41 and AME(88,q) exists. The fixed certificate replay passed 2,505,919 divisor checks. Eight examples of the new family and 21 instances of previously recorded families are indexed individually for the first time. They are not 29 independent new theorems; their point-level priority is pending. The live register now has **227 distinct parameter pairs, 109 rank-bound records and 99 family records**.

- [Fixed statements and proof](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/273e36c477ed8a89a51f0fe2151b8972455c7e52/docs/ame-dec25c-results.md) · [Typeset proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25c-proof.html) · [29 parameter rows](docs/ame-dec25c-parameters.csv) · [Extended 64-row rank-s table](docs/ame-dec25c-merged64.csv)
- [Rank record](docs/ame-dec25c-ranks.csv) · [Family record](docs/ame-dec25c-families.csv) · [Certificate source](docs/ame87_1927.cpp) · [Replay log](docs/ame-dec25c-recheck.log)

The frozen V1.0.7 archive and DOI remain unchanged. The earlier sections below describe their respective historical snapshots.

## Live update — 25 December 2026 (second increment)

**19 new or improved rank-s bounds plus four recovered historical graph bounds.** The merged 63-row rank-s table is now indexed in full. 17 new rank pairs and two improved bounds; the four earlier graph witnesses are not newly discovered results. Eleven fixed programs ran successfully. The point atlas remains 198 distinct pairs; the broader live register contains 108 rank-bound and 98 family records.

- [Dated rank-s index](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25b-index.html) · [Fixed statements and audit](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/0f854b3a856c87f97987348a7ec4009819e655a0/docs/ame-dec25b-results.md) · [Standalone typeset proofs](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25b-proof-notes.html) · [63-row CSV](docs/ame-dec25b-merged63.csv) · [23 incremental rows](docs/ame-dec25b-ranks.csv)
- [Exact replay log](docs/ame-dec25b-recheck.log) · [Reproduction bundle](docs/ame-dec25b-evidence.zip)

Scope and priority remain distinct from existence. Existing frozen archive and DOI unchanged.

## Prior live update — 25 December 2026

**Low-rank curves and coupled AME constructions.** 43 proposed concrete pairs contain eight already live; **35 additional pairs** are now incorporated. Of 41 rank/family entries, six were already live and **35 additional entries** are included. Four general sufficient rank bounds are separately linked, with priority pending. The live point register now contains **198 distinct records** (154 frozen + 9 Dec 23 + 35 Dec 25), not 198 independent theorems.

- [Dated result register](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-index.html) · [Fixed English statements and scope](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/8e7ef8993aa54734ae4530f10a872caa16e314a7/docs/ame-dec25-results.md) · [Standalone proof notes](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec25-proof-notes.html)
- [43 reviewed parameter rows](docs/ame-dec25-parameters.csv) · [41 rank rows](docs/ame-dec25-ranks.csv) · [41 implied families](docs/ame-dec25-families.csv) · [Four general statements](docs/ame-dec25-general.csv)
- [Reproduction bundle](docs/ame-dec25-evidence.zip) · [Verification replay](docs/ame-dec25-recheck.log)

The proposed candidates are scoped by the supplied literature audit; they do not establish worldwide priority. The prior covered AME(23,143) remains covered. No frozen archive or DOI was changed.

## Live update — 23 December 2026

**Plane quartics and low-rank auxiliary states.** Nine explicit AME constructions were checked, eight scoped candidates and one (23,143) public deduction retained as an independent construction. The six odd-prime-power families and six scoped rank bounds are tracked separately. The original v1.0.7 DOI remains a fixed archive, not a DOI for this update.

- [English theorem, proofs and literature audit](docs/ame-dec23-quartic-results.md)
- [Dated results index](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-dec23-index.html) · [parameter CSV](docs/ame-dec23-parameters.csv) · [family CSV](docs/ame-dec23-families.csv) · [rank CSV](docs/ame-dec23-ranks.csv)
- [Plaintext certificates](docs/ame-dec23-certificates.json) · [verification runner](docs/verify-ame-dec23.py) · [full local recheck log](docs/ame-dec23-recheck.log)

At the end of this increment the register comprised 163 distinct records (154 + 9). The latest live total is shown above.

## What's new in V1.0.7

| Result | Scope | Proof |
| :--- | :--- | :--- |
| **Theorem 9 — paired Frobenius evaluations** | AME(N,q) exists for q = 2^m, m ≥ 1, and 2 ≤ N ≤ 2q−2. | [Typeset proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/theorem-9-proof-v107.html) · [Source](docs/theorem-9-proof-v107.md) |
| **Theorem 7 — genus-two Frobenius criterion** | q = 2^m ≥ 128; smooth projective geometrically integral genus-two hyperelliptic curve with a rational branch point. AME(N,q) exists for 2 ≤ N ≤ 2⌊#C(Fq)/2⌋. | [Typeset proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/theorem-7-proof-v107.html) · [Source](docs/theorem-7-proof-v107.md) |

Theorem 7 provides an independent construction criterion; its parameter range is contained in Theorem 9. These are sufficient existence results, not a nonexistence ceiling. The [theorem register](docs/theorems-v107.csv) and [overlap ledger](docs/family-overlap-v107.csv) keep the new family separate from the fixed 154 records (13 overlaps); worldwide priority remains unconfirmed.

## V1.0.6 dimension-16 constructions

**AME(N,16), 22 ≤ N ≤ 30:** five even-party constructions and four single-party projections. AME(21,16) receives an additional certificate without double counting. [Open the proof PDF](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-16-dimension-21-to-30-proof.pdf).

The [finite parameter register](docs/publication-index-v106.csv) contains **154 distinct pairs**: 118 scoped candidates, three exact public constructions, twelve deductions from public results, and 21 pending comparisons. A candidate label is not a claim of worldwide priority.

## Selected earlier constructions

| Parameters | Archived evidence | Coverage status |
| :--- | :--- | :--- |
| AME(15,60), AME(15,84) | [Three-layer construction proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-15-60-and-84-proof.pdf) | Scoped candidates |
| AME(21,16) | [Graph-state proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-21-16-graph-proof.pdf) | Scoped candidate |
| AME(21,77), AME(21,91) | [Rank-seven auxiliary-state proof](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-21-77-and-91-proof.pdf) | Scoped candidates |
| AME(20,16) | Independent construction from the 21-party graph state | Previously established; no first-proof claim |

## Reproduce and cite

Download the matching release, extract the archive, and run bash verify.sh --index. The new proof and verification modules are under constructions/even_frobenius_pairs/ and constructions/frobenius_genus2/. Original code is MIT; original mathematical proofs and data are CC BY 4.0. Third-party material retains its source terms.

- **V1.0.7 (historical):** [research archive](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.7) · [Zenodo DOI 10.5281/zenodo.25518758](https://doi.org/10.5281/zenodo.25518758).
- **V1.0.6 (historical):** [release](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.6) · [Zenodo DOI](https://doi.org/10.5281/zenodo.25510152).
- **V1.0.4 (historical):** [release](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.4) · [Zenodo DOI](https://doi.org/10.5281/zenodo.25469045).

The root V1.0.4 ZIP, VERSION and all_results.csv are historical snapshot files; the versioned release attachments and linked registers are authoritative.


