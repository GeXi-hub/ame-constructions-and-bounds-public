# AME Atlas

> **Latest release / 最新公开版本 — V1.0.6 (2026-12-22)**
>
> [GitHub release and complete archive](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.6) · [Zenodo DOI 10.5281/zenodo.25510152](https://doi.org/10.5281/zenodo.25510152)
>
> Nine additional parameter records, **AME(N,16), 22≤N≤30**, with explicit constructions, mathematical proofs, coverage audits and exact independent certificates. The latest archive registers 154 pairs (118 scoped candidates, 15 publicly covered, 21 pending). The historical interactive V1.0.4 view below remains available; the V1.0.6 archive includes its own updated offline atlas. Candidate status is not a worldwide priority claim.


**Absolutely maximally entangled states** · Explicit constructions, existence thresholds, and reproducible certificates.

**[Explore the interactive atlas](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)** · [Download V1.0.4 proofs and code](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/releases/tag/v1.0.4) · [Cite the Zenodo archive](https://doi.org/10.5281/zenodo.25469045)

[![AME Atlas overview: 145 archived parameter pairs, 109 scoped candidates, 15 publicly covered, and 21 pending](docs/atlas-overview.png)](https://gexi-hub.github.io/ame-constructions-and-bounds-public/)

## Selected constructions

| Parameters | Archived evidence | Coverage status |
| :--- | :--- | :--- |
| AME(15,60), AME(15,84) | Three-layer constructions and exact seven-party cut certificates | Scoped candidates |
| AME(21,16) | Finite-field graph-state construction and ten-party cut certificates | Scoped candidate |
| AME(21,77), AME(21,91) | Two constructions sharing a seven-dimensional, rank-seven, ten-uniform auxiliary state | Scoped candidates |
| AME(20,16) | Independent construction derived from the 21-party graph state | Existence previously established; no first-proof claim |

If AME(18,q) exists, the archive gives AME(17,24q) for q ≥ 6 and AME(17,12q) for q ≥ 72. If AME(32,q) exists and q ≥ 15,625, it gives AME(31,5q). These are sufficient bounds, not claimed optimal.

## Explore, verify, and cite

- **Atlas:** filter by party count, local dimension, or evidence status. The literature view is separate from the project register. Export filtered records as CSV.
- **[Frozen parameter register](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/blob/v1.0.4/all_results.csv):** 145 distinct pairs: 109 scoped candidates, 3 exact public constructions, 12 deductions from public results, and 21 pending comparisons. A candidate label is not a claim of worldwide priority.
- **Verify:** extract the archived ZIP and run `bash verify.sh --index` or `bash verify.sh --standard`. External inputs not bundled in the archive are documented in `docs/EXTERNAL_INPUTS.md` inside the ZIP.
- **Cite:** use [DOI 10.5281/zenodo.25469045](https://doi.org/10.5281/zenodo.25469045) together with the relevant proof. Original code is MIT; original proofs and data are CC BY 4.0. Third-party rights remain with their respective holders.

The atlas is a public view of the existing V1.0.4 archive, not a new research release. Mathematical verification and priority assessment are separate.
