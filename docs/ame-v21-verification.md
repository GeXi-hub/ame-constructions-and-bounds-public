# Fixed verification record for the English AME manuscript (V21)

This directory records the verification programs used in the English manuscript
*Existence and Algebraic Constructions of Absolutely Maximally Entangled States*
(V21, 25 December 2026). It is a code-and-certificate record, not a publication
of the full manuscript or a claim to have established worldwide priority.
No later 87-party supplement or unrelated theorem has been added to the
manuscript verification scope.

## Reproduction

Requirements: Python 3.9 or later, Bash, and GNU g++ with C++17 and C++20 support.
Some enumerations are substantial and can require hundreds of MiB of memory.
Run with assertions enabled. No random search is needed.

Download the two Python files in this directory:

- [AME_V21_verify_original_public.py](AME_V21_verify_original_public.py):
  public variant of the original V20/V21 reproduction program; includes the
  original computational source files and numerical inputs, except external
  material retrieved separately as described below. It also explicitly replays
  the three fixed 15/17-party certificates already contained in the original
  program.
- [AME_V20_verify_new19.py](AME_V20_verify_new19.py):
  the exact ten-source program used for the 19 newly added rank bounds; the
  byte-for-byte SHA-256 matches the V20/V21 manuscript verification file.

To reproduce the calculations, run:

```bash
python3 AME_V21_verify_original_public.py --fetch-upstream
python3 AME_V20_verify_new19.py
```

For an offline replay, first obtain the exact original third-party input,
[Six216.txt at Pandya's fixed commit](https://github.com/palashpandya/ame-constructions-composite/blob/8722f82c713459c153dd749ac15cebacc3dc098c/supplement/odd-ame/Six216.txt).
Its SHA-256 is
`cd312beacc3defd7b1a0c436ce0e6e06c313c5afefaf64a8eb5f8aea62c2eb10`.
Then run:

```bash
python3 AME_V21_verify_original_public.py --six216 /path/to/Six216.txt
```

The public reproduction intentionally does not redistribute this input or its
direct copies G3.txt and Q3.txt. It verifies the upstream byte hash, regenerates
the latter two files with the original coordinate order, and checks their
original SHA-256 digests. The duplicated 17-party tail checker reads the same
fixed numerical input rather than duplicating its rows. The operations and
assertions of the checker are unchanged. Internal review notes, duplicated
proof prose, and historical audit tables unnecessary to the checks are omitted;
no full manuscript is included.

## Scope of verification

| Manuscript theorem | Main computational evidence |
| --- | --- |
| Theorem 1, even prime-power local dimensions | Original `even_frobenius_pairs` exact evaluation and minor checks; the general proof is analytic. |
| Theorem 2, 63 rank-bound pairs and induced AME families | Fixed graph and code inputs, plane-quartic identity checks, original curve certificate suite, and the ten exact C++ checks for the 19 new pairs. |
| Theorem 3, fifteen-party interval and AME(15,60) | `ame15_60_84/verify.py`, `ame15_71_209/interval.py`, checking physical layers, logical-state data, finite parents and all 139 dimensions. |
| Theorem 4, 22 explicit pairs | Arithmetic parameter audit, fixed 15/17-party and other auxiliary-state checks, graph and code certificate replays. |
| Theorem 5, seventeen-party threshold | Arithmetic decomposition, the fixed 17-party mixed-state and parent checks including `ame17_168`, `explicit/tail`, `verify17_rank16.py`, and `AME17_rank108.cpp`; the general threshold argument remains analytic. |

The archived V1.0.7 release has version DOI
[10.5281/zenodo.25518758](https://doi.org/10.5281/zenodo.25518758).
It predates these additional manuscript certificates. Cite the exact Git
commit containing these files for reproducibility, not that DOI alone.
The existing dated Dec25b rank-bound supplement remains independently
accessible at
[its fixed commit](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/tree/0f854b3a856c87f97987348a7ec4009819e655a0/docs).

Finite certificate checks and arithmetic verification supplement the analytical
proofs, but do not substitute for peer review or prove global priority.
Original code: MIT. Original research data: CC BY 4.0. Third-party inputs retain
their source terms. ChatGPT assisted with organizing research records, developing
and checking mathematical arguments, developing and executing verification
programs, literature searches, and archive preparation; it is not an author.

## Replay record

Both entry points above were rerun successfully on 25 December 2026, including
the complete original checks, the three explicit finite 15/17-party checks,
the exact upstream-input verification, and all ten C++ programs for the 19
new rank bounds. Both returned exit status 0. See the
[full replay log](ame-v21-verification-replay.log) and
[SHA-256 manifest](ame-v21-verification-sha256.txt). The original source
snapshot is fixed at
[commit d641008ededf](https://github.com/GeXi-hub/ame-constructions-and-bounds-public/commit/d641008ededff98ba74a33cf7aed01a5aa3ddb72);
the current replay log is an additional record, not a changed mathematical claim.
