# AME Atlas

**Absolutely maximally entangled states** · Explicit constructions, existence thresholds, and reproducible certificates.

**[Explore the V1.0.6 interactive atlas](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)** · [Download V1.0.6](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.6) · [Cite V1.0.6: 10.5281/zenodo.25510152](https://doi.org/10.5281/zenodo.25510152)

[![V1.0.6 overview: 154 archived parameter pairs, 118 scoped candidates, 15 publicly covered, and 21 pending](docs/atlas-overview-v106.png)](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)

## What's new in V1.0.6

**AME(N,16), 22 ≤ N ≤ 30:** five even-party constructions and four single-party projections. The same module supplies a second certificate for AME(21,16), already recorded in V1.0.4. [Open the proof PDF](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-16-dimension-21-to-30-proof.pdf).

The [V1.0.6 parameter register](docs/publication-index-v106.csv) contains **154 distinct pairs**: 118 scoped candidates, three exact public constructions, twelve deductions from public results, and 21 pending comparisons. A candidate label is not a claim of worldwide priority.

## Selected earlier constructions

| Parameters | Archived evidence | Coverage status |
| :--- | :--- | :--- |
| AME(15,60), AME(15,84) | [Three-layer constructions and cut certificates](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-15-60-and-84-proof.pdf) | Scoped candidates |
| AME(21,16) | [Original finite-field graph-state construction](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-21-16-graph-proof.pdf) | Scoped candidate |
| AME(21,77), AME(21,91) | [Two constructions sharing a rank-seven auxiliary state](https://gexi-hub.github.io/ame-constructions-and-bounds-public/ame-21-77-and-91-proof.pdf) | Scoped candidates |
| AME(20,16) | Independent construction derived from the 21-party graph state | Existence previously established; no first-proof claim |

If AME(18,q) exists, the archive gives AME(17,24q) for q ≥ 6 and AME(17,12q) for q ≥ 72. If AME(32,q) exists and q ≥ 15,625, it gives AME(31,5q). These are sufficient bounds, not claimed optimal.

## Reproduce and cite

Download the matching release, extract the archive, and run `bash verify.sh --index`. The V1.0.6 dimension-16 module is under `constructions/ame16_21_30/`. Original code is MIT; original proofs and data are CC BY 4.0. Third-party material retains its source terms.

- **V1.0.6 (latest):** [release files](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.6) · [Zenodo DOI 10.5281/zenodo.25510152](https://doi.org/10.5281/zenodo.25510152).
- **V1.0.4 (historical):** [fixed release](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.4) · [145-pair register](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/v1.0.4/all_results.csv) · [Zenodo DOI 10.5281/zenodo.25469045](https://doi.org/10.5281/zenodo.25469045).
