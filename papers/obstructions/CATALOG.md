# Candidate catalogue — first-pass intake

22 editorial clusters, not 22 publishable papers. All statuses are provisional; based on pinned CHANGELOG.md, STATE.md, PAPER-PIPELINE.md and campaign index. Each cluster must be decomposed into theorem-level entries during P1. Coverage ranges may overlap intentionally. No novelty or independent verification claim.

| ID | Campaigns | Candidate | Type | Triage / verification |
|---|---|---|---|---|
| P01 | 05–06 | Small-window differentiation spectrum and phase asymptotics | positive candidate | High; audit Suzuki overlap, uniform remainder; analytic Lean selective |
| P02 | 95 | Theta-pencil local density, kernel-domain and transported metric obstructions | negative candidates | High; common-core scope, nonlocal exceptions; algebraic lemmas first |
| P03 | 24–35 | Spectral escape and synthetic zero-system countermodels | negative + positive candidates | High; consolidate fixed discrete countermodel; not actual zeta |
| P04 | 88 | Horizontal xi shifts versus heat flow: scalar/positive mixture and Weyl obstructions | negative candidates | Pilot; elementary moment lemma suitable for Lean; RH-conditional Weyl extensions separate |
| P05 | 84–85 | Derivative sampling and equivalent-renorming/standard Hermite barriers | negative candidates | Check exact interpolation hypotheses; not all nonuniform sampling |
| P06 | 22–23 | Sobolev parity trace, inverse recovery, generalized endpoint spectrum | positive candidates | High; altered metric and classical explicit formula; analytic audit |
| P07 | 86–88 | Common normalized Clark endpoint and conditional resolvent limits | conditional positive | Check embeddings, infinity atoms, no arithmetic Hamiltonian identification |
| P08 | 83, 89–92 | Endpoint multiplier and fixed-width packet positivity criteria | equivalence candidates | Check prior Weil criteria; RH equivalence not RH proof |
| P09 | 93–94 | Relative pencil convergence and moving-block Schur insufficiency | mixed | Appendix first; close-pair model not actual zeta gaps |
| P10 | 87 | Finite Pick tests and unsampled-pole countermodel | negative candidate | Generic scope only; elementary interpolation/counterexample Lean possible |
| P11 | 01–04 | Theta-cardinal bound, strict finite cutoff and residual certification | mixed | Existing theta-cardinal-bound.tex; distinguish conditional and imported estimates |
| P12 | 07–09 | Phase spectra, kernel convergence and microscopic resonance | conditional positive | Check multiplicities, fixed-phase regime open |
| P13 | 10–11 | Coercivity threshold obstruction and exceptional-set growth; bottom monotonicity | mixed | Check prolate inputs; distinguish revised threshold from original |
| P14 | 12–13 | Derivative-chain multiplicity and quotient spectral edge | mixed | No general simplicity or individual-node convergence |
| P15 | 14–16 | Global semiboundedness, indexed growth and localization/escape | mixed | Ordinary upper exponent unresolved |
| P16 | 17–18, 44–76 | Exact compact/Schur arithmetic positivity certificates and methods | computational/methodological | Consolidate, check original Weil form independently; h=2.51 is candidate, no record claim; failed sufficient tests not negative eigenvalues |
| P17 | 19–21 | Boundary profiles, inverse recovery, log-energy endpoint spectrum | conditional positive | Synthetic observations versus actual arithmetic data |
| P18 | 25–32 | Prime-shift rigidity, phase limits, parity and spectral decoupling | mixed | Separate exact bounds from unattainable phase assumptions; overlap P03 |
| P19 | 36–40 | Arithmetic jump/prime-power towers, relative heat and moments | mixed | Finite interior moment obstruction in 39; audit overlap with spectral shift |
| P20 | 41–43 | Certified arithmetic moments and singularity-lift acceleration | computational/methodological | Reproduce enclosures and compare numerical prior art |
| P21 | 78–82, 89–90 | Paired-packet endpoint cancellation, prime-only norm and phase-orbit criteria | mixed | Full-form sign unresolved; conditional bounds and classical mechanisms |
| P22 | 77 | External RH proof-status and source audit | not standalone by default | Source audit only; no Zetral independent proof; separate external verification claims |

## Detailed intake complete

See [INDEX.md](INDEX.md) for the screened 95-campaign snapshot and editorial priorities. The preliminary cluster count is not a final paper count. Proof-level constituent review and originality assessment remain pending.


## P16 integrity audit

The arithmetic-certificate campaign has a separate evidence/limitations review at [16-arithmetic-certification/AUDIT.md](16-arithmetic-certification/AUDIT.md). It distinguishes the corrected h=1.95 frozen comparison, the h=2.51 compressed 52x52 candidate, and Campaign 76's four direct original-form entry enclosures. No full 52x52 original-form evaluation is claimed; publication drafting is deferred pending the stated core-continuity and independent full-matrix gates.


## P06 Sobolev trace and endpoint spectrum audit

The STS and SES source packages were reviewed in [06-sobolev-parity-trace/AUDIT.md](06-sobolev-parity-trace/AUDIT.md). Keep the trace inverse and endpoint-spectrum results as two connected manuscript candidates. Both concern the generalized H0^1 metric; neither transfers the indexed asymptotics to ordinary L2. The SES03 lower-rate dependency on NIR01's Fourier multiplier convention remains an acceptance gate.

P06 prior-art boundary: contemporary semilocal trace formula (Andrews–Connes–La Gatta, arXiv:2611.13129v1) and Laplace smoothing criteria (Sra, 2026) inspected. P06-A must not claim broad trace-formula or Laplace-smoothing novelty; see the expanded audit.

P06-A manuscript source now exists at [06-sobolev-parity-trace/paper.tex](06-sobolev-parity-trace/paper.tex); its exact-rational benchmark is a required publication CI step. P06-B endpoint-spectrum manuscript remains pending after NIR01/NIR03 proof review.

P06-B endpoint-spectrum candidate is drafted in [06b-sobolev-endpoint-spectrum/paper.tex](06b-sobolev-endpoint-spectrum/paper.tex), separate from P06-A trace-inverse manuscript. The manuscript is explicitly H0^1; ordinary L2 matching upper rates remain unresolved without extra density hypothesis.

Prior-art update: Suzuki arXiv:2611.33001v1 provides a local spectral formula for differentiation extensions in H(A_a) and a de Branges/canonical-system chain. P06-A/B concern a distinct bounded trace-class zero-sample operator in the Dirichlet H0^1 metric. Exact theorem-level distinction is recorded in both manuscripts and audit files; no broad novelty claim.


## P07 normalized Clark common-limit audit

See [07-clark-common-limit/AUDIT.md](07-clark-common-limit/AUDIT.md). Campaigns 86–88 yield a compact candidate paper on scalar shift/heat obstructions and RH-conditional common Hardy-space Clark strong-resolvent endpoint. It is not Suzuki's original arithmetic Hamiltonian, not zero-independent, and not an RH proof. B3-12 multiplicity-fiber model remains separate.

P07 manuscript source now exists at [07-clark-common-limit/paper.tex](07-clark-common-limit/paper.tex), draft v0.1. RH-conditional normalized scalar Clark strong-resolvent endpoint shared by shifted and heat families; no arithmetic Hamiltonian convergence, finite-parameter intertwiner, or zero-independent construction.

P07 publication complete as a working draft: the corrected Clark measure normalization compiled in PDF and passed strict publication CI (run 46315377404); research checks passed (46315377424). Ten PDFs are now tracked on the branch, with P06 comprising two companion manuscripts. P07's strong-resolvent result is RH-conditional and concerns normalized scalar Clark models only, not Suzuki's original arithmetic Hamiltonian.


## P08 fixed-width packet criterion

The combined audit is at [08-fixed-width-packet-criterion/AUDIT.md](08-fixed-width-packet-criterion/AUDIT.md). Recommend one manuscript centered on B1-24 fixed-width positivity; B1-17–22 are supporting formulations/bounds and B1-23 is the full even-test family in disguise. Danesh 2026 is close prior art but has a different hypothesis (uniform normalized Cauchy–Schwarz for arbitrary separated shrinking-support pairs). No novelty claim, RH proof or machine verification.

P08 manuscript source now exists at [08-fixed-width-packet-criterion/paper.tex](08-fixed-width-packet-criterion/paper.tex), focused on B1-24 fixed-width positivity. It is an RH-equivalent condition, not a proof; the selected profile is nonconstructive. B1-17–23 are contextual formulations and not separate novelty claims. Danesh 2026 is close prior art but uses a distinct uniform Cauchy–Schwarz hypothesis.

P08 duplicate manuscript reconciliation: retain 08-fixed-width-positivity/paper.tex as canonical (includes eventual positivity and explicit Taylor radius). The parallel 08-fixed-width-packet-criterion draft is archived under archived-draft.tex (and PDF if present); its audit remains useful for multiplier/packet background. Count as one manuscript, not two. No research content discarded. Future companion work should address B1-17–22 rather than repeat B1-24.

P08-B endpoint multiplier audit now persisted at [08b-endpoint-multiplier/AUDIT.md](08b-endpoint-multiplier/AUDIT.md). The proof matches B1-11/12 contour crossings and residue signs; B1-19 exact exponential type uses the fixed-cutoff TV bound at Θ=1. This is a classical Mellin/convolution reformulation, not a novelty claim. Dated, bibliographed source in revision.

P09 relative-pencil transfer audit is recorded at [09-relative-pencil-transfer/AUDIT.md](09-relative-pencil-transfer/AUDIT.md). It is a negative result about what fixed-low convergence fails to imply; the moving high-block/coupling bounds remain open. No standalone paper is recommended.

P08 completed verification at run 46316821364 (PDF+Lean and P06 rational benchmark) and 46316821371 (independent bootstrap/Rust/precision checks). Both P08-A and P08-B three-page PDFs visually inspected, embedded fonts and no clipping. P09 negative transfer audit recorded; no spectral-transfer theorem or standalone publication pending the moving-block estimates.

## P11 and P12 disposition

P11: retain [theta-cardinal manuscript](11-theta-cardinal/paper.tex) and [PDF](11-theta-cardinal/paper.pdf), with [certification audit](11-theta-cardinal/AUDIT.md). Campaign IV methods are supporting material, not a separate numerical certificate.

P12: retain one consolidated [phase-resonance manuscript](12-phase-resonance/paper.tex) and [PDF](12-phase-resonance/paper.pdf), integrating VII–IX. PDF persisted at 87f0ecc0e76690110f03b5840c1aafa4e0f870dc. Distinct ordinates versus xi multiplicities are separated; the fixed-phase scale remains unresolved. Synthetic paired models are not Weil counterexamples. Source imports and novelty require independent review; no new Lean proof or visual QA claimed.

14/22 editorial clusters dispositioned, 14 tracked canonical manuscript PDFs. Remaining P13–15, P17–18, P20–22. These counts describe editorial disposition, not publication readiness.

## P13 and P14 disposition

P13: retain [relative evaluation](13-relative-evaluation/paper.tex) and [spectral monotonicity](13b-spectral-monotonicity/paper.tex) as companion manuscripts; see [audit](13-relative-evaluation/AUDIT.md). The first depends on RH and imported sampling, the second on unconditional closed-form theory. No pointwise relative growth or simplicity theorem claimed.

P14: retain [derivative-chain and edge quotient manuscript](14-derivative-chain/paper.tex) with [PDF](14-derivative-chain/paper.pdf) and [audit](14-derivative-chain/AUDIT.md). Seven milestones integrated. Fixed-window quotient construction unconditional; large-window weighted concentration RH-conditional. Full QER01 proof and literature comparison outstanding.

Current editorial checkpoint: 16/22 clusters dispositioned. Remaining P15, P17, P18, P20, P21, P22; P16 separately gated. Automated PDF commit 33737d9b57e1ec65bd09947180917cb80df91616 confirms P13-B and P14 generation. Full CI and visual review not confirmed here. Counts are editorial, not publication readiness.

## P15 disposition

Retain [global semiboundedness and negative spectral growth](15-global-semiboundedness/paper.tex), v0.4, with [editorial audit](15-global-semiboundedness/AUDIT.md). All twelve result units from Campaigns XIV–XVI integrated. Ordinary matching exponent and uniform escape exclusion unresolved; concentration methods support P16 without numerical certification. PDF generation at the latest source is unconfirmed. Current editorial checkpoint: 17/22 clusters dispositioned; remaining P17, P18, P20, P21, P22. P16 separately gated.

## P17 disposition

Retain [boundary spectral profiles and conditional inverse recovery](17-boundary-profile-inverse/paper.tex), v0.3, with [editorial audit](17-boundary-profile-inverse/AUDIT.md). Eight result units from Campaigns XIX–XXI integrated. The logarithmic metric eliminates the additional uniform weighted lower-remainder density hypothesis, but finite separated leading set, exact asymptotic observations and finite-data certification prerequisites remain. No ordinary-metric transfer or actual zero discovery. Latest PDF generation unconfirmed. Current editorial checkpoint: 18/22 clusters dispositioned; remaining P18, P20, P21, P22; P16 separately gated.

## P18 disposition

Retain three companion candidates: [P18-A prime-shift rigidity](18-prime-shift-rigidity/paper.tex), [P18-B phase characterization](18b-phase-characterization/paper.tex), and [P18-C spectral decoupling](18c-spectral-decoupling/paper.tex). [Joint audit](18-prime-shift-rigidity/AUDIT.md) covers 25 principal entries across Campaigns XXV–XXXII. The lattice countermodel is distinct from P03's fixed synthetic construction and is not a separate paper. Shared M33.1–3 density-envelope entries remain for explicit coverage reconciliation; not counted among integrated principal entries. Attainable arithmetic phase limits and residual ordinary growth remain unresolved. Current PDFs and independent proof verification unconfirmed. Editorial checkpoint: 19/22 clusters dispositioned; remaining P20, P21, P22; P16 separately gated.

## P20 disposition

Retain [P20 certified compressed arithmetic moments and boundary singularity corrections](20-certified-arithmetic-moments/paper.tex) as one methods paper. [Editorial audit](20-certified-arithmetic-moments/AUDIT.md) covers all nine principal entries M41.1–M43.3. Historical fixed-trial interval results are not full spectral positivity certificates; replay of the five numerical programs and independent rounding validation remain pending. M40.3 shared heat-matrix-specific estimates require coverage reconciliation. Editorial checkpoint: 20/22 clusters dispositioned; P21 and P22 remain; P16 separately gated.

## P21 disposition

Retain [P21 smoothed prime endpoint discrepancies and phase orbits](21-paired-packet-oscillation/paper.tex). [Editorial audit](21-paired-packet-oscillation/AUDIT.md) covers seven principal entries M79.1, M80.1–3, M81.1, M82.1 and M89.1. The active-coordinate orbit criterion repairs the unconstrained-coordinate wording in B1-16. M80.1 and M89.1 overlap P08-B; M90.1 is already reconstructed there. Campaign 78 belongs to P05/P07, not P21. RH conditionality, unproved ordinate independence and absence of full-space coercivity retained. Editorial checkpoint 21/22 clusters dispositioned; P22 remains and P16 is separately gated.

## P22 disposition

Retain [P22 external proof-status and scoped derivation audit](22-external-proof-audit/AUDIT.md) as internal evidence context, not a standalone original paper. M77.1–2 are mapped to the historical artifact distinctions and RHA-01–08 scoped derivations. No new external proof-status claim or proof replay. Editorial checkpoint: 22/22 provisional clusters dispositioned; this does not establish publication readiness or complete coverage reconciliation. P16 remains separately gated.

## Final reconciliation amendments

M33.1–3 are now retained in [P15 v0.5](15-global-semiboundedness/paper.tex), not counted separately in P03 or P18. M40.3 is now retained in [P20 v0.4](20-certified-arithmetic-moments/paper.tex), not duplicated in P19. [P12 v0.5](12-phase-resonance/paper.tex) now includes the restored kernel and resonance results and [standalone audit](12-phase-resonance/AUDIT.md). These supersede the corresponding earlier pending notes. The catalogue remains at 22/22 editorial dispositions with 24 canonical manuscript candidates; independent proof/novelty review, formal checks/exclusions and current PDF verification remain outstanding. P16 is gated, P09 and P22 audit-only.


## Final baseline closure — 2026-12-02

The pinned editorial campaign is complete within scope: 95/95 campaign screenings, 235 routed editorial entries, 22/22 cluster dispositions, 24 canonical manuscripts and 171 compiled pages. All cluster-level reconciliation is complete with documented exclusions; this is not an exhaustive proof audit. Final source a36f70b2aa664dcc9e9fef9f12986aed8d583d9a and PDF commit 694d1f9ab84ef58ce83dd075c6652b0c6b091454; publication run 46801223952 and research run 46801223801 passed. Eight selective Lean targets and six numerical replay programs passed; final P15 and P20 visual repairs confirmed. See [final acceptance report](ACCEPTANCE.md) for exact verification evidence and remaining independent-review boundaries. P19 is the expanded [Pole Restoration and Moment-Based Spectral Tests for Localized Weil Operators](19-finite-moment-obstruction/paper.tex), with shared M40.3 in P20. P16 remains gated audit-only; P09 and P22 audit-only. No additional baseline work, external submission or merge is authorized. This closure supersedes previous pending execution notes; future research and independent review require separate authorization.
