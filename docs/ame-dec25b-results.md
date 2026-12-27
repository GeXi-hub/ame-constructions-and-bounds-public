# Second AME low-rank increment — 25 December 2026

gexi · living research register. No new Zenodo version.

All **19 supplied rank-s bounds** are additional or stronger relative to the current website (17 new rank pairs and two improved values). The older bounds r_23(7) ≤ 343 and r_31(11) ≤ 1331 remain historical only. The supplied merged 63-row manuscript table also includes four older graph bounds not listed separately in the prior live rank index. Their original inputs were recovered and all **four** independently rechecked, so they are indexed as historical supplements, not 4 new discoveries. Forty of the 44 older rows were already live.

The 19 given results and four recovered rows are supported by standalone proof notes and 11 successful fixed-verifier runs (10 supplied C++ certificates plus one exact graph-baseline replay). The finite check is not an independent peer review or global novelty determination.

The finite pure-state catalogue remains **198 distinct explicit AME pairs**: this update registers rank bounds and conditional existence families, not thousands of concrete parameter rows. The live bounds lists now have **108 rank-bound records and 98 family records**, including older weaker and broader historical statements; 63 refers to the particular merged rank-at-most-s table, not all records.

For each (N,s) below, r_N(s) ≤ s is guaranteed. For q ≥ s, if AME(N+1,q) exists then AME(N,sq) exists by the known Pandya coupling. Sufficient odd prime-power q ≥ max(s,(N+1)/2) and even prime-power q ≥ max(s,(N+3)/2) follow from the cited mother-state theorem and the archived characteristic-two theorem respectively. These are sufficient ranges, not nonexistence cutoffs.

[Standalone proof notes](ame-dec25b-proof-notes.html) · [Exact replay log](ame-dec25b-recheck.log) · [Reproduction code and proof bundle](ame-dec25b-evidence.zip) · [Merged 63-row table](ame-dec25b-merged63.csv).

| N | s | Rank bound | Disposition | Previous bound |
|---:|---:|---:|---|---:|
| 23 | 7 | 7 | improved live bound | 343 |
| 27 | 9 | 9 | new live bound | — |
| 31 | 11 | 11 | improved live bound | 1331 |
| 41 | 16 | 16 | new live bound | — |
| 43 | 16 | 16 | new live bound | — |
| 47 | 19 | 19 | new live bound | — |
| 55 | 23 | 23 | new live bound | — |
| 59 | 27 | 27 | new live bound | — |
| 61 | 27 | 27 | new live bound | — |
| 63 | 27 | 27 | new live bound | — |
| 71 | 31 | 31 | new live bound | — |
| 79 | 37 | 37 | new live bound | — |
| 81 | 37 | 37 | new live bound | — |
| 85 | 41 | 41 | new live bound | — |
| 91 | 43 | 43 | new live bound | — |
| 95 | 47 | 47 | new live bound | — |
| 99 | 49 | 49 | new live bound | — |
| 101 | 49 | 49 | new live bound | — |
| 107 | 53 | 53 | new live bound | — |
| 21 | 7 | 7 | recovered historical | — |
| 21 | 8 | 8 | recovered historical | — |
| 21 | 9 | 9 | recovered historical | — |
| 23 | 9 | 9 | recovered historical | — |

The supplied prior-art comparison did not identify the same new rank bounds in the checked sources; Grassl table coverage and indirect literature implications remain incomplete. All new bounds remain scoped candidates. No complete manuscript, frozen archive or DOI is modified. ChatGPT assisted with organizing research records, developing and checking mathematical arguments, developing and running verification programs, literature searches, and archive preparation; it is not an author.
