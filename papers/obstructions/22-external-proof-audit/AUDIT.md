# P22 — External proof-status and scoped derivation audit

Editorial disposition: internal technical audit, not a standalone original theorem paper. Covers M77.1–2 at pinned baseline c304f72329654027a41faa273eb9b8fa0474941d, research/CAMPAIGN-77.md. This record describes historical evidence as of 2026-11-27, not a freshly verified statement about current RH status.

## Artifact distinction

The historical source record describes a joint Lean FRO/Mathlib statement dated November 21, an original released proof artifact, and a separate compact/readable development. It records an interrupted comparator followed by a November 27 update reporting successful completion of the original comparator and additional kernel checks, plus separate reported November 26 checks of the compact/readable development. A reported moving-branch/toolchain regression must not be conflated with the frozen artifact. Neither the original artifact nor the readable edition was independently replayed by Zetral in the recorded campaign or in this editorial turn.

Historical external source pointers (not freshly retrieved): https://leanprover-community.github.io/blog/posts/riemann-hypothesis/ ; https://math.mit.edu/~drew/grh/ ; https://math.mit.edu/~drew/shortgrh/ ; https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/ . The readable proof cited in the campaign is lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207, with Lean 4.35.0 and Mathlib abbreviated revision 56a00585, as historically reported. Full hashes, toolchain locks, exported proof terms and checker results require independent retrieval before any public status assertion.

## Scoped mathematical audit inventory

| Checkpoint | Historical derivation checked | Unverified dependency / boundary |
|---|---|---|
| RHA-01 | Suzuki kernel diagonal criterion via compact resolvent, strict positivity and first critical window; Fourier injectivity contradiction | Yoshida nondegeneracy and Suzuki continuity/negative threshold imported; no transfer from finite matrix |
| RHA-02 | Main-inequality cancellation n*m*r <= d*(4L+2I), filling d<=2n, exponent conversion using delta=min(1/200,epsilon/7) | Geometric A/B/C inputs not reconstructed |
| RHA-03 | One-sided prime-remainder zero exclusion; twist-free rectangle, order residue divided by phi(q)s(1-s), Landau argument | Uniform one-sided bound not established by Zetral; analytic dependencies imported |
| RHA-04 | Twist selection count, square/nonsquare pair summability and three-lines exponent budget | Gaussian Mellin and functional-equation folding, mollifier estimates and Pólya–Vinogradov imported |
| RHA-05 | Scalar dominance for L>=100: 8L+40 log(1+2 exp(2L)) <= L² and filling guard | Admissible scale existence and derivation of scale inequalities not audited |
| RHA-06 | Short source span mapped to ramified range by product of commuting 1-z_w factors, squared norm factor 4 per place | Free-level and number-field lattice inputs not independently derived |
| RHA-07 | Covering-to-spanning 3r argument, rescaling to 6N(fn)²/lambda, determinant/Schur exponent 6(fn+boxes) | Dual lattice trace/different lemmas and weak transference imported |
| RHA-08 | Prime-remainder Laplace transform (G_q(s)/s-c_q)/(s-1), cancellation at s=1, signed order residue | Euler products, entire-L nonvanishing and analytic order identities imported |

These entries are historical internal manual audits, not newly independently verified theorems. In particular RHA-01 concerns Suzuki rather than the external formal proof. RHA-02/05 check scalar bookkeeping rather than the main geometric inequality itself. RHA-03/04/08 check an implication scaffold under named dependencies, not the required unconditional one-sided bound. RHA-06/07 retain the number-field assumptions and do not reconstruct the complete geometric argument.

## Disposition and verification boundary

M77.1 is historical external evidence context; M77.2 is supporting technical audit. Neither warrants a separate Zetral originality or proof claim. No new formal replay, independent proof audit of the external artifact, primary-source status check, or current proof-status assertion was performed in this editorial turn. No full archive build is authorized by this publication campaign. The missing human-readable main-inequality reconstruction is an exposition/audit gap in the historical record, not by itself a formal proof defect.

Retain this audit and the pinned campaign as the evidence record. No standalone PDF or new Lean target is required for P22 itself: it is an external source-status/dependency audit rather than a retained new theorem. Any public discussion of the external result requires fresh source verification. The editorial campaign's own acceptance criteria remain separate.
