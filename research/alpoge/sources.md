# Source register — retrieval receipt 2026-12-03

## Primary and external verification
- S1: Levent Alpöge, announcement 2026-11-20, https://alpo.ge/remark.pdf. Opened PDF and inspected pp. 1, 3, 4 visually; p. 1 describes the square-root lift count, pp. 3–4 outline the research trajectory. It is an announcement, not a complete readable proof. Original archive is linked on p. 1 in fourteen parts; not downloaded.
- S2: Lean FRO / Mathlib Initiative, 2026-11-21, https://leanprover-community.github.io/blog/posts/riemann-hypothesis/ . Opened joint statement, especially numbered verification criteria. Certifies the classical RH statement and proof; reports independent statement comparison, compilation, and independent kernel checks. Do not confuse this with a Zetral replay or a Clay prize decision.
- S3: Michael Rubinstein, https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/ . Opened index and read both guide descriptions and verification receipts. Start with 45-page outline v1.5 (2026-11-27); steps 1–10 cover the analytic reduction and the deduction from A/B/C; steps 11–14 outline those inputs. The longer 265-page v2 guide (2026-11-22) is incomplete as a conventional proof. The PDFs themselves were not read in this setup. Index reports original and shorter proof checks; use the linked logs for exact results.
- S4: Andrew Sutherland, https://math.mit.edu/~drew/grh/ and https://math.mit.edu/~drew/shortgrh/ . Leads linked by S2/S3 and existing Zetral record; logs not reopened in this setup.

## Pinned Lean edition
- S5: https://github.com/lsernau/grh-lean/tree/72fead102f663d5c7a407964a13dc0cf9d977207 . GitHub API confirmed main at this exact SHA and root listing. Read root README, grh/GUIDE.md (lines 1–100), grh-compact/README.md (lines 1–100). Two standalone projects: readable grh/ and compact grh-compact/. Lean 4.35.0, Mathlib 56a005855ea17e0b0958f73ec801ae140b0a1679 per upstream README. Apache-2.0; preserve notices if importing anything. No source theorem body inspected or compiled in setup. Upstream describes itself as unmaintained; pin, do not rely on moving main.
- S6: https://github.com/leanprover-community/riemann-hypothesis — alternate community repository named in existing literature record; not independently reopened here. Compare its exact ref against S5 before use.
- S7: https://github.com/rh-lean-roadmap/rh-lean-roadmap — search-result-level reading guide; useful alternate exposition, not checked theorem-by-theorem.
- S8: https://github.com/adjoint-functor/theta-periods-to-rh-reader — search-result-level English reader/proof-map lead, not independently validated.

## Triggering informal note
User supplied a screenshot of an unattributed informal mathematical message. It describes the early Möbius/Poincaré-series norm approach, Weil's diagonal/Frobenius analogy, an O(2,n) determinant involving Weil test functions, and variable-length theta lifting. These are reading leads, not mathematical evidence or an authenticated quotation. S1 independently corroborates the broad historical themes. Do not publish the screenshot or identify its author without evidence. In particular the prior conversational toy balance X/m+m was illustrative, not a sourced derivation of the actual scaling; obtain the genuine optimization from the pinned proof.

## Local record
Read `literature/rh-2026-verification.md`, including its version and objection notes, and `research/SOURCE-PROVENANCE-CORRECTION.md`. Reopen exact sources before asserting source-specific mathematics. Record dates, versions, theorem names, lines, assumptions, and whether each item was merely located, read, reproduced, or audited. Secondary AI-generated expositions are aids, not substitutes for source declarations.
