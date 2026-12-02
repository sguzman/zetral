# Baseline publication campaign — final acceptance report

Closed 2026-12-02. This is acceptance of the editorial and reproducibility scope, not acceptance of the mathematical claims by an independent reviewer.

## Scope and inventory

- Pinned research baseline: c304f72329654027a41faa273eb9b8fa0474941d.
- 95/95 campaign records screened at consolidated-result level; 235 editorial entries in seven intake inventories; 22/22 editorial clusters dispositioned. COVERAGE.md retains the routing and reconciliation history. These counts are not counts of independently proved theorems.
- 24 canonical LaTeX manuscripts and compiled PDFs (171 pages in the final CI archive). P06, P08, P13 and P18 have split manuscripts. P09 and P22 remain audit-only; P16 is gated audit-only. The older P08 duplicate is archived, not an additional candidate.
- P19 expanded manuscript: [Pole Restoration and Moment-Based Spectral Tests for Localized Weil Operators](19-finite-moment-obstruction/paper.tex); shared M40.3 is canonical in P20, and M33.1–3 in P15. The section-level reconciliation was completed for all clusters with documented exclusions and conditional scope. This was not exhaustive proof-level enumeration.
- All 24 sources have AI-assistance disclosures; static reference and citation-key checks found no missing targets. The final build also passed compiler reference and overfull-box checks.

## Verification evidence

Final corrected source a36f70b2aa664dcc9e9fef9f12986aed8d583d9a; final generated-PDF commit 694d1f9ab84ef58ce83dd075c6652b0c6b091454. The [publication workflow 46801223952](https://github.com/sguzman/Zetral/actions/runs/46801223952) succeeded after retry of a cancelled dependency installation. PDF artifact 15568516427; PDF job 143202005740. [Research checks 46801223801](https://github.com/sguzman/Zetral/actions/runs/46801223801) passed at the final source.

- All 24 manuscripts compiled twice. Final PDF archive retrieved and opened locally; 171 total pages. Prior overview-scale inspection of all 171 pages found two localized right-margin defects. P15 equation and P20 filename repaired; final archive page 9 of P15 and page 8 of P20 rendered at 2x and visually inspected, with both targeted defects resolved. This is layout QA, not a full line-by-line proofread.
- Six Lean companion files, eight selected formal targets, strict axiom allowlist (propext, Classical.choice, Quot.sound), no sorryAx. [Prior explicit axiom log](https://github.com/sguzman/Zetral/actions/runs/46786446384/job/143138284599); final Lean job succeeded. Formal coverage is selective, not whole-paper verification; remaining analytic arguments are not formalized.
- Six numerical benchmark programs reproduced: P06 exact-rational trace interval [-288912938,-263181818]/10^12; five P20 pinned historical programs matched complete parsed JSON in separate Node processes. See [P20 audit](20-certified-arithmetic-moments/AUDIT.md) and [replay workflow](https://github.com/sguzman/Zetral/actions/runs/46798257499). Final workflow repeated these checks successfully. This is same-source reproducibility, not an independent interval-arithmetic implementation or full spectral certificate.

## Integrity gates and exclusions

P16 remains withheld from publication as an independently verified original-Weil-form positivity certificate. Box basis domain membership is established in the audit, but continuity/identification of the direct entry formula with the closed form and independent complete outward-rounded 52-by-52 parity matrices remain unresolved. The four direct entry enclosures and 2-by-2 even block are the extent of the direct comparison. The h=2.51 compressed candidate is not a new certified original-form record. Do not enlarge the numerical window as part of this closed campaign.

P09 and P22 remain internal audit context, not independent manuscript claims. Historical external proof-status records are not current independent verification. Original QER01 derivation was not fully recovered; the compact recovery account is the basis of the corresponding reconstruction. Conditional hypotheses, literature dependencies and unresolved estimates remain in manuscript scopes and audits. Bibliographic key checks do not establish priority or bibliographic accuracy. No RH proof, independent novelty assessment, human mathematical endorsement, venue decision, submission or merge is claimed.

## Closure

The pinned baseline editorial campaign is complete within the approved scope and available verification. No new research intake or manuscript expansion is authorized by this closure. Independent mathematical and novelty review, author/venue decisions and any P16 integrity work are separate future gates, requiring explicit scope authorization. Preserve this branch and the historical intake records; do not merge to main or submit externally without approval.
