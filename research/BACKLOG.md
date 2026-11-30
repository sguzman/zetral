# Research backlog and campaign portfolio

Updated: 2026-11-29. This is a prioritized queue, not a claim that any open
question has been solved. `STATE.md` remains the live execution checkpoint;
campaign files contain the detailed derivations and evidence. Re-rank after
each material result. Keep finite positivity certificates distinct from
analytic theorems and from any RH implication.

### PWPB-03.4 — Formal RH proof to operator extraction (active)

- **Precise question:** Does the theta-lift / arithmetic Gram mechanism in
  the independently kernel-checked Alpöge–Claude Lean proof admit a natural
  self-adjoint operator whose spectrum is exactly the nontrivial zeta-zero
  ordinates, with a proved spectral correspondence? The Lean proof itself
  establishes RH in its formal environment; operator extraction is a
  separate objective.
- **Evidence:** Rubinstein's independent checks report original proof
  compilation/replay and nanoda validation, plus multiple-kernel checking of
  the compact edition. Mathlib's own RH statement is proved using only the
  three standard Lean axioms. A classical exposition by Rubinstein is a
  working draft and still reduces its central inequality to thirteen
  classical hypotheses. Source links and exact verification limits are
  recorded in `research/CAMPAIGN-97.md`.
- **Prerequisites and design:** Read the main inequality (M), theta-lift
  definitions, dependency closure, and the classical hypotheses. Test
  Gram/transfer operators for symmetry, domain, compactness, and exact zero
  correspondence; compare with PWPB-03 and Suzuki/Weil models.
- **Expected information gain:** A positive result would connect the new
  arithmetic proof to Hilbert–Pólya; a negative result could isolate why
  theta-lift Gram data do not encode the zero divisor as an operator
  spectrum.
- **Acceptance / verification:** Source-pinned independent derivation of an
  operator and theorem-level spectral identification, or a rigorous
  obstruction in a clearly delimited natural class. Distinguish the formal
  RH theorem from an operator construction. No Zetral rerun of the massive
  Lean verification is planned; rely on the external independent audit and
  inspect the compact source selectively.
- **Status:** PWPB-03.5 extracted the proof's
  finite-dimensional comparison operator; PWPB-03.6 ruled out its direct
  compression determinant as a zeta-zero spectral determinant. PWPB-03.7
  identified a stronger existing-literature route through Suzuki's
  prime-defined half-line canonical system. Its Weyl identity yields the
  distinct zero ordinates as spectral support under RH, whose premise is
  available from the external checked Lean theorem. Independent audit of the
  full construction, boundary realization and multiplicity match remains
  open; this is not a Zetral novelty claim.
- **B3-140 relative-compression test:** the exact twisted/untwisted compressed
  forms are scalar multiples, so after normalization the relative operator is
  `rho_vartheta I` on the entire finite lift space. Its determinant is nonzero
  on admissible twists and has no complex spectral parameter. This rules out
  the natural relative-compression encoding, not other lifts or limits. An
  abstract direct sum of scalar blocks has compact resolvent only if their
  values escape to infinity; a compact resolvent-like block sum needs them to
  tend to zero with exact zero ordinates and multiplicities. The source gives
  no such sequence or assignment. The finite-group Poincare orbit `P_g=rho(g)P_1`
  also yields the same source Gram operator for each `g` after invariantizing
  the target metric. Next test theta-chain compositions/adjoints for a new
  spectral parameter and common-space action; if absent, spell out the
  limit-data gap and prioritize the prime-defined operator. Details:
  `research/operators/B3-140-theta-lift-relative-compression.md`.

- **B3-145 theta-chain Gram audit:** the pinned source does define a genuine
  common-domain positive Gram family `A_ϑ=Θ_ϑ†Θ_ϑ` on fixed finite-dimensional
  `targetForms`; its determinant is the positive chain volume and the Gram
  identity factors through a product of Rallis operators. The arithmetic
  twist is not an additive complex spectral variable. The inspected source
  supplies no common-space limit or trace/determinant identity with the Xi
  zero divisor. This narrows B3-140's statement: compositions exist, but no
  `F_s` zero-spectral family has been identified. Next audit the
  prime-defined Suzuki canonical/string operator for analytic multiplicity
  versus geometric eigenspace dimension. Details:
  `research/operators/B3-145-theta-chain-gram-operator.md`.

- **B3-146 recent multiplicity-defect lead:** an AI-authored, explicitly
  unreviewed 24 November note proposes `D_(N,k)=S_k-tr(C_N^(2k))` from finite
  arithmetic compressions. Zetral rederived the abstract identity
  `S_k-tr|C|^(2k)=2Σ(m_γ-1)γ^(-2k)` and the first-multiple-height supremum
  conditional on RH and dense Hilbert–Schmidt compressions. This is a useful
  bridge between the simple spectrum of Suzuki's scalar operator and analytic
  multiplicity diagnostics, but not geometric multiplicity or a global
  simplicity proof. B3-147
  reproduced all six rows with pinned code/dependencies on Actions; the Arb
  intervals match the paper's displayed values through height 97.632. A
  separately written mpmath implementation agrees through N=4 at its printed
  precision, but has no error bounds. Both are checks of the proposal's code,
  not independent Zetral implementations. B3-148 audits the dyadic-window
  density and compression trace-limit argument under RH and the stated
  summability. B3-149 gives an exact generic compression counterexample to
  treating finite defects as positive moments. Next test the actual N=1
  arithmetic defects for Hankel positivity; an Actions run was queued but is
  still pending. B3-150 proves the normalized sequence `D_(N,k)/k` is already
  a positive compact-interval moment sequence and converges weakly to an
  explicit multiplicity-excess tail-count measure. Details are in
  `research/operators/B3-150-compression-spectral-shift-measures.md`.
  Do not use the unrelated arXiv
  identifier embedded in the PDF as its bibliographic source. Details:
  `research/operators/B3-146-trace-power-multiplicity-defect.md`.

### PWPB-03.142 — Boundary-Herglotz operator lead (closed at bounded audit)

- **Question / hypothesis:** Does the public proposal in grwtsk/math#124
  define a zero-independent Herglotz measure whose multiplication operator
  has the real zero ordinates, analytic multiplicities, and exact `xi`
  determinant under a proved condition? The current issue summary leaves
  source identification, the arithmetic operator and determinant open.
- **Existing evidence:** Owner updates dated 2026-11-23 report a positive
  boundary Herglotz function, continuous measure contribution under an
  off-line zero, inverse-Hilbert–Schmidt behavior in a gap case, and a
  resolvent moment comparison. These are self-reported research notes, not
  peer-reviewed or Zetral-verified results. The issue's explicit nonclaims
  exclude an RH proof and exact source/determinant identification.
- **Prerequisites / design:** Exact pinned `XiBoundaryResolventMeasure`,
  `XiTimeAveragedSpectrum` and `XiContourTraceForm` notes are now available.
  B3-142 derives the Herglotz measure using standard Hardy/Hadamard results
  and checks its operator consequences. B3-143 independently checks the
  positive-index moment expansion and error constant; B3-144 derives the
  signed base-moment integral and its `4/3` normalization. The author-reported
  numeric interval has not been independently replayed and does not establish
  exact equality. Next disposition this conditional candidate audit and resume
  the independent prime-defined/operator-extraction route.
- **Expected information gain:** A source-derived self-adjoint model and
  exact spectral/determinant map would be a concrete HP candidate; a
  zero-dependence or missing positivity step would identify the barrier.
- **Falsification / acceptance:** Try an abstract positive measure with the
  claimed moment but a continuous component, and check compact-resolvent and
  multiplicity conclusions. Accept only pinned analytic derivations,
  zero-independence, and exact multiplicity/determinant identification; a
  conditional theorem must name all premises. Do not treat the issue's Lean
  supporting-declaration checks as verification of its manuscript claims.
- **Source and status:** [issue #124](https://github.com/grwtsk/math/issues/124),
  updated through 2026-11-23. The exact boundary-resolvent note is pinned at
  `9db814aa2693ce25870b1f9a05aeffc0a0df98cd`. B3-142 hand-derives the
  boundary measure and its conditional spectral correspondence; B3-143
  verifies the positive-index coefficient/error algebra and obtains a
  `<321 W/T^2` bound by the same coarse estimates; B3-144 verifies the signed
  base-moment identity and positivity. Full analytic growth detail,
  independent human/formal review, the base-moment interval and any actual
  moment equality remain open. The bounded source audit is closed; it is not
  an RH proof or exact operator correspondence. Suzuki 2023 and earlier
  logarithmic-integral RH criteria are prior art; no novelty claim is made.
- **PWPB-03.28 fixed-window cutoff:** CCM Proposition 3.4 gives qualitative
  convergence of the Fourier-truncated minimum to the full Weil-form bottom
  at each fixed `lambda`; compact resolvent yields subsequential minimizer
  convergence to the ground eigenspace. It gives no rate or joint limit, and
  L2 convergence does not control the Dirichlet boundary normalization.
  Next derive a sequence-specific boundary estimate or a quantitative form
  approximation and spectral-gap bound for the actual `QW_lambda` ground
  state. See `research/operators/B3-24-fixed-window-galerkin-limit.md`.
- **PWPB-03.29 boundary functional:** The fixed-window endpoint evaluation
  is unbounded even in the Weil form norm: normalized Dirichlet kernels have
  endpoint value one but form norm tending to zero. The minimizing-vector
  sequence may have additional regularity; derive a sequence-specific trace
  or endpoint lower bound rather than relying on general form convergence.
  Proof: `research/operators/B3-25-boundary-trace-not-form-continuous.md`.
- **PWPB-03.5 source audit:** The pinned Lean development does contain a
  finite-dimensional positive comparison operator
  `U_vartheta = c_j glue_vartheta glue_vartheta*`. Its exact identity
  compares twisted lifts with an untwisted period lift, and its determinants
  control Hecke-value ratios. A single such operator cannot be HP; a limit
  family remains conceivable but lacks common-space embeddings and any zero
  spectral identification.
- **PWPB-03.6 determinant falsification:** Its exact identity is
  `Z_j(vartheta) Delta_vartheta = C rho_vartheta^d`, and the formal proof
  explicitly shows `Delta_vartheta != 0` for every admissible twist. The
  Hecke factors are evaluated at integer parameters; no complex spectral
  parameter or entire continuation is defined. This rules out the direct
  compression determinant as Xi, while leaving renormalized limits open.
  Next seek a separate common-space trace/transfer operator. Full exact
  statement, derivation, and qualification: `research/CAMPAIGN-97.md`.

- **PWPB-03.7 prime-defined canonical-system candidate:** Suzuki's local
  Weil-form kernels determine a canonical Hamiltonian from arithmetic data;
  under RH its half-line Weyl function is `i xi'/xi`, with atomic spectral
  measure `sum m_gamma delta_gamma`. This gives support at the distinct zero
  ordinates, while scalar eigenspaces remain simple and analytic
  multiplicities occur as measure weights. The finite-window spectra are
  phase-interlacing approximants, not the zero set itself. The formal RH
  theorem discharges the RH premise at theorem level; no Zetral proof
  composition or independent audit of Suzuki is done. Source canonical-system
  theory plus the atomic Weyl measure gives pure point spectrum on that
  support at theorem level. PWPB-03.8 pins the arithmetic input and standard
  operator realization. PWPB-03.9 checked the imported global screw/Weyl
  transform sign and normalization across Suzuki's 2023 and 2026 sources.
  PWPB-03.10 pinned the source's finite-end ratio convention and clarified
  that Proposition 7.2 does not itself identify a line in the chosen
  differential-operator domain. PWPB-03.11 derives the Green form; PWPB-03.12
  constructs the full-half-line boundary triple with line `y1(0)=0` and
  matches its Weyl function to `Q_xi` by the transfer quotient. This uses
  standard operator theory and Suzuki's source theorem, not an independent
  proof audit; an exact `H=I` check confirms the sign and ratio convention.
  PWPB-03.13 proves the scalar eigenspace-dimension-at-most-one obstruction
  and specifies noncircular matrix-lift requirements. PWPB-03.14 independently
  audits endpoint trace and transfer algebra, finding no mismatch while
  isolating the imported limit-point and spectral theorems. PWPB-03.15 records
  Xu's Nov. 25 RH-conditional lower densities for simple/distinct zeros;
  useful for the simple-spectrum portion but it does not settle all
  multiplicities and has not been independently audited here. Next
  independently audit analytic cutoff-Weyl convergence and formulate an
  arithmetic matrix local form or a no-go theorem for a precisely defined
  lift class. Full record:
  `research/operators/B3-13-prime-defined-canonical-system.md`.

- **PWPB-03.16 bounded source arithmetic audit:** Recomputed Xu §1.4's
  introductory Fejer-kernel least-squares certificate exactly, including
  positive residual variance, optimizer feasibility, and final fraction
  `276640/392159`. This does not verify analytic moment estimates or the
  paper's stronger main certificates. Record:
  `research/operators/XU26-fejer-certificate-audit.md`. Next, prioritize an
  independent audit of Suzuki's analytic cutoff-Weyl convergence, alongside
  the noncircular matrix-lift/no-go question; avoid extending the small
  certificate audit without a concrete discrepancy or new source evidence.
  PWPB-03.17 independently checked the growing-interval quotient and its
  qualitative locally uniform limit, while separating it from the tail
  quotient in Proposition 7.2. Next investigate a noncircular
  arithmetic-defined matrix-valued local Weil kernel and quantify the
  finite-dimensional multiplicity barrier; also seek a quantitative Weyl
  truncation error rather than repeating qualitative convergence.
  PWPB-03.18 proved the necessary finite-size condition `n >= sup m_gamma`
  for geometric-multiplicity matching in a definite order-`2n` canonical
  system. This does not obstruct a scalar weighted-measure correspondence.
  Next investigate positive arithmetic-defined vector-valued local kernels;
  test derivative-kernel proposals for positivity and zero-independence.
  PWPB-03.19 showed the direct normalized jet kernel collapses to rank at
  most one. Next search for independent prime-defined feature families and
  audit positivity/noncircularity, or pivot to an explicit quantitative
  cutoff-Weyl rate with stated Hamiltonian bounds.
  PWPB-03.20 ruled out direct transfer of the function-field finite endpoint
  through a finite periodic-class encoding, using zero-counting growth. Next
  extract the function-field operator and geometric-pairing ingredients that
  do not require periodicity; test them against the number-field Weil form.
  PWPB-03.21 ruled out the literal finite-trace Rosati analogue because the
  zeta zero measure has infinite mass. PWPB-03.22 reconciled this with the
  known Suzuki 2025 global Weil Hilbert space and self-adjoint operator under
  RH, whose eigenspaces are one-dimensional. Prioritize independently
  checking whether an arithmetic-defined feature family can give a
  multiplicity-sensitive correspondence, or prove a scoped obstruction;
  include the known infinite-mass scalar completion as prior art. Do not
  pursue a semifinite trace absent a concrete trace identity/domain proposal.
  For the active prolate bridge, PWPB-03.23 now proves by an abstract
  two-projection countermodel that qualitative uncertainty geometry plus
  upper ladder bounds cannot force the missing lower bound. Next isolate the
  exact arithmetic/trace hypothesis in ACG §8 that excludes this model;
  retain the distinction between this structural countermodel and the actual
  Weil form. PWPB-03.24 further shows the proved local trace-class tail bound
  does not imply the polynomial relative-density rate H2′ needs; an actual
  singular-index/frequency localization estimate remains open. Pursue that
  only for the structured semilocal Hankel operator, retaining the separate
  transition/pole Schur-sign problem.
  PWPB-03.25 gives an exact finite-prime Fourier expansion and
  Bohr-mean-square truncation. PWPB-03.26 strengthens this to factored
  uniform operator-norm approximation with O_epsilon(|S|) local terms.
  PWPB-03.27 proves a norm-only trace upgrade cannot hold for general
  bounded non-HS test factors; `theta(f)` is non-HS on the full Mellin
  space. Next seek a localized Schatten bound or direct frequency
  localization for the actual semilocal tail, rather than a general
  operator-norm argument.

### XCVII / PWPB — Prolate-to-Weil eigenvector bridge (active; highest HP priority)

**PWPB-03.45 follow-up — independent explicit-transform derivation (complete):**
The term-by-term calculation and all required absolute-convergence estimates
are recorded in `research/operators/B3-42-explicit-transform-derivation.md`.
This checks Suzuki's existing identity from the explicit formula; it is not a
novel transform theorem or a proof of the operator/spectral correspondence.

**PWPB-03.46 — finite-certificate transfer boundary (complete):** Fixed-window
Galerkin positivity for every cutoff of the same form implies full form
positivity by the `N -> infinity` Rayleigh–Ritz limit; one finite cutoff does
not. The LXXV certificate's own audit does not evaluate the ACG original Weil
form, and Zetral has no established common-form identity/dense-core map to
transfer it. ACG's two lowest-sector lower bounds in Hypothesis 3.4 imply
window positivity and hence RH, as the source itself notes. Details:
`research/operators/B3-43-finite-certificate-transfer-boundary.md`.

**PWPB-03.48 — Quantitative frequency localization for the semilocal tail (active):**
Investigate the ACG (H2′) relative trace estimate for the negative
near-self-dual tail `N_t^(n0)` acting against the scaling transform. The
source's local trace-class bound gives convergence at each fixed frequency
window but no uniform rate; its requested polynomial-in-`R` localization is
equation (66). Existing exact finite-prime symbol approximation does not
control this weighted trace by itself.

- **Question:** Can one prove a quantitative bound for
  `Tr(M_chi_R N_t^(n0))` or the Mellin tail density that decays in `n0`
  uniformly at polynomial growth in `R`, strongly enough to establish (66)?
- **Partial result:** B3-44 derives a necessary symmetric moving-average
  inequality from real cosine/sine modulations, and a stronger sufficient
  pointwise density majorant. The averaged test gives a concrete way to
  inspect frequency localization without extending H2′ to complex tests.
  B3-48 gives an abstract orthogonal countermodel with angles `n^(-1/2)`,
  polynomial local trace growth and fixed-window tail convergence, yet only
  `1/log(n0)` low-frequency leakage. Thus the desired rate cannot follow from
  those qualitative facts alone; the model is not the arithmetic operator.
- **Structural reduction:** B3-49 writes each negative pair vector as
  `(e_n+U* g_n)/sqrt(2(1+kappa_n))`, giving a sufficient two-sided
  first-moment leakage bound for right/left Hankel singular vectors. Available
  smoothing identities naturally control `kappa_n^2` moments, leaving the
  explicit half-power gap to the required `kappa_n` trace.
- **Finite-symbol tool:** B3-50 proves an exponentially small total-log-shift
  operator-norm truncation for each fixed prime set, with explicit constant
  `product_p A_p(theta)`. That constant grows with the prime set, and the
  truncation still does not control singular-vector leakage.
- **Single-shift scale law:** B3-51 proves that the `m`-th geometric mode
  for prime `p` is unitarily equivalent to the archimedean prolate block at
  `T=t p^(m/2)`, with coefficient `~p^(-m/2)` and about `t^2 p^m` Slepian
  modes. Ordinary Fourier leakage of prolate profiles is not the Mellin
  localization in (66), and summing blocks may mix singular vectors.
- **Exact localized-trace transfer:** B3-52 proves that for any individual
  shift `tau`, the entire Mellin-localized negative-pair trace equals the
  archimedean trace at `T=t exp(tau/2)`; its proof transports the left and
  right singular vectors with the same Mellin-multiplier unitary. ACG
  Remark 8.10 supplies the fixed-scale archimedean tail, but its dependence
  on `T` is not quantified here. The isolated identity does not transfer
  through addition of shifts.
- **Bulk-tail estimate:** B3-53 independently derives
  `kappa_n(T)<=2T*2^(-(n-1))` for `n-1>=4 pi e T^2`; after the local
  coefficient this controls the sum of separate shifts with
  `T^2<=n0/(4 pi e)` by `O(t log_p(n0)2^(-n0))`. The remaining shifts are
  those whose Slepian bulk lies beyond the index cutoff, and separate bounds
  still do not control the operator sum.
- **One-prime scale summability:** B3-54 combines ACG Lemma 8.9's
  scale-uniform archimedean localized trace bound `C R^A` with the geometric
  prime-shift coefficient. Splitting at `p^m=n0/(4 pi e t^2)` gives an
  explicit `O(R^A t/sqrt(n0))` high-scale contribution plus the B3-53
  exponentially small low-scale contribution. This sums all isolated shifts
  of one prime, not the operator sum or a growing set of primes. Next derive
  a trace/Schatten stability estimate for addition; separately determine
  dependence on the finite prime set.
- **Addition obstruction:** B3-55 gives exact `3x3` self-adjoint matrices
  for which each input has zero negative trace on a rank-one observation
  projection, while their sum has strictly positive localized negative
  trace. Thus localized negative trace is not generically subadditive and
  isolated block estimates cannot simply be added. This is not an arithmetic
  counterexample. Next quantify cross-block Mellin couplings or a positive
  high-frequency Schur complement for the actual prime-shift family.
- **Coercive-block criterion:** B3-56 proves in finite dimensions that for
  `T=[[A,B*],[B,D]]` with `D>=delta I`,
  `Tr(T_-)<=Tr(A_-)+||D^(-1/2)B||_HS^2`; localized low-block negative trace
  is bounded by the same quantity. For `A>=0`, only the weighted cross-block
  Hilbert–Schmidt term remains. This avoids the false subadditivity step but
  requires proving high-block coercivity and a coupling estimate for the
  actual form; neither is established. Infinite-dimensional domain issues
  remain open. Next test whether ACG's semilocal decomposition supplies these
  hypotheses without assuming H2′.
- **Full-form coarse Schur cutoff:** B3-57 instantiates the criterion for
  the windowed Weil form using ACG Lemma 8.13 and the restricted logarithmic
  Sobolev form. Its compact-resolvent spectral subspace below
  `r=C0 lambda+delta` has dimension at most
  `(2 log(lambda)/pi)(r+1)exp(r+1)` by choosing the cutoff just above
  `exp(r)`, yielding a valid but exponential-size Schur reduction without
  H2′. The low-block negative trace is still unknown and
  the coupling bound is coarse; this is not positivity. Next seek sharper
  relative-form/cross-block estimates and compare with the prolate route.
- **Hypothesis:** The dyadic prime-power shift structure should yield
  frequency localization of the high-index near-self-dual modes, but local
  trace-class and global operator-norm estimates alone are insufficient.
- **Prerequisites:** ACG arXiv:2611.13129v1 §§8.3–8.4, Lemmas 8.8–8.9,
  (H2′), (65)–(66), Remark 8.10; Zetral B3-20–23 and finite-prime expansion
  B3-21/22.
- **Information gain:** Either the quantitative analytic input for ACG's
  positive-complement theorem, or a precise obstruction to deriving it from
  currently known semilocal Hankel bounds.
- **Design / falsification:** Derive a Mellin-localization estimate for the
  unresolved regime `T^2>n0/(4 pi e)`, including near and below the Slepian
  transition; estimates only for `n/T^2` bounded away from zero miss this
  regime. Then determine whether the weighted bounds are summable over
  prime-power shifts. Finally establish stability of the localized
  Schatten/trace quantity under addition of blocks; do not infer it from
  operator-norm approximation or singular-value counts alone. Split bounded
  and dyadic-high Mellin frequencies; compare exponents
  with the Gevrey/Fourier tail. Test each proposed inference against the
  non-Hilbert–Schmidt countermodel B3-23 and slow-leakage model B3-48. Do not
  assert the transition/pole Schur block sign, which remains separate.
- **Dependencies:** Source-pinned normalization of the semilocal scaling
  action and the accepted B3-20–23 derivations.
- **Acceptance:** A proof of (66) with explicit dependence on `n0,R,t,S` and
  correct domains, or a rigorous countermodel delimiting what the established
  estimates imply. Numerical singular-value evidence alone does not pass.
- **Verification:** Independently derive the localized trace identity and
  validate the operator ideal/density manipulations; check source and prior
  art. No large local data or computation is required.

**PWPB-03.49 — New finite-characteristic literature and cutoff lemma (complete):**
Targeted review found Suvlu's four September 2026 Weil-operator drafts and
added them to the source register. Independently derived Paper IV's implication
`complete mean <= M => N >= L^2/(128 pi^2 M)` for sufficiently large L from
the untouched Fourier lattice alone. The mean bound and simple-even sequence
remain open; the author's formalization map excludes the moving zero-retention
theorem/RH conclusion. Details: `research/operators/B3-45-characteristic-mean-cutoff-audit.md`
and `literature/suvlu-2026-weil-operator-series.md`.

**PWPB-03.50 — Finite constant-mode filtered-energy estimate (complete):**
Manually verified Paper IV's finite corrected-derivative transfer identity,
spectral-measure energy formula, sine-tail representation, contour-shift
Gaussian bound, and coarse arithmetic `H_00-E` estimate. The resulting
heat-difference shifted energy bound is uniform in Fourier cutoff and has no
spectral-gap denominator. The derivation assumes the source's finite
displacement and characteristic product identities; it does not audit the
Appendix A moving limit or establish the open mean/selection hypotheses.
Details: `research/operators/B3-46-constant-mode-filtered-energy-audit.md`.

**PWPB-03.51 — Audit the arithmetic moving zero-retention argument (complete):**
Checked whether Suvlu Paper IV's Appendix A genuinely carries
the finite filtered-current identity through an unbounded selected arithmetic
family and forces every zero of `Xi` to be retained in every normalized
characteristic cluster.

- **Question:** Under exactly the paper's complete-mean and simple-even
  hypotheses, do the Gaussian finite residual, cutoff lower bound, whole-line
  Weil-form continuity, and pair-isolating test functions establish
  `F(gamma)=0` for every `Xi(gamma)=0`, including complex `gamma`?
- **Hypothesis:** The argument may be sound but its quantifier/domain bridges
  deserve independent scrutiny, especially the complete-mean-dependent
  Fourier resolution and the zero-pair isolation under the source explicit
  formula.
- **Prerequisites:** Paper IV §§7 and Appendix A; its hypotheses and finite
  estimate audited in B3-45/46; B3-24/25, and primary Weil explicit formula.
- **Information gain:** Independent validation or a precise gap in an
  alternative conditional route from finite real-zero characteristics to
  RH-strength zero retention.
- **Design / falsification:** Track every test-function class, compactness
  limit, normalization, and convergence rate in Appendix A. Re-derive the
  lattice cutoff bound (already B3-45), Gaussian current transfer and
  final pair isolation. Attempt to falsify zero retention by checking what
  happens if a zero pair is not simple or lies off the real line; do not
  assume RH or import known zeros into construction.
- **Dependencies:** Pinned 2026-09-24 Paper IV draft and its cited CCM
  characteristic theorem; finite derivation B3-46.
- **Acceptance:** Focused proof audit with all quantifiers/domains and clear
  conditional status, or a concrete missing estimate/counterexample. Met by
  B3-47: no gap found in the audited moving implication; the complete-mean
  and selected-family existence remain distinct open premises.
- **Verification:** Manual independent argument, source equation references,
  and exact statement of what the external Lean snapshot does not cover. No
  local large computation or external build is required unless later useful.

**Next selected investigation: resume PWPB-03.48, quantitative localization
for ACG H2′.** The real-modulation probe in B3-44 gives a necessary symmetric
moving-average bound but no estimate for the actual arithmetic tail. Seek an
index/frequency-localized bound directly from the semilocal Hankel symbol, or
construct a source-structured counterexample. Do not infer H2′ from
fixed-window convergence or operator-norm approximation alone.

**PWPB-03.44 follow-up — global Weyl identification audit:** Suzuki's
arithmetic canonical system has a complete scalar spectral representation
once its Weyl function is `Q_xi`, but the global extension-parameter/Weyl
identity in Proposition 7.2 remains imported. Audit whether that identity
follows from the prime-defined local screw data with all normalization and
domain hypotheses made explicit.

- **Hypothesis:** The source's local Weil screw functions determine the
  global extension parameter uniquely, and the resulting limit-point Weyl
  function is exactly `i xi'/xi` with no omitted affine Nevanlinna term.
- **Prerequisites:** Suzuki arXiv:2611.33001v1 Proposition 7.2, §§4.4 and
  7.2; arXiv:2206.03682v4 Theorem 1.2 and equations (1.7)–(1.8); accepted
  PWPB-03.9 and B3-40 boundary/spectral-measure audits.
- **Information gain:** Either independently close the analytic
  prime-defined-to-global Weyl link, or isolate the exact imported theorem
  that still carries it. This directly tests the strongest current
  arithmetic operator route.
- **Design / falsification:** Re-derive the screw-function extension
  parameter and transfer fractional-linear transformation; verify signs,
  endpoint convention, Weyl uniqueness, and local-uniform convergence.
  Test the claimed identity on the source's initial convergence half-plane
  and check analytic continuation/pole residues. Look for a possible real
  constant or linear Nevanlinna term and pin the condition excluding it.
- **Dependencies:** Primary source versions above and standard
  Krein–Langer/canonical-system theory; no large computation is required.
- **Acceptance:** A self-contained conditional derivation with explicit
  RH dependency and exact Weyl normalization, or a precise gap/countermodel
  to the claimed implication. No claim of an independent proof of RH.
- **Verification:** Independent equation-by-equation derivation from the
  cited primary texts; check transfer conventions against the accepted
  `H=I` boundary sign calculation. State which classical theorems remain
  imported and do not claim formal verification.

**New literature follow-up (PWPB-03.43):** Alderliefste, *A finite
arithmetic test for simplicity of the Riemann zeros, after Suzuki*, Hexagon
v1 (2026-11-24), gives a trace-power defect for the scalar Suzuki
compression and reports a zero-free-input interval certificate to height
97.632. Zetral's independent trace-ideal derivation confirms the defect
limit, but flags a likely `m_gamma`/`m_gamma-1` typo in the theorem statement;
the proof uses `m_gamma-1`. A useful next question is whether a dimension-aware
upper estimate can certify unbounded heights, or the certificate-size bound
rules out this route at current scaling. This must remain distinct from
constructing higher geometric multiplicity fibers.

- **Hypothesis:** The reported defect criterion can be made effective at
  increasing heights from arithmetic Taylor moments and finite Weil matrices
  with a controlled dimension/cost envelope.
- **Prerequisites:** Corrected theorem statement; source version and exact
  definitions; Proposition 8 dimension lower bound; rigorous upper bounds
  for the trace defect and interval errors.
- **Information gain:** Either an effective simplicity route that would
  remove the scalar operator's multiplicity mismatch, or a quantitative
  scaling obstruction showing why it cannot currently close that gap.
- **Experimental design / falsification:** Derive the necessary dimension
  `d_N >= 2 n(T)` and compare the tail lower bound with achievable defect
  upper bounds; test whether moments can be bounded from finite arithmetic
  inputs without importing zero locations. Seek counterexamples in abstract
  diagonal spectra to any claimed universal rate. Do not extrapolate the
  height-97.632 certificate.
- **Dependencies:** Primary source
  `https://hexagonmath.org/2611.00996v1`, Suzuki arXiv:2610.32704v1,
  Alpöge–Furman arXiv:2608.13637v2, and the accepted scalar-rank obstruction
  B3-38.
- **Acceptance:** A rigorous, dimension-aware unbounded-height estimate, or
  a proved obstruction under explicitly stated inputs; source typo and
  conditional RH status recorded accurately.
- **Verification:** Independently audit the trace inequalities and all
  normalizations; reproduce any numerical certificate only with its exact
  source, interval code and parameters. Distinguish source-reported runs from
  Zetral's runs. No zero-ordinate input or novelty claim.

- **Precise question:** Can the prolate candidate `k_lambda` be shown close
  enough to the full restricted-Weil ground vector `theta_x`, and can the
  separate finite Fourier truncation `xi_{lambda,N}` be controlled strongly
  enough that its Mellin transform and determinant converge locally
  uniformly to Xi?
- **Evidence / recent literature:** Connes, arXiv:2602.04022v1 (2026-02-03),
  §§6.4–6.6 and 7.4, reports transform convergence for `k_lambda` and
  explicitly leaves comparison with the actual Weil-form ground vector open;
  simplicity/evenness is also unresolved. Connes–Consani–Moscovici,
  arXiv:2511.22755v1 (2025-11-27), Theorem 1.1 constructs a self-adjoint
  rank-one perturbation under finite ground-state assumptions. Zetral's
  finite positivity certificates and Suzuki/prolate limits do not prove this
  exact full-space eigenvector bridge.
- **Critical 2026 update:** Andrews–Connes–La Gatta, arXiv:2611.13129v1
  (2026-11-09), now gives the closest direct conditional bridge. Under its
  Fuchs-ladder lower-bound Hypothesis 3.4 and windowed Weil positivity, it
  proves ground-state simplicity/evenness and quantitative convergence to
  the prolate/Hermite target; the latter positivity for all scales is
  equivalent to RH. Its §8 reduces conditional positivity to a finite
  transition-and-pole Schur block, with the block sign and several
  uniformity estimates explicitly open. Mori's unconditional test-vector
  upper bounds (including a Lean-formalized upper estimate) do not supply
  the missing lower bound or gap. See the updated source audit in
  `research/CAMPAIGN-97.md`.
- **First derived prerequisite:** A normalized trial vector with Rayleigh
  quotient `m<a_1` and residual `r=||(A-m)v||` satisfies
  `dist(v,C e_0)<=r/(a_1-m)`. Mellin evaluation on
  `[lambda^-1,lambda]` has norm
  `[sinh(2b log(lambda))/b]^(1/2)` uniformly on `|Re z|<=b`; hence the
  residual/gap ratio must be `o(lambda^-b)` for this route to imply transform
  convergence. The full-space and finite-truncation approximation legs must
  each meet this criterion (or a justified form-domain analogue). Boundary
  normalization for the determinant remains an extra requirement. Full
  derivation and a degenerating-gap countermodel are in
  `research/CAMPAIGN-97.md`.
- **PWPB-03.30 candidate domain:** The prolate candidate `k_lambda` lies in
  `Dom(A_lambda)` for every fixed window: it is piecewise smooth with finitely
  many cutoff jumps, so its Fourier transform decays like `1/|t|`, enough for
  the logarithmic archimedean multiplier; finite prime and pole terms are
  bounded. The residual is merely finite, with no uniform decay. Next compute
  or bound `||(A_lambda-m_lambda)k_lambda||` and an independent ground gap.
  Derivation: `research/operators/B3-26-prolate-candidate-operator-domain.md`.
- **PWPB-03.31/32 residual normalization:** The restricted Weil operator is
  the compressed archimedean multiplier plus an explicit rank-two pole term
  and finite paired shifts; see B3-27. Direct Plancherel confirms that (3.19)
  gives the exact multiplier `2 theta'`; Theorem 3.6's isolated `theta'` is an
  internal factor omission, harmless for compactness after a fixed shift.
  Exact residual numerics must use `2 theta'`. Next derive a candidate-specific
  residual bound and independent ground gap; neither follows from the
  decomposition. Reconciliation: `research/operators/B3-28-archimedean-normalization-reconciliation.md`.
- **PWPB-03.33 near-radical correction:** A third prolate mode can correct
  the candidate's point-value defect while preserving its zero integral; the
  exact coefficient and correction-norm identity are in B3-29. The cited
  radical theorem applies only to Schwartz inputs, and the corrected
  zero-extended prolate vector is not Schwartz; its arithmetic lower-window
  tail is also uncontrolled. Next test whether a smooth, moment-corrected
  approximation has small Weil-form error, including the boundary and lower
  tail. Do not infer residual control from the global radical identity alone.
- **PWPB-03.34 smooth approximation:** The fixed-window Schwartz/moment
  approximation is now proved in `H^s`, `s<1/2`, and its finite arithmetic
  images converge in the window Weil-form norm. The remaining bridge is
  global: control the lower arithmetic tail in a global Weil-form topology
  and justify the radical bilinear identity across the inside/outside split.
  Constants in the approximation are window-dependent, so no growing-window
  conclusion is available.
- **PWPB-03.35 lower tail:** For exact-moment Schwartz inputs, Poisson
  summation bounds the arithmetic lower-tail `L2` norm by a weighted Fourier
  seminorm divided by `lambda^(N-1/2)`. The upper tail vanishes by compact
  support. Obtain a uniform seminorm bound for a smoothed prolate family, then
  strengthen `L2` to the global Weil-form topology and justify the split-form
  radical identity. The present estimate alone gives no windowed positivity
  or residual control.
- **PWPB-03.36 tail-energy bridge:** A specific `epsilon=lambda^-3/4`
  compressed/mollified prolate family has exact moments, polynomial Fourier
  seminorm bounds, and an exact global-radical inside/outside split. Its
  window Rayleigh quotient is `O(lambda^-2)` in absolute value, weaker than
  ACG's existing exponential upper bound. Next estimate the compressed
  operator residual from the radical tail and separately obtain a lower
  spectral gap; Rayleigh energy does not imply ground-vector proximity.
- **PWPB-03.37 residual bridge:** The exact weak radical identity plus the
  tail Sobolev, pole, and full prime-power shift estimates gives a normalized
  residual `O(lambda^-2 log lambda)` at Fourier order `N=24`; the Rayleigh
  value is `O(lambda^-6)`. Compact resolvent locates some eigenvalue nearby,
  not necessarily the bottom. Next independently audit the weak-form
  representation and seek a lower spectral bound/gap that could identify the
  eigenvalue. Imported source hypotheses remain; no spectral correspondence
  follows. Full derivation:
  `research/operators/B3-33-smoothed-prolate-operator-residual.md`.
- **PWPB-03.38 estimate audit:** Direct rederivation confirms the endpoint
  jump requires `H^alpha`, `alpha<1/2`; the larger pole functional scales as
  `D_lambda lambda`; both weighted shift ranges sum to
  `O(D_lambda lambda log lambda)`; and the weak form extends to the operator
  domain. No rate error found, but this is same-project checking rather than
  external review. Next test whether an available low-spectrum lower bound
  is RH-equivalent, then pivot to Suzuki source-chain/multiplicity audit.
  Details: `research/operators/B3-34-residual-estimate-audit.md`.
- **PWPB-03.39 local spectral mass:** Under RH, Suzuki's finite Weyl measures
  converge on bounded zero clusters to analytic multiplicity mass. The
  weighted-measure compactness derivation uses locally uniform Weyl
  convergence and absence of escape mass. Prior art already gives selected
  root/weight convergence; this is a measure-level aggregation, no novelty
  claim. Next seek a quantitative rate only if a source-proved Weyl-tail
  bound supplies it; otherwise pivot to an arithmetic multiplicity-fiber
  construction with a non-tautological local form.
  Details: `research/operators/B3-35-vague-spectral-measure-limit.md`.
- **PWPB-03.40 rate obstruction:** An explicit two-simple-atom Herglotz
  sequence converges to one multiplicity-weighted atom at an arbitrarily
  slow rate. Therefore qualitative Weyl convergence alone cannot give a
  universal quantitative cluster rate. This is not a counterexample to the
  arithmetic canonical system. Next inspect Suzuki's kernel/Hamiltonian
  estimates for additional quantitative tail control; otherwise pivot to a
  prime-defined multiplicity-sensitive operator lift. Details:
  `research/operators/B3-36-no-universal-rate-for-qualitative-weyl-limits.md`.
- **PWPB-03.41 source-specific rate audit:** Suzuki §8 gives monotone roots
  and `m_a>=a^2/ell_infinity`, but no modulus for the Weyl or kernel limits;
  the proof is compactness/weighted-average qualitative. This does not rule
  out an arithmetic rate. Next formulate a prime-defined positive
  matrix-valued local Weil form with non-tautological multiplicity fibers.
  Details: `research/operators/B3-37-suzuki-rate-audit.md`.
- **PWPB-03.42 bounded-channel obstruction:** For any bounded finite-channel
  observation of a scalar simple eigenspace, its matrix atom has rank at most
  one. Thus re-encoding `L^2(mu_xi)` cannot make analytic multiplicity a
  geometric fiber dimension. Next specify genuinely independent prime-side
  vector-valued Weil data; scalar copies are only constant-rank padding.
  Details: `research/operators/B3-38-scalar-observation-rank-obstruction.md`.
- **PWPB-02 candidate-side progress:** Using Connes's stated uniform
  `O(lambda^-2)` prolate-to-Hermite approximation, split the divisor sum at
  `nu=lambda` and explicitly bound the omitted Gaussian tail. This gives
  `||k_lambda-k||_(L²(du/u))=O(lambda^-1/2)` after zero extension to the full
  multiplicative line; combined with the Mellin functional norm this yields
  locally uniform transform convergence at rate `O(lambda^(b-1/2))` on any
  closed strip `|Re s|<=b<1/2`. The normalized candidates converge to a
  nonzero vector. PWPB-03.80 rederived the Gaussian lattice-tail estimate and
  Mellin norm independently from the displayed formulas (same lead; not
  external peer review). This repairs a missing term in the displayed
  pointwise estimate without changing its convergence conclusion. It does not
  compare to `theta_x`, prove a spectral gap, or control finite truncation;
  see `research/CAMPAIGN-97.md`.
- **Priority pivot / PWPB-03:** Audit whether the new paper's lower
  Fuchs-ladder comparison or finite Schur-block sign can be established
  noncircularly, and isolate the first exact obstruction. Separate its
  RH-equivalent positivity input from genuinely weaker statements. Acceptance
  is a quantified unconditional lower bound or a precise dependency/countermodel;
  numerical agreement is not sufficient. See `research/CAMPAIGN-97.md`.
- **PWPB-03.1 potential source-level obstacle:** For
  `S(X)=sum_(p<=X) log(p)log(X/p)`, partial summation gives
  `S(X)=integral_2^X Theta(t)dt/t`. A Mellin transform shows
  `S(X)=X+O(sqrt(X)log X)` would imply RH: it continues
  `sum_p log(p)p^(-s)` holomorphically to `Re(s)>1/2`, while an off-line
  zero would force a pole there. This matches the square-root-scale error
  stated for the first-prime main sum in §8.6 of arXiv:2611.13129, but the
  source presents it in strategy discussion, not as a proved lemma, and
  Proposition 8.18 explicitly leaves the transition-and-pole lower bound as
  a hypothesis. No source error is confirmed. The new useful lead is the
  edge-uniform low-block estimate (R2) and Gram lower bound, both marked open
  in §8.8; audit these next. Manual derivation and caveats are in
  `research/CAMPAIGN-97.md`; no novelty claim.
- **PWPB-03.2 literature lead / scope check:** A 15 November 2026 rStation
  working draft, *Uniform prolate spaces and multiplicity in the near-zero
  spectrum of the Weil form*, claims a polynomially uniform Gram lower
  bound and ambient residual on its canonical arithmetic prolate spaces.
  The draft itself says these spaces are not identified with the convolved
  families in ACG §8 and that it does not settle their transition/pole Schur
  sign; the page marks independent verification pending. Independently
  checked its finite Mobius inverse and fixed-product concentration lemma,
  but not its full endpoint/tail/residual proof. Next: seek a quantified
  synthesis/intertwining map between the two spaces or isolate a precise
  obstruction. Acceptance requires polynomial control of the map and
  inverse/Gram constants sufficient for R2; even that would not settle the
  Schur sign. Detailed record: `research/CAMPAIGN-97.md`. No paper-ready
  Zetral result or novelty claim.
- **PWPB-03.3 Mellin synthesis map:** In the exact arithmetic model,
  `M_s(Eh)=zeta(s+1/2)M_(s+1/2)h`, so the convolution
  `E(h_m)*e_n^*` factors as `E(h_m *_x q_n)` with
  `q_n(u)=u^(-1/2)e_n^*(u)`. This is an exact transform identity in its
  convergence domain, conditional on the model identification; ACG §8.8
  leaves that identification unresolved for the semilocal pair. The inverse
  transfer still needs uniform leakage, lower Gram, full residual and pole
  estimates; the adjoint factor can have an unbounded support tail. Next
  quantify these first in the archimedean model and test whether the needed
  multiplier is bounded below on the growing prolate span. No RH or novelty
  claim. Derivation and exact hypotheses: `research/CAMPAIGN-97.md`.
- **Design / falsification:** Pin the exact form/domain; test whether the
  prolate candidate belongs to the operator domain; derive its form residual
  from prime and archimedean terms; prove a next-eigenvalue/parity gap; bound
  the boundary functional. The abstract two-level family with closing gap
  falsifies inference from Rayleigh energy alone.
- **Information gain / dependencies:** Directly tests the missing step in a
  recent candidate HP construction. Requires source-pinned CCM/Connes
  definitions, standard compact-resolvent estimates, and semilocal trace
  formulas; no large data or local heavy computation.
- **Acceptance / verification:** An independently rederived actual-family
  residual, gap, parity and normalization estimate strong enough on each
  compact strip, or a rigorous obstruction showing current hypotheses cannot
  imply it. Numerical agreement is insufficient; no RH conclusion without
  the full convergence proof.

### MHS-03.3 — Reciprocal-xi GNS spectral type (scoped result)

Sra's 2026 reciprocal-xi density yields a cyclic unitary representation on
`L²(xi(1/2)Lambda(x)dx)`. Its Stone generator is multiplication by `x`, with
purely absolutely continuous spectrum equal to `R` and no eigenvalues,
because `Lambda` is smooth and strictly positive on `R`. Thus this positive
kernel does not itself give discrete zero point spectrum and cannot meet the
atomic-measure condition from MHS-03.1. The construction is not prime-side
independent, and the source theorem itself uses the zero divisor plus finite
verified input. It is a scoped negative route result, not a novelty claim;
details are in `research/CAMPAIGN-96.md`.

### LXXVII / RHA-04 — Audit analytic inputs to zero-free reduction (high priority)

- **Question / hypothesis:** Does the pinned zero-density theorem for quadratic twists give the uniform bad-prime count needed to choose a twist with no zero in the target rectangle, under exactly the modulus and class assumptions?
- **Prerequisites/evidence:** RHA-03 checked residue signs, Landau application, and order extraction. Pinned source: `Lib/Analytic/QuadraticTwist.lean` at `72fead102f663d5c7a407964a13dc0cf9d977207`; the selection lemma invokes `zero_density_quadTwist` and divergence of primes in an invertible residue class.
- **Expected information gain:** Verify the device removing the no-real-zero restriction, or locate the exact analytic estimate still required.
- **Design/falsification:** Trace the bad-prime bound through zero counting, conductor/level changes, and summability; check uniformity in character and compact height. Probe `β→1/2+`, `H=0`, and induced characters. Separately trace the transform identity to partial summation and its constant at `s=1`.
- **Dependencies:** Pinned readable source and library hypotheses; no local large build or dataset.
- **Acceptance:** Source-linked dependency graph with checked quantifiers/constants and an independent selection contradiction, or a concrete gap under stated assumptions.
- **Verification:** Manual independent proof audit; exact rational inequalities if needed. Source inspection is not kernel verification.

**Progress note (2026-11-26):** RHA-04 checked the exponent arithmetic and primitive-character/modulus lift, and confirmed the partial-summation contradiction. The analytic three-lines lower bound and Jacobi-symbol second moment remain the acceptance-critical items.

RHA-04's square/nonsquare majorant and zero-forces-large-theta-tail exponent contradiction are manually checked, conditional on the named standard analytic lemmas. Close this bounded audit at scoped/manual level; do not count it as independent Lean verification.

### LXXVII / RHA-06 — Audit the geometric span/dimension input

- **Question:** Does `span_short_integralRamified_eq_top` establish the full source space under the exact short-form cutoff used by `star_inequality`, with no hidden positivity or dimension assumptions?
- **Evidence/prerequisites:** Pinned `MainInequality.lean` defines `short` by a norm bound uniform over translates and embeddings; `ShortAndEnough.lean` supplies the span theorem and `enough_forms`. RHA-02 verified only the final cancellation; RHA-05 verified final scalar dominance.
- **Expected information gain:** Independently validate the passage from analytic size estimates to enough independent short vectors, or locate a geometric gap.
- **Design/falsification:** Trace the span proof through basis selection, lattice covolume and Hadamard estimates. Check the quantifier order over `g` and `σ`, cutoffs, and the treatment of zero vectors. Test the bound's scale dependence at the theorem's boundary cases.
- **Dependencies:** Pinned Lean 4.35.0/Mathlib source; exact hypotheses in `Data P`.
- **Acceptance:** Source-linked manual proof audit with assumptions and constants checked, or a precise counterexample/gap. No local full build.
- **Verification:** Independent derivation of the central dimension estimate and adversarial checks of quantifiers and cutoff monotonicity.

**Progress (2026-11-26):** RHA-06 confirms the linear-algebra reduction: `IsShort` has the required uniform p-adic, conjugate, and argument quantifiers; `span_isShort_eq_top` supplies source-space spanning at `exp(errorUnit)/4^f`; each of the `f` difference operators costs a factor 4 in squared norm; and their product has range exactly the ramified subspace. No counterexample was found under these hypotheses. This does not audit the generic short-lattice-basis/Hadamard estimate. Close RHA-06 at this scoped level.

### LXXVII / RHA-07 — Audit short-basis construction and explicit constants

- **Question / hypothesis:** Does `exists_short_basis_stdSpace`, together with the Weyl evaluation and Hadamard bounds, establish the uniform `shortBasisConst^(6M)` estimate for every free-level coset with the exact number-field and different hypotheses supplied by RHA-06?
- **Prerequisites/evidence:** RHA-06; pinned `ShortColumns.lean` and its defining short-basis source; exact `Data P` scale assumptions. No local large build or dataset.
- **Expected information gain:** Independently validate or delimit the core geometric input to the span theorem; this is the next key link from parameter bounds to enough forms.
- **Design/falsification:** Trace the lattice covolume and basis existence statement, verify dependence on the different and rank, recompute the operator norm/determinant exponents in the Weyl bound, and probe low-rank and boundary cases. Attempt a bad-lattice counterexample if any basis hypothesis is omitted.
- **Dependencies:** Pinned source and exact imported theorem statements; prior-art check before any novelty claim.
- **Acceptance:** A source-linked derivation of the explicit constant and quantifiers, or a concrete missing hypothesis/counterexample. Clearly separate imported theorems from independently derived inequalities.
- **Verification:** Independent arithmetic derivation; source theorem/version pin; no Lean verification claim without an exact-toolchain build and axiom audit.

**Progress (2026-11-26):** The covering bound in real dimension `2fn` is `(2fn)^2/λ`; the `3r` spanning lemma and rescaling by `N/2` give `6N(fn)^2/λ`, matching `shortBasisConst`. At the standard definite point `λ=1`. The Weyl norm estimate combines exponent `6fn` from determinants and `6·boxes` from the Schur term, bounded by `6M`. The trace/codifferent and transference lemmas remain imported dependencies, not fully re-proved here. Close RHA-07 at scoped manual-derivation level.

### LXXVII / RHA-08 — Audit prime-remainder transform derivation

- **Question / hypothesis:** Does the pinned prime-remainder identity follow with the stated residue, normalization, and zero multiplicities from the Euler product/explicit formula and partial summation, for the exact arithmetic progressions and twists used in RHA-03?
- **Prerequisites/evidence:** RHA-03 residue/sign audit and RHA-04 twist selection; pinned readable Lean source and classical guide. Primary analytic references must be checked before relying on an imported transform.
- **Expected information gain:** This is the principal analytic bridge from zero locations to the eventual one-sided prime-remainder bound; auditing it may reveal a hidden assumption or an independent usable criterion.
- **Design/falsification:** Derive the transform first for `Re(s)>1`, continue meromorphically, track the principal character and trivial zeros, then compare residues at a hypothetical zero with the Lean statement. Check endpoints `s=0,1`, repeated zeros, nonprimitive twists, and the progression normalization. Seek a simple model Dirichlet series that falsifies any claimed implication if a hypothesis is omitted.
- **Dependencies:** Exact pinned theorem statement; standard explicit-formula inputs; no datasets or local large build.
- **Acceptance:** Source-linked derivation of the transform and its limiting steps with exact constants/order multiplicities, or a concrete counterexample/gap. State clearly which analytic results are imported.
- **Verification:** Independent contour/partial-summation derivation, primary literature check, and proof-source comparison; no Lean verification claim without exact-toolchain build and axiom audit.

**Progress (2026-11-26):** The character mean gives `Σλ(n)n^(−s)=s/(φ(q)(s−1))+G_q(s)`; partial summation at `Re(s)>2` yields the exact transform `(G_q(s)/s−Re G_q(1))/(s−1)`. The `s=1` pole cancels by analytic continuation and reality; log-derivative residues give the source's untwisted-minus-twisted order difference with denominator `φ(q)s(1−s)`. Nonvanishing on `Re(s)≥1`, Euler products, partial summation, and the analytic-order lemma are imported. This does not establish the one-sided remainder bound needed by Landau. Close RHA-08 at scoped transform-audit level.

## Priority order

### Current execution note — LXXVII proof-status pivot (2026-11-26)

The Lean FRO and Mathlib Initiative jointly certified Alpöge's released formal
RH proof on 2026-11-21. The separate independent verifier reports successful
build, axiom and multiple checker results; its comparator was interrupted by
shared-server memory exhaustion. A reported kernel-recheck failure concerns a
later moving community-maintained branch after a toolchain change, not
automatically the frozen released artifact. A readable classical guide remains
in progress and explicitly does not yet prove its reduction's central main
inequality in prose. These are source-reported facts, not a Zetral replay or
human audit. See `research/CAMPAIGN-77.md`. RHA-01 independently derived the
local RKHS kernel criterion conditional on the cited Yoshida nondegeneracy
and Suzuki v4 threshold theorem; this checks that criterion, not Alpöge's
proof. RHA-02 pins the readable proof and verifies the main algebraic
cancellation and exponent transfer. Highest information gain is now to audit
the analytic prime-remainder zero-exclusion criterion, while retaining
LXXVI's source-form gap and B1's general positivity question as parallel open
work. Do not claim Zetral verified or refuted the proof.

### Current execution note — LXXVI (2026-11-26)

The corrected support-h diagnostic was replayed successfully on Actions run
45901442328. U76-04 outward-encloses direct `G_00`; U76-07, U76-08 and U76-09
outward-enclose direct `G_11`, `G_02` and `G_22` inside the shared compressed
intervals. On Actions run 45912557912, exact endpoint arithmetic on the three
even entries gives a positive determinant enclosure for the `G_00/G_02/G_22`
principal block. See `research/CAMPAIGN-76.md` for the full interval and
verification boundaries. Preserve the precision and truncation failures;
this one finite block does not establish full-form positivity. The next
priority is B1 analytic extension: derive a uniform tail inequality without
finite endpoint checks, or rigorously falsify the proposed sign hypothesis.
The theta-cardinal rate is now ruled out as a direct shortcut: it is RH-
conditional, fixed-index, zero-dependent, and concerns a different operator.
The absolute prime-power coefficient mass is asymptotic to `2 exp(h/2)`, so
triangle/absolute-mass estimates cannot be uniform. Along `h=2 pi m`, `n=m`,
the normalized sine component has absolute limit `1/2`; automatic phase
cancellation fails. See `research/positivity/B1-01-theta-cutoff-scope.md`.
The compact-frequency endpoint expansion is now proved uniformly for
`|alpha|<=A`. The current `g(n)` guard has double-exponential cutoff under
absolute mass, and the prime component norm grows at least `c_L exp(h/2)`.
On smooth paired boundary profiles, the direct archimedean and prime terms
have matching leading coefficient; their difference is only known to be
`o(exp(h/2))`, with unresolved sign. Next bound this remainder uniformly
and extend beyond the test family before requesting hosted compute.
Recent primary-source lead: Suzuki, arXiv:2611.33001v1, Theorems 1.1 and
1.3 and Corollary 3.1 construct local self-adjoint extensions under local
strict positivity and characterize RH by uniform RKHS diagonal bounds. This
makes quantitative full-space coercivity a concrete target, but does not turn
a finite positive block into a lower bound for the full form. See
`research/positivity/B1-07-local-kernel-criterion.md`.

### B1 — Analytical extension beyond finite cutoffs

- **Question / hypothesis:** Can the certified finite quadratic-form positivity
  frontier be extended to an unbounded parameter range by an analytic tail
  inequality, without a new finite verification at every endpoint? The
  theta-cardinal shortcut is inapplicable. The live hypothesis is that a
  cancellation-aware endpoint expansion of the growing arithmetic shifts,
  combined with the archimedean term and the exact weighted-square structure,
  may yield a uniform majorant; the square-summation step is open.
- **Evidence and prerequisites:** Candidate finite frontier currently `h=2.51`;
  LXXV tests `h=2.51`. Read `research/theta-cardinal-bound.md`,
  `research/reconstruction.md`, the current campaign proof assumptions, and
  the accepted endpoint/guard certificates before deriving a tail estimate.
  LXXVI's source-form audit has certified a finite even principal block, but
  not the full map. A first scope audit established that the theta-cardinal
  estimate in `research/theta-cardinal-bound.md` cannot directly supply this
  inequality. Absolute coefficient summation grows like `2 exp(h/2)`, and
  the prime component norm grows at least `c_L exp(h/2)`. Smooth paired
  boundary profiles exhibit matching leading archimedean terms; their
  difference is `o(exp(h/2))` but its sign is unresolved. Continue by
  bounding the lower-order signed remainder and extending beyond those
  profiles; preserve the full original-form mapping as an explicit
  dependency.
- **Design / falsification:** Isolate the exact residual after the finite
  low-mode and prime-power terms. Seek a sign theorem, monotone envelope, or
  summable majorant uniform in the endpoint. Test the proposed bound against
  exact rational interval evaluations at all existing frontier and adjacent
  failing grids; actively search for sign changes in the omitted tail. First
  quantify how the shift count and constants change when h crosses each
  prime-power threshold; do not reuse an eight-shift bound outside its proven
  regime.
- **Information gain:** A valid uniform tail result changes the finite
  certificate ladder into an analytic statement; a counterexample localizes
  the obstruction and rules out that generalization.
- **Dependencies:** Exact finite formulas, explicit endpoint slacks, guard
  inequalities, and a precise statement of imported hypotheses.
- **Acceptance:** A proof with quantified constants and domains, or a reproducible
  counterexample to the proposed tail inequality. Finite samples alone do not
  pass.
- **Verification:** Independent symbolic derivation; exact/interval arithmetic
  at boundary cases; record literature and theorem versions; formalize the
  central inequality in Lean if it is compact enough. State separately whether
  any conclusion is conditional on RH or imported identities.

**Progress (2026-11-27, B1-08):** `research/positivity/B1-08-chebyshev-error-convolution.md` derives an exact Stieltjes formula for the first-prime endpoint residual and proves uniform `o(exp(h/2))` over fixed-support, L2-normalized profiles with bounded H1 norm, using only PNT. This is an analytical extension of B1-06, not full-form coercivity. The derivative norm remains uncontrolled on the full unit sphere; next determine whether the actual test-space norm supplies that control or whether a different cancellation identity avoids it.

**Progress (2026-11-27, B1-09):** Suzuki v1 §2.1 identifies the local form domain as `H^log`, which does not control the derivative required by B1-08. A Fourier-dual estimate proves the endpoint discrepancy is `o(exp(h/2))` uniformly on bounded `H^log` families: the low-frequency range uses PNT integration by parts, and the high-frequency range uses total variation divided by the logarithmic Fourier weight. The bound has no sign and does not control the full L2 unit sphere or full form. Next sharpen the signed multiplier and include remaining terms.

**Progress (2026-11-27, B1-10):** Stieltjes integration by parts gives an exact signed multiplier in terms of the normalized Chebyshev error `R_h(v)`. Under the RH-conditional bound `θ(t)−t=O(sqrt(t) log²t)`, it yields `|Δ_hat_h(ξ)|≤C h²(1+|ξ|)` and an `O(h²)` bound on profiles with bounded `H^(1/2)`-type Fourier norm. This improves fixed-profile scale under RH but does not control `H^log`; the ratio of this majorant to the log weight is unbounded at high frequency. No sign or full-form conclusion follows. LXXIX closed within scope. The prime-zeta multiplier estimate is now continued in B1-11 below. See `research/CAMPAIGN-80.md`.

**Progress (2026-11-27, B1-11):** Under RH, Mellin inversion and the prime-zeta Möbius identity continue the prime-only sum to `Re(q)>1/2`; shifting to `Re(s)=−δ` crosses only the main pole, whose residue is exactly the subtracted smooth measure. Chirre–Gonçalves' fixed-strip RH bound for `ζ'/ζ` gives `|Δ_hat_h(ξ)|≪_(δ,η)e^(δh)(log(2+|ξ|))^(1−2δ)`, hence `c_h≪_(δ,η)e^(δh)` and `c_h=O_ε(e^(εh))` for every ε>0. This is a subexponential upper bound conditional on RH, not a uniform bound or positivity result. Next control constants as δ→0 or prove a lower bound. See `research/CAMPAIGN-80.md` and `research/positivity/B1-11-prime-zeta-contour-shift.md`.

**Progress (2026-11-27, B1-12):** A second RH-conditional contour shift to `Re(s)=b`, `1/8<b<1/6`, yields an explicit smoothed zero-residue expansion. It crosses both the `k=1` nontrivial-zero poles and the `k=2` pole at `q=1/2`; omitting the latter would leave an incorrect formula. Absolute convergence and the `O(log(2+|ξ|))` bound follow from Schwartz decay and the classical unit-interval zero count. The shifted line contributes `O(exp(-bh)log(2+|ξ|))`, proving `c_h=O_η(1)` uniformly in `h≥0` under RH. This is a first-prime smoothed multiplier bound, not a positivity theorem. The derivation is manual, with exact hypotheses and contour argument recorded in `research/positivity/B1-12-zero-residue-explicit-formula.md`; it has not been machine checked. Next challenge it via a lower-bound argument and test whether the corresponding prime and archimedean residues cancel in the full form.

**Progress (2026-11-27, B1-13):** At a suitable fixed frequency, the B1-12 zero-residue expansion is an absolutely convergent Fourier series in `h` with at least one nonzero coefficient at a nonzero zero ordinate, plus an exponentially decaying remainder. Cesàro mean-square orthogonality then proves `limsup_(h→∞) c_h>0` under RH. This rules out convergence to zero, but permits small subsequences and makes no claim about a uniform lower bound. The selected frequency exists by analyticity of the nonzero cutoff transform; no explicit value is computed. See `research/positivity/B1-13-almost-periodic-lower-limsup.md`. Next investigate cancellation against the rest of the full form.

**Progress (2026-11-27, B1-14 / LXXX closure):** For each fixed smooth paired edge profile, the RH-conditional B1-12 dual bound controls the first-prime discrepancy by `O_g(1)`. Partial summation with the PNT gives the prime-square endpoint limit `1/2∫(g*g)`; higher prime powers tend to zero. The leading archimedean and first-prime terms cancel, while the remaining continuous/pole terms are bounded by the B1-06 calculation. Thus `Q_W(f_h)=O_g(1)` on this one family under RH, without a sign conclusion. LXXX is closed within scope. The active follow-up LXXXI asks whether the zero-residue frequencies cancel in the full direct form; its acceptance and falsification plan are in `research/CAMPAIGN-81.md`.

**Progress (2026-11-27, B1-15 / LXXXI closure):** Suzuki's direct formula shows the complete paired-packet form has a constant plus the same nonzero zero-residue frequencies as the first-prime discrepancy, with an `o_g(1)` remainder under RH. A suitably narrow nonnegative bump has nonzero Fourier transform at a chosen nonzero zero ordinate, so at least one coefficient survives in the full form. The source's spectral formula independently confirms the coefficient and its positive mean. This does not determine the liminf or prove uniform coercivity. LXXXI is closed within the fixed-packet scope; LXXXII now investigates the liminf and finite phase-orbit constraints in `research/CAMPAIGN-82.md`.

**Progress (2026-11-27, B1-16 / LXXXII closure):** Under RH, the exact spectral sum gives `liminf_h Q_W(f_h)=0` iff the target cancellation phases lie in the closure of the one-parameter torus flow generated by the zero ordinates. Finite orbit closures are characterized by exact integer relations; a single incompatible relation forces positive liminf. Q-linear independence of positive ordinates would imply zero liminf, but this remains a conjectural conditional, not an assumption or finding. Lamzouri's effective LI is also explicitly conjectural, not a theorem. LXXXII is closed within structural scope in `research/CAMPAIGN-82-CLOSURE.md`; the actual phase compatibility remains unknown.

**Progress (2026-11-27, B1-17 / LXXXIII):** For any fixed `L>0` and cutoff equal to one on `[0,2L]`, the endpoint multiplier satisfies `RH iff sup_(h≥0)c_h<∞`. The converse uses bounded pairings `g*g`, their Laplace transforms, and nonremovable poles at `z=ρ−1/2`; B1-12 proves the RH forward implication. This is a project-specific criterion within the established Mellin/convolution tradition, not a novelty claim. Báez-Duarte's Theorem 3.1 is a relevant prior criterion. See `research/positivity/B1-17-uniform-multiplier-rh-criterion.md`.

**Progress (2026-11-27, B1-18):** Any hypothetical zero `ρ=β+iγ` with `β>1/2` forces `limsup_(h→∞) h^(-1)log(1+c_h)≥β−1/2`. This follows because a smaller growth abscissa would make the pairing's Laplace transform holomorphic at `ρ−1/2`, contradicting its nonzero residue. Taking a supremum gives the bound in terms of `Θ=sup Re ρ`, without requiring a rightmost zero. No off-line zero is asserted. See `research/positivity/B1-18-off-line-zero-growth-obstruction.md`.

**Progress (2026-11-27, B1-19 / LXXXIII closure):** The matching upper bound follows by shifting the pole-removed prime-zeta contour to any fixed line `σ>Θ` when `Θ<1`; the zero gap and classical local logarithmic-derivative estimate give logarithmic vertical growth, while the fixed cutoff controls horizontal edges and the frequency norm. When `Θ=1`, B1-09 supplies the upper bound. Hence `limsup h^-1 log(1+c_h)=Θ−1/2`. This is a classical zero-abscissa mechanism in the endpoint multiplier, not a new RH proof or novelty claim. LXXXIII's scope and limits are in `research/CAMPAIGN-83.md`.

### LXXXIII — Uniform endpoint dual criterion for RH (closed within scope)

- **Question:** Can the RH-equivalent uniform multiplier criterion be independently audited and can its off-line-zero growth lower bound be matched by a zero-free-line contour upper bound?
- **Prerequisites:** B1-09, B1-12, B1-17, B1-18; prime-zeta Möbius derivative and standard zeta log-derivative bounds.
- **Information gain:** A matching rate would identify the endpoint multiplier's exponential growth abscissa with `Θ−1/2`; failure would isolate required frequency-growth hypotheses.
- **Design/falsification:** Independently verify normal convergence, pole cancellation at `q=1`, test-function nonvanishing, and the implication from `c_h` to bounded Laplace pairings. Attempt a contour shift to `Re q>Θ` and audit horizontal edges and uniformity in ξ.
- **Dependencies/acceptance:** State RH only for the forward bound. Accept a fully audited equivalence plus a matching upper rate under explicit assumptions, or document a precise obstruction. No RH proof or novelty claim.
- **Verification:** Compare with classical von Koch and Báez-Duarte criteria; retain exact assumptions and primary sources. No numerical work needed.

### LXXXIV — Stability limits for multiplicity-sensitive sampling (closed within scope)

- **Question / hypothesis:** Can derivative samples be made bounded by an equivalent renorming of the existing global Weil completion, preserving the local embeddings and sampling isometry? B3-03 suggests no: equivalent norms preserve boundedness of functionals.
- **Prerequisites:** `research/operators/B3-01-distinct-zero-model.md`, Suzuki's pinned distinct-ordinate sampling theorem, and kernel estimates K02/L02.
- **Information gain:** A stable no-go for equivalent renormings narrows operator-construction routes and separates a genuinely new completion from modifications of the current model.
- **Design/falsification:** Prove the two-sided norm comparison statement; rederive derivative unboundedness from local Riesz norms; audit consistency on the compact-test union. Then inspect source conditions for a graph-norm completion and its compression identity.
- **Dependencies/acceptance:** Under the RH-conditional sampling model and B3-03 assumptions, either find a source-backed multiplicity-sensitive sampling/compression theorem, or prove the equivalent-renorming obstruction and identify the additional unproved structure a new completion needs.
- **Verification:** Independent functional-analysis audit and primary-source check; no numerical work required. No claim about actual zero multiplicities.

**Progress (2026-11-27, B3-04 / LXXXIV closure):** If two norms on the compact-test union are equivalent with constants `a,b`, every dual norm changes by at most factors `1/a,1/b`; boundedness is invariant. Since B3-03's fixed derivative sample has local norms diverging like `M_a|Delta'(gamma)|` and the local spaces embed isometrically, it is unbounded globally and under every equivalent renorming. Suzuki's compression identity explicitly uses those isometric embeddings. Goncalves' established `H(E^2)` Hermite interpolation shows changed spaces can carry jets, but provides no zeta-specific compression. See `research/operators/B3-04-equivalent-renorming-obstruction.md`.

### LXXXV — Hermite de Branges spaces and Weil compression (closed within scope)

- **Question / hypothesis:** Can the derivative interpolation theorem for `H(E^2)` be instantiated at zeta ordinates with a compatible local Weil norm and inverse-compression identity?
- **Prerequisites:** B3-04/B3-05; Goncalves Theorem 1/Corollary 2; Goncalves–Littmann, arXiv:1510.08383, Theorem 2; Selberg–Heath-Brown distinct critical-line count; Suzuki, arXiv:2610.32704v1, Theorem 3.3; exact xi and distinct-zero-product normalization.
- **Information gain:** Connects classical jet sampling to arithmetic operator theory or exposes the exact missing structure, beyond the equivalent-norm no-go.
- **Design/falsification:** The standard bounded-`E'/E` theorem is excluded on all zeta ordinates by B3-05. Search for weighted/nonuniform jet sampling with node count `N(T)>=cT log T`; then check the phase, local norm and arithmetic compression identity `(Dbar~_(a,pi))^(-1)=j~_a^*C~j~_a` including domains and density.
- **Dependencies/acceptance:** Require RH assumptions explicitly. Accept only a fully specified space, sampling theorem, local arithmetic forms and proved compression, or a source-based obstruction for this candidate. A formal derivative interpolation theorem alone is insufficient.
- **Verification:** Independent theorem-hypothesis and operator-domain audit; no expensive computation or zero-multiplicity claim.

**Progress (2026-11-27, B3-05):** Goncalves–Littmann's higher-order Hermite theorem requires `E'/E` bounded and a positive phase derivative at each node; its proof obtains uniform node separation. Selberg's odd-multiplicity count, recalled in Heath-Brown (1993), gives `cT log T` distinct critical-line ordinates. Thus the full zeta node set cannot satisfy those theorem hypotheses. See `research/operators/B3-05-separation-obstruction-to-zeta-hermite-sampling.md`.

**Progress (2026-11-27, B3-06):** Marzo–Nitzan–Olsen's doubling-phase theorem concerns values and uses uniform densities over all translated intervals. The natural phase weight `phi'=1/2 log(2+|t|)` is doubling and has centered multiplicity-counted density `1/pi` under RH, exactly at the sampling threshold. Riemann–von Mangoldt does not transfer this to distinct ordinates or uniform density; with RH and simplicity, the strict sufficient threshold still cannot be reached from the centered ratio. This is a limitation of available inference, not a counterexample to sampling. Higher jets and the Weil compression identity remain absent. See `research/operators/B3-06-doubling-phase-density-gap.md`.

**Closure / pivot (2026-11-27):** The bounded direct Hermite-sampling/Weil-compression bridge is closed within scope. Standard bounded-derivative jets fail the zeta-node separation hypothesis; nonuniform doubling-phase theory covers values only and its uniform density criteria are not established for distinct zeta nodes; equivalent renorming cannot repair the derivative functional. No impossibility of other jet spaces is claimed. Closure: `research/CAMPAIGN-85-CLOSURE.md`.

### LXXXVI — Critical limit of shifted-xi canonical systems (closed within scope)

- **Question / hypothesis:** Can the positive-shift de Branges/canonical-system family `E^omega(z)=xi(1/2+omega-iz)` have a nontrivial operator/resolvent limit as `omega->0+`, with spectral correspondence to xi zeros under RH and an arithmetic Weil-compression identity?
- **Prerequisites:** B3-07; Suzuki, RIMS Kôkyûroku Bessatsu B34 (2012), Proposition 1.2, Theorem 2.3, §§1.1–1.2; Zetral's local arithmetic forms and compression theorem.
- **Information gain:** A proved limit plus arithmetic bridge supplies a serious Hilbert–Pólya route; a precise endpoint degeneration obstruction removes this direct continuation strategy.
- **Design/falsification:** Pin the Hamiltonian formulas and parameter ranges. Define common-space maps; test resolvent/kernel/spectral-measure convergence and independently separate it from local uniform convergence of characteristic functions. Require domains, multiplicities and exact compression.
- **Acceptance:** Prove nontrivial operator convergence in a stated topology, spectral correspondence and arithmetic identity, or prove a precise obstruction to the canonical endpoint limit. A zero-set limit alone is insufficient.
- **Verification:** Independent source and operator-domain audit; no expensive local computation.

**Progress (2026-11-27, B3-07):** Suzuki's shifted-xi construction is established prior art: `E^omega` is Hermite–Biehler for `omega>=1/2` unconditionally and for `0<omega<1/2` under RH's sufficient condition; its extensions realize zeros of shifted `A^omega,B^omega`. At `omega=0`, `E^0=E^0#` and `Theta_0=1`, so direct substitution yields no strict de Branges space. This does not preclude a renormalized limit. Common-space convergence and arithmetic compression remain open. See `research/operators/B3-07-shifted-xi-canonical-system-endpoint.md`.

**Progress (2026-11-27, B3-08):** Under RH, `Theta_omega -> 1` locally uniformly; the orthogonal projections onto the model spaces `K(Theta_omega)` in the shared `H^2(C+)` converge strongly to zero. Yet the reproducing kernels divided by `omega` converge locally uniformly to an explicit positive-semidefinite kernel formed from `xi'/xi`. This identifies a candidate renormalized RKHS while leaving operator convergence and arithmetic compression open. See `research/operators/B3-08-model-space-collapse-and-rescaled-kernel.md`.

**Progress (2026-11-27, B3-09):** The even Hadamard product identifies the B3-08 kernel exactly as the Herglotz Cauchy-transform kernel of the signed zero-counting measure `mu=sum m_gamma(delta_gamma+delta_-gamma)`. Its RKHS is the Cauchy-transform image of `L^2(mu)`; real-coordinate multiplication is self-adjoint with spectrum the distinct signed ordinates. This is conditional on RH and defines the operator using xi's zeros. Multiplicities are atom weights, not eigenspace dimensions. Next test whether an arithmetic Weil compression map exists and attempt a norm mismatch. See `research/operators/B3-09-nevanlinna-kernel-and-zero-measure.md`.

**Progress (2026-11-27, B3-10):** Composing the Cauchy-transform unitary with Suzuki's weighted zero-sampling map gives an explicit unitary from the global Weil completion to the limit-kernel RKHS. Compact-test norms agree exactly with the Weil form, and the local inverse-compression identity transports with domains intact. This is an endpoint representation of the existing RH-conditional zero-defined model, not a new operator or a strong-resolvent limit of the positive-shift family. Next audit spectral counting-measure convergence and multiplicity. See `research/operators/B3-10-arithmetic-compression-transport.md`.

**Progress (2026-11-27, B3-11):** Under RH, the self-adjoint extensions with zeros of `A^omega` as spectra have simple real eigenvalues for positive shifts; local uniform convergence `A^omega -> xi(1/2-i z)` and Hurwitz imply vague convergence of eigenvalue-counting measures to the zero-divisor measure, including multiplicities as cluster masses. This is not strong-resolvent convergence and the scalar endpoint RKHS still has one eigendirection per distinct ordinate. Next test common-space strong-resolvent convergence and multiplicity fibers. See `research/operators/B3-11-shifted-spectrum-vague-limit.md`.

**Closure / pivot (2026-11-27):** LXXXVI is complete within its conditional endpoint-model scope. Spectral-basis unitaries give strong-resolvent convergence to a multiplicity-fiber diagonal operator, and Suzuki's inverse compression transports through the diagonal isometric embedding. The identification is noncanonical and zero-dependent; additional fibers are invisible to current arithmetic samples. Closure: `research/CAMPAIGN-86-CLOSURE.md`.

### LXXXVII — Pick-kernel positivity and finite RH witnesses (closed within scope)

- **Question / hypothesis:** Can the first-order `xi'/xi` Nevanlinna kernel yield effective analytic bounds or finite witnesses, and what global information must accompany finite Pick matrices?
- **Prerequisites:** B4-01; Lagarias 1999, Theorem 1.1 and equations (1.5), (1.19); standard Nevanlinna kernel criteria; local Laurent expansion of `xi'/xi`.
- **Information gain:** A local negative witness describes how a hypothetical off-line zero violates kernel positivity; a finite-sample obstruction prevents mistaking matrix checks for global RH proof.
- **Design/falsification:** Derive the mapped pole residue and dominate the regular part on an isolating disk. Test the witness sign; construct finite Pick data that remain positive despite an unsampled pole. Seek effective bounds only with explicit zero isolation and analytic coverage.
- **Acceptance:** Prove a quantitative off-line-zero witness and finitary limitation, or a rigorously global certificate with coverage/error bounds. No finite numerical evidence alone passes.
- **Verification:** Independent residue/sign audit and primary prior-art comparison; interval computations only if useful.

**Progress (2026-11-27, B4-01):** The B3-08 kernel is exactly the Nevanlinna kernel of `h(z)=i xi'(1/2-i z)/xi(1/2-i z)`. Holomorphy and positive semidefiniteness are equivalent to RH, but this is Lagarias/Hinkkanen prior art, not a new criterion. See `research/operators/B4-01-pick-kernel-rh-equivalence.md`.

**Progress (2026-11-27, B4-02):** Any hypothetical off-line zero maps to an interior pole with residue `-m`; moving a small distance vertically toward the real axis yields `Im h<0` once the pole dominates the regular part. The witness is rationally approximable but not effective without a zero-isolating disk and regular-part bound. A finite Pick matrix alone cannot certify the Pick property: a small meromorphic perturbation preserves any fixed finite positive-definite sample matrix while adding an unsampled pole. This generic fact is not an xi-specific finite impossibility theorem. See `research/operators/B4-02-offline-pole-witness-and-finite-test-obstruction.md`.

**Progress (2026-11-27, B4-03):** For each fixed finite set, the matrix perturbation has an explicit threshold `|epsilon|<lambda_min(P0)/(2||B||)`, preserving strict positivity while inserting an unsampled pole. LXXXVII closes within the generic finitary scope; no xi-specific impossibility theorem or effective witness location is proved. Closure: `research/CAMPAIGN-87-CLOSURE.md`.

### LXXXVIII — Shifted-xi systems and de Bruijn-Newman flow (closed within scope)

- **Question / hypothesis:** Is Suzuki's horizontal-shift family `A^omega` related to the de Bruijn-Newman heat flow by an exact, positivity-preserving operator or zero-set correspondence, or do the Fourier multipliers obstruct the natural transfers?
- **Prerequisites:** Suzuki 2012 equations (1.1), (1.2), Proposition 1.2; Polymath 2019 equations (1)–(4); Rodgers–Tao Theorem 1.1; exact Fourier scaling in B5-01.
- **Information gain:** Distinguishes a genuine spectral bridge from matching low-order perturbations and may expose an alternate operator route or a precise no-go.
- **Design / falsification:** Compare exact Fourier multipliers, all scale factors and Taylor generators; test scalar time identification and positive heat-time mixtures; then attempt a weaker zero-motion or canonical-system correspondence.
- **Dependencies:** Super-exponential Fourier kernel and entire continuation; de Bruijn-Newman real-zero threshold; Suzuki shifted-zero theorem and its RH hypotheses.
- **Acceptance:** Construct a correspondence with domains and hypotheses, or rule out the natural scalar-time and positive-mixture routes while leaving general intertwiners expressly open.
- **Verification:** Independent sign/scale derivation against primary sources. No numerical zero data; computation only if it adds information not contained in exact symbols.

**Progress (2026-11-27, B5-01):** With `F_t(z)=8H_t(2z)`, the Suzuki shift multiplier is `cosh(2 omega u)`, while heat evolution has `exp(tu^2)`. Matching the quadratic term forces `t=2omega^2`, but fourth-order coefficients differ; thus this is not an exact scalar-time identification. See `research/operators/B5-01-shifted-xi-versus-heat-flow.md`.

**Progress (2026-11-27, B5-02):** A positive probability mixture of real heat times would force first two moments with negative variance, so no such mixture yields the shift multiplier for nonzero omega. This leaves signed mixtures and general intertwiners open. See `research/operators/B5-02-no-positive-heat-mixture.md`.

**Progress (2026-11-27, B5-03):** At any simple zero of the common initial function, shift and heat roots have the same quadratic displacement under `t=2omega^2`; their quartic coefficient difference is `F''''(r)/(12F'(r))`. A toy entire-function check confirms the sign and factor. This is conditional on a simple zero and does not establish nonzero separation for any xi zero. See `research/operators/B5-03-simple-zero-motion-comparison.md`.

**Progress (2026-11-27, B5-04):** For a hypothetical order-four zero, shift and heat perturbations have different leading scaled root polynomials on `delta=omega*x`, with explicit four-root clusters certified locally by Rouché. This demonstrates the multiple-zero gap in the simple-root argument but does not claim that xi has a multiple zero. See `research/operators/B5-04-multiple-zero-splitting.md`.

**Progress (2026-11-27, B5-05):** Under RH, the positive normalization `B^omega/omega` preserves the HB property and gives a nontrivial common-`H^2` limit of model spaces, with strongly convergent orthogonal projections. The limit inner function is the Cayley transform of the Lagarias function; the model kernel is an explicit gauge transform of its Pick kernel. This does not prove operator or resolvent convergence. See `research/operators/B5-05-normalized-debranges-pair-limit.md`.

**Progress (2026-11-27, B5-06):** The positive atomic Herglotz measure of `q_omega=B^omega/(omega A^omega)` converges vaguely by local contour integrals to `sum m_r delta_r`, the xi zero divisor. At a limiting multiple zero, this proves convergence of total cluster mass, not a canonical distribution among shifted eigenvectors. It is not strong-resolvent convergence. See `research/operators/B5-06-h-root-measure-cluster-limit.md`.

**Progress (2026-11-27, B5-07):** Clark's alpha=-1 model for the limiting normalized inner function has measure equal to the xi zero divisor, since its Herglotz function is `-i q`. This recovers the existing conditional zero-defined multiplication model, not a zero-independent construction. Strong-resolvent convergence of the varying operators remains open. See `research/operators/B5-07-clark-model-for-normalized-limit.md`.

**Progress (2026-11-27, B5-08):** Under RH, local-uniform convergence of the normalized shifted Herglotz functions invokes the classical de Branges continuity theorem: trace-normalized canonical Hamiltonian primitives and finite-interval transfer matrices converge locally uniformly. This gives a canonical-system endpoint limit for the rescaled de Branges pairs, not Suzuki's original arithmetic Hamiltonian, a heat-flow intertwiner, or global strong-resolvent convergence. Next compare heat-flow and shift Weyl functions for an exact transformation law or coefficient obstruction. See `research/operators/B5-08-canonical-system-limit.md`.

**Progress (2026-11-27, B5-09):** Under RH, the second-order Weyl-quotient expansions and a Laurent pole test rule out scalar heat-time matching through order `omega^2` for the fixed normalized quotients. Conrey's classical simple-zero theorem and the paired Hadamard product supply the needed jet nonvanishing without numerical zero input. This does not rule out nonlinear Weyl transforms or general intertwiners. Next test fractional-linear Weyl relations or operator correspondence conditions. See `research/operators/B5-09-weyl-quotient-expansion-obstruction.md`.

**Progress (2026-11-27, B5-10):** A positive-imaginary-axis asymptotic shows the second-order mismatch grows like `log^3 y`, while the tangent space of smooth constant Möbius transformations is quadratic in the limit Weyl function and grows only like `log^2 y`. Thus this natural projective correction also fails under RH. Z-dependent or singular transformations and general intertwiners remain open. Next identify the additional conditions needed for operator convergence or probe a z-dependent route. See `research/operators/B5-10-mobius-weyl-obstruction.md`.

**Progress (2026-11-27, B5-11):** A double scaling `y=exp(lambda/omega)` yields distinct hyperbolic-tangent and linear profiles for the shifted and endpoint Weyl functions. Finite-shift initial Hamiltonian averages tend to `diag(1,0)` as the shift vanishes. The canonical high-energy theorem alone rules out a limit average with positive lower-right entry for the endpoint Hamiltonian, while leaving a rank-one possibility. This proves nonuniformity, not a strong-resolvent counterexample. B5-12 resolves the endpoint average by a Weyl coordinate swap. See `research/operators/B5-11-high-energy-boundary-layer.md`.

**Progress (2026-11-27, B5-12):** Applying the endpoint theorem to the swapped Weyl function `-1/m_0`, whose high-energy limit is zero, proves the limit Hamiltonian average tends to `diag(1,0)`. This matches the small-shift limit of the finite-shift averages, resolving their iterated-limit commutation. The double-scaling nonuniformity and global resolvent gap remain. Next seek common-space tail control. See `research/operators/B5-12-rank-one-limit-average.md`.

**Progress (2026-11-27, B5-13):** The regular-variation theorem of Langer–Pruckner–Woracek, applied to `-1/m_0`, sharpens the rank-one endpoint limit under RH: the vanishing primitive satisfies `∫_0^x c(t)dt ~ 4x/log²(1/x)`, the dominant one satisfies `∫_0^x a(t)dt~x`, and the off-diagonal primitive is `o(x/log(1/x))`. This follows from its index-zero case, phase formula and trace constraint; the source and constants are audited in `research/operators/B5-13-regular-variation-endpoint-rate.md`. It does not imply strong-resolvent convergence. Next test whether these primitive asymptotics plus the double-scaled Weyl profile constrain common-space tail convergence.

**Progress (2026-11-27, B5-14):** The normalized model-space projections, together with the explicit Clark rank-one unitary formula, yield strong-resolvent convergence on a fixed `H²(D)` after extending each Clark unitary by `-I` and its self-adjoint Cayley transform by zero on the orthogonal complement. The point at spectral infinity is excluded by the vanishing linear Herglotz coefficient. This is a natural Hardy-space realization of the scalar Clark models, not Suzuki's original arithmetic Hamiltonian or B3-12's multiplicity-fiber augmentation. Next test the same construction for heat flow and compare both endpoint limits. See `research/operators/B5-14-clark-strong-resolvent-limit.md`.

**Progress (2026-11-27, B5-15 / LXXXVIII closure):** Under RH, the de Bruijn–Newman threshold is `Lambda=0`, so the heat family has real zeros for `t>=0`. Its paired even Hadamard product gives zero linear Herglotz coefficient, and Fourier convergence gives the same endpoint inner function as the shifted family. Applying B5-14 separately yields a common-Hardy-space strong-resolvent limit for the normalized scalar Clark models; at `t=2 omega²` their resolvent difference tends strongly to zero for each fixed nonreal spectral parameter. This does not give a finite-parameter intertwiner, spectral-parameter uniformity, or convergence of the original arithmetic Hamiltonians. LXXXVIII closes within its bounded scope; general intertwiners remain open. See `research/operators/B5-15-shift-heat-common-clark-limit.md` and `research/CAMPAIGN-88-CLOSURE.md`.

**Progress (2026-11-27, B1-20):** Combining B1-12's RH-conditional uniform bound `sup_h sup_xi |Delta_hat_h(xi)|/log(2+|xi|)<infinity` with B1-09's exact Fourier-duality identity gives a uniform `H^log`-dual bound for the smoothed first-prime endpoint residual on its full local form-domain completion. This is stronger than the B1-10 Chebyshev-only estimate for that component, and resolves the apparent note-level conflict: B1-10's estimate alone loses at high frequency; B1-12 uses the zero-residue contour expansion. It remains a one-component boundedness statement, not full-form positivity or coercivity. Next audit the other terms and the source-form decomposition before inferring any full-form bound. See `research/positivity/B1-20-rh-log-dual-bound.md`.

### B1-21 / LXXXIX — Full-form terms on the logarithmic domain (closed in scope)

Campaign file: `research/CAMPAIGN-89.md`.

- **Question / hypothesis:** After the leading archimedean/first-prime cancellation, do the remaining prime-square, higher-prime-power, pole, and continuous-kernel terms define uniformly bounded quadratic forms on the same `H^log` completion for shifted paired packets, or does a specific term fail to be bounded there?
- **Prerequisites:** B1-09's exact Fourier duality and local form domain; B1-14's fixed-profile decomposition; B1-15's source formula; B1-20's RH-conditional first-prime bound. Recheck the precise Suzuki source version and all cutoff/support normalizations.
- **Expected information gain:** Determines whether fixed-profile `O_g(1)` control can extend to a common form-domain bound, and localizes whether the obstruction is a termwise high-frequency effect or requires cancellation between terms. Either outcome refines the route toward full-space coercivity without treating a bound as positivity.
- **Design / falsification:** Write each remaining term as a kernel or Fourier multiplier on the packet profile. Prove an `H^log` form bound with constants uniform in endpoint shift, or construct an explicit normalized high-frequency/concentrating sequence that violates the proposed termwise bound. Test whether separate estimates lose cancellation, and if so analyze the combined multiplier rather than inferring failure of the complete form. Keep the RH dependence of B1-20 explicit.
- **Dependencies:** Convergence of the direct prime sums and continuous integral for the chosen test class; exact endpoint decomposition; density of smooth profiles in the stated completion.
- **Acceptance:** A proof of the stated uniform bound for all remaining terms, or a reproducible rigorous obstruction for a named component together with a precise statement of whether cancellation in the complete form remains possible. No sign or coercivity claim is needed.
- **Verification:** Independent derivation from the pinned direct Weil formula, exact constants and Fourier conventions, and adversarial high-frequency test profiles. No numerical evidence substitutes for a form bound; no RH conclusion follows from boundedness alone.

**Progress (2026-11-27, B1-21a/b):** Prime-square and higher powers are uniformly bounded unconditionally on normalized packets. The continuous term has Fourier multiplier `O(log(2+|xi|))` and extends to `H^log`; the pole term is controlled by the packet L² norm. The archimedean `exp(h/2)` term cancels the first-prime main term, whose residual is uniformly H^log-bounded under RH by B1-20. Thus the full form is uniformly bounded by `C_L ||g||_log²` on this paired family under RH. This is no positivity, coercivity or arbitrary-test-function estimate. Derivation: `research/positivity/B1-21b-log-domain-remainder-bounds.md`; campaign record: `research/CAMPAIGN-89.md`.

### B1-22 / XC — RH criterion from bounded complete packet values (closed)

Campaign file: `research/CAMPAIGN-90.md`.

- **Question / hypothesis:** Is RH equivalent to boundedness in `h` of the complete direct Weil value for every fixed paired packet profile `g`, with the bound allowed to depend on `g`?
- **Prerequisites:** B1-17's fixed-profile Laplace-pole detection; B1-21a/b's bounded remainder decomposition; Suzuki's direct formula and prime-zeta continuation.
- **Expected information gain:** Re-express the existing RH-equivalent first-prime criterion using the complete quadratic form and test whether the bounded remainders preserve detection of off-line zeros.
- **Design / falsification:** Bound all terms besides the first-prime endpoint discrepancy for each fixed profile; establish RH direction from B1-21b; for the converse, use bounded complete values and bounded remainder to obtain bounded fixed-profile discrepancy pairings and reproduce the Laplace pole contradiction. Audit low-shift ranges and explicit-formula normalization.
- **Dependencies:** B1-17's source identities and classical zero-pole structure; fixed-window support; prior-art comparison with Báez-Duarte's Mellin/convolution criteria.
- **Acceptance:** Prove both directions or exhibit a remainder obstruction. No uniformity in `g`, positivity, coercivity, novelty, or RH proof is inferred.
- **Verification:** Independent sign/factor audit from the pinned source, exact quantifiers, and a clear distinction between this reformulation and existing equivalent criteria. No computation is needed or probative.

**Result (2026-11-27):** For each fixed profile, the complete form is `-D_phi(h)+O_g(1)`; all non-first-prime terms and the archimedean main-term remainder are bounded in shift. RH gives boundedness by B1-21b. Conversely, bounded complete values for each fixed profile give bounded `D_phi`, and B1-17's Laplace-pole argument yields RH. This is a classical-structure reformulation, not a novelty claim. Full audit: `research/positivity/B1-22-complete-packet-boundedness-criterion.md`.

### B1-23 / XCI — Restricted paired-packet positivity criterion (closed)

Campaign file: `research/CAMPAIGN-91.md`.

- **Question / hypothesis:** Does nonnegativity of the complete Weil form on every paired packet, over all compact real profiles, windows, and shifts, imply RH?
- **Prerequisites:** B1-22's bounded-remainder decomposition; B1-17's off-line pole detection; Weil's explicit-formula criterion and the exact direct formula.
- **Expected information gain:** Determine whether this special one-parameter packet family is RH-determining under a one-sided sign condition, or establish that B1-22's two-sided boundedness mechanism cannot transfer.
- **Design / falsification:** Verify RH-to-positivity; for a hypothetical off-line zero, seek negative values while allowing no rightmost zero and accounting for cancellations. Test polarization/profile perturbations that stay in the packet class. If no implication follows, preserve a rigorous one-sided-growth obstruction or abstract countermodel without claiming a zeta counterexample.
- **Dependencies:** Prime-zeta continuation, residue multiplicities, prior-art review for restricted Weil test families.
- **Acceptance:** Proof of the restricted converse or a rigorous obstruction to the pole-detection route; separate established directions and conditional hypotheses.
- **Verification:** Exact `g,L,h` quantifiers, signs, and multiplicities. Finite numerical scans are non-probative.

**Result (2026-11-27):** Every real even compactly supported smooth test `q` is exactly realized by a packet: take `A` larger than its support radius, `h=L=2A`, `g(x)=q(x-A)/sqrt(2)`. Then `f_{g,h}=q(·-A)`, and autocorrelation is translation invariant. Thus this is the full even-test class, whose positivity is RH-equivalent by Yoshida's established even-test Weil criterion. This is classical scope reduction, not novelty or a proof. See `research/positivity/B1-23-even-packet-Weil-criterion.md`.

### B1-24 / XCII — Fixed-window paired positivity (closed)

Campaign file: `research/CAMPAIGN-92.md`.

- **Question / hypothesis:** For one fixed `L0`, does positivity for every profile supported in `(0,L0)` and every packet separation imply RH?
- **Prerequisites:** B1-23's exact even-test realization; B1-17's fixed-window multiplier criterion; Suzuki's local Weil formulation; Danesh arXiv:2611.10726's two-interval Cauchy–Schwarz criterion.
- **Expected information gain:** Test whether unrestricted packet widths are essential, or whether separation across a single local profile window supplies enough global information.
- **Design / falsification:** Express fixed-width packet positivity on the zero side; derive what local even tests it contains; try partition and polarization to recover arbitrary cross terms; compare with the stronger arbitrary-pair inequality of Danesh; test abstract Hermitian-form countermodels.
- **Dependencies:** Exact source normalization, support bookkeeping, continuity of the Weil form in any proposed completion, exact literature hypotheses.
- **Acceptance:** Prove the implication or identify a rigorous obstruction/countermodel and the missing cross-term control.
- **Verification:** Audit all support/translation steps; do not infer density from support alone or use finite numerical scans as proof.

**Result (2026-11-27):** For any fixed `L0>0`, fixed-width packet positivity is equivalent to RH. Under a hypothetical off-line zero, a Baire-generic arbitrary real profile supported in `[-d,d]`, `d<L0/2`, has transform nonzero at every reflected centered zero. Its fixed reflected packet profile converts all separations `H=L0+t` to translates of `h+tau_t Rh`. Positivity makes the cross-term-plus-constant nonnegative; its Laplace transform has poles at every centered zero and finite abscissa equal to `sup Re(rho-1/2)`. The elementary Landau singularity argument contradicts regularity at that positive real abscissa. Manual proof only; no novelty claim, RH proof, or machine check. Full derivation: `research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`.

### XCIII / HP-01 — Arithmetic finite-matrix spectral transfer (closed at audit scope)

Campaign file: `research/CAMPAIGN-93.md`.

- **Question / hypothesis:** Can Shi's finite Prime–Weil matrix pencils (arXiv:2609.04908) converge to the complete zeta-zero spectrum by an arithmetic-side estimate, without assuming RH or inputting zero ordinates?
- **Evidence and prerequisites:** The paper constructs finite arithmetic matrices from Weil's explicit formula, gives an exact finite zero-side reconstruction, and identifies a scale-invariant relative perturbation estimate (§4.9, equation (4.51)) as its central remaining obstacle. Its zero-side positive-tail decomposition uses RH. Zetral has exact finite positivity tools and RH-conditional Clark limits, but no corresponding pencil transfer.
- **Expected information gain:** Either find a zero-independent route to a self-adjoint limit, or isolate where arithmetic positivity and relative-tail control become RH-circular or fail in the compressed metric.
- **Design / falsification:** Audit the definitions and quantifiers of (4.51), its use in spectral perturbation, and all RH dependencies. Test whether ordinary operator-norm tail smallness implies the relative estimate; construct explicit finite-dimensional countermodels if not. Then attempt direct prime-side and form-order bounds in the compressed metric without using zero ordinates as inputs.
- **Dependencies:** Primary source arXiv:2609.04908 v12; exact Weil-form normalization; prior art on finite quotient and operator constructions.
- **Acceptance:** A source-audited zero-independent relative transfer estimate strong enough for a spectral limit, or a rigorous obstruction under explicit hypotheses and a materially different follow-up route. Numerical resemblance to known zeros is not spectral correspondence.
- **Verification:** Independent pencil algebra audit and countermodel; primary-source comparison; exact arithmetic or hosted computation only when it tests a stated finite bound. Any limiting theorem must prove self-adjointness, full spectrum, multiplicities, and absence of spectral pollution.

**Progress (2026-11-27, HP-01.1–.2):** The fixed-index tail estimate does not control the whitened norm because its constants are not uniform over moving basis indices and the relative metric can degenerate; a 2D positive-metric countermodel falsifies the generic unwhitened-to-relative inference. A period-counting/union-bound lemma proves that for any finite family of `N` frequencies bounded below by `gamma_*`, some `L in [T,2T]` keeps all sine factors above `1/[100N(1+1/(gamma_*T))]`. This L is selected using the zero ordinates and gives no control of the interpolation derivative. The source's exact product formula shows that derivative can tend to zero in an abstract close-pair family, so frequency count and a lower frequency bound alone cannot certify the relative metric. This is not evidence of close zeta zeros and does not refute the actual pencil. Next test an averaged-L metric and a derivative-free prime-side estimate. Full note: `research/operators/HP01-simultaneous-resonance-bound.md`.

Campaign closure: `research/CAMPAIGN-93-CLOSURE.md`. Full arithmetic transfer remains open; Campaign XCIII only establishes what the currently cited fixed-index/uncompressed estimates fail to supply.

### XCVI / MHS — Hilbertization of Fréchet spectral models (active)

Campaign file: `research/CAMPAIGN-96.md`.

- **Question:** Can Meyer's nuclear Fréchet-space spectral interpretation of the zeta zeros be promoted to a positive Hilbert-space model without changing its spectrum and multiplicities?
- **MHS-01 complete:** Meyer's paper explicitly identifies `H^0_- = H_- / Z H_cap ≅ H_union / Z H_+`, calls it nuclear Fréchet, and states that `D_-` has the nontrivial zeros as its spectrum with multiplicity. Its transpose on `(H^0_-)′` is a separate result. Infinitude of zeros makes `H^0_-` infinite-dimensional. A compatible Hilbert norm would make this nuclear Banach space's identity compact, contradicting infinite dimension. This applies only to the original quotient topology, not the dual or weaker completions.
- **MHS-02.1 complete within one completion:** In the natural inherited `L²((0,infinity),dx)` norm, Mellin-Plancherel turns `Z|H_cap` into the multiplier `zeta(1/2+i tau)`. A compactly supported test core satisfying the single moment constraint remains graph-dense; the multiplier has dense range because its line zeros are discrete. Thus the quotient seminorm collapses to zero. This is a scoped manual result, with no formal or second-person audit; it rejects only this completion.
- **MHS-02.2 manual candidate:** The Mellin multiplier argument appears to extend the collapse to `L²(x^(2 sigma)dx/x)` for every fixed `sigma>-2`, `sigma!=1`, by translating a moment-correcting bump in the direction where its weighted moment decays. Source-space and parameter-dependent graph-core details need independent audit.
- **MHS-02.3 manual candidate:** On the exceptional pole line `sigma=1`, subtracting `1/(i tau)` from `zeta(1+i tau)` leaves a smooth polynomial-growth multiplier. A broad, scale-dependent correction establishes a compactly supported mean-zero graph core in the proposed derivation. The detailed lead-side audit checked the low/high-frequency split and its finite-Sobolev extension; independent external verification remains pending.
- **MHS-02.4 manual candidate, detailed lead-side audit completed:** For the full family of finite log-Sobolev norms `||V_sigma f||_(H^k)`, an orthogonal-complement argument gives dense range for `sigma!=1`; the pole line follows from the scale-dependent mean-zero graph core in the stronger Sobolev graph norm. This covers finite integer `k>=0` and real `sigma`, but remains a hand-checked derivation without formal or independent external verification.
- **MHS-02.5 manual generalization:** For any Mellin-side density `w` with `c(1+tau^2)^(-N)<=w<=C(1+tau^2)^N`, the quotient seminorm is proposed to vanish for every real Mellin line, including `sigma=1`. Off the pole, the annihilator would be a non-tempered exponential; at the pole, a finite Sobolev graph core controls the singular multiplier. Positive atomic or other singular measures, super-polynomial weights, and non-Mellin norms are explicitly outside the result.
- **MHS-03.1 scoped classification:** For a maximal zeta multiplication operator on `L²(mu)`, the orthogonal complement of its range closure is exactly the subspace supported on the zero set, so nontrivial quotient requires atoms at zeros. The normalized dilation generator `M_tau` has point spectrum exactly at atoms and full spectrum `supp(mu)`; exact multiplicity requires vector-valued fibers. A measure chosen from zero ordinates is circular/zero-dependent. The criterion does not establish a graph core for Meyer's restricted domain or intertwining with `M_tau`; an independently defined prime-side measure with these properties remains open.
- **MHS-03.2 conditional benchmark:** Assuming RH, the summably weighted evaluation seminorm `sum_gamma exp(-gamma^2)|fhat(1/2+i gamma)|^2` descends to Meyer's quotient. Annihilator/Fourier uniqueness proves compact `H_cap` tests are dense in the atomic `L²` space; normalized dilation then extends to a self-adjoint multiplication operator with spectrum the distinct ordinates. This is zero-dependent and scalar, so it neither proves RH nor matches unknown multiple-zero eigenspace multiplicity. Meyer Corollary 4.2 and repository B3-09/B5-07 are close prior constructions; no novelty claim.
- **MHS-03.2 status update:** The independently kernel-checked Lean RH theorem discharges its RH premise at the theorem level. The resulting operator is still defined from the zero set, and the manual MHS-03.2 derivation has not itself been formalized or independently audited.
- **MHS-03.4 jet-fiber obstruction:** At a zero of multiplicity `m>1`, normalized Mellin derivative jets transform under dilation as `e^(i gamma t) exp(tN)` with nonzero nilpotent Jordan shift `N`. No positive Hilbert norm makes this a unitary group, so the direct jet-fiber completion of Meyer's quotient cannot retain its dilation action as a self-adjoint generator. This is conditional on a multiple zero and does not rule out other operator/fiber constructions. Exact derivation and next question: `research/CAMPAIGN-96.md`.
- **Expected information gain:** Separate an existing topological spectral interpretation from a genuine Hilbert–Pólya construction; identify whether a weaker natural Hilbert completion preserves any spectral content.
- **Design / falsification:** The detailed lead-side derivation audit of MHS-02.2–.5 rechecked source evenness/continuation, the tempered-distribution annihilator off the pole, and the mean-zero pole-line graph core. MHS-03.1 gives the maximal-measure criterion; MHS-03.2 closes the graph-core/intertwining gap for a deliberately zero-dependent atomic completion. Next ask whether a prime-side construction can yield the same positive atoms without inserting zero locations; compare with Weil positivity and the existing Clark/de Branges route, and do not duplicate known RH-equivalent criteria. Obtain independent review before any paper claim. These scoped results do not rule out other completions.
- **Dependencies:** Meyer arXiv:math/0412277; standard nuclear-space facts; infinitude of nontrivial zeros.
- **Acceptance / verification:** Source-linked exact identification of the nuclear space and spectral operator, with a self-contained obstruction proof; any proposed completion requires a dense domain, closed/self-adjoint generator, exact zero spectrum/multiplicity, and no extraneous spectrum. No RH or novelty claim.

### XCV / HP-03 — Theta differential pencil and sesquilinear realization (closed within tested classes)

Campaign file: `research/CAMPAIGN-95.md`.

- **Question:** Does Hedenmalm's theta-based generalized differential eigenproblem admit a positive, zero-independent Hilbert-space realization with complete spectrum and rigorous self-adjointness?
- **Evidence (HP-03.1–.8):** Hedenmalm, arXiv:2606.17494v1 §§2.2–4.2 characterizes Xi zeros by a theta-kernel boundary-value pencil, then leaves the inner product unresolved. All positive local weights fail on the common test core. The BVP has one solution direction per zero, regardless of analytic order. The natural gauge form is closed and induces the free Laplacian. A domain containing `k,Dk,D²k` contradicts the pair identity; the literal zero-indexed span excludes them pointwise. The similarity-transported metric fails to factor through `L`, and quotienting constants is not invariant. More strongly, on the natural similarity metric, `A` is essentially self-adjoint on `C_c^infinity`; any self-adjoint realization agreeing there is uniquely fixed and has no point spectrum, so the proposed boundary correction cannot insert the theta eigenfunctions while preserving that core action. Density and closure of `H_finite` remain unknown. Literature scan 2026-11-27 noted Kim et al. arXiv:2607.24830 (Suzuki operator numerics), Liu arXiv:2605.17645 (degree-two local pencils and zeta descent obstruction), and Meyer arXiv:math/0412277 (Fréchet spectral model); none supplies this campaign's missing Hilbert realization.
- **Closure:** See `research/CAMPAIGN-95-CLOSURE.md`. Other nonlocal metrics, domains not containing the compact core, and completion of `H_finite` remain open; continue through XCVI's distinct Fréchet/Hilbertization question rather than treating this scoped closure as a mission stop.
- **Information gain:** Either obtain an actual self-adjoint spectral model or sharply identify why the tempting weighted-dilation realization does not supply one.
- **Acceptance:** A densely defined positive/closable realization with exact zero correspondence, multiplicity, completeness and no extra spectrum, or a rigorous no-go for a stated class of weights. No RH/novelty claim from an eigenvalue encoding alone.
- **Verification:** Independent operator algebra, domain and boundary audit, targeted prior art; Lean only for algebraic identities after analytic domains are settled.

### XCIV / HP-02 — Fixed-low-spectrum Schur transfer (closed within audit scope)

Campaign file: `research/CAMPAIGN-94.md`.

- **Question:** Can fixed low generalized eigenvalues be transferred using a stable high-block resolvent and vanishing Schur correction, without the global relative-norm target?
- **Progress (HP-02.1–.7):** Exact Schur reduction and a 2x2 coupling countermodel establish the weighted low/high condition. The zero-independent random-offset schedule gives almost-sure sine separation and super-exponential growth for each fixed-low metric weight; the RH-conditioned tail then vanishes on each fixed low corner. HP-02.5 states moving-block coercivity and tail targets; HP-02.6 reduces the scalar-shift row to `(epsilon ||e||^2)^2/g_k` times `Σ_(l>m)1/(g_l|gamma_l|)`. HP-02.7 shows count growth plus sine separation alone cannot bound this sum: sparse abstract close pairs preserve coarse `T log T` growth while degenerating the interpolation derivative. This is not a claim about zeta gaps. Zeta-specific derivative control or a basis-invariant aggregate estimate remains open; no spectral transfer or operator construction is established. Details are in the three `HP02-*` operator notes.
- **Write-up tracking:** `research/PAPER-PIPELINE.md` records manuscript candidates, their scope and outstanding independent audits/prior-art checks; HP-02.3 is supporting lemma material, not a standalone paper result.
- **Closure / next direction:** Within the audit scope, the cited fixed-pair and coarse-count estimates fail to imply the required moving-block hypotheses; HP-02.7 gives a generic count-preserving close-pair obstruction, not a zeta counterexample. Arithmetic transfer remains open. Continue via the distinct theta-pencil campaign XCV/HP-03, and retain a possible future pivot to basis-invariant aggregate bounds.
- **Acceptance:** A verified low-spectrum transfer estimate for the arithmetic pencils, or a precise obstruction to deriving the required block bounds from current explicit-formula estimates. A general Schur criterion alone does not close the campaign.

### B2 — RH-only coercivity and exceptional-set limits

- **Question / hypothesis:** Do the RH-only nested-window growth theorem and
  differentiated witness in Campaign X imply any useful pointwise or
  full-parameter coercivity lower bound, or is there a scalar obstruction to
  such an inference?
- **Evidence and prerequisites:** `research/evaluation/N01-derivative-witness.md`,
  `N02-coercivity-audit.md`, and `N03-nested-window-growth.md`. Existing notes
  establish an exceptional-set result and exhibit why continuous scalar data
  do not force pointwise growth; do not erase that obstruction.
- **Design / falsification:** Re-derive the exceptional-set estimate with exact
  quantifiers and test whether monotonicity, convexity, or a known arithmetic
  identity supplies the missing regularity. Construct scalar/model examples
  satisfying the proven estimates but violating each proposed pointwise
  inference.
- **Information gain:** Either identify a genuinely sufficient arithmetic
  regularity condition or close a tempting but invalid route to pointwise
  spectral conclusions.
- **Dependencies:** Campaign X notation, RH-only assumptions, and a verified
  distinction between almost-everywhere and pointwise claims.
- **Acceptance:** A theorem with explicit exceptional-set measure and all
  hypotheses, or a countermodel satisfying the same hypotheses and refuting the
  stronger inference.
- **Verification:** Independent proof audit, quantified model computation where
  helpful, and a proof-assistant check for the core measure/inequality lemma.

### B3 — Hilbert–Pólya construction and correspondence audit

- **Question / hypothesis:** Can the existing singular/regularized inverse and
  all-phase characteristic function be attached to a self-adjoint operator
  whose spectrum has the required correspondence to zeta zeros, with domain,
  multiplicity, and completeness proved?
- **Evidence and prerequisites:** Campaigns VI–IX and
  `schematics/spectral-construction.md`; Suzuki v1/v4 source records in
  `literature/`. The existing conditional spectral limits are not themselves a
  Hilbert–Pólya construction.
- **Design / falsification:** Write the candidate operator, Hilbert space,
  domain, boundary conditions, and resolvent explicitly. Check symmetry and
  self-adjoint extensions, compactness/resolvent class, spectral multiplicities,
  and the exact determinant/characteristic identity. Try domain and
  multiplicity counterexamples before asserting correspondence.
- **Information gain:** A complete correspondence would address a central
  spectral route to RH; a precise obstruction identifies which missing bridge
  is structural rather than a numerical limitation.
- **Dependencies:** Exact phase-dependent inverse identities; primary-source
  theorem audit; explicit domain and spectral normalization.
- **Acceptance:** Either a rigorous operator theorem proving both directions of
  the correspondence with all assumptions, or a no-go/obstruction theorem for
  the stated candidate. A candidate operator or matching finite spectrum is
  insufficient.
- **Verification:** Independent operator-theory review, source check, domain and
  deficiency-index calculations, and Lean formalization for algebraic operator
  identities where feasible. No RH claim absent the full correspondence.

**Progress (2026-11-27, B3-01/03):** The diagonal global sampling operator has a direct self-adjoint compact-resolvent realization with complete spectrum equal to the distinct signed ordinates, conditional on RH and the sampling model. Its eigenspace at each ordinate is one-dimensional regardless of analytic zero multiplicity; if any zero is multiple, this candidate does not preserve multiplicities. The exact source isometry to scalar `ℓ²(Γ,m)` rules out simply replicating coordinates into larger fibers while retaining only the old sample values. Moreover, K02's derivative-kernel estimate and L02's `M_a→∞` imply that ordinary derivative evaluation at any fixed ordinate has unbounded local Riesz norm, so it cannot be a continuous coordinate on the existing Weil completion. These are candidate-specific obstructions, not a known multiple-zero counterexample. The model is defined using RH/zero data. Next assess whether a renormalized jet space preserves a local-to-global identity; if no concrete route appears, pivot to B1 signed multiplier analysis. See `research/CAMPAIGN-78.md` and `research/operators/B3-01-distinct-zero-model.md`.

### B4 — Independent audit of the strongest finite certificate

- **Question / hypothesis:** Do the exact endpoint witness, guards, residual
  aggregation, interval matrix reconstruction, rank tightening, and principal
  minors in the latest frontier survive an independent implementation and
  independent interpretation of the original quadratic form?
- **Evidence and prerequisites:** LXXV is closed at h=2.51; its scoped audit
  reconstructs stored components but does not independently evaluate the
  original Weil form. Campaign LXXVI is the active source-form audit; its
  symbolic correlation and parity reduction is in
  research/positivity/U76-01-direct-arithmetic-Gram.md. The length-h cosine
  basis and prime-term match are now derived, but midpoint values lack
  rigorous quadrature enclosures and the continuous-term identity remains
  unverified.
- **Design / falsification:** Reconstruct from source formulas rather than the
  stored assembled matrices; independently regenerate witness and guards;
  verify every mode range and rational endpoint; compare with adjacent failing
  grids. Probe rounding, parity, endpoint inclusivity, and tail-bound direction.
- **Information gain:** Detects shared implementation errors that byte
  readbacks and replay of the same driver cannot exclude.
- **Dependencies:** Complete LXXV even and odd artifacts and clear mapping from
  formula to certificate fields.
- **Acceptance:** Independent implementation agrees entrywise and determinant
  bounds are positive with the advertised margins, or a minimal reproducible
  discrepancy is preserved as a negative result.
- **Verification:** Separate code path and reviewer; exact rational arithmetic;
  rerun on free Actions runners. Label this computational verification, not a
  proof of the global analytic claim or human review.

### B5 — Operator/scalar resonance and quantitative rates

- **Question / hypothesis:** Can the unresolved scalar `L_a=M_a d_a^2` or the
  projection defect `d_a` be bounded from RH and explicit arithmetic inputs
  strongly enough to decide fixed-phase resonance splitting?
- **Evidence and prerequisites:** `research/resonance/campaign-09-resonance.md`,
  `research/evaluation/N01-derivative-witness.md`, and Campaign X. Existing
  tuned and detuned splitting laws are conditional on the scalar scale.
- **Design / falsification:** Derive upper and lower estimates from the exact
  differentiated witness and resolvent; compare with the N02 obstruction and
  N03 exceptional-set theorem. Build model sequences obeying all current bounds
  but realizing bounded, vanishing, and diverging scalar regimes.
- **Information gain:** Resolves whether the predicted moving eigenvalue branch
  is universal or dependent on arithmetic coercivity.
- **Dependencies:** Complete independent audit of N01–N03 and exact normalization
  of `M_a`, `d_a`, and the phase detuning.
- **Acceptance:** A bound with explicit constants and quantifiers deciding a
  regime, or a model/counterexample proving current hypotheses cannot decide it.
- **Verification:** Independent asymptotic expansion audit and interval checks
  for finite parameters; clearly mark unproved arithmetic assumptions.

### B6 — Equivalent RH criteria and alternative formulations

- **Question / hypothesis:** Can the present theta-cardinal positivity and
  spectral characteristic be translated into a recognized RH-equivalent
  criterion (for example a Li/Weil/Nyman–Beurling type criterion) with a
  transparent map of domains and hypotheses?
- **Evidence and prerequisites:** `literature/prior-art-map.md`,
  `literature/theta-prior-art.md`, `literature/antecedents.md`, and
  `schematics/spectral-construction.md`.
- **Design / falsification:** Select one criterion at a time; derive both
  implications, identify normalization and convergence topology, then test
  toy functions and known failure modes. Search primary literature before any
  novelty language. Reject translations that only restate the same finite
  positivity data.
- **Information gain:** May import established tools or expose a hidden
  equivalence gap that prevents overclaiming.
- **Dependencies:** Current exact quadratic form, source versions, and explicit
  limiting topology.
- **Acceptance:** A two-way theorem with all domains and assumptions, or a
  precise failed implication/counterexample.
- **Verification:** Primary-source audit, independent derivation, and formal
  checking of the algebraic core where possible.

### B7 — Exact-arithmetic scalability and reproducibility

- **Question / hypothesis:** Can fraction-free transforms, rank-aware interval
  tightening, and deterministic chunk aggregation be generalized so a new
  certified frontier costs materially less compute while preserving an
  independent audit trail?
- **Evidence and prerequisites:** `experiments/u75-t1024-m24576-*`, LXXI–LXXV
  campaign records, `experiments/README.md`, and current Actions workflow.
- **Design / falsification:** Benchmark only on free standard Actions runners;
  compare integer bit growth, runtime, memory, and exact output equality for
  representative even and odd chunks. Test interruption/restart and duplicate
  chunk rejection. Keep raw failure artifacts and compact successful summaries.
- **Information gain:** Determines whether exact certification remains
  operationally tractable and identifies the bottleneck honestly.
- **Dependencies:** Pinned source and parameters; reproducible runner; exact
  byte/object readback.
- **Acceptance:** Lower resource use or improved restart reliability with
  byte-identical mathematical outputs, or a documented scaling limit.
- **Verification:** Re-run on a clean GitHub runner, compare exact hashes, record
  toolchain and resource limits. Add Nix flake pinning before claiming full
  environment reproducibility.

### B8 — Independent mathematical contributions outside an RH proof

- **Question / hypothesis:** Which standalone lemmas from the phase flow,
  kernel limit, resonance scaling, or nested-window analysis hold in a broader
  operator class and are useful independently of RH?
- **Evidence and prerequisites:** Campaigns V–X and their consolidated notes;
  `literature/prior-art-map.md` and all relevant antecedents.
- **Design / falsification:** Abstract one theorem at a time, list the minimal
  operator and kernel hypotheses, test finite-dimensional analogues and
  pathological counterexamples, then compare the exact statement against prior
  art.
- **Information gain:** Preserves useful mathematics even if the RH route
  stalls, without inflating a special-case calculation into a broad claim.
- **Dependencies:** Scoped independent audit of the selected campaign and a
  targeted literature search.
- **Acceptance:** A self-contained theorem with proof and explicit scope, or a
  counterexample delimiting its valid class. Novelty remains unclaimed until
  prior art has been checked.
- **Verification:** Independent proof review, primary-source comparison, and
  formal verification for compact lemmas where feasible.

### B9 — Intrinsic multiplicity-sensitive arithmetic operator

- **Question / hypothesis:** Can prime-side local Weil data define a
  multiplicity-sensitive self-adjoint realization whose Weyl/spectral
  correspondence is proved without inserting zero ordinates or assuming RH?
- **Evidence / limits:** B3-13 gives the scalar eigenspace-dimension-at-most-one
  obstruction. B3-58 lifts Suzuki's RH-conditional integer-weighted global
  Weyl measure to a standard direct-sum multiplication operator and recovers
  Xi by `det_2`. Skelly Theorems 1.6–1.7 additionally give, under finitely
  many off-line zeros, individual prime-defined local eigenvalue and weight
  convergence to zeros and multiplicities. B3-59 checks the projection-to-
  weight step, while importing the global embedding and Riesz convergence.
  These results give measure-level and asymptotic multiplicity recovery, not
  one local finite-window differential operator with geometric multiplicity
  `m_gamma`; no novelty is claimed.
- **Prerequisites / dependencies:** Independently audit the hypotheses for
  Skelly's global Pontryagin embedding and Riesz projection convergence;
  then test whether Suzuki's zero-independent de Branges/canonical-system
  limit can give common maps or extra channels. B3-60 shows the existing
  zero-indexed scalar compression has a one-dimensional range in every
  multiplicity fiber and cannot converge in norm to higher-rank eigenspace
  projections. Any operator-limit proof must specify how this obstruction is
  overcome before identifying an arithmetic matrix/local datum.
- **Design / falsification:** Compare matrix canonical-system ranks,
  boundary multiplicity, and the scalar obstruction. Reject constructions
  that insert `m_gamma` or zero locations by hand or that define the Weyl
  function from Xi itself. Test self-adjointness, compact resolvent, and
  determinant normalization independently. B3-61 gives two strictly
  Herglotz matrix lifts of the same scalar trace with different atomic ranks;
  so the first experiment must build the matrix kernel from independent
  prime-side channels before taking its trace. Test the two-channel case for
  positivity, rank, and whether rank is stable under the growing-window
  limit. B3-62 rejects the first natural prime-shift channels (rank one)
  and independent copies (constant rank two). Next test an internal
  prime-power convolution as a distinct, potentially coupled construction;
  derive its exact finite-window matrix kernel and Weil formula before any
  computation. B3-63 now rules out variable ranks for finite-range symbols
  from powers of a single prime, conditional on exact matching under RH.
  PWPB-03.66 removes the higher-torus distribution dependency: the
  Cartwright–Levinson zero count gives the same obstruction for every fixed
  finite-channel symbol with bounded finite-type entire entries, including
  finite-range multi-prime symbols. Pivot to the zero-independent
  canonical-system limit or a genuinely infinite-channel construction;
  enlarging the fixed finite symbol class within these assumptions cannot
  evade the result.
  PWPB-03.67 gives a kernel-level demonstration that fixed finite
  evaluation/derivative features collapse to a rank-one normalized Gram
  limit; this is subsumed as an obstruction by B3-38's broader
  bounded-observation lemma. Any remaining channel extraction must therefore
  add genuinely new arithmetic spectral degrees of freedom. PWPB-03.69's
  newly published `Roadmap.lean` clarifies the formal RH proof's three-input
  interface (`Green`, `VWin`, `HypsAlt`) but contributes no operator itself.
  Targeted exact-source audit at the 2026-11-20 release commit confirms
  `B.Q : IndefiniteRealisation`; `RealTBAlt` packages that arithmetic record
  with weight, vector, Fourier/bar, `OMDat` and `OMPins` fields. `OMDat.lev`
  is an algebraic group action on a lattice module and `OMDat.xi` is a
  character-valued map, not a complex spectral parameter. These records do
  not directly specify an HP operator, domain, resolvent or zero trace.
  Direct identification is falsified; extraction from the wider package
  remains open. `RowsU` gives an exact positive-definite finite metric
  factorization `HV = (X0⁻¹)ᴴ X0⁻¹` at each infinite place and a bound on a
  selected column-chain matrix. This is not a self-adjointness or zero-trace
  identity. Next audit `RealDat3`/`FWTie`/`OMPins` for metric symmetry and
  spectral identities. The exact `FWTie` record ties cusp-form and Weil
  modules with local weight/normalization and vector-evaluation identities;
  it is representation data, not itself a self-adjoint spectral family.
  Exact `LawsJ` and `OneMapTieC` inspections show coefficient/character,
  integrality, model-frame/orthogonality and algebraic-action intertwining
  data. `LawsM` additionally gives definite `L2` norms on the indexed cusp
  spaces (`isNormOn_l2C`) and fixes the modeled space, but not a completed
  common space or operator domain. `OneMapRow` uses only unit phases and
  tuple-indexed roots of unity in its arithmetic identity. Exact `Core`/`Unf`
  declarations are finite frame-indexed presentation data; `CoreJ` has
  lattice maps into a common fixed-rank module within each datum. This does
  not give norm-compatible Hilbert embeddings or an unbounded generator.
  PWPB-03.77 traced the selected zero-free theorem path: `topDesWin` combines
  design existence, closed link certificates and `HypV` to prove family
  connectivity; `HypV` yields summability/bounds for nonnegative `vvTerm`
  values controlling weighted Sha lengths. The resulting `TopG` feeds a tied-
  window zero-free theorem. This is arithmetic summability, not operator
  positivity or a spectral trace. PWPB-03.78 constructs the standard
  positive trace-class diagonal operator with those weights; its determinant
  has positive-real reciprocal zeros and no inspected identity with `ξ`.
  Direct HP identification is rejected. B3-70/PWPB-03.81 also falsifies
  direct term-by-term identification with the Weil functional: Sha weights
  live only at prime logarithms, while the Weil distribution has von Mangoldt
  weights at all prime powers, both signs, and an archimedean contribution.
  A derived transform remains open but is deprioritized absent a source
  identity; see B3-69/70. **Next bounded question:** does `k_lambda` approach
  the actual lowest eigenvector of `A_lambda` strongly enough for the
  Mellin/determinant bridge? **Hypothesis/prerequisites:** under Weil
  positivity, a unit trial vector with Rayleigh quotient `m_lambda` and a
  spectral gap `g_lambda` above the ground line satisfies
  `dist(v,ground)^2<=m_lambda/g_lambda`. The imported candidate bound controls
  `m_lambda`; the unproved lower Fuchs-ladder estimate supplies `g_lambda` and
  is RH-strength. **Information gain:** a lower gap would close the central
  candidate bridge; a precise obstruction would explain why upper Rayleigh
  estimates alone cannot do so. **Design/falsification:** derive a lower gap
  from the finite Schur block or weaker arithmetic inequalities; test whether
  the required lower ladder already implies Weil positivity, and retain the
  positive two-dimensional small-Rayleigh countermodel as a falsification of
  upper-bound-only reasoning.
  **Dependencies:** Campaign 97 PWPB-01–03, CCM's exact boundary
  normalization, and the Schur-block audit. **Acceptance:** prove
  `m_lambda/g_lambda -> 0` with boundary-normalization control on each target
  strip, or exhibit a countermodel showing the current upper estimates
  insufficient. **Verification:** second proof derivation, primary-source
  normalization audit, and independent review; formalize compact lemmas where
  practical. Continue the independent Suzuki operator correspondence audit.
  Downstream
  `ActBC` and `OneMapRow` proofs may still contain analytic content; no
  complex zero-related spectral parameter has been found.
  B3-68 contains exact source links and the limited
  conclusion; no full archive build was done.
  PWPB-03.68 has now checked Skelly's conditional sampling-to-compression
  chain and found no internal gap in §§5.1–5.5/Theorem 1.6; the classical
  sampling inputs and the zero-indexed global model remain imported. Further
  work on this scalar chain should target new arithmetic channels or a
  zero-independent common space, not re-derive the same compression limit.
- **Information gain / acceptance:** Either provide an explicit local
  arithmetic operator and rigorous spectral identity, prove a canonical
  operator-limit/intertwining theorem from the local weighted spectra, or
  delimit a genuine obstruction to either route. Any source-conditional
  result must state the premise and cannot be advertised as an independent
  RH proof.
- **Verification:** Independent audit of the analytic source chain, exact
  operator-domain argument, and prior-art search before novelty claims.

**PWPB-03.83 transition/pole obligation:** ACG's final Schur block splits by
reflection parity, but each sector retains the coupling between its transition
modes and its pole direction. For `S=[[C,b],[b*,a]]`, positivity needs
`C>0` and `a-b*C^{-1}b>=0`; an `-eta` bound uses the shifted criterion.
The positive-diagonal 2x2 countermodel is generic and not a Weil-form
counterexample. Next derive source-normalized `C,b,a` and seek an analytic
bound for the effective pole term with Gram and truncation errors. Acceptance
requires a bound tending to zero for the full transition/pole block or a
source-specific obstruction. Record: `research/operators/B3-71-transition-pole-schur-criterion.md`.

**PWPB-03.84 endpoint-adapted pole coordinates:** Exact pole coefficients in
the source's periodic log basis have odd tail `O_L(N^-1/2)` in vector norm.
The complete odd antiperiodic sine basis makes the endpoint values match and
improves that rank-one pole term's vector tail to `O_L(N^-3/2)`. Hypothesis:
the basis change can reduce the cost of rigorous pole-block truncation.
Prerequisites: ACG Appendix D normalization, exact finite-window Mellin
functional, and full-form domain. Information gain: isolates whether the odd
pole term is a computational bottleneck or can be made cheap independently.
Design/falsification: derive prime and archimedean entries and Gram matrix in
the new basis; check endpoint/domain conditions and compare complete operator
tails, not only the rank-one term. Dependencies: B3-71, ACG §8.6 and Appendix
D. Acceptance: explicit complete-block operator-norm error with constants
and no loss of the required form-domain inclusion, or document a concrete
obstruction. Verification: independent coefficient derivation and exact
tail audit; any numeric use requires rigorous enclosures. Current status:
pole term alone is proved; complete block is open. Record:
`research/operators/B3-72-pole-vector-endpoint-adapted-basis.md`.

**PWPB-03.85 full odd matrix representation:** In the antiperiodic odd basis,
each polarized Weil-form entry has an explicit trigonometric correlation,
finite prime-power sum, and archimedean integral with exact outer tail.
Hypothesis: this basis can support a rigorously controlled finite block
calculation. Prerequisites: B3-72, the Weil explicit formula, and the closed
form domain. Information gain: determines whether the endpoint-adapted pole
coordinates are compatible with the remaining arithmetic form. Design:
compare against ACG's periodic basis on common test vectors; prove density in
the Weil form norm, or find a domain/conditioning obstruction. Dependencies:
B3-71/72 and ACG Theorem 8.1, Appendix D. Acceptance: form-core convergence
or a rigorous truncation/operator error for the full block, with prime,
archimedean, and Gram contributions. Verification: independent correlation
and normalization derivation; certified enclosures for any computations.
Current result: exact finite entries only; no sign or continuum limit.
Record: `research/operators/B3-73-odd-antiperiodic-weil-matrix.md`.

**PWPB-03.86 odd form core (fixed window):** Multiplication by the half-step
phase is an isomorphism of the logarithmic form space, and odd projection
maps the shifted periodic core exactly onto the antiperiodic sine span.
Therefore the nested odd Galerkin bottoms converge to the full odd-sector
bottom for each fixed window. Hypothesis: this alternate basis may yield
better-conditioned pole/transition matrices. Prerequisites: the imported
CCM form core, exact `2 theta'` multiplier and bounded fixed-window prime/pole
terms. Information gain: validates variational convergence in the new odd
basis. Design/falsification: compare both Galerkin sequences on common test
vectors; audit the phase isomorphism and odd projection in the form norm.
Dependencies: B3-28, B3-72/73 and CCM Proposition 3.4. Acceptance: a uniform
in-window error or a proved edge-block advantage is still required for the
Schur campaign. Verification: second derivation and source-normalization
check; do not assume ACG's finite-transform zero theorem transfers. Current
result is qualitative and fixed-window. Record:
`research/operators/B3-74-antiperiodic-odd-form-core.md`.

**PWPB-03.87 cutoff-angle obstruction:** The exact periodic/antiperiodic
cross-Gram matrix implies equal-rank edge cutoffs have projection gap bounded
below by `sqrt(1/2-4/pi^2)` asymptotically. Hypothesis tested: the new finite
spaces could inherit ACG's real-zero property by being a small perturbation
of its spaces; this is false in operator norm. Prerequisites: B3-72/74 and
the source periodic basis. Information gain: separates shared form-core
convergence from finite-subspace structural properties. Design: derive the
Cauchy cross-Gram matrix and edge limit, then test any proposed transfer
criterion against this bound. Dependencies: CCM Theorem 1.1/Proposition 3.4
and B3-74. Acceptance: prove a direct real-zero property for the alternate
finite transforms or document that the perturbative transfer route fails.
Verification: independent overlap derivation and dominated-convergence
audit; no numerical evidence needed. No claim of eigenvalue disagreement.
Record: `research/operators/B3-75-antiperiodic-periodic-cutoff-gap.md`.

**PWPB-03.88 half-lattice transform:** The CCM Loewner-matrix and rank-one
quotient argument extends algebraically to the full antiperiodic frequency
lattice. Its grading `Gamma` is minus physical midpoint reflection, so its
`+1` eigenspace is the desired odd sine sector. Conditional on the odd
sector supplying the simple lowest eigenvalue of the full matrix, the
quotient is self-adjoint and the antiperiodic finite transform has only real
zeros. Hypothesis to test: strict odd-over-even sector ordering and
simplicity hold at relevant windows. Prerequisites: exact antiperiodic
convolution and boundary normalization. Information gain: a direct
real-zero theorem for the current finite transforms or an obstruction from
sector crossing. Design: derive an exact even/odd block comparison, seek an
analytic ordering criterion, and independently audit a certified finite
case only as diagnostic evidence. Dependencies: B3-73 through B3-76 and CCM
Theorem 1.1. Acceptance: prove the required sector ordering/simplicity
analytically for a range, or produce verified counterexamples and delimit
the conditional theorem; finish the boundary/operator normalization.
Verification: independent sign/index audit, primary CCM source comparison,
and exact boundary-trace calculation. No claim of RH, continuum zeta-zero
correspondence, or novelty. Current artifact:
`research/operators/B3-76-antiperiodic-finite-transform.md`.

**PWPB-03.89 parity-block ordering:** The exact antiperiodic blocks are
`T_odd=C+H`, `T_even=C-H`, with `H_jk=(b_j+b_k)/(j+k+1)`. The required
simple odd full-bottom condition is `lambda_min(C+H)<lambda_min(C-H)` plus
simplicity. Positive entries `b_j` do not force `H` positive; the exact
generic vector `(1,10)` gives determinant `-203/12`. Hypothesis: the actual
Weil distribution imposes a stronger variational relation. Prerequisites:
B3-76/77 formulas and source prime/pole/archimedean entries. Information
gain: either establish the parity premise of the real-zero theorem or isolate
the missing source-specific estimate. Design: derive the first coefficient
and full `H` from the primary source decomposition, seek a matrix inequality
or a counterexample, and use certified finite matrices only diagnostically.
Acceptance: prove strict ordering and simplicity on a mathematically
specified range, or document a rigorous obstruction/crossing. Verification:
independently audit signs, indexing, and all source terms; numeric comparisons
need interval bounds. No RH, continuum spectral identity, or novelty claim.
Artifact: `research/operators/B3-77-antiperiodic-parity-blocks.md`.

**PWPB-03.90 first source coefficient:** At `N=1`, odd is lower iff
`b0<0`; the actual source formula is `b0=(A_L+P_L-R_L)/pi`, where `R_L`
is an explicit elementary integral and `A_L,P_L` are positive archimedean
and prime-power terms. Hypothesis: a coupled explicit-formula estimate
proves `R_L>A_L+P_L` on a useful interval. Prerequisites: CCM equations
(3.14)–(3.16), (5.1)–(5.2), and exact cutoff conventions. Information gain:
source-specific parity evidence and a first nontrivial test of the finite
transform premise. Design: derive rigorous bounds retaining prime/residue
cancellation; falsify with certified intervals where feasible. Dependencies:
B3-76/77 and primary CCM source. Acceptance: a proved sign range or a
verified sign change that rules out uniform ordering; no inference from
uncertified floating point. Verification: independently rederive all source
factors, endpoint terms, and exponential integral; record error bounds for
any computation. No RH or continuum conclusion. Artifact:
`research/operators/B3-78-first-antiperiodic-parity-test.md`.

**PWPB-03.91 antiperiodic spectral realization:** Under the odd simple
full-bottom hypothesis, the antiperiodic derivative with `f(L)=-f(0)` plus
the CCM rank-one correction is self-adjoint on the finite Weil-form quotient
and Fourier complement. Its endpoint vector is exact, and direct Mellin
integration identifies the transform zeros with the full perturbed spectrum.
Hypothesis: this gives a viable finite spectral model whose limit can approach
Xi. Prerequisites: PWPB-03.88 parity/simple-bottom and exact CCM quotient
lemma. Information gain: removes an operator-domain/finite correspondence
gap, leaving the substantive parity and limit issues exposed. Design: audit
the direct-sum domain, scaling, endpoint normalization, removable lattice
zeros and multiplicities; then seek uniform N,L estimates or a counterexample
to convergence. Dependencies: B3-76/79, CCM Theorem 1.1. Acceptance: exact
finite correspondence under explicit assumptions, followed by a quantified
convergence theorem or a proved failure. Verification: independent boundary
form and transform calculation; no numerical evidence substitutes for the
limit. No RH or novelty claim. Artifact:
`research/operators/B3-79-antiperiodic-spectral-triple.md`.

**PWPB-03.92 small-window parity obstruction:** For `0<L<=log 2`, the
source coefficient `b0` is strictly positive. The prime sum vanishes (the
endpoint `n=2` term is zero); elementary bounds give `A_L>=Si(pi)/2>0.915`
and `R_L<0.900`. Thus at `N=1` the physically even sector is strictly lower
throughout `1<lambda<=sqrt(2)`, falsifying the odd-simple-bottom hypothesis
on this range. Prerequisites: B3-78 exact source coefficient. Information
gain: a rigorous source-specific parity counter-range. Design: continue the
balance past `log 2` and derive higher-cutoff block estimates. Acceptance:
prove a crossing or persistent obstruction, or delimit ranges with rigorous
signs; numerical evidence needs certified intervals. Verification: audit
the Si series remainder, rational constants, endpoint prime term, and block
sign. No RH counterexample or conclusion for larger windows. Artifact:
`research/operators/B3-80-small-window-parity-obstruction.md`.

**PWPB-03.93 zero-side parity test:** The exact explicit-formula identity
expresses `b0` as the negative of an absolutely convergent sum over zeros
with kernel `omega*(1+exp((rho-1/2)L))/((rho-1/2)^2+omega^2)`. Under RH,
each conjugate ordinate pair is nonpositive when `L>=pi/gamma1`. The
certified first-zero lower bound places this threshold below `log 2`, and
B3-80 covers smaller `L`; hence under RH `b0>=0` for all windows and the
N=1 odd-simple-full-bottom hypothesis always fails. This is conditional on
RH and does not address N>=2. Prerequisites: Weil explicit formula, test
class verification, and a certified first-zero bound. Information gain:
turns a prime/residue balance into a sign-transparent spectral criterion.
Design: audit endpoint support, absolute convergence, signs and multiplicity
pairing; extend to higher sine modes. Acceptance: exact source identity and
conditional sign theorem, with no RH proof claim. Verification: independent
Mellin transform calculation and source sign audit. Artifact:
`research/operators/B3-81-zero-side-parity-criterion.md`.

**PWPB-03.94 higher zero kernels:** Under RH, for selected frequencies below
the first zero, `b_j` has a positive zero-pair sum, and `H_jk` is a positive-
weight sum of kernels `K_gamma(j,k)=(gamma^2-omega_j omega_k)/(d_j d_k)`.
Each two-frequency principal determinant is negative, so individual zero
terms are indefinite and cannot yield a termwise PSD proof of `H>=0`.
Hypothesis to test: the full sum has a useful Loewner/moment sign or gives a
parity obstruction. Prerequisites: B3-81 zero-side identity and exact
antiperiodic block formula. Information gain: rules out a tempting analytic
shortcut while providing a spectral decomposition. Design: analyze the sum
as a signed rank-two series or derive a source-specific eigenvalue bound;
attempt counterexamples to any PSD conjecture. Acceptance: a rigorous sign
criterion for the sum or documented failure of termwise positivity.
Verification: independently audit the zero pairing, denominator signs, and
2x2 determinant; no RH proof or finite numerical claim. Artifact:
`research/operators/B3-82-zero-kernel-parity-coupling.md`.

**PWPB-03.95 strict indefiniteness of H:** Under RH and
`L>(2N-1)pi/gamma1`, the coupling matrix has positive coordinate directions
and negative difference directions term by term in its zero-kernel sum.
Conrey's positive proportion of simple critical-line zeros with
Riemann–von Mangoldt ensures a positive weight occurs. Thus neither parity
block dominates the other as a quadratic form in this low-frequency range.
Hypothesis to test: a minimizer-specific comparison can still order their
lowest eigenvalues. Prerequisites: B3-82 and Riemann–von Mangoldt.
Information gain: rules out whole-space Loewner domination. Design: derive
sector ground-vector constraints or resolvent bounds that use more than the
block difference sign. Acceptance: strict eigenvalue ordering or a verified
crossing, not just matrix indefiniteness. Verification: exact quadratic-form
audit and positive-weight existence proof. No numerical or RH proof claim.
Artifact: `research/operators/B3-83-indefinite-parity-coupling.md`.

**PWPB-03.96 parity zero-sampling Gram comparison:** Under RH, the odd and
even blocks are Gram matrices of the zero-sampling vectors
`gamma/(gamma^2-omega_j^2)` and `omega_j/(gamma^2-omega_j^2)`. Their traces
order strictly when all modes are below the first zero, but B3-83 shows the
block difference is indefinite, so trace does not settle the ground
eigenvalue. Hypothesis to test: Cauchy-kernel total positivity or singular
value interlacing gives a least-singular-value comparison. Prerequisites:
B3-77, B3-82/83, and the RH-conditional explicit-formula representation.
Information gain: recasts the parity question as a comparison of two
sampling maps and separates trace evidence from the needed minimum-eigenvalue
claim. Design: establish strict total positivity of finite Cauchy minors,
then test whether the row/column weights preserve a smallest-singular-value
inequality; search exact small-matrix counterexamples before generalizing.
Acceptance: a proved ordering/interlacing theorem applicable to the weighted
maps, or a rigorous counterexample showing this route cannot decide the
ground sectors. Verification: independently rederive transform constants,
check removable poles and convergence, and audit any matrix inequality.
Conditional on RH; no numerical evidence or novelty claim. Artifact:
`research/operators/B3-84-parity-block-zero-gram.md`.

**PWPB-03.97 principal-minor comparison:** Under RH and with all selected
frequencies below the first zero, Cauchy–Binet yields strict dominance of
each corresponding odd-block principal minor over the even-block minor.
Thus all elementary symmetric eigenvalue coefficients are larger, but an
exact 2x2 positive-definite example proves this alone need not order the
least eigenvalue. Prerequisites: B3-84 Gram representation and a valid
positive-weight existence argument. Information gain: strengthens trace
comparison while falsifying a direct coefficient-to-ground-state inference.
Design: seek a variational inequality exploiting Cauchy structure; test
candidate claims against exact matrices. Acceptance: applicable least-
eigenvalue ordering/counterexample, or a rigorously delimited obstruction.
Verification: audit Cauchy–Binet, infinite-row convergence, nonzero Cauchy
minors and exact matrix eigenvalues. No numerical zeta data or novelty
claim. Artifact: `research/operators/B3-85-principal-minor-parity-dominance.md`.

**PWPB-03.98 COMPLETE — numerical Suzuki operator audit:** B3-86 finds that
the FEM values/refinement ratios are not positivity certificates without
rigorous lower error bounds; the asymptotic law still needs stated remainder
estimates; and the operator spectrum is not the zero set. Its fixed-aperture
Paley–Wiener density contrast does not obstruct aperture-growing convergence
on fixed compacta. The on-line residual result assumes RH and the converse
is Weil's criterion. No computation was reproduced. Full disposition:
`research/operators/B3-86-numerical-suzuki-audit.md`.

**PWPB-03.99 COMPLETE — Hurwitz audit of Suzuki Corollary 1.6:** The
conditional locally uniform limit implication is valid: finite-aperture
characteristic functions are zero-free in the upper half-plane, their
nonvanishing normalizations remain zero-free, and Hurwitz forces the limit
to be zero-free. The Xi quotient would have an upper-half-plane zero for
any zero right of the critical line; symmetry gives RH. The convergence
hypothesis remains unproved. Details:
`research/operators/B3-87-hurwitz-audit-suzuki-limit.md`.

**PWPB-03.100 COMPLETE — normalization audit of Suzuki Corollary 1.6:**
Under RH, the target is zero-free and holomorphic on the upper half-plane;
Suzuki's finite `W` is zero-free there, and `lambda=0` is admissible. Since
the analytic normalization is unrestricted, `F/W` has a holomorphic log and
can force exact equality with the target at every aperture. Together with
B3-87, the stated existence condition is equivalent to RH and is not an
independent spectral approximation. Full argument:
`research/operators/B3-88-normalization-tautology-suzuki-limit.md`.

**PWPB-03.101 COMPLETE — projective normalization from boundary data:**
The Riesz identity fixes `v_z`; equal-norm one-dimensional deficiency
vectors leave phase and common-scale gauge only, with relative phase
absorbed into `theta`. The boundary construction thus defines `W`
projectively, while Corollary 1.6's analytic `phi` is much freer. A fixed
large-real anchor `z_*` gives a normalized family `W_a(z)/W_a(z_*)` and
target `F(z)/F(z_*)`; convergence remains open. Details:
`research/operators/B3-89-projective-normalization-suzuki.md`.

**PWPB-03.102 COMPLETE — Riesz-domain audit and baseline resolvent estimate:**
The Riesz representation identifies the actual deficiency vectors with
`T_a^{-1}e^{±x}` and verifies Suzuki's Section 8.4 operator-domain identity,
conditional on the source's associated-form/operator agreement and stated
test-function core. It does not establish that arbitrary L2 solutions of
the first-kind equation lie in the domain. Given that identity, the spectral
gap and unit form-norm normalization yield `||v_±||_2<=delta_a^(-1/2)` and
`|hat(v_±)(x+iy)|<=delta_a^(-1/2)(sinh(2a|y|)/|y|)^(1/2)`. The induced
upper bound for `W` grows exponentially on upper-half-plane compacts, so
this elementary route gives neither normality nor a quantitative anchor
lower bound. It does not prove actual growth or obstruct convergence. Details:
`research/operators/B3-90-fredholm-evaluation-bound.md` and
`research/operators/B3-91-riesz-deficiency-domain-audit.md`.

**PWPB-03.103 COMPLETE — zero-shift projective-limit obstruction:** Under RH,
combine Suzuki's exact local boundary formula (arXiv:2611.33001, Theorem 2.2)
with its rank-one kernel limit (Theorem 8.2). For every aperture-dependent
phase, phase-compactness supplies a subsequence on which scalar-normalized
`W` tends to `A_infinity(z)*((z-i)+exp(i theta)(z+i))`. This cannot be a
scalar multiple of the proposed `xi/(xi+xi')` target: along `z=iy`, the
target tends to zero while `A_infinity(iy)` diverges, with the phase factor
constant or linearly growing. Therefore the canonical `lambda=0` branch
cannot realize the target through any scalar or fixed-anchor normalization.
This is conditional on RH and Suzuki's source theorem; it leaves varying
`lambda(a)` and arbitrary analytic gauges open. B3-65 contains the general
kernel-collapse audit; this is its boundary-characteristic application, not
a novelty claim. Details: `research/operators/B3-92-zero-shift-projective-obstruction.md`.

**PWPB-03.104 COMPLETE — subcritical moving-shift stability:** Under RH,
functional calculus shows the relative resolvent error between
`(A_a-lambda)^-1` and `A_a^-1` is at most `epsilon/(1-epsilon)`, with
`epsilon=|lambda|/lambda_a`. Combining this with Suzuki's compact-local
zero-shift RKHS kernel limit proves the same rank-one limit whenever
`|lambda(a)|/lambda_a->0`. Consequently any scalar-normalized family
converging to the proposed target must have `liminf |lambda(a)|/lambda_a>0`.
This is only a necessary scale condition; it supplies no critical-regime
limit. Details: `research/operators/B3-93-subcritical-shift-stability.md`.

**PWPB-03.105 COMPLETE — uniformly equivalent shifts preserve rank one:**
For `lambda(a)/lambda_a` in any fixed `[-M,1-epsilon]`, the relative
resolvent metrics are uniformly equivalent. The zero-shift kernel limit
forces normalized evaluation vectors to become collinear, and uniform
metric equivalence preserves this property. Therefore these shifted kernels
have the same rank-one projective limit and inherit the target obstruction
from B3-92. A viable shift must have no subsequence in a compact subinterval
of `(-infinity,1)`, leaving the positive spectral edge and far-negative
regimes. Details: `research/operators/B3-94-uniformly-equivalent-shift-obstruction.md`.

**PWPB-03.106 COMPLETE — positive-edge ground-state criterion:** The shifted
resolvent decomposes exactly into the lowest-eigenspace projection plus an
orthogonal remainder. We derived an exact compact-local criterion for the
remainder to be negligible at the ground-anchor scale, and a sufficient
bound in terms of the first spectral gap, evaluation-vector norms, and the
ground overlap. The bound contains exponential aperture growth. The audited
source literature supplies neither the required large-aperture gap nor the
ground-transform overlap estimate, so the route remains open. Details:
`research/operators/B3-95-ground-state-edge-criterion.md`.

**PWPB-03.107 COMPLETE — exponentially large negative shifts fail:** Under RH,
the form energy of exponential evaluation vectors is
`O_K(a^2 exp(2aY))`. If `limsup log L(a)/a>0`, a subsequence has
`L(a)>=exp(ca)`; for compact heights `Y<c/2`, spectral Cauchy–Schwarz
proves the rescaled resolvent converges to the identity on evaluation
vectors. The resulting L2 Gram boundary function gives divergent/vanishing
anchored ratios across different heights, excluding the target. Therefore
a viable negative shift must be subexponential. Details:
`research/operators/B3-96-superexponential-negative-shift-obstruction.md`.

**PWPB-03.108 COMPLETE — necessary negative-shift spectral cutoff:** Any
shifted family escaping the zero-shift projective limit must have
`J_{a,-L}(0,0)/J_{a,0}(0,0)->0`; this ratio is the expectation of
`mu/(mu+L)` under the inverse-weighted spectral measure of the constant.
The RH source bound `Q_W^a(1)<=4 ell_infinity` gives
`J_{a,-L}(0,0)~2a/L` if `aL->infinity`, so denominator suppression is
automatic there. This does not determine the off-diagonal kernel. Details:
`research/operators/B3-97-necessary-spectral-cutoff.md`.

**PWPB-03.109 COMPLETE (reduction only) — shifted Gram determinant:** The
off-diagonal question has the exact criterion
`sup_K ||(I-P_0) M^(1/2)r_z||^2/J_{a,-L}(0,0)->0` for rank-one collapse.
The existing `o(m_a)` zero-shift residual and elementary exponential
evaluation bound do not decide it when the anchor is `~2a/L`. No claim is
made that a second channel exists. Details:
`research/operators/B3-98-shifted-determinant-criterion.md`.

**PWPB-03.110 COMPLETE (scoped audit) — finite spectral correspondence:**
Suzuki arXiv:2610.32704v1 gives local spectral convergence to distinct zero
ordinates and a distinct-zero canonical product. Multiplicity weights in
`ell^2(Gamma,m)` do not become geometric eigenspace dimensions. The source's
inverse-compression logic was reconstructed, with dependencies and audit
limits stated. No arithmetic multiplicity-sensitive lift is known here.
Details: `research/operators/B3-99-finite-spectral-correspondence-audit.md`.

**PWPB-03.111 — Residue-rank constraint for matrix operator lifts:** For a
matrix-valued Herglotz/Weyl function arising from a finite-order canonical
system, derive the exact relationship between residue ranks, geometric
eigenspace multiplicities, and system dimension. Test whether scalar
`Q_xi=i xi'/xi`, whose poles have residues set by analytic zero
multiplicities, can be represented as a scalar compression/trace of a
matrix Weyl function with arithmetic-defined Hamiltonian and no zero data.
Hypothesis: matching multiplicities geometrically requires a residue-rank
budget at least the largest zero multiplicity, while matching only the
scalar Weyl measure can encode multiplicities as weights without such
fibers. Prerequisites: B3-13, B3-15, B3-18, B3-99; canonical-system
spectral-measure theory. Expected information gain: a sharp design constraint
for the most promising operator lift and a test of whether existing scalar
data are sufficient. Design: prove the rank bound from Green identity and
eigenspace traces; compare with spectral measure uniqueness and construct
finite-dimensional countermodels separating weight from rank. Acceptance:
exact theorem with assumptions, counterexample to any false implication,
and explicit arithmetic input still needed. Verify against primary sources;
no numerical zeros, Lean claim, or novelty claim.

**Superseding status for PWPB-03.111:** RETIRED as redundant. The
residue-rank and scalar-measure non-identifiability results are already
recorded in B3-15, B3-58, B3-61–64 and B3-99; do not execute the older
proposal above without a new arithmetic matrix form.

**PWPB-03.112 COMPLETE (scoped source audit) — rank-one kernel limit:**
Reconstructed the normal-family, identity-theorem, weighted-average and
diagonal-extension steps in Suzuki arXiv:2611.33001v1, Theorem 8.2. No flaw
found given its RH-conditional ordered-spectrum and canonical-system inputs;
the proof remains qualitative with no rate. Details:
`research/operators/B3-100-audit-rank-one-kernel-limit.md`.

**PWPB-03.113 — Quantitative aperture error for the kernel factors:** Derive
an explicit compact-local error bound for `A_a-A_infinity` in terms of
`D_a=sum_n(gamma_n^-2-gamma_(a,n)^-2)`, and determine which additional
finite-end Weyl and weighted-average moduli are needed to bound the full
normalized kernel error. Hypothesis: the product part admits the bound
`r^2 P_r D_a`, while the source provides no rate for `D_a` or the Weyl tail;
the full bound may therefore remain conditional. Prerequisites: B3-37,
B3-97–100 and Suzuki arXiv:2610.32704v1 / 2611.33001v1. Information gain:
quantify the gap between qualitative kernel collapse and the
`o(J_{a,-L}(0,0))` transverse requirement. Design: telescope the canonical
products; express the matrix entry error using its spectral sum; propagate
through the weighted average and divided differences; attempt to extract a
rate from monotone min–max convergence. Acceptance: correct uniform bound
with explicit constants/moduli, plus a proof whether published inputs do or
do not furnish an aperture rate. No numerical zeros, Lean claim or novelty
claim.

**PWPB-03.113 COMPLETE:** Canonical-product and Weyl-numerator errors are
bounded by explicit local displacement `D_a` and coefficient `l^1` error
`C_a`; weighted averages have a split initial/tail error. The source proves
only qualitative convergence of these moduli, so the moving negative-shift
scale remains unresolved. Details: `research/operators/B3-101-quantitative-kernel-error-moduli.md`.

**PWPB-03.114 COMPLETE — Independent derivation of the prime-side screw transform:**
Starting from Suzuki's explicit arithmetic formula for `Psi(t)`, rederive
`integral_0^infinity Psi(t)e^(izt)dt=-z^-2 xi'/xi(1/2-iz)` for
`Im z>1/2`. Audit rational/pole, prime-power Dirichlet, and Hurwitz–Lerch/
gamma terms separately; justify Tonelli/Fubini and uniform convergence;
check Fourier signs, normalization, and `g=-Psi` to Weyl `Q_xi`. Hypothesis:
the published termwise derivation is correct, but an independent calculation
may expose a normalization or convergence gap in this central operator
input. Prerequisites: B3-41, Suzuki arXiv:2206.03682v4 §§1–2, and
B3-13/99–101. Information gain: verify the prime-defined candidate's
spectral transform instead of extending another local shift regime. Design:
derive each elementary integral and interchange bound; compare with the
Hadamard representation; attempt endpoint/sign counterchecks. Acceptance:
complete exact derivation with domains of absolute convergence, or a precise
flaw and its consequence. No numerical zeros, novelty claim, or inference
from RH to a new proof.

Result: B3-102 gives the termwise derivation on `Im z>1/2`, absolute
interchange bounds for the prime and archimedean sums, exact recombination,
and a separate Hadamard sign/convergence cross-check. Existing theorem
verified; no new operator result.

**PWPB-03.115 COMPLETE — Small-shift Cayley/Weyl bridge:** Test whether
Suzuki's `Theta_omega=xi(1/2-omega-iz)/xi(1/2+omega-iz)` family can approach
the prime-defined Weyl function through its scaled Cayley transform.
Hypothesis: under RH,
`i omega(1+Theta_omega)/(1-Theta_omega) -> -1/Q_xi` locally uniformly,
and `-1/Q_xi` is the Weyl function for the swapped endpoint maps. Prerequisites:
Suzuki arXiv:1204.1827 Proposition 1.2 and Theorem 2.3; B3-13/14; standard
Herglotz and boundary-triple theory. Information gain: connect the shifted
de Branges family to the arithmetic-defined half-line operator and identify
the alternate boundary spectrum. Design: Taylor-expand log xi uniformly on
compact subsets of `C+`; check Cayley signs on a one-atom model; derive
the reciprocal boundary map and atom residues; search prior art. Acceptance:
exact locally uniform limit, spectral-measure description, and a clear
statement of whether operator convergence follows. No RH proof or novelty
claim.

Result: B3-103 proves the compact-local `O(omega^2)` limit under RH and
identifies `-1/Q_xi` as the reciprocal Weyl function, with simple interlacing
atoms of mass `1/Q_xi'(lambda)`. This is not convergence of Hamiltonians.
The broad positive-kernel proposal was retired as duplicate of B4-01.
Next: test what extra hypotheses lift Weyl convergence to finite-interval
transfer-matrix or Hamiltonian convergence; see PWPB-03.116.

**PWPB-03.116 — Lift the small-shift Weyl limit to canonical systems:**
Determine whether the RH-conditional compact-local limit in B3-103 implies
convergence of the corresponding canonical-system transfer matrices or
Hamiltonian measures on finite intervals. Hypothesis: Weyl convergence alone
does not identify coefficient convergence without a fixed trace/gauge
normalization and tightness of the Hamiltonian measures. Prerequisites:
B3-103, Suzuki arXiv:1204.1827 §§4–5, de Branges inverse theory, and the
prime-defined system in B3-13. Expected information gain: decide whether the
shifted-inner route gives an actual operator limit or only a scalar Weyl
limit. Design: reconstruct the available `omega`-dependent kernels and
normalizations; test compactness of trace-normalized Hamiltonian measures;
construct a general canonical-system counterexample if Weyl convergence
alone is insufficient; distinguish gauge-equivalent limits. Acceptance:
either a justified finite-interval convergence theorem for these exact
families or a sharp obstruction and explicit missing estimates. Keep RH
conditionality explicit; no numerical zeros, Lean claim, or novelty claim.

**PWPB-03.116 COMPLETE:** Eichinger–Lukić–Simanek, Annals of Mathematics
203 (2026), Theorem 3.1 gives the trace-normalized de Branges continuity
equivalence between locally uniform Weyl convergence and convergence of
Hamiltonian primitives, fundamental matrices, and kernels. Applied to
B3-103, it proves finite-interval operator convergence for the canonical
systems uniquely associated to `M_omega`, under RH. It does not identify
those systems with Suzuki's explicit `Theta_omega` Fredholm systems and gives
no quantitative modulus. Details: `research/operators/B3-104-debranges-continuity-small-shift.md`.

**PWPB-03.117 — Quantitative local inverse-spectral stability:** Determine
whether the `O_K(omega^2)` Weyl error in B3-103 can be converted into an
explicit error for Hamiltonian primitives or transfer matrices on a finite
interval. Hypothesis: compact-local control alone is insufficient; a local
inverse theorem requires uniform high-imaginary-frequency estimates, and
the existing Cayley expansion can be extended to rays only while
`omega |z|` stays controlled and the shifted xi factors remain zero-free.
Prerequisites: B3-103/104; Suzuki arXiv:1204.1827; a primary local inverse
theorem for canonical systems (e.g. Langer–Pruckner–Woracek, *A local inverse
spectral theorem for Hamiltonian systems*). Expected information gain:
quantify whether the small-shift family approximates the arithmetic
Hamiltonian at a usable rate or only in qualitative topology. Design: inspect
the theorem's hypotheses and constants; derive uniform logarithmic-derivative
bounds on `z=iy` or a sector; optimize the frequency range against the
localization depth; test whether the hypotheses can be verified under RH.
Acceptance: an explicit finite-interval bound with all dependencies, or a
precise proof that available estimates do not reach the inverse-theorem
threshold and the exact missing analytic estimate. Keep RH conditionality
explicit; no numerical zeros, Lean claim, or novelty claim.

**PWPB-03.117 COMPLETE (method obstruction):** For fixed `omega>0`,
`M_omega(iy)->i omega` while `M_0(iy)->0`, so the two Weyl functions do not
have exponentially decaying high-energy difference. The Langer–Woracek local
inverse theorem therefore cannot be applied directly. This does not rule out
other quantitative methods and does not affect B3-104's qualitative
convergence. Details: `research/operators/B3-105-high-energy-rate-obstruction.md`.

**PWPB-03.118 — Local Clark-atom asymptotics:** Under RH, for a fixed simple
zero `lambda` of `Q_xi` (equivalently, a zero of `Theta_omega-1` converging to
it), derive the location and mass expansions of the corresponding atom of
`M_omega`. Hypothesis: analytic implicit-function expansion gives
`lambda_omega=lambda+omega^2 Q_xi''(lambda)/(6 Q_xi'(lambda))+O(omega^4)`
and atom mass `1/Q_xi'(lambda)+O(omega^2)`. Prerequisites: B3-103/104,
`Q_xi`'s real-gap Herglotz representation, and Suzuki arXiv:1204.1827
Proposition 1.2. Expected information gain: an explicit spectral-level
approximation beyond qualitative weak convergence. Design: divide the local
logarithmic difference of xi by `-2 omega` to form an even analytic family;
apply the implicit function theorem at a simple zero; compute residues of
`i omega(1+Theta)/(1-Theta)`; check signs on a one-atom model. Acceptance:
correct pointwise expansions with uniformity stated only for finite sets
unless derivative and spacing bounds justify more. No numerical zeros, Lean
claim, or novelty claim.

**PWPB-03.118 COMPLETE (pointwise spectral asymptotic):** Near each fixed
simple zero `lambda` of `Q_xi`, the nearby `Theta_omega=1` solution has
second-order displacement `omega^2 Q_xi''(lambda)/(6Q_xi'(lambda))` with
`O_lambda(omega^4)` remainder, and its `M_omega` atom mass is
`1/Q_xi'(lambda)+O_lambda(omega^2)`. Uniformity is proved only for fixed
finite sets. Details: `research/operators/B3-106-local-clark-atom-expansion.md`.

**PWPB-03.119 — Growing-window uniformity of Clark atom expansions:** Find
conditions on `T=T(omega)->infinity` under which the location and mass
expansions in B3-106 hold uniformly for zeros `|lambda|<=T`. Hypothesis:
the implicit-function radius and remainders depend on the nearest xi zero,
the lower bound for `Q_xi'(lambda)`, and local bounds for higher derivatives;
pointwise compact convergence alone gives no growing-window range. Prerequisites:
B3-106; RH-conditional paired product for `Q_xi`; unconditional
Riemann–von Mangoldt zero counting and standard complex-analytic estimates.
Expected information gain: quantify whether the alternate-boundary spectral
approximation reaches an expanding part of the spectrum. Design: express
implicit-function constants using zero-free disk radii and Cauchy bounds;
derive conservative bounds from zero separation and the canonical product;
attempt to falsify any proposed uniform range with close-zero abstract
configurations compatible with current spacing information. Acceptance:
an explicit admissible growth rate `T(omega)` with all hypotheses, or a
precise obstruction showing why current zero-spacing/derivative inputs cannot
support one. No numerical zeros, Lean claim, or novelty claim.

**PWPB-03.119 COMPLETE (non-effective diagonal / effective-input gap):**
Finite-set uniformity gives a non-effective growing window by diagonalization.
Riemann–von Mangoldt counting does not control local zero-free radii; a
synthetic even canonical product preserves its leading count while arbitrary
close pairs force derivative roots arbitrarily near poles. No zeta-specific
counterexample or explicit growth rate is claimed. Details:
`research/operators/B3-107-growing-window-atom-range.md`.

The local small-shift scalar-Weyl subcampaign is closed. Next bounded
investigation: test whether the existing prime-translation feature maps can
produce a multiplicity-sensitive matrix Weyl function despite the
Cartwright and rank-one compression obstructions in B3-64–67. Formulate a
specific arithmetic matrix kernel or retire the route with an exact
obstruction; do not reuse prescribed zero ordinates as input.

**PWPB-03.120 COMPLETE — unbounded scalar-feature rank test:** The rank-one
compression obstruction persists for any linear feature map defined on a
simple eigenstate and producing a finite positive Gram atom: restriction to
the one-dimensional eigenspace gives one outer-product channel vector.
Unboundedness does not add rank; omitting the eigenstate omits its atom. This
does not rule out enlarging the arithmetic state space before spectral
decomposition. See `research/operators/B3-108-unbounded-feature-rank-obstruction.md`.

**Next — arithmetic channel core:** Define a positive matrix-valued local
Weil form on a zero-independent enlarged test core, prove closability and a
self-adjoint realization, and test whether its fibers can vary in dimension
without simply appending scalar copies. Literature/prerequisites: Suzuki's
prime-power local Weil distribution and matrix canonical-system theory;
existing scalar-compression obstructions B3-38, B3-61–65, and finite-matrix
obstruction B3-64. Information gain: either obtain a concrete construction
with a trace/compression identity or isolate an exact positivity/domain
obstruction. Design: start with two genuinely distinct arithmetic channels
on the test-function core, compute the full 2x2 Weil kernel from the
prime-power distribution (no zero input), then test positivity on the common
core and identify the closed-form domain. Acceptance requires a proved
positive/closable form and explicit spectral comparison, or a rigorous
counterexample to positivity/closability for the proposed kernel. Verify
independently all conjugations, prime-power terms, and boundary signs; do not
infer multiplicity matching from scalar trace data alone.

**PWPB-03.121 COMPLETE — equicontinuous cluster rank:** A bounded-mass
cluster of scalar rank-one atoms has a rank-at-most-one matrix limit whenever
its feature vectors converge uniformly to a common vector. A two-atom
counterexample proves the regularity condition is substantive: rank two can
emerge only from directions varying at the shrinking cluster scale (or
unbounded norms). For prime phases the first scale to compare is
`delta_a*log(p_a)`, where `delta_a` is the actual cluster width. No
zeta-specific width bound or construction is claimed. See
`research/operators/B3-109-equicontinuous-cluster-rank-obstruction.md`.

**PWPB-03.122 COMPLETE — moving-prime route retired in scalar model:**
Skelly's cited local eigenvalue bijection gives exactly one simple finite-
window eigenvalue branch in an isolating neighborhood of each distinct zero.
No moving feature can give a one-dimensional spectral projection a higher-
rank Gram atom; the multiplicity remains in the limiting scalar weight.
This is conditional on the source theorem and is not a new matrix-operator
obstruction. See `research/operators/B3-110-moving-features-local-branch-obstruction.md`.

**Next — enlarged arithmetic channel space (PWPB-03.123):** Hypothesis: the
current scalar prime-side Weil distribution admits a positive matrix-valued
extension only after adding genuinely independent test states, not by
post-processing its simple spectral fibers. Prerequisites: Suzuki's
prime-power local form, B3-13/38/58–66, and the source-conditioned single-
branch result B3-110. Expected information gain: either produce the missing
intrinsic matrix form/operator interface or locate an exact obstruction at
the form level. Design: define a two-component core with a nontrivial
arithmetic coupling (including all prime powers and the archimedean term),
compute its quadratic form on elementary compactly supported tests, and test
whether it is a Gram pullback of the scalar form (which would force rank one)
or has independent positive directions. Then prove closability and specify
the self-adjoint domain before claiming any spectral correspondence.
Dependencies: the proposed coupling must be explicit and zero-independent;
no matrix canonical-system theorem can supply positivity by itself.
Acceptance: an explicit positive closable matrix form with a theorem relating
its operator-valued spectral measure to `Q_xi`, or a rigorous sign/domain
counterexample for the proposed coupling. Verification: derive prime-power
and involution terms independently, test positivity on a separating finite
set of core vectors, audit all imported closure/domain theorems, and record
whether the spectral-rank statement is proved or remains conjectural.

**PWPB-03.123 COMPLETE — positive prime-correlation kernel rejected:** For
the PSD two-channel Gram matrix built from a positive convex combination of
prime phases, rank one occurs at at most `O(T)` parameters, while the simple
zeta ordinates have `Omega(T log T)` density. Under RH it therefore fails
rank matching at some simple zero; three prime phases give rank two at every
nonzero ordinate. This is a concrete instance of B3-64's fixed-symbol
obstruction, not a new operator. Details:
`research/operators/B3-111-prime-correlation-matrix-kernel-test.md`.

**PWPB-03.124 COMPLETE — countable positive prime-phase family rejected:**
The O(T)-rank-one-locus bound extends to countably many prime phases with
positive summable coefficients; it still cannot cover the Omega(T log T)
simple-zero ordinates. This uses no finite-type assumption, but remains a
spectral-symbol result and not a local form construction. See
`research/operators/B3-112-summable-prime-phase-rank-obstruction.md`.

**PWPB-03.125 COMPLETE — Suzuki global Weyl-limit audit:** Independently
checked transfer orientation, boundary parameter, infinite trace length,
limit-point applicability, and the Montel upgrade in Proposition 7.2.
No mismatch was found. The analytic global screw/Weyl identity, Hamiltonian
recovery theorem, and standard canonical-system limit theorem remain imported.
See `research/operators/B3-113-suzuki-global-weyl-limit-audit.md`.

**PWPB-03.126 COMPLETE — prime-dependent gauge pullback retired:** The
position-space gauge `M_p(f_1,f_2)=(f_1,e^(ix log p)f_2)` makes a closed
positive pullback of two scalar local Weil forms but is unitarily equivalent
to their direct sum. The corresponding differentiation operator has
constant multiplicity two. See
`research/operators/B3-114-prime-gauge-channel-pullback.md`.

**PWPB-03.127 COMPLETE — prime-shift cross term is gauge equivalent:** The
explicit form with cross term `W(f_1*tilde(tau_log(p)f_2))` has spectral
matrix eigenvalues `1+lambda`, `1-lambda`. It is positive only for
`|lambda|<=1`; the strict range is a constant-rank-two direct sum after
translation and rotation, while endpoints collapse to one scalar copy.
See `research/operators/B3-115-prime-shift-cross-channel-form.md`.

**PWPB-03.128 COMPLETE — metric/quotient multiplicity criterion:** Any
equivalent positive norm or unitary transport preserves spectral
multiplicity. Keeping the same generator requires the metric to commute with
its spectral projections. Variable multiplicity at fixed eigenvalues can
only arise through a reducing semidefinite spectral subbundle, whose fiber
ranks must be constructed arithmetically. See
`research/operators/B3-116-metric-quotient-multiplicity-criterion.md`.

**PWPB-03.129 COMPLETE — scalar commutant route closed:** In the scalar
multiplicity-one spectral representation, bounded commuting positive
operators are multiplication by scalar functions, and quotient fibers have
dimension at most one. Finite-copy matrix fields can vary rank, but their
rank is extra data not determined by the scalar trace measure. See
`research/operators/B3-117-commutant-of-scalar-weil-spectrum.md`.

**PWPB-03.130 COMPLETE — Global screw/Weyl identity audit:** The sign,
transform convergence, high-energy condition and converse continuation in
Suzuki's Theorem 1.2 were independently checked. No mismatch was found;
classical Krein–Langer and Lagarias results and Suzuki Theorem 1.1 remain
imported. See `research/operators/B3-118-global-screw-weyl-identity-audit.md`.

**PWPB-03.131 COMPLETE — Two-prime Gram channel retired:** The form
`Q_W(f_1+tau_log(2)f_2)+Q_W(f_1+tau_log(3)f_2)` has rank one only on
`t log(3/2) in 2 pi Z` and rank two elsewhere. This sparse rank-one locus
cannot match the `Omega(T log T)` simple ordinates under RH. A constant
channel rotation and common translation reduce it to two scalar translation
filters; its variable rank is filter degeneracy. The broader Cartwright
obstruction is already in B3-64. See B3-119.

**PWPB-03.132 COMPLETE — Arbitrary positive phase measures:** For any
probability measure `nu` on `R`, the rank-one locus of the two-channel
correlation matrix from its characteristic function is a closed subgroup
of `R`: `{0}`, `aZ`, or all of `R`; the all-real case occurs only for point
masses. This extends the sparse-locus obstruction beyond countable prime
mixtures, without covering nonstationary matrix kernels. See B3-120.

**PWPB-03.133 COMPLETE — Nonstationary scalar pullback retired:** The
prime-labelled phase `exp(i x^2 log p)` gives a positive nonstationary local
kernel when pulled back through `L_p(f_1,f_2)=exp(i x^2 log p)f_1+f_2`.
The map is onto the scalar test core, so its quotient completion is one
scalar Weil-form space; no matrix multiplicity is created. The exact
closedness and form-core argument is B3-122. The unitary two-channel gauge
in B3-123 gives a second nonstationary local kernel, but its operator is
unitarily equivalent to two scalar copies and has exactly double local
eigenspaces. Neither candidate selects analytic multiplicities. This retires
only scalar pullbacks and unitary gauges, not general nonstationary kernels.
The explicit off-diagonal spectral-metric test in B3-121 also shows why a
nonstationary metric cannot keep the original multiplication generator.

**PWPB-03.134 — Finite smooth local multiplier pullbacks (closed candidate class):** Hypothesis:
a finite sum of two or more nonstationary scalar Weil forms with channel
maps whose joint range is a proper nonreducing subspace may yield an
operator not unitarily equivalent to scalar compression or a fixed direct
sum. Literature/prerequisites: Suzuki arXiv:2611.33001v1 §§2, 4–7; B3-13,
B3-58, B3-61, B3-64, B3-116–122; local Weil form-domain results and
matrix-valued Herglotz theory. Expected information gain: either produce a
zero-independent positive closable form whose associated self-adjoint
operator has an explicitly identified zero spectral set, or show the
natural finite nonstationary pullback class factors through scalar copies
and cannot change multiplicity. Design: start with
`q(f)=sum_{j=1}^r Q_W^a(L_j f)` where each `L_j` is a prime-labelled
smooth channel map; choose the smallest `r` for which the stacked map is
not onto a fixed scalar direct sum by an obvious unitary rotation. Derive
the form kernel, characterize the joint range and its invariance under the
candidate differentiation generator, and test any claimed common spectrum
by exact commutators/resolvent identities. Attempt both a finite-test
negative direction and an explicit quotient reduction. Dependencies:
all `L_j` preserve a specified dense test domain; local form positivity
and closure are stated with exact hypotheses; no zero-side information is
used in coefficients. Acceptance: a nontrivial positive closed form plus
a proved self-adjoint spectral correspondence, or a rigorous obstruction
for the fully specified candidate. Verification: independently check the
kernel expansion, form core, generator domain, and eigenvalue/multiplicity
claim. Keep RH-conditional results separate from an RH proof; no novelty
claim without literature review.

Progress: the first explicit candidate `J_p f=(f,U_p f)` with
`U_p=exp(i x^2 log p)` yields a positive closed stacked pullback under the
local hypotheses, but its graph is not invariant under the common
`D direct_sum D`; exact defect `(0,-2x log(p)U_p f)` is recorded in B3-124.
This rejects only the direct restriction route. The associated (L^2)
operator is the form sum `A_a+U_p^*A_aU_p`; under compact form-domain
embedding it has compact resolvent and satisfies
`lambda_n >= 2 lambda_ceil(n/2)(A_a)` and `N(E) <= 2 N_A(E/2)`. A finite
two-dimensional swap example rules out the tempting stronger same-index
bound. Suzuki's local Fourier sampling isometry further identifies the
associated operator with `S_p x=lambda Gx`, where `G` is the compact Gram
operator of the `L2` inclusion in sampling coordinates and
`S_p=I+V_p^*V_p` for the transported phase multiplier. Its spectrum is the
reciprocal spectrum of `S_p^(-1/2)G S_p^(-1/2)`. This is exact and checked
on a finite-dimensional swap model, but no explicit arithmetic formula or
zeta-zero correspondence for `G,V_p` is known. Full derivation: B3-126.
Then B3-127–128 supplied an analytic growth obstruction. For every fixed
finite channel dimension and finite family of smooth matrix multipliers,
the pulled-back local Weil form has `lambda_n=O(log n)` on sine trial
spaces, if it is closable and its associated operator has compact
resolvent. Direct zeta-ordinate matching is impossible because
`gamma_n~2 pi n/log n`. This closes the direct fixed-window spectral
interpretation of the class; it does not rule out varying-window limits,
nonlocal forms, unbounded/order-one maps, or transformed spectra. Exact
proof: B3-128. Keep the overall operator campaign open.

**PWPB-03.135 — Quantitative local spectral-weight convergence (bounded analysis complete):**
Result: B3-129 gives a finite-window Riesz projection bound. Suzuki's
Theorem 1.1 controls reciprocal-ordinate error by
`epsilon_a=||Pi_a C Pi_a-C||`; the local-weight error is bounded linearly in
`epsilon_a`, with explicit gap and test-function conditioning constants.
A two-point model shows no gap-uniform projection rate. B3-130 gives
`||Pi_a C Pi_a-C||_(HS)^2=2D_a`, where
`D_a=sum_n(gamma_n^(-2)-gamma_(a,n)^(-2))`; the source proves only qualitative
convergence and no aperture rate. This completes the bounded stability
analysis, not an effective cutoff theorem. Sources: Suzuki
arXiv:2611.33001v1 Proposition 2.3; arXiv:2610.32704v1 Theorems 1.1 and
3.3; B3-99, B3-129–130. Keep spectral weight distinct from geometric
multiplicity.

**PWPB-03.136 — Prime-side approximation to the square-free reciprocal-square sum (bounded result):**
B3-131 proves the local product-curvature identity, monotone limit to the
distinct-ordinate sum, and a conditional Riemann–von Mangoldt tail
`O(log^2 N/N)`. The finite low-mode displacement rate remains unavailable;
the xi curvature differs from the square-free sum by the multiplicity excess
`sum (m_gamma-1)/gamma^2`. An abstract Hilbert–Schmidt compression example
with matching first-order eigenvalue scale shows nested density alone gives
no universal rate, without modeling Suzuki's arithmetic spaces. No effective
aperture rate or multiplicity conclusion. PWPB-03.136 is closed at this
bounded result; see the active follow-up below.

**PWPB-03.137 — Canonical-system flow of local phase-pi ordinates (bounded result):**
B3-132 derives the almost-everywhere local zero-flow identity
`gamma'=-gamma kappa^(-1) B(gamma)^2/I`, where `I` is the positive canonical
Lagrange integral. The constant-Hamiltonian check gives `gamma'=-gamma/a`;
the sign matches local monotonicity. This exact formula does not yield an
aperture rate because the source supplies no usable bound for its quotient.
No operator correspondence or global zero claim. Closed at this bounded
identity; active quantitative follow-up below.

**PWPB-03.138 — Quantitative prime-side bounds for canonical flow (bounded result):**
B3-133 uses the identity `I_(a,n)=J_a(gamma,gamma)`, the representation
`B_a(gamma)=gamma J_a(0,gamma)`, RKHS Cauchy–Schwarz and a local Rayleigh
bound to prove a compact-aperture Lipschitz estimate for each fixed local
mode. It is conditional and has no effective uniformity as the aperture
grows or approaches zero. No global displacement rate. Closed at this
bounded result.

**PWPB-03.139 — Global weighted Sturm–Liouville operator (bounded result):**
B3-134 derives the finite-window weighted form. B3-136 constructs the global
string form in `L^2(dM)` with Dirichlet trace at the finite infinite-mass
endpoint and natural Neumann left condition; it is densely defined and
closed. By the imported classical string spectral theorem, it has simple
eigenvalues `gamma^2`. Suzuki's RH-conditional Weyl identity gives spectral
measure `sum 2m_gamma delta_(gamma^2)`; factor 2 is from `±gamma`, and
`m_gamma` is spectral mass, not eigenspace dimension. B3-137 derives
`Tr(L_a^-1)=integral(ell_a-y)dM_a`, converging to `sum distinct gamma^-2`,
and the multiplicity gap `ell_infinity/2-Tr(L_infinity^-1)=sum(m_gamma-1)/gamma^2`.
The coefficient is global only under the RH-positive-form chain, and the
string spectral theorem is imported. No novelty claim. Closed at this
conditional operator-level result.

**PWPB-03.140 — Canonical/string operator-domain bridge (bounded result):**
B3-138 writes the global canonical operator as
`T=[[0,A],[A*,0]]`, `A g=kappa g'`, `A* f=-kappa^-1 f'`. Integration by
parts yields the source boundary line and the finite/infinite-mass string
endpoint conditions. The square splits into `AA*` and `A*A`; both kernels
vanish, so the polar factor of A is a unitary intertwiner with equality of
operator domains. Thus the string operator is unitarily equivalent to one
grading sector of `T^2`, not identical on components. Imported Weyl/string
spectral theorems remain; no new correspondence or multiplicity claim.

**PWPB-03.141 — Critical-aperture kernel and string degeneration (closed):**
Question: at the first aperture `a_*` where local Weil positivity fails (if
RH is false), does the bottom eigenvalue crossing create a quantifiable pole
in prime-side reproducing kernels and a diagnostic degeneration of the
local string? Suzuki arXiv:2611.33001v1 §3 and the local form literature
give qualitative kernel unboundedness. Expected information gain: a precise
rank-one leading pole under a simple isolated crossing, or a counterexample
showing kernel coordinates can miss the null mode. Design: decompose
`A_a^-1` by the ground spectral projection near `lambda_a=0`; track overlaps
with `e_z` into `J_a(i,0)`, `J_a(i,i)`, `kappa`, length and mass; separate
simple and multiple crossings. Dependencies: continuity/differentiability
of the operator family, a gap above the ground state, endpoint conditions.
Acceptance: prove a conditional asymptotic or a rigorous non-implication
stating the missing overlap. Falsify with an abstract null-vector overlap
model. Verify against the source; no RH proof or unqualified rate claim.

**Disposition:** accepted as a conditional result plus scoped countermodel in
B3-139. Norm-resolvent continuity and a simple isolated crossing yield the
rank-one residue `lambda_a J_a(w,z)->c_w conjugate(c_z)`. Some real diagonal
probe detects the nonzero critical vector, but the fixed string probes can
have zero residue; no string-parameter rate follows. The source does not prove
the simplicity/nonzero-overlap hypotheses. See
`research/operators/B3-139-critical-aperture-resolvent-pole.md`.

**PWPB-03.4 literature refresh (2026-11-28):** The independent Alpöge–Claude
reconstruction's current 26 November status identifies unresolved classical
exposition obligations including theta-lift normalization and odd transfer,
and records corrections to earlier exposition arguments. The status separates
those gaps from the independently reported Lean certification; it is not
evidence against the formal theorem. Re-enter this campaign through the
operator question: can the theta-lift/Gram data support a zero-independent
self-adjoint realization with a proved zero spectral map? Direct finite
comparison and determinant routes were already rejected in PWPB-03.5–.6.
Next investigate a precisely defined transfer/composition or common-space
limit, while auditing prerequisites and possible obstructions. Source:
https://github.com/jimjamzola/RH-Alpoge-Reconstruction/blob/main/docs/STATUS.md

## Selection rule

Finish the current bounded investigation in `STATE.md`, persist and verify its
result, then autonomously select the highest-information unfinished campaign.
Give priority to analytical generalization, RH-independent operator
construction, exact spectral correspondence, and independent audits. Use
finite frontier extensions only when evidence shows that they address a stated
analytic or spectral bottleneck. Check primary literature during material
campaign transitions; do not imply background monitoring between sessions.

## PWPB-03.148 — Dyadic-window density and trace limit (closed at bounded scope)

- **Question:** Do the mean-zero dyadic spline sampling spaces have dense
  sampled image, with trace-norm convergence of the compressed even powers?
- **Assumptions/prerequisites:** RH, nonzero ordinates, and
  `sum m_gamma/gamma^2<infinity`; Suzuki's sampling model plus standard
  Fourier-distribution, interpolation and Schatten facts.
- **Expected information gain:** Validate the analytic limit behind the
  finite arithmetic multiplicity-defect proposal.
- **Design/acceptance:** Prove density by annihilators and mean removal,
  approximate by corrected dyadic splines in H1, then pass from
  Hilbert–Schmidt convergence to trace-norm convergence. Identify every
  hypothesis and check the `k=1` endpoint.
- **Disposition/verification:** No gap found in this bounded rederivation;
  result remains conditional and is not Lean-checked or a novelty claim.
  Full derivation: `research/operators/B3-148-dyadic-window-density-audit.md`.

## PWPB-03.149 — Actual finite-defect moment test (active)

- **Question/hypothesis:** Do the WB-0009 arithmetic defects at N=1 across
  several k satisfy positive Hankel moment conditions, despite generic finite
  compression defects not doing so?
- **Prerequisites:** B3-147 matrix formulas and B3-148 limit; inspect whether
  the vendored Arb code can produce several k without changing the submitted
  certificate path.
- **Expected information gain:** Decide whether a finite-stage positive
  measure interpretation is plausible for the arithmetic data.
- **Experiment/verification:** Use exact formulas and Arb interval minors on
  free Actions; preserve inputs, environment and outputs. A strict negative
  minor is decisive for that finite stage; positive minors remain finite
  evidence only.
- **Acceptance:** Auditable interval signs, reproducible workflow artifact,
  independently checked moment indexing. No implication for all N or
  geometric multiplicities.

**Disposition:** The generic `D_(N,k)` moment question does not need the
proposed Hankel experiment after B3-150: its normalization by `k` is always a
positive moment sequence for exact compressions. The queued N=1 run can still
test extra structure of the unnormalized arithmetic defects. No conclusion
about that structure until its interval artifact is read.

## PWPB-03.150 — Limit of normalized compression-defect measures (closed)

- **Precise question:** Does the normalized finite trace defect define a
  positive measure, and does that measure converge to one that encodes zero
  multiplicity excess?
- **Hypotheses/prerequisites:** RH, compact self-adjoint inverse-ordinate
  operator, `sum m_gamma/gamma^2<infinity`, sampled compression `C_N=P_NCP_N`,
  and B3-148's trace-power limit.
- **Expected information gain:** A positive spectral-shift representation
  that links finite compressions to the analytic multiplicity excess while
  clarifying what it cannot say about eigenspace dimensions.
- **Design:** Apply singular-value compression inequality, layer-cake
  identity, then identify the limiting density and use compact support plus
  moment convergence for weak convergence. Falsify factors and indexing
  against B3-149 and B3-148.
- **Acceptance/verification:** Exact measure formulas, finite mass,
  nonnegative density, all moments, common support and weak convergence.
  Keep RH/source assumptions explicit; compare existing spectral-shift
  literature before any novelty statement.
- **Disposition:** B3-150 establishes the conditional positive-measure and
  weak-convergence theorem. A literature refresh found the established
  spectral-shift/trace-formula framework (see the survey linked in B3-150);
  no novelty claim is made. B3-152 closes the separate new-architecture
  question negatively. Continue only the moment-based arithmetic-input
  audit under PWPB-03.153.

## PWPB-03.151 — Moment reconstruction of excess multiplicity (candidate; architecture closed)

- **Hypothesis/question:** Limits of finite arithmetic defects define a
  positive compactly supported moment measure whose atoms recover
  multiplicity excess, allowing a direct-sum correction to Suzuki's scalar
  simple-spectrum operator.
- **Prerequisites:** B3-147 arithmetic matrix formulas, B3-148 trace limit,
  B3-150 positive spectral-shift result, Suzuki's RH-conditional Weyl
  theorem, and B3-58–64 rank/lift audits.
- **Expected information gain:** An independent arithmetic reconstruction
  of geometric multiplicity fibers, or evidence this is only a repackaging
  of the known weighted-Weyl-measure lift.
- **Design:** Define `d_k=lim_N D_(N,k)` from zero-free finite-stage data;
  under RH identify its unique compact moment measure
  `rho=sum 2(m_gamma-1)gamma^-2 delta_(gamma^-2)`. Recover integer fiber
  sizes `rho({x})/(2x)`, build the signed inverse-square-root correction,
  and direct-sum it with Suzuki's scalar operator.
- **Falsification/dependencies:** Check moment indexing, positivity,
  compact support, integer atom ratios, compact resolvent and exact signed
  spectral map. Audit whether `S_k` has an explicit zero-free prime-side
  representation; the current replay evaluates Xi directly. Compare B3-58
  and WB-0009 before any novelty statement.
- **Acceptance:** Fully specified zero-input-free data, rigorous existence
  and uniqueness of the measure, self-adjoint domain, exact multiplicity
  correspondence under stated hypotheses, and source/prior-art audit. Do not
  claim this proves RH.

- **Disposition:** B3-152 proves this direct sum is unitarily equivalent to
  B3-58's direct lift because the signed eigenvalues and multiplicities agree.
  It is not a new spectral architecture. The possible contribution is only
  the alternate moment-based arithmetic recipe; keep investigating that
  input path, not the same direct sum.

## PWPB-03.152 — Compare the excess-fiber lift with B3-58 (closed)

- **Question:** Does B3-151 define a different operator architecture from
  Suzuki's integer-weighted Weyl-measure lift?
- **Evidence/design:** Match signed spectra and fiber dimensions, then use
  pure-point spectral decomposition to build a unitary intertwiner and check
  the domains.
- **Disposition:** B3-152 proves unitary equivalence under shared RH and
  source spectral hypotheses. This is a negative result about novelty of the
  operator architecture, not about the alternate arithmetic definition.

## PWPB-03.153 — Certified zero-free evaluation of Xi Taylor moments (closed)

- **Question/hypothesis:** Can the moments `S_1..S_5` be independently
  enclosed from the alternating eta derivative series, avoiding the current
  direct Arb zeta-series evaluation and any zero input?
- **Prerequisites:** B3-153's coefficient identity and eta derivative
  series; python-flint 0.9.0 and the pinned Nix/Actions environment.
- **Expected information gain:** Independently validate the Taylor moments
  used by the finite arithmetic defect and make the correction measure's
  moment inputs explicitly zero-free.
- **Experiment:** B3-153 derives an Euler transform whose order-j derivative
  tail is bounded by `2^-Q sum_r binom(j,r)|g^(j-r)(1/2)|(2^(r+1)+1)r!`,
  `g=1/Gamma`. An Arb implementation and separate Actions workflow are now
  committed at source SHA
  `4868fc68b42cc10bd03c336d349d4d13323e88099619fa978eb5fee1ef692a67`.
  Actions run `46217895070` completed successfully at Q=256, 120 dps, and
  kmax=5. Each eta-derived interval overlaps the direct `zeta()` Arb interval;
  all five printed centers/radii match. Full output is preserved under
  `research/workbench/WB-0009/v1/reproductions/run-46217895070/`.
- **Falsification/acceptance:** Check eta derivative signs, local nonzero
  branch, `(-1)^(k+1)/(2k-1)!` factor, rigorous remainder and interval
  overlap. Acceptance is limited to this pinned numerical replay; the
  analytic tail derivation is not independently formalized or audited. This
  remains an integer-series method, not a prime-only formula or novelty claim.

## PWPB-03.154 — Raw finite-defect Hankel audit (complete)

- **Result:** Actions run `46219615058` succeeded with the hash-pinned script,
  Python 3.12.12 in the locked Nix shell, and 100-dps outward-rounded Arb.
  After widening printed midpoint and radius by one ulp, all 13 principal
  minors in Ando's full criterion and six extra localizer minors are strictly
  positive. The 3x3 `H0` determinant interval is
  `[1.6873567720623525e-21 +/- 5.84e-38]`. Raw output and environment are
  archived under `research/workbench/WB-0009/v1/reproductions/run-46219615058/`.
- **Conclusion/scope:** By Ando 1970, Theorem 3, the five values
  `D_(1,1)..D_(1,5)` have a representing measure on `[0,1]`. This certifies
  only the five-value truncation; it says nothing about all orders, RH, or an
  operator correspondence. Earlier workflow revisions were superseded or
  cancelled. Full report: `research/operators/B3-154-raw-defect-hankel-audit.md`.

## PWPB-03.155 — Full-sequence raw-defect measure criterion (complete)

- **Result:** For compact self-adjoint Hilbert--Schmidt `C` and finite-rank
  projection `P`, all raw defects are moments of the finite signed measure
  `sigma=x(-D F(sqrt(x)))`; they have a positive representing measure at all
  orders iff `F(sqrt(x))` is nonincreasing. Proof includes endpoint and
  variation bounds, compact moment uniqueness, exact recovery of B3-149's
  negative atom, and recovery of B3-151's limiting excess measure under the
  explicit RH/source hypotheses.
- **Scope:** Abstract theorem proved by manual derivation; no Lean or
  independent human review. No WB-0009-specific sign conclusion or new
  operator correspondence. Note:
  `research/operators/B3-155-raw-defect-measure-criterion.md`.

## PWPB-03.156 — Full-sequence test for the N=1 arithmetic defects (active)

- **Precise question/hypothesis:** Do the zero-free arithmetic values
  `D_(1,1)..D_(1,9)` already violate the degree-eight Hausdorff PSD
  conditions, disproving positive-moment representation for the complete
  N=1 raw-defect sequence? If not, can an unmatched compressed singular
  value be certified against all reciprocal ordinates, forcing a negative
  atom in PWPB-03.155's signed measure? The latter is conditional on the
  source spectral/compression identification; known zeros are comparison
  data only, never inputs to the arithmetic construction.
- **Prerequisites:** Extract the exact finite N=1 compression spectrum from
  the pinned Gram/primitive data; obtain outward-rounded enclosures; use
  certified zero intervals and a zero-count bound to exclude all possible
  coincidences in that interval. Keep RH and source assumptions explicit.
- **Expected information gain:** A single proved unmatched compression
  singular value rules out a positive measure for the complete raw N=1
  defect sequence, despite B3-154's positive five-value truncation. A
  rigorous match or inability to certify separation prevents that
  conclusion and motivates a zero-free arithmetic approach.
- **Experiment/falsification:** First use hash-pinned Nix/Actions jobs to
  recompute `D_(1,k)` for k=1..9 with high-precision Arb and test every
  principal minor of the degree-eight Hankel and `x(1-x)` localizer matrices.
  A certified negative minor is decisive; an interval crossing zero is
  inconclusive; strict positivity extends only the finite truncation. If
  inconclusive or positive, build a small reproducible interval computation
  for N=1's compressed singular values, bound the corresponding ordinate
  windows, and inspect every zero there with a validated zero counter. First
  audit whether the source assumptions identify precisely these singular
  values. Do not download large datasets or run expensive work locally.
  Preserve raw output and failures.
- **Acceptance:** Either a complete noncoincidence certificate plus the
  conditional negative-atom deduction, or an exact obstruction to the
  proposed route (including which source identity fails). No claim from
  approximate plots, incomplete zero lists, or finite Hankel signs.
- **Verification:** Independent interval replay and source-identity review;
  cite exact theorem/version for the zero counter. No novelty, RH proof, or
  HP correspondence claim.

## PWPB-03.156 — N=1 raw-defect moment obstruction (complete, conditional)

- **Finding:** Actions run `46273031218` certified all 46 degree-eight
  Hausdorff principal minors strictly positive, so the first nine values
  admit a positive representing measure. A separate certified trace enclosure
  puts the reciprocal compressed singular value in `(44,45)`. LMFDB's
  rigorous Turing-complete consecutive zero list brackets this interval
  between `gamma_8` and `gamma_9`, yielding a negative atom in the full
  finite-stage signed defect measure by B3-155.
- **Scope:** This rules out a positive representing measure for the complete
  N=1 raw-defect sequence, conditional on RH and B3-148/B3-150 source
  sampling/compression identification. It does not contradict finite-prefix
  positivity or B3-151's positive limit. No RH proof, new operator, or
  novelty claim.
- **Artifacts:** B3-156 report, two-row LMFDB source snapshot, Arb outputs and
  environment are retained in the repository; see
  `research/operators/B3-156-degree8-and-signed-atom-audit.md`.

## PWPB-03.157 — Weak convergence of signed finite-stage measures (complete, conditional)

- **Question/result:** Under B3-148's trace-limit assumptions, the canonical
  signed measures `sigma_N=mu_C-mu_(P_N C P_N)` have common compact support
  and uniformly bounded total variation. Their moments converge to those of
  the positive atomic excess measure, hence polynomial density gives weak
  convergence. This explains how signed approximants can converge to a
  positive measure.
- **Verification/scope:** Standard distributional integration by parts,
  Hilbert--Schmidt ideal bound, trace convergence and compact polynomial
  approximation are spelled out in B3-157. Conditional; no Lean proof or
  novelty claim.

## PWPB-03.158 — Prime-resolvent continuation for Xi Taylor moments (complete at bounded scope)

- **Precise question:** Can the `S_k` used in the limiting excess-multiplicity
  moments be expressed as an absolutely convergent prime-power sum plus
  explicit archimedean and pole terms, without inserting zero ordinates?
- **Prerequisites:** B3-153 eta-series formula, B3-151 moment indexing, Weil's
  explicit formula and a test-function class with proved transform and
  convergence bounds.
- **Expected information gain:** A positive result would specify the
  conditional multiplicity lift from prime-side data; a negative result
  would locate the obstruction (nonabsolute convergence, interchange failure,
  or residual zero data). It does not create the missing spectral
  correspondence.
- **Design/falsification:** Start from `gamma^-2k` as an integral or a
  convergent expansion of `(1+gamma^2)^-j`; test admissible smooth test
  functions in the explicit formula. Include trivial-zero, pole, and
  archimedean terms, and prove every sum/interchange. Seek a counterexample to
  proposed dominated convergence; do not infer convergence from numerical
  partial sums.
- **Dependencies/acceptance:** Depends on B3-151/153 and exact source
  normalizations. Accept only a theorem with explicit test space, decay,
  prime-power weights and rigorous absolute/conventional convergence, checked
  independently against the eta-series identity at finite orders. Otherwise
  record the precise gap and pivot to operator source correspondence.
- **Result:** Under RH the paired Hadamard product gives
  `xi'/xi(1/2+a)=2a sum_(gamma>0)m_gamma/(gamma^2+a^2)`. For real `a>1/2`,
  the right side has the ordinary absolutely convergent prime expression
  `1/s+1/(s-1)-log(pi)/2+psi(s/2)/2-sum Lambda(n)n^(-s)`, with
  `s=1/2+a`. The inverse-zero moments are Taylor coefficients at `a=0`.
  The prime series diverges for `s<=1` and the standard explicit-formula
  analytic strip is lost at `a<=1/2`; continuation of the combined
  zeta/gamma/pole expression is possible but does not supply an ordinarily
  convergent prime series. This is a barrier to the direct route, not a
  no-go for other regularizations. Full derivation: B3-158.
- **Prior art:** Guinand (1948), Bombieri (2000, §V), Suzuki
  arXiv:2611.33001v1, and Redmond--Ryavec arXiv:2209.10522v1 are recorded in
  `literature/prime-resolvent-and-operator-audit-2026-11-29.md`. No novelty
  claim.

## PWPB-03.159 — Multiplicity weights versus eigenspace dimension in the Suzuki route (complete source-level audit)

- **Precise question:** Does Suzuki's prime-defined 2x2 canonical system
  realize analytic zero multiplicity as geometric eigenspace dimension?
- **Evidence/design:** Inspect v1 §§1, 2.1, 4.3, 7.1–7.2 and 8.1–8.2. Check
  local extension multiplicities, global Weyl function, Herglotz residues,
  limiting characteristic function, and normalized kernel rank. Independently
  verify the residue sign and compare a scalar measure weight with spectral
  projection rank.
- **Finding:** Local self-adjoint extension eigenspaces are one-dimensional.
  Under RH the global Weyl function is `i xi'/xi(1/2-iz)` and its scalar
  spectral measure has atom mass `m_gamma`; this is a weight, not geometric
  multiplicity. The limiting characteristic factor uses each distinct
  ordinate once, while the Weyl residue carries `m_gamma`. Hence the source
  supplies support plus weights, not a multiplicity-sensitive eigenspace
  construction. B3-151/152's conditional fiber correction is already
  equivalent to the standard measure lift (B3-58), so this audit finds no
  new architecture.
- **Verification/scope:** Primary source v1 read at the cited sections; the
  source proof and Suzuki 2023 global screw theorem remain imported. The Weyl
  residue sign is checked directly. No independent human review, Lean proof,
  novelty claim or RH proof. Details: B3-159.

## PWPB-03.160 — Arithmetic matrix-valued multiplicity lift (complete; no new architecture)

- **Precise question:** Can the zero-free excess moment measure from B3-151
  be promoted to a canonical matrix-valued Herglotz/canonical-system object
  whose residue ranks equal the multiplicities, without importing the zero
  locations or simply restating the known direct-sum lift?
- **Prerequisites:** B3-58 and B3-151/152; scalar Herglotz residues; spectral
  multiplicity theory for boundary observation maps; source domain and
  compact-resolvent results for Suzuki's system.
- **Expected information gain:** A positive result would produce a genuine
  multiplicity-sensitive HP operator from the arithmetic moment data; a
  negative result could prove that scalar moments determine only trace
  weights, leaving matrix residue directions unconstrained or equivalent to
  the direct sum.
- **Design/falsification:** First prove the finite-dimensional matrix
  Herglotz fact that atom-residue rank is at most the corresponding
  eigenspace dimension and characterize equality under a cyclic/observable
  boundary map. Then test whether the moments `d_k` canonically determine
  positive matrix residues or only their traces. Try a two-atom/two-channel
  countermodel with identical scalar trace moments but inequivalent residue
  ranks. Compare any construction to B3-58 by unitary equivalence.
- **Acceptance:** Exact positivity, domains, compact resolvent, residue-rank
  theorem, zero-free arithmetic specification, and a proof of equivalence or
  non-equivalence to B3-58. Keep RH and Suzuki's source theorem explicit;
  no claim that an operator alone proves RH.
- **Result:** For `M(z)=B^*(H-z)^(-1)B`, the atom matrix is
  `W_lambda=B^*P_lambda B`; its rank is at most eigenspace dimension, with
  equality iff the observed eigenspace is spanned by the `d` boundary
  channels. Two exact positive 2x2 matrix measures with the same scalar
  trace moments have atom ranks `(1,1)` versus `(2,1)`, so generic scalar
  moments do not determine residue ranks. In the target RH-conditional
  measure, the integer ratio `rho({x})/(2x)` does recover excess rank; the
  resulting operator-valued measure and `x -> +/-x^(-1/2)` fiber transform
  give exactly B3-151's direct sum, unitarily equivalent to B3-58. No new
  architecture. Note: B3-160.
- **Literature/verification:** Matrix-valued Herglotz theory is established;
  Gesztesy--Tsekanovskii arXiv:funct-an/9712004 is recorded in the literature
  note. Rank formula and countermodel were directly derived; no human or
  Lean audit.

## PWPB-03.161 — Effective recovery of multiplicity atoms from finite arithmetic data (parked, unresolved)

- **Precise question:** Can B3-148's qualitative convergence
  `C_N -> C` in Hilbert--Schmidt norm be upgraded to explicit rates for
  `D_(N,k) -> d_k`, sufficient to certify atoms and integer ratios in the
  moment-defined excess measure using only finite arithmetic matrices?
- **Prerequisites:** Exact dyadic spline sampling spaces and finite Gram
  matrices; B3-148's density proof; B3-151 moment indexing and compact
  support; polynomial approximation on the Hausdorff interval.
- **Expected information gain:** Effective rates would turn the
  conditional moment lift into a computationally extractable multiplicity
  construction and improve reproducibility/scalability. A lower-bound
  obstruction would explain why current trace-limit data provide only an
  abstract infinite-data definition.
- **Design:** First reduce a fixed-k moment error to a Schatten bound using
  `C_N=P_N C P_N`; the dyadic sampling proof gives pointwise density but no
  rate for approximating the spectral basis vectors. Seek explicit bounds
  for `sum_gamma gamma^-2 ||(I-P_N)e_gamma||^2` from finite-support
  interpolation or a dual Gram estimate. Propagate them through the
  trace-power telescoping identity. Then test polynomial filters for one
  isolated atom and quantify coefficient growth and separation dependence.
  Attempt a counterexample showing qualitative density alone permits
  arbitrarily slow convergence. No known-zero input to construction.
- **Dependencies/acceptance:** Keep RH/source sampling assumptions explicit.
  Accept either a verified explicit `N,k,epsilon` error bound and a
  zero-free atom/rank certification scheme, or a rigorous obstruction to
  obtaining such a rate from current hypotheses. Numerical convergence
  plots alone do not count.
- **Preliminary result:** An abstract diagonal compact Hilbert--Schmidt
  countermodel shows nested dense projections can converge arbitrarily slowly,
  so B3-148's qualitative density argument alone supplies no rate. For the
  actual dyadic splines, a fixed `C_c^2` test has an explicit
  `O_f(h^(1/2))` sampled-norm interpolation bound, but the constants are not
  uniform on spectral basis vectors and do not control the weighted
  projection tail. Full estimate and scope:
  `research/operators/B3-161-preliminary-no-rate-from-density.md`.
- **Status:** Parked while the newly identified local spectral-weight route is
  audited in PWPB-03.162. The actual dyadic-spline rate is unresolved; return
  to a dual-Gram or spline-specific estimate for
  `sum_gamma gamma^-2 ||(I-P_N)e_gamma||^2`. The generic countermodel does not
  settle the actual projections.

## PWPB-03.162 — Audit local spectral weights as a multiplicity mechanism (complete; source formula defect)

- **Precise question:** Does Skelly's 2026 localized-Weil extension give a
  rigorously valid arithmetic local-operator mechanism whose eigenvector
  norm weights converge to zeta-zero multiplicities, and exactly which
  conclusions depend on the zero-indexed global comparison space?
- **Hypotheses:** Source Theorems 1.6–1.7 assume only finitely many zeros off
  the critical line; RH is the special case with none. All source statements
  retain their stated assumptions. The full source preprint is not
  independently verified.
- **Prerequisites:** Suzuki's local Weil-form operator and compression
  theorem; Pontryagin-space spectral projections; the exact form of the
  Weil explicit formula for complex zero pairs; compact-operator Riesz
  projection convergence; distinction between spectral weights and
  geometric multiplicity.
- **Expected information gain:** Determine whether the local norm-weight
  limit genuinely bypasses B3-160's scalar-moment rank obstruction, and
  whether it advances the arithmetic Hilbert–Pólya program or only provides
  a conditional approximation based on a global space already indexed by
  the zeros.
- **Design:** Independently derive the conjugate-pair Hermitian form and
  coordinate Riesz projections; check the self-adjointness of the diagonal
  comparison operator; rederive the real-axis weight limit from local Riesz
  projections; identify all uses of the finite-off-line-zero hypothesis and
  imported Suzuki results. Inspect the reported November 2026 correction
  history or canonical source if accessible. Seek counterexamples to any
  stronger interpretation (exact finite-a multiplicity, zero-free global
  operator, or RH-free spectral correspondence).
- **Dependencies:** `research/operators/B3-159-suzuki-weighted-spectrum-vs-eigenspaces.md`,
  B3-160 scalar-rank obstruction, primary Skelly preprint §§1, 5.1–5.5 and
  Suzuki arXiv:2610.32704 / arXiv:2611.33001.
- **Acceptance criteria:** A source-anchored independent audit of the
  sequence-space pairing, compression identity and weight limit, including
  exact assumptions and any formula gaps; a clear determination of what is
  local/arithmetic, what is zero-indexed/conditional, and what is not an
  exact multiplicity eigenspace. Preserve unresolved source notation issues
  without overstating them as a counterexample. State whether the mechanism
  closes any existing Zetral gap and define a follow-up only from verified
  findings.
- **Initial finding:** The paper's conditional weight limit is a promising
  alternative to a matrix lift: under its finite-off-line-zero hypothesis,
  simple local eigenvalues have weights tending to the analytic
  multiplicities. Its global Pontryagin space is constructed from the full
  zero set and multiplicities, so this is not an independent zero-free
  global operator. The accessible text has apparent conjugation/index
  inconsistencies in §§5.1, 5.3 and the proof of Theorem 1.7(ii); intended
  corrections are algebraically natural but require source confirmation.
  Note: `research/operators/B3-162-local-spectral-weights-literature-audit.md`.
- **Result:** The real-axis rank-one weight limit and qualitative
  Hilbert--Schmidt compression convergence were independently derived under
  the source hypotheses. The accessible source's global Pontryagin-space
  definition uses an antilinear map as a fundamental symmetry, and its
  displayed projection formula divides by a zero norm at nonreal zeros. The
  natural linear conjugate-pair correction repairs these formulas but was
  not confirmed in a canonical alternate text. The theorem's extension to
  off-line zeros remains unverified; this is a scoped textual/algebraic
  audit, not a disproof of corrected intended results. No exact zero-free
  global operator or finite-parameter rate follows. Full note:
  `research/operators/B3-162-local-spectral-weights-literature-audit.md`.
- **Status:** Complete as a bounded audit. Return only if a canonical
  corrected source or erratum becomes available.

## PWPB-03.163 — Effective certification of local spectral weights (active)

- **Precise question:** Under RH (or the explicitly stated finite-off-line
  hypothesis), can the local Weil-form eigenvector weight near a zero be
  bounded with an explicit finite-parameter error using only prime-defined
  local matrices and zero-free construction data?
- **Hypotheses:** Separate RH from finite-off-line-zero assumptions. For each
  fixed target zero, allow it only to state the theorem being tested, not as
  input to a construction or certificate. Use the local arithmetic
  characteristic and certified finite matrices as construction inputs.
- **Prerequisites:** B3-159 Suzuki source audit; B3-160 scalar rank
  obstruction; B3-162 real-axis weight limit and corrected-form audit;
  resolvent perturbation bounds for isolated simple eigenvalues and Riesz
  projections; explicit zero separation or an arithmetic substitute.
- **Expected information gain:** An effective bound would make the local
  weight mechanism computationally testable and could identify when a finite
  prime window certifies a multiplicity. A separation/conditioning barrier
  would explain why the current theorem is only qualitative and connect
  directly to parked PWPB-03.161.
- **Design:** Derive a perturbation inequality for the local eigenvalue,
  Riesz projection, and weight from the compressed inverse approximation.
  Track the dependence on the target spectral gap, the projection tail, and
  the norm of the evaluation functional. Attempt to eliminate all
  zero-dependent constants using arithmetic enclosures of the finite local
  characteristic; test where the argument requires an unproved separation
  bound. Seek counterexamples to any claimed uniform rate from qualitative
  strong/HS convergence alone.
- **Dependencies:** Corrected sequence-space formulas must be stated
  explicitly; do not assume PWPB-03.162's displayed off-line source formulas
  are valid. Existing exact finite arithmetic Gram-matrix scripts are
  available under `research/workbench/WB-0009/v1/`.
- **Acceptance criteria:** Either provide a reproducible theorem giving
  explicit finite input parameters and a certified `epsilon` bound for the
  weight, without zeros as construction inputs, or prove a precise
  obstruction identifying the missing separation/conditioning data. Audit
  every bound and distinguish exact arithmetic certification, conditional
  analysis, and numerical evidence. No RH claim or novelty claim from a
  finite computation.
- **Preliminary result:** Under RH, if `C` is the normal global inverse and
  `epsilon_a=||Pi_a C Pi_a-C||`, then for a circle radius `r` around
  `mu=1/gamma` separated from the rest of the spectrum and
  `epsilon_a<r/2`, the Riesz projections satisfy
  `||P_a-P_gamma||<=epsilon_a/(r-epsilon_a)`. Propagating the rank-one
  identity gives an explicit conditional bound for
  `|w_a-m_gamma|` in terms of `epsilon_a`, the reciprocal-zero separation,
  `mu`, `m_gamma`, and a nonvanishing Fourier test. The raw arithmetic
  defect splits as `D_(N,1)=d_1+||C-C_N||_2^2`, so it gives a zero-free
  upper bound for `epsilon_N`, but the unknown limiting multiplicity excess
  `d_1` prevents this bound from vanishing unless simplicity is already
  known. If a target is multiple, `sqrt(D_(N,1))>=sqrt(2)/gamma`, larger
  than any Riesz isolation radius about `1/gamma`; this particular bound
  cannot certify its weight via perturbation. Full derivation:
  `research/operators/B3-163-riesz-weight-perturbation-bound.md`.
- **Finite-certificate design:** If an Arb-certified finite compression
  eigenvalue `mu_N` has gap `g_N` and `sqrt(D_(N,1))<g_N/4`, a contour of
  radius `g_N/2` isolates one simple eigenvalue of the distinct-coordinate
  global operator and bounds its Riesz projection. A fixed-test quotient
  `omega_N=<Q_N S u,S u>/|hat u(1/mu_N)|^2`, computable from a cross-Gram
  vector, has an explicit error bound `A_N+B_N m_gamma`; for `B_N<1`, the
  finite value `omega_N` eliminates the unknown multiplicity from that
  bound. If the resulting error is `<1/2`, this would certify an integer
  weight. The raw-defect obstruction implies the current bound cannot pass
  for a multiple target, so any success certifies simplicity. This scheme
  has not been implemented or run.
- **Status:** Complete at bounded scope (2026-11-29). The first-moment defect route is obstructed for
  multiple target zeros. B3-164 supplies an alternative residual route: for
  a normalized finite trial spline and its compression Rayleigh quotient,
  `rho^2=Q_W(q_N)/Q_W(u_N)-lambda_N^2`, where `q_N` is the compact
  primitive. The spectral theorem turns this into reciprocal-zero
  localization and a weighted cluster-mass bound without a global
  compression-tail norm. Suzuki's logarithmic form-domain criterion covers
  these piecewise functions; H1 mollification extends the prime-side formula
  to their autocorrelations, since evenization gives quadratic cancellation
  at the sole `1/x` singularity and the other terms converge. The primitive
  Gram has degree-five piecewise-polynomial correlations and finite prime
  support. The N=1/N=2 Arb evaluator ran successfully in Nix/Actions run
  `46282550411`. At N=2 it gives `lambda≈0.0703402430`, `rho<0.005584`, and
  more than `0.6881` normalized mass in the radius-`0.01` interval,
  conditional on RH and spectral correspondence. Direct autocorrelation for
  `Q_W(u)` overlaps the existing B3-147 Gram enclosure. Separate run
  `46283383387` used pinned Arb `zeta_nzeros` calls to obtain `N(12.4)=0` and
  `N(16.6)=1`; the reciprocal residual interval lies strictly inside this
  band. Thus this one cluster contains one simple zero under RH and the
  imported spectral correspondence. This is an a posteriori library count,
  not an independent audit of FLINT's Turing implementation or a uniform
  isolation theorem. The primitive correlation now has an interval-cell
  containment guard, a seventh-point interpolation check, and a second
  all-cell-pairs overlap decomposition; run `46284349692` passed those checks.
  B3-164 now audits the archimedean regularization, prime-power sign and
  strict support cutoff against §5/Lemma 9 of the deposited Hexagon
  `2611.00996v1` text and its stated Bombieri derivation. An independent
  exact-rational cell-overlap/multiprecision-quadrature replay of the fixed
  N=2 primitive gives `0.000887593404667094328743048347018407208854777...`,
  within the Arb interval from run `46285443036`. This second result is
  numerical, not interval-certified; a first run `46285343724` failed on a
  mesh extent off-by-factor-of-two, now preserved and corrected. Full lemma,
  two-point counterexample and audit:
  `research/operators/B3-164-arithmetic-residual-spectral-localization.md`.
  Next investigate an independent certified zero count for the same
  reciprocal band, or audit FLINT's imported Turing count. Do not perform
  The source/kernel audit, independent primitive-norm cross-check and a
  separate count of the one localized band now complete this bounded
  investigation. The finite one-zero conclusion still assumes RH and
  Suzuki's global spectral correspondence. The generic finite-parameter
  weight-rate question remains open and is tracked separately; no global
  theorem or RH proof is claimed.

## PWPB-03.164 / B3-165 — independent certified count of the localized band (complete, one band)

- **Question:** Can the number of zeros of the completed zeta function in
  `0<=Re(s)<=1`, `62/5<=Im(s)<=83/5` be certified directly by an Arb
  argument-principle contour, without calling `zeta_nzeros` or using known
  zero ordinates as input?
- **Hypothesis and scope:** The contour boundary has no zero. This will be
  established by the interval computation, not assumed. The target count is
  with analytic multiplicity and does not assume RH; combining it with the
  B3-164 localization will still require RH and Suzuki's global spectral
  correspondence.
- **Prerequisites:** Complex-ball evaluation of
  `xi(s)=s(s-1)pi^(-s/2)Gamma(s/2)zeta(s)/2`; interval-continuous boundary
  enclosures; a certified winding-number method; rational contour endpoints.
- **Expected information gain:** Replace the imported FLINT Turing count for
  this one band with an independent finite certificate. The residual/
  spectral argument then has a separate arithmetic localization and
  analytic zero-count overlay at this height.
- **Design:** Subdivide the positively oriented rectangle. On each segment,
  enclose the complete image of `xi` in a complex ball, prove it avoids zero
  and lies in a disk around the initial endpoint value that excludes zero;
  enclose the endpoint ratio's argument. Sum certified argument increments
  and isolate the total divided by `2pi` to one integer. Repeat at higher
  precision and with reversed orientation as checks. If interval images keep
  meeting zero or the branch increments cannot be certified, preserve that
  as a precision/conditioning obstruction and pivot to an audit of FLINT's
  Turing-count source.
- **Dependencies:** python-flint/Arb already pinned by the Nix Actions
  workflow; B3-164 interval reciprocal band; exact complex contour identity.
- **Acceptance:** A reproducible runner artifact with source/environment
  hashes, exact contour subdivision, lower bounds excluding zero, a rigorous
  integer winding interval containing exactly `1`, a second-precision or
  orientation replay, and failure artifacts retained. The result verifies
  only this rectangle and does not imply RH or a general count theorem.
- **Verification:** Independently derive the argument-principle orientation
  and check that the chosen contour encloses precisely the stated rectangle;
  compare the result with the existing FLINT output only after obtaining the
  certificate. Do not feed known zeros into contour construction.
- **Result:** Actions run `46286220990` certified the positive-orientation
  winding as `1` at 80 digits over 830 leaves and the reversed winding as
  `-1` at 100 digits over 1138 leaves. All segment image disks avoid zero;
  minimum certified margins exceed `8.30999e-6` and `6.73630e-8`,
  respectively. This gives exactly one zero with analytic multiplicity in
  the rectangle, without zero ordinates or `zeta_nzeros` as inputs. Details
  and the proof reduction are in
  `research/operators/B3-165-independent-xi-rectangle-count.md`.
- **Status:** Complete for this fixed band only. The same implementation was
  replayed at two precisions/orientations; an independent code review,
  adaptive multi-band method and general zero-counting theorem remain open.

## PWPB-03.165 / B3-166 — arithmetic fiber lift assembly (superseded before start)

- **Disposition:** This proposed audit duplicated completed records. B3-152
  proves the B3-151 direct-sum candidate unitarily equivalent to B3-58;
  B3-160 derives the scalar-moment matrix-rank obstruction and reaches the
  same lift; B3-153 supplies zero-free eta-series Taylor data; and B3-158
  states the ordinary prime-resolvent continuation barrier. No second
  assembly is needed. The moment-defined construction remains conditional on
  RH and the imported source correspondence, and is not a new architecture.
- **Status:** Closed as a duplicate investigation without new mathematical
  work. Retain the original question and verification design below as its
  historical record; do not count it as a completed independent audit.

- **Question:** Does B3-151's moment-defined excess measure, together with
  Suzuki's scalar prime-defined operator, define a zero-independent
  self-adjoint operator whose eigenspace dimension equals each analytic zero
  multiplicity, and is this exactly B3-58's existing lift?
- **Hypotheses:** RH and the precise sampling/compression trace-limit
  hypotheses of B3-148; Suzuki's stated global spectral correspondence.
  Separate these imported theorems from the new arithmetic-measure
  construction. Do not use zero locations or multiplicities to define the
  moments, measure, fibers, or operator.
- **Prerequisites:** B3-147 finite Gram formulas and pinned runner; B3-148
  dense sampling and trace limit; B3-150 moment-measure uniqueness;
  B3-151 fiber blueprint; B3-153 zero-free Xi Taylor coefficient formula;
  B3-152 comparison with B3-58; current B3-164/165 audit artifacts.
- **Expected information gain:** Determine whether the repository already
  has a rigorously specified zero-independent multiplicity-sensitive
  Hilbert–Pólya operator conditional on RH, or only a blueprint whose
  arithmetic source/domain is incomplete. A proof of equivalence to B3-58
  would rule out novelty while validating an alternate explicit arithmetic
  reconstruction; a source gap would give a concrete next target.
- **Design:** Independently derive `d_k=lim_N(S_k-tr(C_N^(2k)))` from the
  pinned finite arithmetic matrices and Xi Taylor data; prove existence and
  uniqueness of the positive compact moment measure under RH; derive the
  atom-ratio integer; verify the fiber dimensions, self-adjoint domain and
  compact resolvent; then construct the unitary equivalence with B3-58 or
  identify the exact obstruction. Audit whether the definition is
  zero-independent but only Xi/prime-and-archimedean explicit, rather than
  prime-only. Attempt counterexamples to each step if a hypothesis is
  weakened.
- **Dependencies:** No expensive local computation expected. If numerical
  checks are needed, use pinned Nix/GitHub Actions. Any source proof imported
  from Suzuki or B3-148 must remain explicit.
- **Acceptance:** Either an audited conditional theorem assembling the
  operator with exact spectrum and geometric multiplicities and a prior-art
  disposition, or a precise counterexample/gap proving the blueprint does
  not yet meet that claim. Record the RH premise, trace-limit assumptions,
  zero-independent definition, self-adjointness, resolvent compactness and
  relation to B3-58 separately. No RH proof or novelty claim.
- **Verification:** Independently check the moment index/factor `2x`, atom
  multiplicity ratio, both signs of each ordinate, compact-resolvent
  criterion and equality of spectral measures; cite pinned versions for all
  imported source theorems. Review exact formulas and proof line-by-line.
- **Status:** Superseded by the findings above before work began.

## PWPB-03.166 / B3-167 — independent eta derivative-tail audit (complete at bounded scope)

- **Question:** Are the Euler-transformed eta remainder and differentiated
  coefficient bounds used for the zero-free Xi moments correctly derived,
  normalized, and implemented?
- **Prerequisites:** B3-153's formula and pinned script; the alternating
  series Euler transform; the Mellin integral for n^(-s).
- **Expected information gain:** Validate or falsify the analytic tail that
  makes finite Xi Taylor moments zero-free and rigorously enclosable, and
  compare it with recently published overlapping work.
- **Design and verification:** Independently derive the geometric remainder
  integral from the Mellin formula; justify differentiating at s=1/2;
  bound the log-moment integral by splitting at 1; translate the DLMF
  forward-difference sign convention; inspect the exact script order and
  coefficient widening; check recent prior art before novelty statements.
- **Result:** The exact remainder starts at q=Q and is 2^(-Q) times the
  integral kernel with denominator 1+exp(-t). Leibniz's rule gives
  `2^(-Q) sum_r binom(j,r)|g^(j-r)(1/2)| I_r`, and the split integral gives
  `I_r <= (2^(r+1)+1)r!`. The existing script uses the matching difference
  convention, q range and j! conversion. No mathematical or indexing error
  was found by manual audit; no second interval implementation or Lean proof
  was run. Recent Ghosh–Cox arXiv:2611.23356v1 §6.1, Theorem 6.6, gives the
  same base Euler transform and a geometric pointwise error, so no novelty
  is claimed for that acceleration. Its stated result does not include the
  derivative-specific center bound used here. Full derivation and limits:
  `research/operators/B3-167-eta-derivative-tail-audit.md`.
- **Status:** Complete for the displayed tail proof and static code path.
  Same-Arb moment overlaps are retained as numerical consistency evidence,
  not independent verification.

## PWPB-03.167 / B3-168 — effective rate for the actual dyadic sampling projections (active)

- **Question:** Can B3-148's qualitative convergence of the specified
  dyadic spline projections be upgraded to an explicit bound for
  `E_N=sum_(gamma!=0 distinct signed) gamma^(-2)|| (I-P_N)e_gamma ||^2`, and hence for fixed-k
  arithmetic trace-defect moments, without zero ordinates as construction
  inputs?
- **Hypotheses:** RH and B3-148's sampling model and Hilbert--Schmidt
  compression identity. Keep the generic countermodel in B3-161 separate:
  it rules out a rate from abstract density alone but says nothing decisive
  about these concrete projections.
- **Prerequisites:** Exact B3-147 Gram matrix and sampling map; B3-148's
  density proof; B3-161's fixed-core approximation estimate; classical
  zero-counting bounds for the high-frequency contribution.
- **Expected information gain:** A constructive rate would make the
  conditional excess-moment operator recoverable from finite arithmetic
  matrices. A precise obstruction would isolate the needed conditioning or
  zero-separation hypothesis rather than relying on qualitative density.
- **Design:** Split E_N at a tunable ordinate T. Derive the high-frequency
  bound from the zero-counting law. For ordinates below T, express projection
  error through the explicit finite Gram dual problem and seek a uniform
  interpolation or inverse-Gram estimate from spline geometry, not known
  zero values. Attempt to falsify any proposed bound by near-dependent
  sample rows and distinguish an abstract obstruction from one realized by
  zeta zeros. Propagate any valid weighted Hilbert--Schmidt estimate through
  the trace-power telescoping bound. Do not claim a zero-free multiplicity
  certificate unless all inputs are arithmetic and zero-independent.
- **Dependencies:** B3-147/148/150/151/161 and the finite matrix scripts in
  `research/workbench/WB-0009/v1/`.
- **Acceptance:** Either an explicit `N,k,epsilon` enclosure for the actual
  projection trace error with all constants and assumptions stated, or a
  rigorous obstruction showing which concrete quantitative datum is
  missing. The generic slow-projection example alone is insufficient.
  Numerical plots and finite observed convergence do not count.
- **Verification:** Independently derive the projection/Gram identities;
  use only pinned source formulas; if interval computations are required,
  run them on the free Nix/GitHub Actions environment and preserve raw output
  and failure artifacts. Audit all zero-count and separation assumptions.
- **Initial result:** Since `||(I-P_N)e_gamma||<=1`, the high-frequency part
  above T is bounded by the multiplicity-counted tail
  `sum_(gamma>T) gamma^(-2)`. Partial summation in the
  Riemann--von Mangoldt formula gives
  `(log(T/(2pi))+1)/(pi T)+O(log(T)/T^2)`, hence `O(N 2^(-N))` for T=2^N.
  Brent--Platt--Trudgian Theorem 1 / Example 1 gives the explicit positive-
  ordinate tail main term `(log(T/(2pi))+1)/(2pi T)` with error at most
  `(0.14+0.56log(T))/T^2` for T>=2pi e away from an endpoint zero; double
  both terms for signed ordinates. Block orthogonality, with Q_N=I-P_N,
  also gives `E_N=||C Q_N||_2^2` and
  `E_N<=||C-P_NCP_N||_2^2<=2E_N`. The raw arithmetic defect is still
  `d_1+||C-P_NCP_N||_2^2`, so unknown d_1 prevents reading this as a
  zero-free vanishing rate. The hat basis has exact sample rows
  `h*sinc^2(gamma*h/2)*(exp(i*j*h*gamma)-1)`; the diagonal leverage is
  `m_gamma*a_gamma*G^(-1)*a_gamma*`, with G the arithmetic Gram matrix.
  This pins the missing estimate to uniform low-band leverage control, but
  its row data use the zero ordinates. The low-frequency part still requires
  a concrete inverse-Gram or interpolation bound; dimension surplus alone
  gives no conditioning estimate. Details:
  `research/operators/B3-168-dyadic-projection-tail.md`.
- **Status:** Parked after a conditional interpolation estimate. The
  high-frequency contribution is bounded, while a zero-independent rate for
  the low-frequency part remains open; B3-169 pursues a different frame route.
  A low-band Lagrange construction now interpolates every coordinate exactly
  when the number K of band ordinates is at most M-1. Its residual is only
  the high-frequency sample tail, bounded by
  `16||c||_1^2 h^(-2) sum_(|gamma|>1/h) m_gamma gamma^(-4)`; the explicit
  coefficient bound contains the phase-separation product
  `product_(r!=l)|exp(ih gamma_l)-exp(ih gamma_r)|^(-1)`. Thus this is a
  rigorous conditional estimate, not a zero-independent rate. A two-node
  coalescence example falsifies dimension-only conditioning for this
  interpolation construction but is not a counterexample about zeta zeros.
  The recent Lamzouri preprint (arXiv:2611.14486v1, Theorem 1.1) gives an
  unconditional positive-proportion upper bound on gaps counted with
  multiplicity, not a lower separation bound for distinct phases, so it does
  not improve this coefficient estimate.
  Full derivation and scope: `research/operators/B3-168-dyadic-projection-tail.md`.

## PWPB-03.168 / B3-169 — Ingham frame transfer to the dyadic spline spaces (parked)

- **Question:** Can a smooth-window nonharmonic Fourier frame bound give an
  effective low-band projection estimate for the actual mean-zero spline
  spaces, avoiding the Lagrange coefficient products in B3-168?
- **Hypotheses:** RH and B3-148 sampling model. Conditional theorem currently
  assumes the distinct signed ordinates up to `T`, augmented by frequency
  zero, have minimum gap `delta_T>pi/N`; a smooth window supported in `(-N,N)`
  is positive on an interval longer than `2pi/delta_T`.
- **Expected information gain:** Either an explicit cutoff rate under
  verifiable gap/conditioning input, or a sharp diagnosis that known
  zero-spacing results cannot meet the Ingham threshold and a pivot to
  cluster/divided-difference frames is necessary.
- **Design:** Use Ingham lower/upper bounds on the finite frequency set to
  invert its smooth weighted Gram matrix and construct compactly supported
  exact low-band interpolants, including a zero-frequency constraint for
  mean zero. Transfer these functions to the dyadic hat space with B3-148's
  H1 sampling continuity and interpolation estimate. Bound the omitted
  high-frequency samples by two integrations by parts and the reciprocal
  fourth-power zero tail. Track all constants and compare the needed gap
  threshold with current distinct-zero information. Attempt clustered-node
  counterexamples and do not infer a zeta obstruction from them.
- **Dependencies:** B3-148, B3-168, Ingham's theorem (Ingham 1936),
  multiplicity-counted zero-tail estimates, and a rigorous lower-gap input
  for actual distinct ordinates if a numerical rate is claimed.
- **Acceptance:** Either a fully derived explicit `N,T` bound with constants
  and a justified gap hypothesis, or a rigorous obstruction to the frame
  route at the available zeta spacing. A conditional derivation alone is a
  checkpoint, not closure. No RH proof or novelty claim.
- **Preliminary result:** Smooth-window matrix inversion gives exact weighted
  low-band interpolation when `2N>2pi/delta_T`. Jaffard--Micu's explicit
  Ingham constants give
  `A_I=2 alpha(4pi+alpha)L/(pi(2pi+alpha)^2)`, `alpha=L delta_T-2pi`, and
  `B_N=20N/min(pi,2N delta_T)` on the full interval. The aggregate conditional
  estimate is
  `E_N<=R_2(T)+4N sigma C_2^2 R_4(T)+4N sigma^2 d_N^2`, with `C_2` controlled
  by the Ingham Gram bounds and window derivatives and
  `d_N=(h/pi+sqrt(Nh)/6)C_2`. A full derivation and all dependencies are in
  `research/operators/B3-169-ingham-window-spline-rate.md`. The minimum-gap
  condition is not established for zeta, so no zero-independent effective
  rate follows even though the frame constants are now explicit conditional
  on a gap bound and chosen window.
- **Scale audit:** Under `delta_T=d/N` with fixed `d>pi` and a window scaled
  from a fixed smooth profile, `A~N`, `B~N`, and `C_2=O(T^2/sqrt(N))`.
  Since `R_4(T)=O(log(T)/T^3)`, the uniform high-sample term is
  `O(T log T)`, so it does not give a vanishing rate. Higher integration by
  parts has the same loss. The spline-transfer term alone is
  `O(N h T^4)` and decays for `T=2^(alpha N)`, `alpha<1/4`, but this does not
  repair the high-sample estimate. Full negative finding:
  `research/operators/B3-169-ingham-window-spline-rate.md`.
- **Verification:** Independent algebra check of the weighted Gram,
  zero-frequency constraint, spline correction and tail split; no Lean
  formalization, numerical experiment, or independent human review yet.

## PWPB-03.169 / B3-170 — Localized inverse-Gram control of the weighted tail (complete conditionally)

- **Question:** Can inverse localization of the normalized smooth-window
  Gram turn target-dependent high-sample leakage into a decaying aggregate
  bound for the actual dyadic spline projection error?
- **Hypotheses:** RH and B3-148 sampling model. Conditional separation
  `delta_T>=d/N` for distinct ordinates with `|gamma|<=T`, where `d>pi`;
  smooth window `w_N(x)=phi(x/N)` with a plateau long enough for Ingham on
  the scaled frequencies. Multiplicity weights remain in the sample map.
- **Prerequisites:** B3-148/169; explicit Ingham constants; polynomially
  weighted conjugation; Riemann--von Mangoldt local-count bounds.
- **Expected information gain:** Either a conditional rate such as
  `O(log(T)/T + N h T^4 + polylog(T)/T^2)` for
  `T=2^(alpha N)`, `alpha<1/4`, or a concrete obstruction showing inverse
  localization is not uniform enough. No zero-independent spacing theorem
  is presumed.
- **Design:** Factor `G=N D^(1/2) H D^(1/2)` with
  `H_(r,s)=hat(phi)(N(lambda_r-lambda_s))`. Establish uniform spectral bounds
  and off-diagonal decay, then prove finite-section inverse decay with
  constants independent of band cardinality. Combine the inverse column
  with the cross-band kernel, weighted by multiplicities. Derive the
  short-interval zero-count bound from a pinned Riemann--von Mangoldt
  remainder. Sum target errors by distance from the cutoff, giving special
  scrutiny to near-boundary clusters and tiny phase gaps. Falsify with
  clustered-node models and require all constants to be uniform in N.
- **Acceptance/result:** A direct weighted-conjugation lemma proves uniform
  finite-section inverse-column decay for any exponent `s>1`, with constants
  depending on the scaled separation, spectral lower bound and Fourier-decay
  seminorms of the window. Convolution and local zero counts yield
  `E_N<=O(log(T)/T + log(NT)/T^2 + sigma log(NT)(NT)^(1-2s) + N h T^4)`.
  The estimate decays for `T=2^(alpha N)`, `alpha<1/4`, conditionally on
  `delta_T>=d/N`, `d>pi`, RH and B3-148. The lower-gap hypothesis is not
  established for zeta, so this does not resolve the actual projection tail.
- **Prior art/verification:** Jaffard 1990 inverse-closedness is relevant
  general prior art; the finite-section estimate here is proved directly.
  Manual derivation and algebra audit only; no Lean proof, numerical
  experiment or independent human review.
- **Disposition:** Conditional analytic milestone complete; the
  zero-independent rate remains open. Full derivation:
  `research/operators/B3-170-localized-inverse-gram-tail.md`.

## PWPB-03.170 / B3-171 — Clustered Gram conditioning audit (complete)

- **Question:** Can cluster coordinates remove the minimum-gap dependence in
  B3-170 while controlling individual-coordinate leakage?
- **Hypotheses:** RH and B3-148 sampling model; no uniform minimum-gap
  assumption. Any proposed result must state its cluster-size, cluster
  diameter and between-cluster separation assumptions explicitly.
- **Expected information gain:** A cluster-stable conditional bound for
  coordinatewise weighted projection error, or a precise two-node
  obstruction to uniform coordinate inversion.
- **Design:** First compute the exact 2x2 smooth-window Gram for two scaled
  nodes at separation `epsilon`, derive its determinant/minimum eigenvalue
  and inverse columns as `epsilon->0`, and compare (i) individual-coordinate
  interpolation, (ii) cluster average/difference coordinates and (iii) the
  multiplicity-weighted sample norm in B3-148. Then inspect primary clustered
  Vandermonde/super-resolution results (including Moitra 2015 and Batenkov's
  clustered-node conditioning work) to identify reusable estimates. Test
  whether any estimate survives when only the cluster size is known. Do not
  infer that a synthetic cluster occurs among zeta zeros.
- **Dependencies:** B3-148, B3-169, B3-170; clustered nonharmonic Fourier
  frames and divided-difference methods.
- **Result:** For an even smooth window and a two-node cluster at scaled
  separation `epsilon`, the Gram eigenvalues are `2A+O(epsilon^2)` and
  `mu_2 epsilon^2/2+O(epsilon^4)`. An individual target's inverse column is
  `O(epsilon^-2)`, and a generic separated high-sample leakage is
  `O(epsilon^-1)`. Thus no uniform inverse-interpolant constant follows from
  cluster size and intercluster separation alone. This does not obstruct the
  actual spline projection or imply a zeta close pair.
- **Prior art/verification:** Batenkov et al., 2019, Theorem 3.2, give a
  matching minimum Gram eigenvalue scale `(Delta*Omega)^(2(ell-1))` for
  clustered configurations. Exact two-node derivation and primary-source
  scope are recorded in `research/operators/B3-171-clustered-gram-obstruction.md`.
  Manual derivation only; no Lean, numeric run, or independent human review.
- **Disposition:** Method-specific negative result complete; no novelty claim.

## PWPB-03.171 / B3-172 — Fixed-window gap localization (complete)

- **Question:** Can B3-170's target-dependent leakage estimate be applied on
  a fixed finite interpolation band `[-T0,T0]`, so that it needs only the
  positive minimum gap of that finite set, while a reciprocal-square tail
  controls targets above a lower cutoff `U<T0`?
- **Hypotheses:** RH and B3-148 sampling model; fixed `0<U<T0`; all distinct
  ordinates in `[-T0,T0]` form a finite set, with its minimum separation
  denoted `delta(T0)>0`. No global or growing-band gap assumption.
- **Expected information gain:** An explicit two-parameter bound whose
  `N->infinity` limit at fixed `U,T0` is at most `R_2(U)`, clarifying whether
  B3-170 independently recovers qualitative `E_N->0` and exactly where
  effective finite-gap data are required.
- **Design:** Re-run the B3-170 frame/localization estimates with fixed
  `T0`, targets restricted to `|gamma_l|<=U`, and scaled separation
  `N delta(T0)`. Use `R_2(U)` for all remaining targets. Track the dependence
  of Ingham, inverse-column, local-count and spline-transfer constants; do
  not hide the threshold `N>=const/delta(T0)`. Compare the result line by line
  with B3-148's density-plus-Hilbert--Schmidt proof.
- **Dependencies:** B3-148, B3-169, B3-170, B3-168's reciprocal-square tail.
- **Result:** For fixed `U<T0` and `delta(T0)>0`, once
  `N>=d*/delta(T0)`, the B3-170 local inverse bound applies uniformly to the
  finite interpolation band. Targets `|gamma|<=U` contribute
  `O(log(NT0)(1+N(T0-U))^(1-2s)+N2^-N)` with constants depending on
  `delta(T0)`; the remainder is at most `R_2(U)`. Thus
  `limsup_N E_N<=R_2(U)`, and `U->infinity` proves `E_N->0`. This is an
  alternate derivation of B3-148's qualitative result, not an effective
  rate; a finite-N claim needs a certified lower bound for `delta(T0)`.
- **Disposition/verification:** Two-parameter inequality and limit checked
  manually; no numerical/Lean verification or novelty claim. Full proof:
  `research/operators/B3-172-fixed-window-gap-modulus.md`.

## PWPB-03.172 / B3-173 — Arithmetic first-moment bound for projection error (complete, finite scope)

- **Question:** Can the exact WB-0009 first-moment compression defect give a
  useful finite-stage upper bound on the actual weighted projection tail
  `E_N`, bypassing zero-dependent interpolation?
- **Hypotheses:** RH and B3-148's multiplicity-weighted sampling model.
  `E_N<=||C-C_N||_2^2<=D_(N,1)`; the raw defect includes the unknown
  nonnegative multiplicity excess, so finite smallness is required and
  asymptotic vanishing must not be inferred.
- **Expected information gain:** A rigorous arithmetic upper bound for
  `E_N` at a nontrivial N, or evidence the first-moment defect is dominated
  by a non-negligible floor at accessible scales.
- **Design:** Reuse the pinned WB-0009 Arb program and Nix environment on a
  free standard GitHub Actions runner; compute N=2…6 at `k=1`, with detailed
  per-row intervals, source hash, compact summary and failure artifacts.
  Independently verify nested-compression monotonicity of `D_(N,1)` and the
  factor-one/two relation to `E_N`. Compare the values to `D_(1,1)` and to
  the explicit high-ordinate tail; do not treat the finite sweep as an
  asymptotic proof.
- **Dependencies:** B3-147 through B3-150, B3-163, B3-168; pinned
  `enclose_trace_defect.py` and GitHub Actions workflow.
- **Result:** Arb certifies `D_(5,1)=0.0067219816299294606892 +/- 3.81e-23`
  and `D_(6,1)=0.0040861100041472469694 +/- 2.09e-23`; all N=1..6 rows are
  monotonically decreasing. By nested compression and
  `E_N<=||C-C_N||_2^2<=D_(N,1)`, these give conditional bounds
  `E_N<0.006722` for all `N>=5` and `E_N<0.004087` for all `N>=6` under RH
  and B3-148. mpmath cross-checks N=1..4 at displayed precision only.
- **Verification/disposition:** Full outputs and Python 3.12.12 environment
  are saved under
  `research/workbench/WB-0009/v1/reproductions/run-46294942376/`; the
  deposited Arb implementation hash is recorded there. It was not an
  independent implementation or human audit. This closes the finite-stage
  certificate question; the result does not prove decay because the defect
  may converge to multiplicity excess. No RH proof or simplicity claim.

## PWPB-03.173 / B3-174 — Canonical-system Weyl measure and multiplicities (complete)

- **Question:** Does Suzuki's prime-defined half-line canonical system prove
  that the Weyl spectral measure has atoms of mass equal to analytic zero
  multiplicity, and what does that imply for the operator's geometric
  eigenspaces?
- **Hypotheses:** Suzuki, *The Local Weil Explicit Formula and Related
  Structures*, arXiv:2611.33001v1 (2026-11-24); RH for the global Weyl identity
  and real spectral support. Local Hamiltonian construction assumes strict
  positivity of the local Weil forms. Keep the external Lean RH theorem and
  Suzuki's analytic source hypotheses explicit; Zetral has not composed or
  independently proved them.
- **Expected information gain:** An independent, source-pinned audit of the
  candidate's strongest Hilbert--Pólya correspondence, including exact
  residues, atom masses, spectrum support, continuous part, and the remaining
  distinction between weights and eigenspace dimensions.
- **Design:** Read arXiv v1 §§2–7 and §8. Verify the local explicit formula
  and Hamiltonian recovery dependencies, the shared-system limit-point claim,
  the endpoint/boundary-triple convention, and Proposition 7.2's Weyl
  identity. Independently logarithmically differentiate the Hadamard product
  with symmetric summation and compute each pole residue. Apply the canonical
  system Weyl spectral theorem to determine pure-point support and atom
  weights. Attempt to find a source-hypothesis mismatch or an unproved link;
  compare scalar eigenspace dimension with atom mass. Do not present the
  RH-conditional construction as an RH proof or as a multiplicity-preserving
  operator unless the source proves geometric multiplicity.
- **Dependencies:** `research/operators/B3-13-prime-defined-canonical-system.md`,
  Suzuki arXiv:2611.33001v1, standard canonical-system spectral theory,
  Hadamard factorization of xi.
- **Result:** The v1 source chain is mapped through local positivity, the
  kernel-defined common Hamiltonian, RH-conditional full and tail Weyl
  limits, the pure-atomic Herglotz measure, and the endpoint boundary line
  already derived in B3-12. Direct Hadamard differentiation gives
  `Q_xi=2z sum_(gamma>0) m_gamma/(gamma^2-z^2)` and pole residues
  `-m_gamma`; paired Herglotz uniqueness gives exactly
  `mu_xi=sum_gamma m_gamma delta_gamma`, with no continuous or affine part.
  The scalar separated operator has one-dimensional eigenspaces, so these
  are spectral weights rather than geometric multiplicities. Suzuki's
  Proposition 2.3 additionally proves local weights tend to `m_gamma`, but
  imports Hilbert--Schmidt convergence in a zero-indexed global space.
- **Verification/disposition:** The theorem-by-theorem table, independent
  residue calculation, endpoint distinction, and source dependencies are in
  `research/operators/B3-174-suzuki-weyl-measure-audit.md`. The source
  analytic proofs and canonical-system spectral theorem remain imported;
  the external RH theorem has not been formally composed with them here.
  Prior-art overlap with B3-159 and B3-13 is explicitly acknowledged. No
  mismatch or novelty claim is reported.

## PWPB-03.174 / B3-175 — Proof audit of arithmetic Hamiltonian recovery (complete)

- **Question:** Does Suzuki's Theorem 1.2 / Theorem 6.2 correctly recover a
  positive definite diagonal Hamiltonian from the arithmetic local kernels,
  including the Stieltjes change of variables and behavior at the singular
  endpoint `a=0`?
- **Hypotheses:** Suzuki, *The Local Weil Explicit Formula and Related
  Structures*, arXiv:2611.33001v1, §§5.3–6.2. Work first on a finite interval
  where `lambda_R>0`; RH is needed only to cover every finite `R` at once.
- **Expected information gain:** An independent check of the key bridge from
  arithmetic reproducing kernels to a locally integrable canonical-system
  Hamiltonian, or a precise regularity/measure-theoretic gap. This tests the
  candidate operator's construction step rather than repeating the
  multiplicity or zero-side analysis.
- **Design:** Re-derive `d alpha=beta dm`, `d beta=alpha d ell`, the
  Stieltjes relation between `da` and trace length, and absolute continuity
  of `d ell, dm` using the source's Lipschitz result on `[r,R]`. Audit passage
  to `a=0`, positivity a.e., the product identity for densities, local
  integrability and essential boundedness, transfer-matrix differential
  equation, determinant, uniqueness, and the formula in terms of `J_a`.
  Try to construct a singular-measure counterexample under any weakened
  stated hypotheses. Keep direct algebra/calculus separate from imported
  de Branges, Krein–Langer, kernel-Lipschitz, and canonical-system results.
- **Dependencies:** B3-174, Suzuki 2611.33001v1 Theorem 1.2, Theorem 6.2,
  Lemma 5.6, Proposition 6.1; `research/operators/B3-13-prime-defined-canonical-system.md`.
- **Result:** The Stieltjes-to-Lebesgue reduction is valid once the source's
  Proposition 6.1 local Lipschitz estimates are in place. The identities
  `d ell=(beta'/alpha) da` and `dm=(alpha'/beta) da`, together with the
  trace-length relation, imply `ell' m'=1` a.e. and give
  `H=diag(gamma^-1,gamma)`, `gamma=alpha'/beta>0`. Both entries are integrable
  through `a=0`; they are essentially bounded on every `[r,R]`. The zero
  endpoint has no atom, so no singular continuous component can remain
  there. The transfer equation, uniqueness, determinant, and the formula
  `gamma=J_a(i,0) partial_a J_a(i,0)/J_a(i,i)` check algebraically.
- **Verification/disposition:** Independent derivation and dependency
  accounting are in
  `research/operators/B3-175-hamiltonian-recovery-proof-audit.md`. No flaw
  was found. The common canonical system, RKHS identities, and detailed
  Proposition 6.1 kernel-regularity estimates remain source proofs; local
  strict positivity is still required. No Lean proof, human review, or
  novelty claim.

## PWPB-03.175 / B3-176 — Close-pair obstruction for the actual spline projection (complete)

- **Question:** Can a close pair of simple real ordinates force a nontrivial
  lower bound for B3-148's actual weighted projection tail `E_N`, rather
  than merely making an individual-coordinate interpolation formula ill
  conditioned as in B3-171?
- **Hypotheses:** RH sampling model; B3-148's space `V_N` consists of
  mean-zero piecewise-linear splines supported in `[-N,N]`. A pair of
  distinct simple positive ordinates `gamma_1,gamma_2` has gap
  `delta=|gamma_1-gamma_2|`. Let
  `lambda_N=inf_{u in V_N, ||u||_2=1} Q_W(u)>0`, a finite-dimensional
  arithmetic generalized eigenvalue under strict local positivity.
- **Expected information gain:** A direct necessary zero-spacing condition
  for rapid decay of the true projection tail, with explicit dependence on
  the finite arithmetic coercivity lower bound; or a falsification of this
  proposed obstruction.
- **Design:** Use the unit antisymmetric coordinate vector
  `(e_gamma1-e_gamma2)/sqrt(2)`. For any supported spline,
  `|hat u(gamma1)-hat u(gamma2)|<=delta ||x u||_1`, and Cauchy–Schwarz on
  `[-N,N]` bounds this by `delta sqrt(2N^3/3)||u||_2`. Normalize by the
  sampled Weil norm and `lambda_N`; control its projection onto `S(V_N)`.
  Convert the remaining antisymmetric component into a lower bound on
  `E_N=sum_gamma gamma^-2||(I-P_N)e_gamma||^2`. Check all multiplicity,
  weight, normalization and operator-order conventions, test the constant
  on an exact two-coordinate model, and attempt counterexamples. No claim
  that actual zeta zeros realize the close-pair hypothesis.
- **Dependencies:** B3-148, B3-171, B3-173; arithmetic Gram and L2 Gram
  matrices for `V_N`; local strict positivity under RH.
- **Acceptance:** A rigorous inequality for `E_N` in terms of `delta`, `N`,
  `lambda_N`, and the pair height, or a precise reason the reduction fails.
  State whether finite arithmetic lower bounds for `lambda_N` plus any
  known zeta spacing theorem make it effective. No local high-cost
  computation; use free Actions only if a finite interval certificate is
  necessary. No RH or novelty claim.
- **Verification:** Independent derivation from the weighted `ell^2` inner
  product and projection identities; cite clustered-frame prior art and
  preserve the distinction between a conditional spacing obstruction and
  an observed zeta pair.
- **Result:** For two simple positive ordinates with gap `delta`,
  `E_N >= max(gamma_1,gamma_2)^(-2) *
  [1-delta^2 N^3/(3 lambda_N)]_+`. The factor `1/3`, normalized weighted
  coordinates, projection duality, and conversion from the antisymmetric
  residual to the two-coordinate weighted tail were checked directly. A
  two-coordinate symmetric-image model checks the projection inequality.
- **Disposition:** The estimate is nontrivial only for
  `delta^2 N^3<3 lambda_N`. A finite arithmetic interval bound for
  `lambda_N` and a certified finite-window gap could establish instances,
  but no effective universal gap or zeta close pair is provided. It concerns
  the actual projection, unlike B3-171's selected inverse, but claims no
  novelty. Full note:
  `research/operators/B3-176-close-pair-projection-obstruction.md`.

## PWPB-03.176 / B3-177 — Simple-zero density and close-pair realizability (complete)

- **Question:** Can any tractable dyadic scale and finite ordinate window
  make B3-176's lower bound positive using certified arithmetic coercivity
  and certified zero separation?
- **Hypotheses:** B3-148 sampling model; exact Gram matrix for `V_N`; a finite
  list of distinct ordinates through chosen height `T`, with rigorous gap
  enclosures if cited as actual zeros.
- **Expected information gain:** Either a concrete, reproducible nontrivial
  instance of the direct projection obstruction, or a scale analysis showing
  that this route is vacuous at practical sizes and should be abandoned.
- **Design:** First derive `lambda_N` as the smallest generalized eigenvalue
  of the arithmetic Weil Gram against the exact spline L2 Gram. Estimate its
  scale analytically and compare with the certified finite-window gap.
  Only if plausibly positive should a free standard GitHub Actions runner
  perform interval eigenvalue and root-gap certification; retain source,
  precision, outputs and failure artifacts. No expensive local computation
  or unpinned zero data.
- **Dependencies:** B3-148, B3-173, B3-176; WB-0009 exact matrices and CI
  conventions.
- **Acceptance:** Clear go/no-go scale estimate with all constants, then,
  if viable, a reproducible interval certificate for a positive bound; if
  not viable, record the quantitative reason and select a different
  operator-focused campaign. No RH or novelty claim.
- **Verification:** Independently check the generalized eigenvalue
  normalization and gap certificate provenance; distinguish a certified
  finite example from a universal theorem.
- **Result:** Conrey's Theorem 1 gives `kappa*>=0.401`, hence for all
  sufficiently large `T` the count of simple positive ordinates is at least
  `(2/5+o(1))N(T)`. Since `N(T)~T log T/(2 pi)`, the sum of gaps in this
  ordered subset is at most `T`, so some pair has gap at most
  `(5 pi+o(1))/log T`. For each fixed `N` with `lambda_N>0`, this eventually
  makes B3-176's bracket at least `1/2`, yielding an existential
  `E_N>1/(2T^2)` bound.
- **Disposition:** This proves qualitative occurrence of the close-simple-
  pair premise but gives no effective cutoff, certified finite gap, or
  numerical `lambda_N`. The decaying `T^-2` factor gives no useful new
  projection lower bound; finite-dimensionality already implies `E_N>0`.
  No RH or novelty claim. Derivation:
  `research/operators/B3-177-simple-zero-close-pair-existence.md`.

## PWPB-03.177 / B3-178 — Smallest-space feasibility check for the close-pair bound (complete; scoped negative)

- **Question:** Is B3-176's direct lower bound quantitatively nontrivial at
  the smallest spline space `N=1` for any small, certified pair of simple
  zeta ordinates?
- **Hypotheses:** The B3-148 arithmetic Weil Gram and L2 Gram on `V_1`,
  rigorous lower bound for their smallest generalized eigenvalue
  `lambda_1>0`, and certified isolating intervals/counting evidence for the
  selected simple ordinates.
- **Expected information gain:** One actual finite instance, or a clear
  quantitative reason the inequality is too weak at tractable scales.
- **Design:** Derive the real symmetric block form of the complex arithmetic
  Gram and the L2 metric; certify a lower bound for the least generalized
  eigenvalue using outward-rounded LDL/congruence or another independently
  auditable finite method. Compare with a small set of existing/retrievable
  rigorously certified zero intervals. Do not download large datasets. Any
  runner computation must use a free standard GitHub Actions runner with
  pinned Nix dependencies, compact summary and detailed failure artifacts.
- **Dependencies:** B3-148, B3-173, B3-176, B3-177; WB-0009 arithmetic and
  L2 Gram formulas; existing zero-isolation evidence if applicable.
- **Acceptance:** A rigorous positive instance with complete provenance, or
  a quantitative no-go at `N=1` that ends this close-pair numerical branch.
  Do not infer a global spacing theorem or RH result.
- **Verification:** Independently check the metric normalization, matrix
  block signs, interval lower bound, and zero simplicity evidence. No local
  expensive computation or large data download.
- **Correction checkpoint:** The first runner result was invalid for this
  question because the implementation used the arithmetic Weil Gram as the
  L2 Gram. It is preserved but explicitly rejected at
  `research/workbench/WB-0009/v1/reproductions/run-46298599566/README.md`.
  The corrected code constructs the exact triangular-hat L2 Gram separately
  and has now been rerun successfully; see the completed derivation below.
- **Derivation/status:** Corrected Actions run `46299623500` succeeded from
  `8533251f39918f125e7445df6b09bdc6f9bdaa83`; its artifact and environment
  record are committed under `research/workbench/WB-0009/v1/reproductions/`.
  The exact N=1 metric and interval derivation are in
  `research/operators/B3-178-lambda1-feasibility.md`.
- **Partial result:** The first runner's `Q00` and indexed first-pair gap
  intervals are valid despite the metric mix-up. With exact `L2_00=1/2`,
  they give `lambda_1<=Q00/L2_00<0.004324`, while
  `delta^2/3>15.8117`; thus the B3-176 bracket vanishes for the first pair.
  This is a no-go for that pair only, not other close pairs. The corrected
  Arb intervals establish `0.00168488 < lambda_1 < 0.00432327`; exact
  reflection symmetry sharpens this by entry postprocessing to
  `0.00248 < lambda_1 < 0.00249`. The evaluator has not been independently
  reimplemented. This closes the N=1 first-pair feasibility question; stop
  incremental pair searches and return to operator/spectral correspondence.

## B3-179 — Aggregate dyadic close-pair bound (complete; bounded negative)

- **Question / hypothesis:** Does the pairwise B3-176 projection obstruction
  yield a more useful aggregate bound when applied to many disjoint close
  pairs in a dyadic interval? Assume the RH sampling model and fixed
  `lambda_N>0`.
- **Prerequisites:** B3-148, B3-176; the Alpöge–Furman Theorem A dyadic
  simple-zero density `2/3-o(1)`; Riemann–von Mangoldt.
- **Expected information gain:** Determine whether positive-proportion
  simple-zero data force a quantitative aggregate defect rather than only
  one non-effective close pair.
- **Design:** In `(T,2T]`, order simple ordinates, bound the number of gaps
  exceeding `sqrt(3 lambda_N/(2N^3))` by total span divided by that cutoff,
  choose a matching among the remaining adjacent pairs, and sum their
  disjoint coordinate contributions. No numerical data needed.
- **Result / acceptance:** Completed. The derivation gives
  `E_N >= (M(T)-1-T/d_N)/(16T^2)` and asymptotically
  `(1/(48 pi)-o_N(1)) log(T)/T`. Pair residual contributions add correctly
  on disjoint coordinate supports; the bound vanishes as `T` grows and is
  not effective at finite height.
- **Falsification / verification:** Checked the B3-176 pair factor, the
  path matching bound, `gamma<=2T` weight, and density-to-`M(T)` constant.
  The source theorem is author-reported/formalized but not independently
  audited or built in Zetral; the projection model and coercivity remain
  conditional.
- **Artifact:** `research/operators/B3-179-dyadic-simple-gap-aggregate.md`;
  literature provenance in `literature/operator-refresh-2026-11-29.md`.
- **Disposition / dependency:** Closes the aggregate gap route without a
  useful rate. B3-178's corrected Actions run is complete. The operator
  investigation then pivoted to PWPB-03.83's source-normalized
  transition/pole Schur estimate.

## PWPB-03.83 / B3-180 — Gram correction for the transition/pole Schur block (complete; source hypothesis isolated)

- **Question:** Do ACG's separate low-sector, transition/pole-sector, and
  mixed estimates control the least Hilbert-space Rayleigh quotient if the
  two subspaces are not orthogonal?
- **Hypothesis:** The three estimates in ACG §8.8 (73) imply the Weyl bound
  only in an orthogonal block decomposition, or with enough concatenated
  Gram conditioning to control the change from coordinate norm to Hilbert
  norm.
- **Prerequisites:** B3-71; ACG arXiv:2611.13129v1 §§8.6 and 8.8; the actual
  generators from (67), (73), and Proposition 8.18.
- **Expected information gain:** Identify a necessary metric factor before
  spending effort on prime/archimedean interval evaluation of the final
  transition/pole block.
- **Completed derivation:** For separate orthonormal frames, the synthesis
  Gram is `G=[[I,R],[R*,I]]`, so `g=lambda_min(G)=1-||R||`. Bounds
  `H00>=-alpha`, `H11>=-eta`, `||H01||<=beta` imply the corrected lower
  bound `-(max(alpha,eta)+beta)/g`. An exact two-dimensional near-parallel
  example attains the blow-up `-beta/g` while both diagonal restrictions
  vanish. Source check: the Halmos splitting (61) is orthogonal before
  transport, but Eq. (67) gives coefficient-representer generators whose
  Mellin inner products acquire a factor `|M(e_n)|^2`; original
  orthogonality does not automatically persist.
- **Exact falsification check:** With frame vectors `(1,0)` and `(3/5,4/5)`,
  the Gram is `[[1,3/5],[3/5,1]]`, the form matrix in the frame is
  `[[0,1],[1,0]]`, and the physical matrix is
  `[[0,5/4],[5/4,-15/8]]` with least eigenvalue `-5/2`. The angle-free bound
  `-1` fails exactly; the Gram-corrected bound is attained.
- **Follow-up experiment/design:** The bounded text audit found no explicit
  orthogonalization or concatenated Gram estimate at (73); actual source
  vectors may nevertheless satisfy one. B3-182 now owns deriving their
  transported low/transition/pole Gram and checking whether the quoted Gram
  lower bound controls the whole synthesis map.
- **Acceptance / falsification:** Completed the bounded source-text audit.
  In ACG §8.6 the authors explicitly name an orthogonal decomposition for
  the Schur complement `V ⊕ W`; for the internal low/transition-pole split
  in §8.6 after (73), they specify an orthonormal basis of `V_low` but do
  not state orthogonality to `V'` or a concatenated Gram lower bound before
  applying Weyl's inequality. Thus the precise missing alternative is an
  orthogonalized block estimate or a bound `g_lambda` with the errors
  `o(g_lambda)`. This identifies an unstated metric obligation in the
  written conditional reduction, not a counterexample or established error
  in the actual Weil form; the authors may intend further orthogonalization.
- **Verification:** Recheck the 2x2 generalized eigenvalues exactly;
  independently trace every normalization and Gram term back to ACG (67),
  (73), and Proposition 2.3/8.18. No positivity claim without an actual
  arithmetic block enclosure.
- **Disposition:** The source-level acceptance criterion is met by isolating
  the missing metric hypothesis. Actual cross-Gram values and a corrected
  full reduction remain open and belong in any future reproduction of the
  ACG positivity argument. Do not spend on a full Schur computation until
  those values or an orthogonalization are supplied.
- **Artifact:** `research/operators/B3-180-schur-block-gram-correction.md`.

## PWPB-03.84 / B3-181 — Countable-channel Cartwright rank obstruction (complete; analytic scope)

- **Question:** Does countably infinite channel dimension evade B3-64 if each
  fixed matrix entry remains bounded on the real line and of finite
  exponential type, while residue rank is required to equal zero
  multiplicity?
- **Hypotheses:** RH for a real spectral correspondence; a Hermitian PSD
  countable matrix symbol `B(t)`; each entry entire, real-axis bounded, and
  finite exponential type; `rank B(gamma)=1` at each simple positive zero.
- **Expected information gain:** Determine whether merely taking infinitely
  many channels escapes the fixed finite-channel Cartwright obstruction,
  and isolate which analytic hypothesis a viable construction must violate.
- **Design:** Apply Cartwright–Levinson to each fixed `2 x 2` coordinate
  minor separately. No uniform type bound across all channel indices is
  needed. Attempt falsification by constructing a PSD zero-defined symbol
  that has the desired variable rank but necessarily leaves the Cartwright
  class. Search prior art and do not claim novelty for a coordinatewise
  corollary.
- **Dependencies:** B3-64, Cartwright–Levinson, Conrey's simple critical-line
  zero density; B3-61/B3-62 for the distinction between scalar weights and
  matrix residue rank.
- **Acceptance:** Prove every fixed `2 x 2` minor vanishes identically from
  the `Omega(T log T)` simple-zero set, conclude algebraic rank at most one
  everywhere, and document the growth-class countermodel and scope.
- **Result:** Complete. The proof applies Cartwright–Levinson independently
  to every minor, with no global uniformity in channel index. The canonical
  product over simple ordinates gives a zero-defined PSD countermodel outside
  finite exponential type; it establishes sharpness of the stated growth
  boundary, not an arithmetic construction.
- **Artifact:** `research/operators/B3-181-countable-cartwright-rank-obstruction.md`.
- **Disposition:** Countably many coordinate channels with Cartwright entries
  do not evade the fixed-rank obstruction. Any viable infinite-channel
  arithmetic construction must use non-Cartwright growth, nonstationary or
  window-dependent channels, or a different multiplicity notion. No
  novelty, RH proof, operator construction, or multiple-zero existence
  claim.
- **Later follow-up:** After active B3-182 resolves the transported ACG
  conditioning question, derive the actual growth class of a prime-power
  convolution channel kernel and test it against this obstruction before
  investing in a new operator construction. The existing Suzuki local-Weil
  paper is already audited at source level in PWPB-03.4/B3-13/B3-159; do not
  duplicate it.

## PWPB-03.85 / B3-182 — ACG transported conditioning Gram (active)

- **Question:** For the actual ACG conditioning vectors
  `e_m^lambda * e_n^*` and `f_m^lambda * f_n^*`, can one control the Gram of
  the concatenated low/transition-pole frame after transport, rather than
  only the Gram of the untransported pair modes or the low block alone?
- **Hypotheses/prerequisites:** ACG arXiv:2611.13129v1 (61), (67), (73),
  §§5.3 and 8.6; B3-180's exact Gram-corrected Schur bound; B3-182's
  one-index weighted-Plancherel identity. Keep the source's conditional
  positivity and H2'/R1/R2 assumptions explicit.
- **Expected information gain:** Determine whether the missing
  `g_lambda` factor is bounded below or whether the transition/pole Schur
  estimates need an additional hypothesis; identify whether the ACG source
  already includes this control in its conditioning estimates.
- **Design:** First derive all cross-Gram blocks indexed by `(m,n,e/f)` in
  Mellin coordinates. Separate same-`n` weighted blocks from cross-`n` and
  e/f blocks. Search for exact orthogonality, a commutator/oscillation bound,
  or a lower frame bound for the total synthesis map. Only then decide
  whether an Actions-based interval experiment can resolve the finite-scale
  question. No local high-cost computation before an analytic norm estimate.
- **Dependencies:** B3-71, B3-180, B3-181, ACG primary source, the exact
  generator definitions in Proposition 8.18 and (67).
- **Acceptance:** Either prove an orthogonalization with recomputed form
  blocks, establish `g_lambda>0` with the ACG errors `o(g_lambda)`, or give
  an actual source-generator counterexample/vanishing-angle sequence. A
  generic 2D model or the one-index identity alone does not satisfy
  acceptance.
- **Verification:** Independently check each Mellin normalization and
  cross-index product, and distinguish subspace conditioning from the
  concatenated low/transition/pole Gram. Any numerical matrix must have
  outward-rounded entries, precision/error bounds, raw runner artifacts and
  pinned Nix environment.
- **Artifact:** `research/operators/B3-182-transported-conditioning-gram.md`.
- **Status:** Active; exact same-index and full cross-index/e-f Gram entries
  are derived, along with a sufficient same-index angle criterion and a
  qualitative fixed-scale nondegeneracy proof for each separate finite
  transported e-family and f-family. Mixed e/f and cross-index block norm
  estimates, pole blocks and uniform source
  coercivity remain open.
  ACG source audit confirms Proposition 2.3 is only a fixed-dimension
  Hermite-limit positivity statement; §8.8 explicitly leaves the growing
  Gram lower bound and transition/pole numerical audit open. The exact
  coefficient-to-Hilbert conversion requires `delta_lambda=o(g_lambda)`;
  no actual generator bound is yet available.

### PWPB-03.85 / B3-183 — Hermite-limit Gram degeneration (completed bounded result)

- **Question:** Can ACG's positive Hermite-limit Gram minimum `g_K^Herm` be
  bounded below independently of the dimension `K`?
- **Prerequisites:** ACG Proposition 2.3's Mellin/polynomial bijection;
  Hardy's theorem; exponential-moment density of polynomials (Alouges--Darses--Hillion,
  Lemma 2).
- **Expected information gain:** Determine whether fixed-dimension
  Hermite-limit positivity can serve as a uniform input to the growing-frame
  Schur argument.
- **Design and falsification:** Rewrite the ratio as a weighted average of
  `|zeta|^2`; verify the input measure has an exponential moment after
  multiplication by `1+|zeta|^2`; use even-polynomial density to localize
  near a critical-line zero; check that the ACG bijection admits every
  approximating polynomial.
- **Acceptance:** Prove or disprove `inf_K g_K^Herm>0` with the model and
  assumptions precisely delimited; audit whether the conclusion transfers
  to finite-scale prolate frames.
- **Verification:** Exact Mellin normalization, source-level bijection,
  Hardy zero input, density hypothesis, and explicit finite-scale limitation.
- **Disposition:** `g_K^Herm>0` for every fixed K but `g_K^Herm -> 0` as K
  grows. The result is an unconditional consequence of established
  ingredients, not claimed as novel; no quantitative rate and no finite-λ
  frame conclusion. Artifact: `research/operators/B3-183-hermite-gram-degeneration.md`.
- **Next dependency:** Continue B3-182 on the actual finite-scale mixed
  `(m,n,e/f)` Gram; do not use the vanishing Hermite-limit infimum as a
  counterexample to ACG's finite-window estimates.

### Literature update — reported formal RH/Dirichlet-GRH proof (2026-11-29)

MIT's independent pages (updated 2026-11-27) report successful formal
verification of both Alpöge's original RH/Dirichlet-GRH Lean archive and the
shorter version, including builds, statement/axiom checks, and multiple
kernels. This is a major external development; Zetral has not reproduced the
large builds and the classical exposition remains incomplete. The result is
not a Hilbert--Pólya operator construction. Preserve the external verification
scope and links in `literature/operator-refresh-2026-11-29.md`; keep
PWPB-03.4 focused on extracting or obstructing an exact operator/spectral
correspondence.

### PWPB-03.85 / B3-184 — Diagonal stability of the Hermite Gram (bounded result)

- **Question:** Does fixed-K convergence of a finite-scale Gram to the
  Hermite Gram imply degeneration along growing dimensions when
  `g_K^Herm -> 0`?
- **Prerequisites:** B3-183; Weyl's eigenvalue perturbation inequality;
  ACG v1 §2.6 and §8.8.
- **Design:** Identify both Gram matrices in common coefficient coordinates;
  compare minimum eigenvalues using the operator-norm error. Falsify any
  inference based only on fixed-K convergence with a scalar diagonal model.
- **Acceptance:** State the relative error needed for transfer and determine
  whether ACG supplies it for its actual generators. Separate a generic
  countermodel from any claim about the Weil form.
- **Disposition:** Relative transfer on a path `K(lambda)` requires
  `||G_{lambda,K}-G_K||_op=o(g_K^Herm)`. The scalar model
  `e^{-K}+e^{-lambda/K}` converges for each fixed K but stays near 1 on
  `K=lambda^2`; pointwise-in-K convergence is insufficient. ACG's
  `C_n lambda^-2` approximation has mode-dependent constants, and §8.8
  explicitly leaves the growing Gram estimate open. ACG §8.5(c) identifies
  the prolate-only conditioning as a limit of transported conditioning, but
  does not bound the full-Gram convergence rate. This is a generic stability
  result, not an ACG counterexample. Artifact:
  `research/operators/B3-184-diagonal-hermite-transfer.md`.
- **Next:** Continue B3-182 by identifying the actual transported synthesis
  Gram and bounding its full operator-norm difference or directly estimating
  its least eigenvalue; retain mixed e/f, cross-index and pole terms.

### PWPB-03.85 / B3-185 — Low-weight sublevel concentration (bounded criterion)

- **Question:** Can the fixed-index transported Gram be bounded below using
  the Mellin multiplier `W_n=|M(e_n)|^2`?
- **Prerequisites:** B3-182; Mellin Plancherel; elementary Chebyshev and
  Rayleigh quotient bounds; ACG v1 §§8.3--8.5.
- **Expected information gain:** Rule out a global pointwise multiplier
  floor and isolate a concrete uncertainty/localization quantity for the
  actual prolate spaces.
- **Design:** For `A_a={W_n<a}`, estimate the compressed concentration norm
  `delta_K(a)=||P_K F^{-1}1_{A_a}F P_K||`; derive the Gram bound and test
  whether it can beat the form error on a growing parameter path.
- **Acceptance:** Prove the exact criterion and classify whether the source
  supplies a usable concentration estimate; attempt a counterexample to any
  inference from sublevel-set measure alone.
- **Disposition:** `W_n` is integrable, so `ess inf W_n=0`; a global floor is
  impossible. If all unit vectors in the selected space place at most
  `delta_K(a)<1` mass on `A_a`, then `lambda_min(G_K)>=a(1-delta_K(a))`.
  Infinite measure of `A_a` alone implies no source-frame degeneration.
  No ACG concentration estimate or numerical Gram was obtained. Artifact:
  `research/operators/B3-185-weight-sublevel-observability.md`.
- **Next:** Seek a quantitative ACG prolate concentration estimate, then
  reinstate cross-index, mixed e/f, and pole blocks.

### PWPB-03.85 / B3-186 — Cutoff exhaustion for the weighted Gram (conditional theorem)

- **Question:** Does the vanishing essential lower edge of the fixed-index
  Mellin multiplier force its compression to larger ACG cutoffs to degenerate?
- **Prerequisites:** B3-185; spectral theorem for positive multipliers;
  ACG §8.3 projection decomposition and §8.4 transport expansion.
- **Expected information gain:** Distinguish full support-cutoff degeneration
  from conditioning on the selected near-self-dual frame.
- **Design:** Prove monotone convergence of restricted Rayleigh minima under
  strongly exhaustive projections; for an unbounded weight, identify whether
  the cutoff union is a form core. Audit the missing pair-span inclusion.
- **Acceptance:** State bounded and unbounded-form hypotheses exactly, apply
  only what ACG establishes, and try to transfer the result to the selected
  frame without dropping mixed pieces.
- **Disposition:** The abstract theorem proves the full-range minimum tends
  to zero when the multiplier is bounded with bottom zero, or under a form
  core hypothesis. ACG's `P_t` are strongly exhaustive, but the source keeps
  mixed components and conditions on a smaller finite pair span; boundedness,
  form core, and pair-span transfer were not established. Hence there is no
  actual source-Gram degeneration claim. Artifact:
  `research/operators/B3-186-cutoff-compression-degeneration.md`.
- **Next:** Resolve multiplier regularity/form core and selected-span transfer
  separately; preserve cross-index, e/f, transition and pole obligations.

### PWPB-03.85 / B3-187 — Hardy regularity and form-core gap audit

- **Question:** Do ACG's Hardy and smoothness facts establish the bounded
  multiplier or form-core hypotheses needed for cutoff degeneration?
- **Prerequisites:** B3-186; ACG §8.3, Remark 8.15(c), singular-vector equation.
- **Expected information gain:** Determine whether the conditional
  full-cutoff result can be applied or whether a direct selected-frame
  estimate is necessary.
- **Design:** Falsify generic implications from `H^2` plus boundary smoothness
  to boundedness and from strong projection exhaustion to a form core; then
  identify any ACG-specific regularity beyond those generic hypotheses.
- **Acceptance:** Give exact countermodels, inspect source statements, and
  distinguish them from claims about ACG eigenvectors.
- **Disposition:** A separated-kernel series gives an unbounded smooth `H^2`
  boundary (`C^infinity` on the finite line); the source does not specify
  compactified-line smoothness. Dirichlet sine cutoffs are strongly
  exhaustive but not a form core for the Neumann form. ACG source statements
  inspected here do not provide a global `L^infinity` bound or weighted
  form-core estimate. The special singular-vector equation could still
  supply either. No actual ACG counterexample or finite-frame result. Artifact:
  `research/operators/B3-187-regularity-and-form-core-obstructions.md`.
- **Next:** Derive ACG-specific weighted regularity/core or directly estimate
  the selected low-weight concentration and full mixed Gram.

### PWPB-03.86 / B3-188 — Multi-prime Hankel rate sharpness audit

- **Question:** Does the cited one-prime explicit asymptotic prove the
  `n^(-1/2)` sharp singular-value rate for the actual product over multiple
  finite primes, and does the product block admit a matching lower bound?
- **Prerequisites:** ACG §8.3, equation (60), Lemma 8.6; Connes--Consani,
  arXiv:2008.10974v1, Theorems 4.15 and 4.19; compact Hankel block algebra.
- **Expected information gain:** Verify or delimit the claimed non-Schatten
  conclusion and determine whether the source's stated product rate can
  support any fixed-mode regularity inference.
- **Design:** Reconcile one-prime order `1/2` with the general multi-prime
  upper order `1/(2m)`; inspect the product off-diagonal block for a matching
  lower bound or cancellation. Keep rates and Schatten conclusions separate.
- **Acceptance:** Exact source theorem/version and prime-count conventions;
  no inference from a weaker upper estimate to sharpness; classify the ACG
  claim as proved, contradicted, or still under-supported.
- **Disposition:** The old one-prime formula establishes sharpness only in
  that case. The old multi-prime theorem gives `O(n^(-1/(2m)))`, which for
  `m>1` does not contradict ACG's stronger `O(n^(-1/2))` assertion but also
  gives no aggregate lower bound. ACG's general several-prime “no better”
  step is not independently verified by this cited chain; it is not shown
  false. The upper estimate alone cannot settle Hilbert--Schmidt membership.
  Artifact: `research/operators/B3-188-semilocal-hankel-rate-audit.md`.
- **Next:** Analyze the actual aggregate block's tail lower bound/cancellation;
  do not infer individual eigenvector regularity from singular-value decay.

Follow-up: block multiplication gives `(AB)_(21)=A_(21)B_(11)+A_(22)B_(21)`;
an ideal bound on one off-diagonal block controls only one summand. The actual
product argument therefore needs estimates on the other off-diagonal terms
or a structural cancellation proof. The distributed-gamma factorization
does give the stated weaker upper order `1/(2m)` but not sharpness. This
refines the dependency audit without deciding ACG's claimed rate.
It implies membership in Schatten `S_r` for `r>2m`, but gives no endpoint
conclusion, including Hilbert--Schmidt membership for multiple primes.

### PWPB-03.88 / B3-190 — Product cancellation falsification

- **Question:** Does a sharp off-diagonal singular-value law survive
  multiplication of unitary block operators without extra structure?
- **Prerequisites:** Unitary block matrices; singular values; ACG's
  arithmetic-specific multiplier symbols.
- **Expected information gain:** Test whether one-prime sharpness alone can
  justify a lower bound for the several-prime aggregate.
- **Design:** Build exact unitary factors with sharp `n^(-1/2)` lower-left
  blocks whose product has zero lower-left block; then distinguish the
  abstract conclusion from the actual ACG factors.
- **Acceptance:** Exact unitarity, singular values, product, and explicit
  limitation to arbitrary factors.
- **Disposition:** For `C=diag(n^(-1/2))`, its Julia rotation dilation `U`
  and `U*` are unitary; both lower-left blocks have singular values
  `n^(-1/2)`, but `UU*=I` has zero lower-left block. Thus generic sharpness
  does not transfer. No conclusion about the arithmetic ACG product follows.
  Artifact: `research/operators/B3-190-product-cancellation-sharp-rate.md`.
- **Next:** Analyze the actual multi-prime block formula for arithmetic
  structure preventing or producing cancellation.

### PWPB-03.89 / B3-191 — Prime-pole residue lower bound

- **Question:** Do the distinct prime-pole families in the actual semilocal
  symbol retain non-negligible residues after multiplication by all other
  local factors?
- **Prerequisites:** Local-factor formula for `rho_p`; Connes--Consani
  equation (16) and Theorem 4.15(ii); pole arithmetic for distinct primes.
- **Expected information gain:** Obtain a source-specific lower-scale input
  for the aggregate Hankel singular-value problem.
- **Design:** Show nonzero pole sets are disjoint, compute the exact local
  residue, and bound all other factors and the archimedean value from below.
- **Acceptance:** Exact pole locations, constants and lower bound; clearly
  separate scalar residues from operator singular values.
- **Disposition:** At `z_(p,n)=2 pi i n/log(p)`, `|Res rho_p|=(1-1/p)/log(p)`;
  for `q!=p`, `|rho_q(z_(p,n))| >= (1-1/q)/2`; and the archimedean modulus
  is at least `sqrt(log(p)/|n|)`. Thus the full-symbol residue is at least
  `C_(S,p)|n|^(-1/2)`. Distinct poles preclude meromorphic cancellation,
  but the associated nonorthogonal rank-one operators may still interact.
  Artifact: `research/operators/B3-191-multi-prime-pole-residue-lower-bound.md`.
- **Next:** Estimate cross-Gram matrices and quantitative prime-pole
  near-resonances before drawing any aggregate operator conclusion.

### PWPB-03.90 / B3-192 — Near-resonant prime-pole clusters

- **Question:** How do the rank-one residues from distinct finite primes
  combine when their pole frequencies are nearly coincident?
- **Prerequisites:** B3-191; Dirichlet approximation for irrational log
  ratios; Connes--Consani rank-one pole expansion; Hardy kernel inner products.
- **Expected information gain:** Determine whether large scalar residues
  reinforce or cancel and obtain a route to the aggregate singular-value
  lower tail.
- **Design:** Derive the near-resonant growth of a local factor at another
  prime's pole, then compute exact cross-Gram overlap under the Cayley map.
  Keep complex phases and grouped pair coefficients.
- **Acceptance:** Prove distinctness and infinitely many near coincidences;
  exact coefficient and kernel estimates; no scalar-to-operator inference
  without controlling cross terms.
- **Disposition:** For `alpha=log(q)/log(p)`, Dirichlet gives infinitely
  many `|alpha*n-m|<1/n`; then the q-factor at the p-pole is at least
  `(1-1/q)n/(2 pi)`, and the full residue is at least `c sqrt(n)`. The
  normalized Cayley Hardy kernels have overlap `1/sqrt(1+(t-s)^2)`, tending
  to one on these pairs. Thus the union is not uniformly Riesz separated;
  resonant clusters require joint phase analysis. No singular-value result.
  Artifact: `research/operators/B3-192-resonant-prime-pole-kernels.md`.
- **Next:** Analyze exact grouped two-prime residue matrices along continued
  fraction approximants; then bound the finite-prime cluster tail.

### PWPB-03.91 / B3-193 — Two-pole operator cancellation

- **Question:** What is the norm of the grouped rank-one Hankel contribution
  from a close p/q pole pair in the actual two-prime symbol?
- **Prerequisites:** B3-191/192; Connes--Consani Cauchy residue expansion;
  gamma logarithmic derivative; normalized Hardy kernel estimates.
- **Expected information gain:** Quantify the cancellation that offsets
  growing scalar residues at near-resonance.
- **Design:** Expand both local factors at their nearby simple poles, combine
  the full-symbol residues first, then combine normalized rank-one atoms
  using the Cayley kernel's Lipschitz dependence on height.
- **Acceptance:** Explicit residue identity, derivative bounds, normalized
  atom regularity, and an operator-norm estimate; clearly limit it to a
  single pair rather than the full pole sum.
- **Disposition:** For `rho_infinity rho_p rho_q`, the leading residues are
  opposite; their sum is `O(T^(-1/2)log T)`. The normalized atoms are
  Lipschitz in height, and the individual residues are `O(T^(-1/2)/|d|)`,
  so the paired operator contribution is `O_(p,q)(T^(-1/2)log T)`. This
  applies even when each scalar residue grows like `sqrt(T)`. It does not
  bound the unsummed full Hankel operator. Artifact:
  `research/operators/B3-193-near-resonant-pair-cancellation.md`.
- **Next:** Prove summability/grouping for all pairs and analyze larger
  resonant clusters.

### PWPB-03.87 / B3-189 — Singular-value decay versus form regularity

- **Question:** Can even sharp `s_n(K) ~ n^(-1/2)` force eigenvectors of
  `K*K` into the weighted form domain needed for cutoff exhaustion?
- **Prerequisites:** Closed-form domains; compact positive spectral theorem;
  the ACG singular-vector equation.
- **Expected information gain:** Falsify rate-only regularity arguments and
  sharpen the required operator-specific estimate.
- **Design:** Construct a compact positive diagonalizable operator with the
  exact claimed rate and an eigenvector outside a chosen closed form domain.
- **Acceptance:** Exact form, norm, compactness, singular values and
  eigenvector calculations; explicitly separate the model from ACG.
- **Disposition:** On `ell^2`, use `q[x]=sum n^2|x_n|^2` and a unit vector
  proportional to `(1/n)`, which is outside `D(q)`. Extend it to an ONB and
  assign `K` eigenvalues `n^(-1/2)` in that basis. Then its singular values
  attain the exact rate while this vector remains a `K*K` eigenvector outside
  `D(q)`. This proves rate-only form regularity fails abstractly, not for
  ACG. Artifact:
  `research/operators/B3-189-singular-rate-eigenvector-form-obstruction.md`.
- **Next:** Prove operator-specific regularization/core for ACG's actual
  block, or move to the selected-frame low-weight concentration estimate.

### B3-194 — Finite-prime pole cluster cancellation

- **Question:** Can the close-pole difficulty for a finite product of local
  factors be handled by a finite cluster decomposition with controlled
  grouped Hankel atoms?
- **Prerequisites:** The local factor pole/residue formula; finite prime
  lattice spacing; the Cauchy rank-one residue representation; fixed-order
  gamma-ratio derivative estimates; operator-valued Hermite--Genocchi.
- **Expected information gain:** Replace potentially large resonant scalar
  residues by a clusterwise operator bound and expose the exact missing
  condition for summing all clusters.
- **Design:** Make the cross-prime pole graph with edge length `eps` where
  `eps < ell_min/(2m)`; prove cluster size/hull separation; expand every
  Laurent product by subsets; identify divided differences; bound each
  cluster at height `T`.
- **Dependencies:** B3-191 through B3-193; compare the global gamma-factor
  splitting in Connes--Consani, arXiv:2008.10974, §4.3 and Theorem 4.19.
- **Acceptance:** Exact finite cluster identity and norm bound with explicit
  dependence on fixed prime set and `eps`; cover omitted-prime and repeated
  same-prime poles; make no global-summation inference absent a synthesis
  theorem.
- **Verification:** Hand-audit graph geometry, divided-difference signs and
  denominators, holomorphic neighborhoods, derivative orders, and the
  boundary between finite regrouping and the infinite pole expansion.
- **Disposition:** Clusters have at most `m` poles; each grouped operator
  contribution is `O_(S,eps)(T^(-1/2) log^(m-1)T)`. B3-195/196 subsequently
  prove global grouped-series convergence in `S_q`, q>2, and identify it
  with the full operator's prime-pole part. No endpoint or singular-value
  improvement is established.
  No novelty claim: the cited source already recognizes close-pole issues
  and resolves its global construction by splitting `rho_infinity`.
  Artifact: `research/operators/B3-194-finite-prime-pole-clusters.md`.
- **Follow-up complete:** B3-195 proves uniform Bessel synthesis and B3-196
  proves contour identification. See those notes for the resulting `S_q`
  statement and its endpoint limitations.

### B3-195 — Schatten synthesis of the grouped cluster series

- **Question:** Does the divided-difference cluster series converge globally
  in a Schatten ideal once cross-cluster kernel interactions are included?
- **Prerequisites:** B3-194 cluster/hull separation and per-cluster bound;
  exact Cayley Hardy-kernel Gram matrix; Montgomery--Vaughan Hilbert
  inequality; ideal factorization through Bessel synthesis maps.
- **Expected information gain:** Convert local cancellation into a global
  convergence statement and isolate the contour-identification requirement.
- **Design:** Prove Bessel bounds for normalized kernels and every fixed
  derivative family on arbitrary `eps`-separated heights; expand each
  divided difference by Hermite--Genocchi; factor each integrand into
  Bessel synthesis maps and a diagonal coefficient operator; sum the
  `T^(-1/2)log^(m-1)T` coefficients in `ell^q`.
- **Dependencies:** B3-194; Montgomery--Vaughan (1974),
  doi:10.1112/jlms/s2-8.1.73; compare Connes--Consani Theorem 4.19 and
  ACG Lemma 8.6.
- **Acceptance:** Prove uniform Bessel constants and `S_q` convergence for
  every `q>2`; label the object as the grouped residue series unless the
  finite-product Cauchy contour formula and all separate pole families are
  also identified.
- **Verification:** Recompute the complex Gram kernel, Hilbert-inequality
  decomposition, derivative decay, simplex parameter separation, cluster
  counting, and q-tail convergence. Do not infer a weak-S2 bound from
  membership in every `S_q`, q>2.
- **Disposition:** The grouped prime-pole series converges in `S_q` for
  every `q>2`. B3-196 identifies it with the prime-pole part of the full
  operator, bounds the archimedean residues in trace class, and treats the
  higher-order origin pole as finite rank. ACG's stated weak order `1/2`
  already implies this membership; no novelty or rate improvement is
  claimed. Artifact:
  `research/operators/B3-195-cluster-schatten-synthesis.md`.
- **Follow-up complete:** B3-196 documents the contour and pole-family
  audit; next pivot to the Suzuki multiplicity-sensitive spectral
  correspondence.

### B3-196 — Contour identification and completion of the cluster audit

- **Question:** Does the B3-195 Schatten-convergent grouped residue series
  equal the actual prime-pole part of the finite-product semilocal Hankel
  operator, with the other pole families controlled separately?
- **Prerequisites:** Cayley Cauchy coefficient formula; B3-194/195 cluster
  identities and S_q convergence; gamma reflection and uniform Stirling;
  local pole formula; source's rank-one residue normalization.
- **Expected information gain:** Close the logical gap between a grouped
  residue series and the actual operator, and determine a valid global
  Schatten range without claiming the endpoint.
- **Design:** Deform each fixed Fourier-coefficient contour to a left
  half-integer line; choose heights in cluster gaps; bound horizontal and
  left-edge integrals; sum prime-pole residues by whole clusters; treat
  archimedean poles and the origin separately.
- **Dependencies:** B3-194/195; Connes--Consani arXiv:2008.10974 §4.2--4.3;
  ACG arXiv:2611.13129 Lemma 8.6.
- **Acceptance:** Prove contour remainders vanish uniformly in the
  successive limits, identify matrix coefficients with the grouped sum,
  show archimedean residues are trace class and the origin term finite rank.
- **Verification:** Hand-check orientation/sign, choice of avoiding
  heights, uniform local-factor bounds, gamma vertical-strip estimate,
  convergence order, and rank at the higher-order origin pole.
- **Disposition:** The contour shifts give vanishing horizontal and left
  edges; the grouped prime residues equal the actual pole contribution.
  Archimedean residues are trace class and the origin contribution is finite
  rank. Thus the full finite-prime off-diagonal is in `S_q` for every
  `q>2`. No weak-`S_2` claim, no RH/operator correspondence, and no
  novelty claim. Artifact:
  `research/operators/B3-196-contour-identification.md`.
- **Next:** Pivot to a fresh operator-construction audit: compare the
  Suzuki Weyl spectral measure atom weights with geometric eigenspace
  multiplicity and audit the stored arithmetic multiplicity lift.

## B3-197 — Redundant boundary-rank cross-check (retired)

- **Question:** Can the B3-58/B3-151 multiplicity-fiber operator retain a
  faithful finite-channel Weyl correspondence, and how many boundary
  observations are required to see each lifted eigenspace?
- **Hypotheses:** Self-adjoint compact-resolvent operator `T`; bounded
  observation map `B:C^p -> H`; for the arithmetic application, the imported
  conditional Suzuki correspondence and B3-58/151/152 construction.
- **Prerequisites:** Spectral theorem/resolvent expansion; B3-15, B3-58,
  B3-61, B3-152 and B3-174.
- **Expected information gain:** Separate validity of the abstract
  multiplicity lift from the stronger claim that its added directions are
  visible in an arithmetic boundary Weyl function; obtain a quantitative
  channel-dimension requirement.
- **Experimental design:** Expand the compressed resolvent at an isolated
  eigenvalue; calculate the positive residue and its rank; test whether
  scalar observation, fixed finite channels, or an observation restricted
  to the Suzuki summand can detect every fiber. Attempt to falsify each
  conclusion with an explicit finite-dimensional example.
- **Dependencies:** None computational; uses only spectral projections and
  finite-dimensional rank identities. No expensive local computation.
- **Acceptance criteria:** Correct pole sign; prove
  `rank(B^*P_lambda B)=rank(P_lambda B)<=min(p,dim E_lambda)` and the exact
  surjectivity criterion for full visibility; apply with explicit caveats
  to B3-58/151 without claiming the lift invalid or multiplicities
  unbounded.
- **Verification requirements:** Check the resolvent convention, positivity,
  rank factorization, and distinction between a bounded resolvent
  observation and Suzuki's boundary functional. Compare with established
  finite-dimensional Weyl theory; no novelty claim.
- **Disposition:** RETIRED AS REDUNDANT. B3-160 already proves the full
  residue-rank identity, onto criterion, and application to the B3-151/B3-58
  fiber lift. This follow-up rederived the same fact and adds no result.
  Artifact retained only as an audit pointer:
  `research/operators/B3-197-boundary-residue-rank-and-fiber-visibility.md`.
- **Next:** The candidate numerical Suzuki-operator paper is already screened
  in B3-86 and the literature radar. Do not repeat that audit; choose the next
  open operator question from the active backlog. Current selection:
  continue B3-182 with a source-specific low-weight concentration estimate
  for its growing selected prolate subspace, or a counterexample from the
  actual ACG generators. See the active B3-182 entry above.

### PWPB-03.85 / B3-198 — Ambient Hardy weighted-Gram collapse

- **Question:** Does the fixed-index ACG multiplier have a positive lower
  weighted-Gram bound on the entire Hardy range, and what prevents transfer
  to the selected finite prolate frame?
- **Prerequisites:** B3-182, B3-185; Hardy boundary values; Poisson kernels;
  ACG v1 §§8.3--8.5, 8.8.
- **Expected information gain:** Rule out ambient-Hardy coercivity without
  assuming the multiplier is bounded, and isolate the form-core transfer
  needed for selected spans.
- **Design:** Test the weighted form on normalized reproducing kernels at
  Lebesgue points where the squared boundary multiplier is small; check
  form-domain membership and audit the ACG range decomposition.
- **Acceptance:** Prove the ambient result with exact hypotheses; do not
  call it a finite-scale counterexample unless the source-selected spaces
  approximate the test kernels in weighted form norm.
- **Disposition:** For nonzero upper-half-plane `E in H^2`, integrability
  on the infinite line gives `ess inf |E*|^2=0`, and
  `inf_{||F||_2=1}||EF||_2^2=0` on the natural multiplication-form domain,
  by the Poisson approximate identity. Finite-dimensional exhaustion
  transfers this only under a form-core hypothesis. ACG's actual selected
  frame is not shown to satisfy it. No novelty claim or RH consequence.
- **Artifact:** `research/operators/B3-198-hardly-weighted-gram-collapse.md`.
- **Next dependency:** Prove or disprove weighted-form approximation for the
  actual selected prolate spans along a specified growing-scale path. B3-200
  proves the selected spaces strongly exhaust the ambient Hilbert space, but
  does not control this weighted topology. Then resume cross-index, e/f and
  pole Gram obligations in B3-182. The mixed-space component is zero by
  B3-199.

### PWPB-03.85 / B3-199 — Semilocal mixed-cutoff kernel (closed)

- **Question:** Is `Range(P_t) intersect Ker(P_hat_t)` zero for the actual
  semilocal gamma-times-prime multiplier, or does it contain additional
  directions beyond ACG's near-self-dual pair vectors?
- **Prerequisites:** ACG v1 equation (60), decomposition (61), Proposition
  8.12; Connes--Consani arXiv:2008.10974v1 §2 and Proposition 3.11.
- **Expected information gain:** Decide whether the pair vectors can exhaust
  the support-cutoff Hardy range and whether B3-198's ambient result can be
  transferred through a complete pair basis.
- **Design:** Reduce the mixed space to the kernel of
  `(1-P_(1/t)) U P_t`; check whether the non-Blaschke poles of the
  archimedean factor survive the full finite local product.
- **Acceptance:** Prove injectivity for the full product, construct a
  nonzero full-product kernel vector, or delimit the exact unresolved
  factorization condition. Individual-factor results do not suffice.
- **Disposition:** The finite product has simple poles at every `z=-2n`,
  `n>=1`, because each local `rho_p(-2n)` is finite and nonzero. Their disk
  images form a non-Blaschke sequence, so the Connes--Consani Remark 2.1
  Hardy-pole argument forces every kernel vector to vanish. ACG's scale
  factor `t^(2s)` does not change the poles. Thus the mixed space vanishes
  for every scale. This is an extension of prior art, not a novelty claim;
  no finite Gram counterexample or weighted-form core follows.
- **Artifact:** `research/operators/B3-199-semilocal-mixed-kernel-audit.md`.
- **Next dependency:** Prove or refute weighted-form approximation of Hardy
  kernel tests by the selected prolate spans in B3-182.

### PWPB-03.85 / B3-200 — Strong exhaustion of selected prolate spaces

- **Question:** Do ACG's finite selected near-self-dual spaces at
  `t=lambda*sigma`, with fixed `sigma,n0`, exhaust the ambient Hilbert space
  strongly as `lambda -> infinity`?
- **Prerequisites:** ACG v1 equation (60), Lemma 8.6 and Theorem 8.14;
  strong limits of the support projections; compact positive-operator
  spectral calculus.
- **Expected information gain:** Decide whether any remaining obstruction
  to transferring B3-198 comes from missing unweighted directions or from
  the weighted form topology and transported-frame synthesis.
- **Design:** Establish strong convergence of `A_t=P_t P_hat_t P_t` to `I`;
  use its finite-rank spectral projection above the fixed threshold
  `c=kappa_n0(sigma)^2` and bound its complement by `||I-A_t||/(1-c)`.
- **Dependencies:** B3-198 and B3-199; B3-187 for the distinction between
  strong density and a weighted form core.
- **Acceptance:** Prove finite rank and strong convergence of the exact
  ACG-selected spectral subspaces; test whether the conclusion controls
  weighted form norm or transported convolution vectors.
- **Verification:** Independently check the functional-calculus inequality,
  threshold/index correspondence, and fixed ambient-space projection limits;
  record limitations and do not infer a Gram eigenvalue rate.
- **Disposition:** `A_t -> I` strongly. For any `0<c<1`,
  `Q_t=1_(c,1](A_t)` has finite rank and
  `(1-c)|| (I-Q_t)x || <= ||(I-A_t)x||`; hence `Q_t -> I` strongly.
  At `c=kappa_n0(sigma)^2`, this is exactly ACG's selected set. Weighted-form
  convergence and transported-vector frame bounds remain open.
- **Artifact:**
  `research/operators/B3-200-strong-exhaustion-of-selected-prolate-spaces.md`.
- **Next dependency:** Prove a source-specific weighted-form approximation
  bound or construct an actual ACG sequence that falsifies it.

### PWPB-03.85 / B3-201 — Weighted Hardy polynomial form core

- **Question:** For the fixed-index ACG Hardy multiplier `E`, is the form
  domain of `q_E(F)=||EF||_2^2` exactly an outer-weighted Hardy space with
  analytic polynomials as a graph-norm core, and can this simplify the
  selected-frame transfer question?
- **Prerequisites:** B3-198; weighted polynomial approximation in `L^2(w)`;
  outer factorization and the Smirnov boundary theorem.
- **Expected information gain:** Replace normalized Poisson-kernel test
  vectors by a countable explicit algebraic core and reduce the remaining
  transfer obligation to approximation of fixed core vectors by ACG's
  selected spans.
- **Design:** Set `w=1+|E|^2`, factor `w=|D|^2` with `D` outer, identify
  `D(q_E)=D^(-1)H^2`, and use weighted polynomial density; combine with
  B3-198 to test the ambient zero infimum on polynomials.
- **Dependencies:** B3-198, B3-200; Srivastava, *Lecture Notes on Hardy
  Spaces* (2022), Theorems 0.6.5 and 0.6.19.
- **Acceptance:** Prove the exact graph-domain identification and density;
  explicitly check the Cayley unitary and distinguish it from density in
  the ACG selected frame.
- **Verification:** Audit outer-factor integrability, boundedness of `1/D`
  and `E/D`, Smirnov hypotheses, and graph-norm identity. No novelty claim.
- **Disposition:** `w=1+|E|^2` has integrable logarithm; the outer factor `D`
  satisfies `D^(-1) in H^infinity`, and `E/D in H^infinity`. The graph
  domain is `D^(-1)H^2`, with norm `||DF||_2`; weighted polynomial density
  proves analytic polynomials are a form core. Hence B3-198's zero infimum
  also holds over the Cayley-polynomial test class. This is a classical
  weighted-Hardy consequence, not a novel theorem.
- **Artifact:** `research/operators/B3-201-weighted-hardy-polynomial-core.md`.
- **Next dependency:** For each fixed Cayley-polynomial `P`, prove or refute
  approximation by actual selected ACG vectors in `D(q_E)`; strong density
  from B3-200 alone is insufficient.

### PWPB-03.85 / B3-202 — Source-window Gram correction and derivation

- **Question:** Are the actual ACG equation (67) generators locally square
  integrable on its finite test window, and what are the corresponding
  restricted Riesz-Gram blocks?
- **Prerequisites:** ACG v1 Proposition 8.12/equation (67); B3-182 source
  audit correction; Mellin Plancherel with finite-window restriction.
- **Expected information gain:** Recover the true finite-scale synthesis
  metric before any conditioning or weighted-form transfer claim; expose
  whether the prior full-line calculation can be repaired by a separate
  source theorem.
- **Design:** Establish local L2 for each convolution generator or find a
  source-specific obstruction; compute `integral_J g_i conjugate(g_j)` for
  `J=[-log(lambda),log(lambda)]`, all cross-index and e/f types; compare to
  the unwindowed Mellin product only under explicit hypotheses.
- **Dependencies:** Active B3-182; ACG Proposition 8.12, equations (60),(67),
  and Theorem 8.14; no reliance on unwindowed H2 products being L2.
- **Acceptance:** Prove the restricted Riesz identity and local integrability
  or document a rigorous failure; retract any source-frame conclusion that
  does not follow; specify the corrected form-density target.
- **Verification:** Independent derivation of the functional's Riesz vector,
  measure/scale normalization, and each claimed Fourier transform. No claim
  about an ACG counterexample or RH follows from a representation mismatch.
- **Disposition:** ACG's generators are convolutions of normalized L2 modes,
  so Cauchy--Schwarz gives global `L^infinity` norm at most one and hence
  local square integrability. Riesz representatives are precisely their
  window restrictions; the exact finite Gram is the window integral. For
  `K` smoothing indices the actual finite analysis map has squared norm at
  most `4 K log(lambda)` by integrated-unitary norm, Bessel, and the window
  measure. This is an upper bound only. The earlier unwindowed identities
  and source-frame independence transfer remain withdrawn; no counterexample
  to ACG or novelty claim.
- **Artifact:** `research/operators/B3-202-windowed-acg-gram.md`, with the
  correction retained in `research/operators/B3-182-transported-conditioning-gram.md`.
- **Next dependency:** Seek a positive lower bound for the window-restricted
  synthesis Gram on the actual selected vectors, or construct a sequence
  falsifying scale-uniform conditioning. Only after that resume selected-space
  weighted form approximation from B3-201.

### PWPB-03.85 / B3-203 — Coupled-mode obstruction to windowed Gram bounds

- **Question:** Do ACG's one-sided support inclusions, unit norms, and
  convolution formula suffice to lower-bound the restricted generator Gram?
- **Prerequisites:** B3-202; ACG §8.3 pair support descriptions and equation
  (60); support theorem for convolution in log coordinates.
- **Expected information gain:** Falsify support-only proof strategies and
  isolate which coupled singular-vector facts a genuine lower bound must use.
- **Design:** Construct orthonormal unit left modes below the scaled support
  endpoint and a reflected base mode far to the right; place every
  convolution outside the fixed multiplicative test window.
- **Dependencies:** ACG support inclusions `P_t` and equation (60); B3-202's
  exact windowed Riesz Gram.
- **Acceptance:** Give an exact support/measure construction with zero
  restricted Gram while explicitly listing which ACG hypotheses it does not
  satisfy. Do not present it as a source counterexample.
- **Verification:** Check the log-coordinate endpoint identity, reflection,
  support-of-convolution inclusion, normalization and disjointness. No
  numerical or formal claim is needed.
- **Disposition:** Such bumps exist: if `A=log(lambda*sigma)`,
  `B=-log(sigma)`, then `A+B=log(lambda)`; choose `a_j` disjointly in
  `(A-delta,A)` and `b` in `(B+R,B+R+delta)` with `R>delta`. All convolutions
  are supported in `(log(lambda)+R-delta, log(lambda)+R+delta)`, outside the
  window. This rules out support-only lower-bound arguments, not the actual
  ACG bound; no novelty claim.
- **Artifact:** `research/operators/B3-203-support-only-gram-obstruction.md`.
- **Next dependency:** Identify a quantitative consequence of the actual
  `(1-P_(1/t)) U P_t` singular-vector equations that excludes this escape,
  or document that the source leaves such a property open.

### PWPB-03.85 / B3-204 — Revised Pontryagin weight-source audit

- **Question:** Does the current Skelly alphaXiv revision fix B3-162's
  conjugate-pair formulas, and does its conditional weight-limit calculation
  extend consistently to off-line zeros after restoring missing conjugations?
- **Prerequisites:** B3-162; current alphaXiv PDF §§5.1, 5.3, 5.5; the local
  Riesz-projection formula; real-even Fourier symmetry.
- **Expected information gain:** Update whether a promising HP multiplicity
  mechanism is algebraically trustworthy, while separating its conditional
  local arithmetic content from the zero-indexed global comparison model.
- **Design:** Compare current source formulas with the previously flagged
  linearity and projection defects; derive the local and limiting quadratic
  contributions using `hat(u)(t)hat(u)(bar(t))`; identify the exact residual
  typos and whether they alter the cancellation.
- **Dependencies:** Current alphaXiv preprint record and PDF revision dated
  2026-11-05; B3-162; B3-163 local-weight perturbation analysis.
- **Acceptance:** Verify version/date; explicitly check conjugate-pair
  symmetry, denominator, local expansion, limiting projection, and scope of
  hypotheses; state what remains conditional and zero-indexed.
- **Verification:** Independent algebraic derivation of the weight limit
  from equation (21) and the corrected projection, without assuming
  `hat(u)(bar(z))=hat(u)(z)` for complex z. No full source proof, RH proof or
  novelty claim.
- **Disposition:** Current PDF fixes the linear reflection and Riesz
  denominator. Its remaining displayed conjugation errors are repaired by
  `hat(u)(bar(z))=conjugate(hat(u)(z))` for real-even u. Both local and
  limiting terms then contain the same nonzero modulus-square factor and
  `w_a -> m_zeta` follows conditionally from the source projection limit.
  This verifies the algebraic mechanism, not the source analytic theorems;
  the zero-indexed comparison space and lack of effective rate remain.
- **Artifact:** `research/operators/B3-204-revised-skelly-weight-audit.md`;
  B3-162 updated to supersede historical source claims.
- **Next dependency:** PWPB-03.163: an effective, target-zero-free local
  multiplicity-weight certificate, or a precise separation/conditioning
  obstruction. Begin from the B3-164 one-band residual method.

### PWPB-03.163 follow-up — B3-205 block residual rank certificate

- **Question:** Can a finite-dimensional arithmetic trial block certify
  positive rank of an interval spectral projection without target ordinates
  as construction inputs, and in the simple Suzuki model turn that into a
  lower count of distinct ordinates?
- **Hypotheses:** `C` compact self-adjoint; the finite trial map is an
  isometry in the source sampling norm; its Ritz spectrum lies in a strict
  interior subinterval of a rational target band. Arithmetic application
  remains conditional on RH and Suzuki's global spectral correspondence.
- **Prerequisites:** B3-164's primitive form identity and B3-165's
  independent one-band zero count; finite Ritz and second-moment Gram
  enclosures.
- **Expected information gain:** A block extension of scalar residual
  localization, potentially giving lower bounds on the number of distinct
  ordinates seen by a finite arithmetic space.
- **Design:** Whiten a finite spline subspace in `Q_W`, form its Ritz matrix
  `A` and second-moment matrix `V*C^2*V`, enclose the residual trace
  `tr(V*C^2*V-A^2)`, and compare it with the square of the interior-band
  buffer. Attempt a finite exact/Arb instance only after confirming the
  existing evaluator exposes all required cross terms.
- **Dependencies:** B3-164, B3-165 and WB-0009; no zeros or zero spacings may
  enter the trial construction.
- **Acceptance:** Prove the block Sylvester bound, identify the exact
  arithmetic matrices, and either produce a reproducible finite certificate
  with independent count comparison or quantify why the residual/conditioning
  prevents one.
- **Verification:** Check whitening and `R*R=V*C^2*V-A^2`, prove the
  Hilbert–Schmidt Sylvester estimate, test boundary and two-point cases, and
  audit every interval inclusion/outward rounding in any computation.
- **Disposition:** The theorem and `k=2` Arb instance pass with residual
  norm below `0.010435435` and buffer above `0.021079832`. An independent
  contour count certifies six zeros with multiplicity in the matching
  ordinate band. Conditional on RH and Suzuki's simple-spectrum global
  correspondence, the arithmetic projection has rank at least two and thus
  sees at least two distinct ordinates; the abstract theorem only gives
  rank. It does not recover analytic multiplicities. No novelty claim.
- **Verification:** Actions run `46328657181` on the pinned Nix/Arb
  environment. The two-vector block output and 80/100-digit opposite
  orientation contour counts are archived under
  `research/workbench/WB-0009/v1/reproductions/run-46328657181/`. The first
  run `46328467782` failed before the block calculation on a list/matrix
  indexing bug; fixed in `aaa5627`. It is retained as a software failure,
  not mathematical evidence.
- **Next:** Try a third positive Ritz vector in a narrower sub-band; if its
  residual/buffer ratio fails, quantify that loss and pivot to a finite-window
  weighted multiplicity certificate.
