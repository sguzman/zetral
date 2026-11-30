# Research state

## Campaign context — XCVII / PWPB-03 (historical summary through 2026-11-27; current checkpoints appended through 2026-11-29)

### Major external development (2026-11-27)

Levent Alpöge announced a Lean proof of RH on 2026-11-20. An independent
audit by Michael Rubinstein reports that the original 175,187 modules compile,
all replay through the Lean kernel, the five main theorems use only the three
standard Lean axioms, and an independent Rust kernel checked 1,484,729
declarations. The shortened 794-module version also passed compile, kernel
replay, and a paranoid comparison using multiple kernels. Its theorem
statement is Mathlib's `RiemannHypothesis`. Zetral has not rerun these builds;
these are independently reported verification results, conditional on kernel
soundness and the intended Mathlib semantics. Rubinstein's conventional
exposition remains a work in progress and explicitly leaves thirteen classical
hypotheses in the main inequality unreconstructed/proved in that exposition.
This is a verified formal proof claim, not an operator construction by
itself. PWPB-03.7 has identified a separate, stronger operator route in
Suzuki's 2026 local Weil-form/canonical-system paper: its Hamiltonian is
defined from arithmetic local forms and, under RH, its half-line Weyl
function is `i xi'/xi`, with spectral support at the distinct zero
ordinates. This is an existing source result synthesized for Zetral, not a
new construction or independent source-proof audit. PWPB-03.8 pins its
zero-independent prime-power input, kernel-recovered Hamiltonian, and
standard limit-point self-adjoint realization; under the paper's RH premise
the Weyl spectral measure is pure atomic on the distinct ordinates. The
formal RH result discharges that premise at theorem level. Matching analytic
multiplicity as eigenspace dimension and independently auditing the source
operator chain remain open. PWPB-03.9 checked the imported global
screw/Weyl transform sign and normalization across Suzuki's 2023 and 2026
papers. PWPB-03.10 pinned Suzuki's finite-end fractional-transform convention:
Proposition 7.2 takes the zero-parameter quotient on the truncated tail and
limits to its Weyl function. This is not itself a separated left-end line
for the chosen differential-operator domain; a Green-form/boundary-triple
translation remains open. PWPB-03.11 derives the Green form and the full
one-parameter family of separated self-adjoint endpoint lines. PWPB-03.12
then uses the regular full endpoint at `0`, boundary maps
`Gamma_0=y1(0)`, `Gamma_1=-y2(0)`, and the source's `U12/U22` cutoff quotient
to identify `y1(0)=0` as the extension whose boundary-triple Weyl function
is `Q_xi`. This matches `mu_xi` in boundary-triple normalization. Standard
boundary-triple theory and Suzuki's analytic theorem are imported; the source
chain remains unaudited. An independent `H=I` check confirms the boundary
sign (`tan(bz)->i` and `-y2/y1=i`). Multiplicities remain spectral weights, not
eigenspace dimensions. PWPB-03.13 directly derives the scalar eigenspace
dimension-at-most-one obstruction and states the requirements for an
arithmetic-defined matrix lift; general matrix canonical systems are prior
art, but no zeta/Weil matrix construction is established. PWPB-03.14
independently rechecks the zero-end trace estimate, trace surjectivity, Green
identity and transfer quotient; no algebraic mismatch was found. The
limit-point/operator and source spectral theorems remain imported. The bounded
audit is recorded in
`research/operators/B3-13-prime-defined-canonical-system.md` and
`research/CAMPAIGN-97.md`.

Literature refresh 2026-11-27: Xu's 2026-11-25 preprint arXiv:2611.34546v1
claims under RH lower densities `liminf N_s/N >= 0.7127406684` and
`liminf N_d/N >= 0.8536823046`, with exact rational certificates. The RH
premise is available from the externally checked Lean theorem at theorem
level; Zetral has not independently audited Xu's proof/certificates. This
refines the scalar multiplicity discussion but does not establish simplicity
of every zero. See PWPB-03.15 in Campaign XCVII and B3-13.

PWPB-03.16 independently recomputed the exact rational covariance regression
in Xu §1.4: residual variance `115519/8755200`, positive optimizer
`141360/392159`, and resulting introductory lower bound `276640/392159`.
This verifies only the displayed least-squares arithmetic and `t>=0`
feasibility; analytic moments, endpoint limiting argument, and the main
optimized theorem remain unaudited. Exact note:
`research/operators/XU26-fejer-certificate-audit.md`.

PWPB-03.17 audited the growing-interval quotient `U_a,12/U_a,22`: trace
length satisfies `L_a >= 2a`, so canonical-system limit-point convergence
applies, and a Cayley/Montel argument gives locally uniform convergence to
the RH-conditional half-line Weyl function. This is the boundary-triple
quotient and is distinct from Suzuki Proposition 7.2's tail quotient
`(U_a^(-1)U_b)·0`. No quantitative rate or new source theorem was obtained;
the standard limit-point and source identification remain imported. Full
audit: `research/operators/B3-14-cutoff-weyl-convergence-audit.md`.

PWPB-03.18 derived a finite-dimensional obstruction: for a definite
order-`2n` canonical system with separated self-adjoint left boundary data,
initial-value uniqueness gives eigenspace dimension at most `n`. Matching
analytic zero multiplicities geometrically therefore requires
`n >= sup_gamma m_gamma`. This is only a necessary condition, not a no-go;
scalar Weyl atom weights, infinite-dimensional fibers, or simplicity remain
distinct possibilities. No arithmetic matrix lift is established. Details:
`research/operators/B3-15-finite-matrix-multiplicity-barrier.md`.

PWPB-03.19 tested derivative jets of Suzuki's normalized local kernel. The
local-uniform rank-one limit implies, by Cauchy estimates, that every fixed
jet Gram matrix tends to an outer product of rank at most one. This excludes
the direct normalized jet-kernel construction as a higher-multiplicity
fiber lift, but not other normalizations or arithmetic feature families.
Details: `research/operators/B3-16-jet-kernel-rank-collapse.md`.

PWPB-03.20 checked a recent function-field spectral construction. Its finite
endpoint `a_*=d log(q)/2` uses finitely many periodic zero classes. For any
fixed period, zeta ordinates cannot form finitely many classes: Conrey's
unconditional positive proportion of simple zeros and Riemann–von Mangoldt
give `Omega(T log T)` distinct ordinates versus `O(T)` for finitely many
classes. This blocks only that direct endpoint transplant. Full comparison:
`research/operators/B3-17-function-field-endpoint-transfer.md`.

PWPB-03.21 showed that a literal finite-trace Frobenius/Rosati model cannot
represent the zeta zero counting measure: setting the test polynomial to
one forces `tau(1)=sum_gamma m_gamma=infinity`. PWPB-03.22 reconciled this
with prior art: Suzuki's 2025 global Weil completion already yields, under
RH, a self-adjoint operator with the distinct zero ordinates as eigenvalues
and one-dimensional eigenspaces. Thus finite trace is not needed for the
known scalar model; unresolved issues are noncircular arithmetic
construction and multiplicity-sensitive correspondence. This is a
source-level synthesis, not an independent audit or new operator. Details:
`research/operators/B3-18-finite-trace-geometric-obstruction.md` and
`research/CAMPAIGN-97.md`.

PWPB-03.23 gives an exact abstract countermodel to deriving a lower
Fuchs-ladder bound from upper ladder estimates plus qualitative
two-projection uncertainty geometry: `2-P-Q` can have bottom
`delta_4(lambda)^2` while satisfying those upper bounds, with compact `PQP`,
zero range intersection, and infinite-dimensional common kernel. It is not
a model of the prime-side Weil form; the arithmetic-map and trace identities
are absent and could rule it out. Next identify which source-specific
quantitative hypothesis excludes this model. Full construction:
`research/operators/B3-19-two-projection-ladder-countermodel.md`.

PWPB-03.24 audited the quantitative tail input behind ACG's H2′. Local
polynomial Mellin-mass growth plus fixed-window tail convergence do not imply
the polynomial-in-cutoff relative density estimate needed for polynomial
conditioning dimensions: a positive moving-bump density meets both yet has
relative tail `1/log(n0)`. This is not the semilocal spectral density, so H2′
remains open. Next derive index/frequency localization for the actual
semilocal Hankel singular vectors. Details:
`research/operators/B3-20-local-tail-no-rate.md`.

PWPB-03.25 derived the exact one-sided geometric Fourier coefficients of
each finite-prime ratio in the semilocal multiplier. The squared coefficients
give mean absolute log-shift `2/p`; summing over `p<=X` yields `O(log X)`.
Thus a total log-shift cutoff `T` gives Bohr mean-square error squared
`O(log X/T)` and at most `exp(2T+O(1))` rational frequencies. This is an
exact-arithmetic approximation in Bohr `B²`, not a uniform/operator-norm
bound and not H2′; it does not quantify singular-vector Mellin localization.
Next test whether this norm controls the source trace pairing for a fixed
test class; otherwise pivot to direct Hankel singular-vector localization.
Full note: `research/operators/B3-21-finite-prime-symbol-expansion.md`.

PWPB-03.26 strengthened that result to an operator-norm approximation:
truncate each local factor separately and keep their product factored. For
large primes, retaining modes `1,0,-1,-2` leaves summable error
`p^(-3/2)+p^(-2)`; only finitely many small primes need longer truncations.
Telescoping gives uniform Mellin-symbol and compressed-Hankel error below a
chosen epsilon, with O_epsilon(number of primes) factor terms. It controls
fixed approximation numbers, not the infinite tail/trace norm or H2′. Next
investigate a resolvent or weighted trace estimate for the residual tail.
Details: `research/operators/B3-22-uniform-finite-prime-operator-approximation.md`.

PWPB-03.27 established why this does not yet control H2′: operator-norm
residual alone cannot control `Tr(B R B*)` for bounded non-Hilbert–Schmidt
`B`, as a diagonal finite-rank countermodel shows. In the Mellin model,
nonzero `theta(f)` is not compact/HS globally, so the simple HS estimate is
unavailable. The actual semilocal trace is more structured and remains open.
Next seek localized Schatten bounds or direct singular-vector frequency
localization. Details:
`research/operators/B3-23-operator-norm-does-not-control-weighted-trace.md`.

PWPB-03.28 independently derives a fixed-window consequence of CCM
Proposition 3.4: since the Fourier spaces form a form core, their minimum
Rayleigh values converge monotonically to the full Weil-form bottom; compact
resolvent gives subsequential L2 convergence of normalized minimizers to the
ground eigenspace, and simplicity would imply projective convergence. This
does not give a rate, simplicity, evenness, a joint cutoff/window limit, or
the boundary normalization needed by CCM. The endpoint evaluation is
unbounded in L2, witnessed by `delta_N/||delta_N||^2 -> 0` in L2 with endpoint
value one. This isolates a separate missing estimate in the finite-cutoff
leg. Details: `research/operators/B3-24-fixed-window-galerkin-limit.md`.

PWPB-03.29 strengthens this boundary obstruction: for each fixed window the
same normalized Dirichlet kernels tend to zero even in the closed Weil form
norm. The proof bounds their zero-extended `H^s(R)` norm by
`O(N^(2s-1)log^2 N)` for any `s<1/2`, then uses the logarithmic archimedean
multiplier and bounded fixed-window prime/pole terms in the explicit form.
Thus endpoint evaluation is not form-norm continuous on the Fourier core.
This excludes only a general norm-based normalization argument, not the
actual minimizer sequence. Details:
`research/operators/B3-25-boundary-trace-not-form-continuous.md`.

PWPB-03.30 verifies a necessary domain condition for the full-space leg:
for every fixed window, `k_lambda=E(h_lambda)` is piecewise smooth with
finitely many jumps, so its Fourier transform decays as `O_lambda(1/|t|)`.
This is enough for the logarithmic archimedean multiplier to lie in L2; the
fixed-window prime and pole contributions are bounded perturbations. Hence
`k_lambda in Dom(A_lambda)`. No asymptotic residual or ground-gap bound is
obtained, so eigenvector convergence remains open. Details:
`research/operators/B3-26-prolate-candidate-operator-domain.md`.

PWPB-03.31 writes the fixed-window operator explicitly as the compressed
archimedean Fourier multiplier, a rank-two pole term and paired translations
by `±log n`; the exact candidate residual is thereby specified. PWPB-03.32
reconciles the normalization discrepancy: equation (3.19) and Plancherel give
the exact unitary multiplier `2 theta'(t)`; the isolated `theta'(t)` in
Theorem 3.6 is inconsistent, while compactness survives by equivalence of
shifted form norms with the `log|t|` weight. Exact residual calculations use
`2 theta'`. No residual decay or gap bound is proved. Details:
`research/operators/B3-27-exact-restricted-Weil-operator-decomposition.md`.

Full factor calculation and source limits:
`research/operators/B3-28-archimedean-normalization-reconciliation.md`.

PWPB-03.33 derives an exact third-mode correction that makes the two-mode
prolate trial satisfy both zero-moment constraints defining the global Weil
radical on Schwartz inputs. Its correction cost is explicit and scales with
the trial's `O(delta_4)` point-value defect, provided the selected third
prolate mode has controlled value at zero. This is not yet an applicable
radical vector: zero-extended prolate functions are not Schwartz, and the
arithmetic image has an uncontrolled lower tail outside the finite window.
Details and exact coefficient formulas:
`research/operators/B3-29-radical-moment-correction.md`.

PWPB-03.34 closes the fixed-window smooth-approximation part: for each fixed
window and `s<1/2`, the corrected piecewise-smooth prolate function is
approximable in `H^s` by even compactly supported smooth functions satisfying
both moments exactly. The finite arithmetic map is bounded on this space,
and the logarithmic Weil-form norm is weaker, so their window projections
converge in form norm. This does not transfer the global radical through
window projection or control the lower arithmetic tail; no residual follows.
Details: `research/operators/B3-30-smooth-radical-approximation.md`.

PWPB-03.35 applies Poisson summation to an even Schwartz input with both
radical moments zero and obtains an exact lower-tail estimate for its
arithmetic image in `L2(du/u)`, with explicit dependence on the weighted
Fourier seminorm `M_N(f)`. The result makes the required growth condition for
a window-dependent smoothed family explicit; it does not bound the tail in
the Weil-form norm or the operator residual. Details:
`research/operators/B3-31-poisson-arithmetic-tail.md`.

PWPB-03.36 constructs a growing smooth moment-corrected prolate family and
uses the global Weil radical to identify its window energy exactly with its
lower arithmetic-tail energy. Explicit differentiated-Poisson, logarithmic
archimedean, pole, and prime-shift estimates give an absolute Rayleigh bound
`O(lambda^-2)` for a window vector of norm bounded below. The bound is weaker
than ACG's existing exponential upper estimate and is not positivity,
residual decay, or a gap. It supplies a source-class-checked tail-transfer
mechanism. Details:
`research/operators/B3-32-smoothed-prolate-tail-energy.md`.

PWPB-03.37 turns the B3-32 exact radical split into an operator residual
estimate. With smoothing `epsilon=lambda^(-3/4)` and Fourier seminorm order
`N=24`, the archimedean, pole, and full prime-power shift components give
`||(A_lambda-m_lambda)v_lambda||/||v_lambda|| = O(lambda^-2 log lambda)`;
the Rayleigh value is `O(lambda^-6)`. By self-adjointness and compact
resolvent, some eigenvalue lies within that residual scale of the Rayleigh
value. This is not identified as the lowest eigenvalue, and gives no gap,
ground-state overlap, or zeta-zero correspondence. It is a new bridge
estimate conditional on the imported ACG/CCM source identities, not an
operator construction. Derivation and scope:
`research/operators/B3-33-smoothed-prolate-operator-residual.md`.

PWPB-03.38 directly rederived the `H^alpha` jump-tail bound (`alpha<1/2`),
the two distinct pole scalings, and both ranges of the weighted prime-shift
sum; it also checked the closed-form passage from the weak core identity to
`Dom(A_lambda)`. No residual exponent discrepancy was found. This is an
internal independent derivation, not outside review; imported ACG/CCM source
results remain unaudited. Details:
`research/operators/B3-34-residual-estimate-audit.md`.

PWPB-03.39 formalizes a measure-level multiplicity correspondence for the
Suzuki arithmetic-defined canonical-system route under RH. The weighted
finite local spectral measures converge weakly by local uniform Weyl-function
convergence, total weighted mass at `z=i`, and the zero linear coefficient
of the limit; bounded clusters then recover analytic multiplicity as
spectral mass. Finite operators still have simple eigenspaces, so this is
not geometric multiplicity matching or an independent RH proof. It
reformulates Suzuki's stated root/weight limits; no novelty claim is made.
Details: `research/operators/B3-35-vague-spectral-measure-limit.md`.

PWPB-03.40 gives an exact two-atom Herglotz countermodel showing that
qualitative local-uniform Weyl convergence, positivity, and simple finite
atoms do not by themselves yield any universal power-rate for cluster
convergence. The pole splitting may tend to zero arbitrarily slowly. This
does not constrain Suzuki's arithmetic family if its Hamiltonian supplies
additional estimates. Details:
`research/operators/B3-36-no-universal-rate-for-qualitative-weyl-limits.md`.

PWPB-03.41 inspected Suzuki's specific §8 estimates. Monotone root
convergence and the lower bound `m_a>=a^2/ell_infinity` are quantitative,
but the Weyl/kernel convergence proof has no stated modulus: it uses a
fixed-cutoff then cutoff-to-infinity argument. No arithmetic rate is ruled
out, but none is available from the published bounds inspected. The next
direction is a prime-defined positive matrix-valued local Weil form with
non-tautological multiplicity fibers. Details:
`research/operators/B3-37-suzuki-rate-audit.md`.

PWPB-03.42 proves a scoped obstruction: any finite matrix spectral measure
obtained from bounded observations of Suzuki's scalar multiplicity-one
operator has rank at most one at each ordinate, since its atom is
`V^*P_gamma V`. This rules out creating geometric multiplicity by adding
bounded channels to the existing scalar model; a genuinely larger
arithmetic-defined space is needed. It does not rule out new matrix-valued
Weil forms or multiplicity as spectral mass. Details:
`research/operators/B3-38-scalar-observation-rank-obstruction.md`.

PWPB-03.43 audited a new finite arithmetic simplicity criterion after
Suzuki. An independent trace-ideal derivation confirms its core defect
identity and the limit detecting the first multiple zero. The source's
Theorem 1 statement appears to have a typo: it prints `m_gamma` where its
proof requires `m_gamma-1`; taken literally it contradicts `D_{N,k}<S_k`.
With that correction the proof supports the criterion. This tests
multiplicity excess by moments; it does not add geometric fibers to the
scalar operator. The source-reported Arb certificate through 97.632 has not
been reproduced in Zetral. Full audit and limitations:
`research/operators/B3-39-trace-defect-multiplicity-audit.md`.
The source's strict height test also requires dimension `d_N>=2n(T)`; for
its dyadic spline dimensions this gives `N=log_2 T+O(1)` and a prime-power
cutoff of order `T^(2/log 2)` at the necessary dimension scale. This is a
cost-scaling estimate, not an impossibility result.

PWPB-03.44 checked the hypotheses connecting Suzuki's prime-defined
canonical system to its scalar spectral measure: the source Hamiltonian is
positive definite a.e. (`det H=1`), its normalized half-line has infinite
length, and the selected boundary line agrees with the source transfer
quotient under the independently derived boundary maps. By the imported
canonical-system spectral-transform theorem, the Weyl measure accounts for
the full self-adjoint operator, so the pure atomic `mu_xi` has no hidden
continuous or reducing spectral summand. This still gives simple
eigenspaces with analytic multiplicities as spectral weights; Suzuki's
analytic Weyl identification and the general spectral-transform theorem
remain imported. Audit:
`research/operators/B3-40-canonical-system-completeness-audit.md`.

PWPB-03.45 audited the normalization chain from the prime-defined
triangular test to the global canonical-system Weyl function. Both Suzuki
papers give `g=-Psi=-W(Delta_t)` with the same half-width; the 2023 transform
then gives `integral g(t)e^(izt)dt=-i Q_xi(z)/z^2`. The 2026 transfer rule
inverts via `U(a)^(-1) dot Q_xi`, and its finite-tail quotient converges to
that parameter in the limit-point case. Paired Hadamard terms and the
source growth condition exclude extra Nevanlinna affine terms. No mismatch
was found; source transform/canonical-system theorems remain imported.
Details: `research/operators/B3-41-global-weyl-extension-audit.md`.

PWPB-03.46 independently derives Suzuki's 2023 one-sided transform identity
directly from the displayed prime/archimedean formula. Termwise integration
recovers the prime Dirichlet series, rational pole terms, digamma term and
Hurwitz–Lerch correction with matching constants. Absolute convergence
justifies the prime and Lerch interchanges for `Im(z)>1/2`; no boundary claim
at equality is made. This is a manual audit of an existing source theorem,
not a novel result, formal proof, operator reconstruction, spectral
correspondence or RH proof. The canonical-system and spectral-transform
theorems remain imported. Details:
`research/operators/B3-42-explicit-transform-derivation.md`.

PWPB-03.47 audited the transfer boundary from Zetral's exact finite
positivity certificates to ACG's full-window Weil form. At fixed window,
positivity of every nested Galerkin cutoff of the same form implies full
positivity via the `N -> infinity` Rayleigh–Ritz limit, but a single finite
cutoff does not. The LXXV certificate does not independently evaluate the
ACG form, and Zetral has no established common-form/dense-core map between
them. ACG's lower bounds for both lowest parity sectors in Hypothesis 3.4
imply all-window Weil positivity and hence RH; the source itself notes this.
This is an evidence-scope audit, not RH progress or an operator transfer.
Details: `research/operators/B3-43-finite-certificate-transfer-boundary.md`.

PWPB-03.49 records a newly located September 2026 four-paper series by
Dylan Suvlu on completed Weil operators, a causal Hankel range criterion,
arithmetic response, and conditional finite-characteristic zero retention.
The author states that the simple-even selected family and uniform complete
characteristic-mean bound remain open; the Lean theorem map excludes the
moving zero-retention conclusion and RH. Zetral did not build the external
Lean snapshot. Independently derived only the elementary mean-to-cutoff
consequence: `mu<=M` forces `N>=L^2/(128 pi^2 M)` for sufficiently large
`L`, using the untouched Fourier lattice. Details:
`research/operators/B3-45-characteristic-mean-cutoff-audit.md` and
`literature/suvlu-2026-weil-operator-series.md`.

PWPB-03.50 manually verifies Paper IV's finite constant-mode transfer,
positive spectral-measure identity, sine-tail formula and cutoff-uniform
Gaussian heat-difference bound, including its coarse arithmetic `H_00-E`
estimate. The estimate has no spectral-gap denominator, but depends on the
source's finite displacement/product identities. It gives vanishing filtered
energy only conditionally on the open bounded-mean and simple-even family
hypotheses. The moving limit and zero-retention argument were audited
separately in PWPB-03.51. Details:
`research/operators/B3-46-constant-mode-filtered-energy-audit.md`.

PWPB-03.51 is now complete as a focused manual audit of Suvlu Paper IV §7
and Appendix A.2–A.7. The lattice mean forces quadratic Fourier resolution;
the Gaussian residual passes to the whole-line current; the residual's
exponential growth is controlled by a Gaussian bilateral-Laplace uniqueness
argument; dense theta-derived tests force the limiting energy to zero; and
successive tail primitives isolate each complex or real zero pair, including
multiplicity, in the explicit formula. The Fourier sign and complex-parameter
tail bounds were checked. No gap was found in these bridges under the paper's
hypotheses. This proves only conditional value retention, not multiplicity
retention. The same unbounded simple-even selected family and uniform
complete-mean bound remain open. Full audit:
`research/operators/B3-47-paper-iv-moving-zero-retention-audit.md`.

Next: resume PWPB-03.48, seeking a quantitative index/frequency-localized
bound for ACG's actual semilocal H2′ tail density, or a source-structured
counterexample. B3-44's real-modulation inequality is necessary evidence but
does not establish the required arithmetic decay. The finite-characteristic
branch is preserved as conditional prior art; it does not supply the missing
H2′ estimate or an operator correspondence.

PWPB-03.48 follow-up: B3-48 gives an exact abstract orthogonal model with
`kappa_n=n^(-1/2)`, local trace `O(sqrt(R))`, and fixed-window tail convergence,
while its low-frequency tail mass decays only like `1/log(n0)`. This shows no
polynomial tail-index rate follows from those qualitative inputs alone. It is
not the semilocal Hankel/local-factor operator and does not refute ACG's H2′
claim; the next proof attempt must use actual local-factor structure. Details:
`research/operators/B3-48-slow-localization-abstract-model.md`.

Further structural reduction: B3-49 expresses the localized negative tail as
at most the sum of right- and left-Hankel singular-vector leakage, both with
the required first-moment weight `kappa_n`. The available smoothing estimate
for `Gamma chi_R^(1/2)` gives only the squared-angle moment `kappa_n^2`; the
missing half-power is explicit. Next attempt this first-moment bound for a
single prime factor and then the finite arithmetic product, keeping right and
left modes separate. Details:
`research/operators/B3-49-two-sided-hankel-localization-reduction.md`.

Finite-symbol step: B3-50 gives a total-log-shift truncation with explicit
operator-norm remainder `C_(S,theta) exp(-theta T)` for every fixed finite
prime set and `0<theta<1/2`. The coefficients are exact and the truncation is
finite, but `C_(S,theta)` grows with the prime set and the estimate does not
control singular vectors. Next analyze one shifted archimedean Hankel block,
then test whether its first-moment leakage bound survives the finite product.
Details: `research/operators/B3-50-total-log-shift-tail-bound.md`.
The ACG H2′ localization investigation (PWPB-03.48) remains open and
resumable; its real-modulation necessary criterion is in B3-44.

Single-prime scale identity (2026-11-28): B3-51 proves by exact support-
projection conjugation that the `m`-th geometric shift block at prime `p` is
unitarily equivalent to the archimedean prolate block at scale
`T=t p^(m/2)`, with singular values multiplied by
`(1-p^(-1))p^(-m/2)`. Its Slepian mode count is therefore about `4t^2p^m`,
matching the source's isolated-block scale heuristic. The unitary equivalence
does not identify singular vectors of the sum of blocks. Ordinary Fourier
Slepian leakage is not the required Mellin-band leakage of radialized
profiles. Next derive a uniform Mellin-band estimate for these profiles and
test stability under the finite-prime sum. No H2′ estimate or RH conclusion.
Details: `research/operators/B3-51-single-prime-shift-prolate-scale.md`.

Isolated-block localization transfer (2026-11-28): B3-52 strengthens the
scale identity to an exact equality of Mellin-localized negative-pair traces
for each isolated shift and the archimedean block at `T=t p^(m/2)`. The left
and right singular vectors, and hence the normalized pair vector, all
transform by the same Mellin multiplier unitary, which commutes with the
Mellin-band cutoff. ACG §8.3 Remark 8.10 explicitly supplies the fixed-scale
archimedean tail statement; it is imported, not independently reproved.
Uniformity as `T` grows with `m`, summability over prime powers, and mixing
under operator addition remain open. Details:
`research/operators/B3-52-exact-single-shift-localization-transfer.md`.

Scale-explicit partial bound (2026-11-28): B3-53 approximates the
finite-Fourier kernel by a rank-`N` Taylor polynomial. It gives
`kappa_n(T) <= 2T 2^(-(n-1))` for `n-1 >= 4 pi e T^2`, hence localized
archimedean tail at most `4T 2^(-n0)` when `n0 >= 4 pi e T^2`. For a prime's
geometric shifts, the local coefficient cancels the factor `T` and the sum
of the separately estimated shifts below the bulk scale is
`O(t log_p(n0) 2^(-n0))`. This does not bound shifts whose effective scale
exceeds the cutoff, nor the negative trace of the operator sum. The elementary
rank approximation is independently derived; the same rectangle estimate
appears in Azimifard arXiv:2610.09406v1 Lemma 2.3. Details:
`research/operators/B3-53-scale-explicit-isolated-tail-bound.md`.

PWPB-03.48 first lemma: applying H2′ to the real tests
`f(u)cos(T log u)` and `f(u)sin(T log u)` yields an exact necessary
symmetric moving-average inequality for the semilocal tail Mellin density.
Its right side is `epsilon_t(n0)(log(2+T)+O_f(1))`; this follows by Mellin
Plancherel and the rapid decay of the fixed smooth test transform. A
pointwise density majorant by `epsilon_t(n0)log(2+|s|)` is sufficient but
stronger than necessary. The result respects the source's real-test
quantifier and does not prove H2′; uniform quantitative estimates for the
actual arithmetic density remain open. Details:
`research/operators/B3-44-H2prime-real-modulation-probe.md`.

Campaign XCIV/HP-02 closed within its fixed-low audit scope; no arithmetic
spectral transfer was proved. Campaign XCV/HP-03 is now closed within the
tested theta-pencil classes. HP-03.1–.2 rule out formal pair symmetry on the
common compact core for the direct gauge space and every positive smooth local
weight. HP-03.3 identifies the geometric-multiplicity limitation; HP-03.4
identifies the natural graph form with the free Laplacian; HP-03.5–.6 give a
conditional kernel-vector obstruction and show the source's literal
zero-generated span evades it pointwise; HP-03.7 rejects the simple
similarity-transported metric; and HP-03.8 shows its natural similarity
expression is essentially self-adjoint on the compact core, so no self-adjoint
core-preserving boundary correction can add the theta solutions as point
eigenvectors. These manual results do not rule out other metrics or domains,
and do not prove a global no-go. Density and closure of Hedenmalm's
zero-defined span remain open. HP-03.2 is the strongest paper-shaped
candidate, pending independent audit and prior-art review. Full closure and
milestone records:
`research/CAMPAIGN-95-CLOSURE.md`, `research/CAMPAIGN-95.md`, and
`research/PAPER-PIPELINE.md`.

Campaign XCVI's tested Mellin-diagonal line is pivoted after MHS-03.3; its
broader question of an independently prime-defined singular measure remains
open. Meyer
defines `H^0_- = H_- / Z H_cap`, states it is nuclear Fréchet, and gives the
zero spectrum for its induced generator; the transpose on the continuous dual
has a separate zero-eigenvalue statement. The infinite-dimensional original
quotient topology cannot be induced by a Hilbert norm: nuclearity would make
the Banach identity compact, impossible in infinite dimension. This rules out
only an equivalent Hilbert topology on `H^0_-`, not weaker completions or the
dual. MHS-02.1 derives collapse of the inherited `L²(dx)` quotient seminorm
via the critical-line zeta multiplier and a constrained graph core; its
dense-range step has an independent orthogonal-complement check. MHS-02.2
proposes the same collapse for `L²(x^(2 sigma)dx/x)`, `sigma>-2`,
`sigma!=1`; MHS-02.3 treats the pole line `sigma=1` by separating its simple
pole and proving a mean-zero graph-core approximation. This batch rechecked
the Meyer source hypotheses against §2, Theorem 3.3 and equations (13)–(14)
of arXiv:math/0412277v3; it also caught and corrected an omitted evenness
condition in the local description of `H_cap`. MHS-02.4 extends the collapse
candidate to every finite integer Sobolev order in logarithmic coordinates;
MHS-02.5 consolidates these as one class of absolutely continuous Mellin
densities bounded above and below by polynomial weights. The non-pole proof
uses a tempered-distribution annihilator, and the pole-line proof uses a
weighted mean-zero graph core. These are detailed manual derivations, not a
formal proof or independent external audit. The result does not cover
singular measures, super-polynomial weights or non-Mellin Hilbert norms.
MHS-03.1 gives the maximal diagonal-measure criterion. MHS-03.2 closes its
domain gap for one deliberately zero-dependent construction: under RH, the
weighted Mellin-evaluation seminorm on distinct zero ordinates has dense
`H_cap` image, and normalized dilation extends to the self-adjoint operator
`M_gamma` with exactly those distinct ordinates as spectrum. This does not
match unknown analytic multiplicities, prove RH, or provide an independent
prime-side measure; Meyer Corollary 4.2 and repository B3-09/B5-07 are close
prior art. The independently kernel-checked RH formalization now discharges
MHS-03.2's RH premise at the theorem level, but the model remains
zero-dependent and has one-dimensional fibers. New MHS-03.4 shows that,
conditional on a multiple zero, derivative-jet fibers cannot be made unitary
under Meyer's unchanged normalized dilation: their action is a nontrivial
Jordan block. This rejects only that natural repair; other fibers/actions
remain open. MHS-03.3 applies
Sra's 2026 positive reciprocal-xi density to a cyclic GNS representation;
the generator has purely absolutely continuous full-real spectrum and no
eigenvalues, so this positive kernel is not a direct discrete zero operator.
The theorem is not prime-side independent and uses zero-divisor information
and finite verification. Full record: `research/CAMPAIGN-96.md`.

Active Campaign XCVII / PWPB-03 now targets the prolate-to-Weil ground-vector
bridge in Connes–Consani–Moscovici's finite-prime self-adjoint operators,
including both the prolate-to-full-ground-vector step and the finite Fourier
truncation step. Connes's 2026 survey explicitly leaves comparison of the
actual bottom eigenvector with its prolate candidate open. A manual
residual/gap estimate and exact Mellin-functional norm identify the rate
required for local-uniform transform convergence; an abstract closing-gap
example shows Rayleigh energy convergence alone is insufficient. PWPB-02
adds an ambient `L²(du/u)` convergence proof for the prolate candidate itself,
explicitly bounding a Gaussian divisor-sum tail omitted from the survey's
displayed finite-sum pointwise estimate. Combined with PWPB-01, this proves
local-uniform transform convergence on every closed substrip of
`|Re s|<1/2`. The normalized candidates converge to the nonzero Riemann
kernel, but they are not shown close to the actual Weil-form ground
eigenvectors. A literature refresh found Andrews–Connes–La Gatta,
arXiv:2611.13129v1 (2026-11-09), which proves stronger prolate/Hermite
ground-state convergence estimates under its Fuchs-ladder lower-bound
hypothesis; its lower bound for the lowest even/odd sectors is already
RH-strength by Weil positivity and window monotonicity. Thus it is not an
unconditional operator construction or RH proof. Its §8 isolates an
unresolved finite transition-and-pole Schur-complement sign problem.
PWPB-03.1 derives that the stated `2 lambda^2+O(lambda log lambda)` estimate
for the isolated first-prime sum in §8.6 would imply RH by an exact
Stieltjes identity and Mellin continuation. The source presents it in
strategy discussion, not as a proved lemma, and Proposition 8.18 still
assumes the unresolved transition-and-pole lower bound; no source error is
confirmed. PWPB-03.2 refreshed literature and independently checked the
common-interval Möbius inverse and fixed-product uncertainty-gap lemma in a
15 November rStation working draft on uniform canonical prolate spaces.
That draft's growing-space estimate is not identified with ACG's convolved
low-mode conditioning vectors, so it does not close R2 or the transition/
pole Schur problem; its own independent verification is pending. Next test
whether a quantitatively bounded synthesis map connects those spaces.
PWPB-03.3 derives an exact Mellin factorization in the arithmetic model:
the convolved vector corresponds to E(h_m *_x q_n), with
q_n(u)=u^(-1/2)e_n^*(u). ACG's semilocal-to-arithmetic identification is
itself open, and this factorization supplies no uniform leakage, lower-Gram,
full-residual, or pole bounds. Next quantify the multiplier and tail in the
archimedean model, then audit the semilocal identification separately.
PWPB-03.4 responds to the independently kernel-checked Alpöge–Claude RH
formalization. It records its exact theorem/axiom checks, distinguishes
formal proof from operator construction, and pivots the next investigation
to the classical content of the main inequality and possible spectral
extraction. PWPB-03.5 independently inspected the pinned compact Lean source:
its comparison operator is exactly a positive finite-dimensional map
`c_j glue_vartheta glue_vartheta*`, and its restriction identity compares
twisted theta lifts to an untwisted period lift. The main inequality is a
covolume/index comparison giving a prime-power remainder bound. This is a
real operator-like arithmetic construction but not an HP operator: no
zero-spectrum identification or common-Hilbert-space limit is supplied.
The finite determinant product involving this operator was then audited.
PWPB-03.6 falsifies the direct zero-encoding proposal:
the source's exact identity `Z_j(vartheta) Delta_vartheta = C rho_vartheta^d`
proves the compression determinant `Delta_vartheta` is nonzero for every
admissible twist, with Hecke values only at integer parameters and no
complex spectral parameter. This is a scoped negative finding; analytic
continuations or renormalized limits are not ruled out. Next seek an
independent common-space trace/transfer operator from the arithmetic
construction or a different HP framework. Details in
`research/CAMPAIGN-97.md`.
Mori's
unconditional test-vector upper bounds, including a Lean formalization of
an upper estimate, do not supply the lower gap. PWPB-02's candidate-side
estimate is a minor audit correction, not a standalone paper claim. The
finite-truncation convergence and determinant boundary normalization
remain open. See
`research/CAMPAIGN-97.md`.

The 2026-11-27 literature refresh also checked Connes's survey
([arXiv:2602.04022](https://arxiv.org/abs/2602.04022)) and Sra's reciprocal-xi
positivity paper ([arXiv:2611.02944](https://arxiv.org/abs/2611.02944));
neither supplies an unconditional limiting operator with the exact zeta-zero
spectrum. The earlier scan covered Hedenmalm, Kim et al., Liu, and Meyer.
This scan is targeted, not comprehensive. Paper candidates and milestones
are tracked in `research/PAPER-PIPELINE.md`.

LXXXVI closed within the conditional shifted-xi endpoint scope. Positive-shift
operators have a noncanonical strong-resolvent limit after ordered-eigenbasis
identification on multiplicity fibers; the endpoint arithmetic compression
transfers through an isometric diagonal embedding. This is zero-dependent and
does not give a natural eigenvector limit. Full record:
`research/CAMPAIGN-86-CLOSURE.md`. LXXXVII studies Lagarias's classical Pick
criterion through the B3-08 Nevanlinna kernel. B4-01 records the classical
equivalence; B4-02 gives a conditional negative witness from any off-line
zero; B4-03 quantifies the generic finite-matrix obstruction. LXXXVII is
closed within this scope. LXXXVIII compares Suzuki's horizontal shift with
de Bruijn-Newman heat flow: the Fourier symbols agree to second order after
rescaling, but differ at fourth order, and a positive heat-time mixture is
excluded by a negative-variance calculation. At a simple initial zero, the
zero paths agree to quadratic order and differ at quartic order by
`F''''(r)/(12F'(r))`; this is conditional and does not establish a
zero-set correspondence. At a hypothetical order-four zero, the scaled
root clusters differ at leading order, by separate quartic polynomials and
Rouché transfer; this is conditional and does not assert xi has a multiple
zero. See `research/CAMPAIGN-87-CLOSURE.md`,
`research/CAMPAIGN-88.md`, and the B4/B5 operator notes. B5-05 rescales
Suzuki's imaginary component by `1/omega`; under RH it gives a nontrivial
limit Hermite-Biehler function and strong convergence of the associated
model-space projections in a common `H^2(C+)`. The kernel is a gauge of the
Lagarias Pick kernel. No operator or resolvent convergence follows. The
checkpoint's positive Herglotz atom measures also converge vaguely to the
xi zero-divisor measure by local contour integrals, with total cluster mass
equal to analytic multiplicity. This is not strong-resolvent convergence.
The B5-06 checkpoint is committed and remotely read back as
`5b7881e58eaeb9033d7ff9d421f8ce0722ede4b7`. B5-07 identifies the
alpha=-1 Clark measure of the normalized limit inner function with the xi
zero divisor, recovering the existing RH-conditional multiplication model.
This uses standard Clark theory and does not give an independent operator or
strong-resolvent convergence. The B5-07 checkpoint is committed and remotely
read back as `0fbd4fb1a5aed030ead440253b665dd94f08225c`.

B5-08 applies de Branges' continuity theorem to the normalized Herglotz
quotients. Under RH, their local-uniform convergence gives convergence of
the trace-normalized Hamiltonian primitives and finite-interval transfer
matrices for the inverse-spectral systems. This is for the rescaled
de Branges pairs; no identification with Suzuki's original arithmetic
Hamiltonian, pointwise density convergence, heat-flow intertwiner, or global
strong-resolvent convergence is claimed. Full note:
`research/operators/B5-08-canonical-system-limit.md`.

B5-09 derives second-order expansions of the normalized shifted and heat
Weyl quotients. Under RH, Conrey's simple-zero theorem plus the paired
Hadamard product establishes the required jet nonvanishing, and the local
pole test rules out scalar time matching through order `omega^2` for these
fixed-normalization quotients. General Weyl transforms and intertwiners
remain open. Full note:
`research/operators/B5-09-weyl-quotient-expansion-obstruction.md`.

B5-10 rewrites the quotient mismatch in terms of `q=-F'/F`. Along
`z=iy`, it has cubic logarithmic growth, whereas the tangent space to
smooth constant Möbius transformations has at most quadratic logarithmic
growth. Thus no smooth near-identity constant projective map removes the
second-order mismatch under RH. Z-dependent maps and general intertwiners
remain open. Full note:
`research/operators/B5-10-mobius-weyl-obstruction.md`.

B5-11 identifies an exponential high-energy layer: at `y=exp(lambda/omega)`,
the normalized shifted Weyl functions have a hyperbolic-tangent profile,
while the endpoint quotient has a linear profile. B5-12 applies the
canonical endpoint theorem to the swapped quotient `-1/m_0` and proves the
limit Hamiltonian average tends to `diag(1,0)`, matching the limit of the
finite-shift averages. Thus the iterated endpoint averages commute, despite
the nonuniform spectral tail. This is not a global resolvent result. Full
notes: `research/operators/B5-11-high-energy-boundary-layer.md` and
`research/operators/B5-12-rank-one-limit-average.md`. B5-13 applies the
regular-variation theorem of Langer–Pruckner–Woracek to `-1/m_0`. Under RH,
the limit Hamiltonian primitives satisfy `∫_0^x c(t)dt~4x/log²(1/x)`,
`∫_0^x a(t)dt~x`, and `∫_0^x b(t)dt=o(x/log(1/x))`. This is a cited
theorem application with manually checked hypotheses and constants, not a
new asymptotic theorem or a global operator result. Full note:
`research/operators/B5-13-regular-variation-endpoint-rate.md`. Next test
whether the primitive rate and B5-11's double scaling constrain common-space
tail convergence; endpoint asymptotics alone do not establish it. B5-14
then proves strong-resolvent convergence of the normalized Clark spectral
operators in one `H²(D)`: strong model projection convergence and Clark's
rank-one formula give strong convergence of unitary Cayley transforms, and
the zero linear Herglotz coefficient excludes an atom at infinity. The
operators are extended by zero on model-space complements. This does not
identify Suzuki's original arithmetic Hamiltonians or the multiplicity-fiber
operators from B3-12. Full note:
`research/operators/B5-14-clark-strong-resolvent-limit.md`. B5-15 applies
the construction to the RH-conditional heat family. Its paired even product
gives zero linear Herglotz coefficient, and the Fourier family converges
locally to the same endpoint; the heat Clark models therefore converge
strongly in resolvent to the same operator on `H²(D)`. For `t=2omega²`, the
two resolvents differ strongly by a term tending to zero at each fixed
nonreal spectral parameter. This is only a common endpoint limit: no
finite-parameter intertwiner, spectral-parameter uniformity, or original
arithmetic Hamiltonian convergence follows. LXXXVIII is closed within its
bounded scope; see `research/CAMPAIGN-88-CLOSURE.md` and
`research/operators/B5-15-shift-heat-common-clark-limit.md`.

B1-20 combines B1-12's RH-conditional uniform multiplier bound with
B1-09's Fourier duality for the first-prime residual. B1-21a/b closes
Campaign LXXXIX within the paired-packet boundedness scope: prime powers are
unconditionally uniformly bounded; the continuous kernel has a logarithmic
Fourier multiplier and extends to `H^log`; the pole is L²-controlled; and
the archimedean leading term cancels the first-prime main term. Together
these give `|W(f_h*tilde(f_h))|<=C_L||g||_log²` uniformly in `h`, conditional
on RH. This proves no sign, coercivity, or arbitrary-test-function bound.
Details: `research/positivity/B1-20-rh-log-dual-bound.md`,
`research/positivity/B1-21-prime-power-log-domain-bound.md`,
`research/positivity/B1-21b-log-domain-remainder-bounds.md`, and
`research/CAMPAIGN-89.md`. B1-22 proves that boundedness in `h` of the
complete form for each fixed paired profile is RH-equivalent:
`W_h=-D_phi(h)+O_g(1)`, and B1-17's Laplace-pole argument supplies the
converse. This is a classical-mechanism reformulation, not novelty or an RH
proof. See `research/positivity/B1-22-complete-packet-boundedness-criterion.md`
and closed `research/CAMPAIGN-90.md`. Active Campaign XCI/B1-23 asks whether
positivity alone on the restricted paired-packet family implies RH; this
one-sided condition does not directly give the boundedness needed by the
Laplace argument. B1-23 resolves this: every even compactly supported smooth
test is exactly represented by a packet, so Yoshida's classical even-test
Weil criterion applies. The family is not a smaller positivity class when
all widths are allowed. See `research/positivity/B1-23-even-packet-Weil-criterion.md`
and closed `research/CAMPAIGN-91.md`. B1-24 closes Campaign XCII: positivity
for all profiles at any one fixed width and every separation is RH-equivalent.
The converse uses one Baire-generic arbitrary real profile (no parity
condition), exact reflected-packet translation, and a Landau singularity
argument; it is manual, not machine checked, and not a proof of RH or a
novelty claim. See `research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`
and `research/CAMPAIGN-92.md`. Campaign XCIII/HP-01 now audits the arithmetic
finite-matrix route of Shi (arXiv:2609.04908), focusing on whether the
prime-to-zero relative perturbation target can be attacked without importing
RH. The paper supplies a serious finite-dimensional candidate but states
that the limiting spectral transfer remains open. No independent operator
or RH proof is established in Zetral. HP-01.1 translates the paper's
fixed-index fourth-power tail estimate into its whitened metric coordinates:
the implied constants and explicit metric weights are not controlled
uniformly as the dimension grows, so it does not yield spectral transfer.
See `research/operators/HP01-relative-tail-metric-audit.md`. HP-01.2 proves
an existential `L`-selection bound avoiding simultaneous sine resonances at
loss `O(1/N)` for a finite frequency family, but the selection depends on
the ordinates and does not control the interpolation derivative. Its exact
product formula admits an abstract coalescing-frequency countermodel to any
derivative lower bound based only on a frequency lower bound and zero count;
this says nothing about actual zeta gap sizes. Campaign XCIII is closed
within the fixed-index tail-audit scope; full transfer remains open. See
`research/CAMPAIGN-93-CLOSURE.md` and
`research/operators/HP01-simultaneous-resonance-bound.md`. Active Campaign
XCIV/HP-02 asks whether fixed-low-spectrum transfer can use a Schur complement
instead of a global whitened norm. HP-02.1 derives the finite-dimensional
criterion and shows by a 2x2 example that low-block convergence and high-block
resolvent control alone are insufficient; the weighted coupling must vanish.
HP-02.2 normalizes the source's fixed-low tail-metric estimate explicitly:
it leaves the fourth-power tail divided by the two low metric weights, still
RH-conditioned and with no moving-high-block or `Delta K` bound. No
Prime–Weil Schur estimate is proved. HP-02.3 now uses `L_N=N^2+U` with one
uniform random offset: Borel–Cantelli gives eventual `N^-3` separation of
the first N sine factors almost surely, and the exact interpolation product
plus Riemann–von Mangoldt upper count gives super-exponential growth of each
fixed-low metric weight. The known fixed-pair normalized `Delta G` tail
therefore vanishes under the source's RH decomposition. This is a
zero-side, RH-conditioned fixed-low result, not a prime-side estimate or
spectral transfer; `Delta K`, moving low/high coupling and high-block
invertibility remain open. HP-02.4 extends this to uniform-on-compact
convergence of every fixed normalized low-corner entry of `Delta K-z Delta G`;
the shift term is controlled by an exact cancellation in
`epsilon ||e||^2=O(N/L)`. No moving-block Schur correction follows. See
`research/CAMPAIGN-94.md`,
`research/operators/HP02-low-window-schur-criterion.md`, and
`research/operators/HP02-fixed-low-random-window.md`,
`research/operators/HP02-fixed-low-pencil-corner.md`. Current manuscript
triage, including these supporting lemmas and the repository's larger
candidate results, is tracked in `research/PAPER-PIPELINE.md`.

## Previous checkpoint — Campaign XCIV / HP-02

HP-02.5 sharpens the Schur route: a weighted high-block coercivity bound and
vanishing weighted low/high coupling suffice for fixed-window root transfer;
under the RH-conditioned positive zero tail, coupling reduces to two explicit
moving-index weighted sums. The scalar ground-state shift needs a separate
moving-row estimate. Shi's fixed-pair bounds do not control these quantities,
so no arithmetic spectral transfer follows. This is a useful conditional
criterion and candidate supporting lemma, not a standalone operator result.
Full note: `research/operators/HP02-moving-block-schur-target.md`.

HP-02.6 further bounds the weighted scalar-shift row by the inverse-metric
sum `sum_(l>m)1/(g_l|gamma_l|)` times `(epsilon ||e||^2)^2/g_k`; the row
vanishes if that sum is `o(N^2 g_k)`. The required moving-index control is
still missing. This is a conditional supporting estimate, not spectral
transfer. Updated derivation is in `research/operators/HP02-moving-block-schur-target.md`.

HP-02.7 falsifies the count-only route: a sparse abstract close-pair sequence
preserves coarse `T log T` zero-count growth and permits sine separation, yet
makes the moving inverse-metric sum unbounded through the interpolation
derivative factor. This is not evidence about actual zeta gaps. The next
productive direction is a zeta-specific derivative/spacing estimate or a
basis-invariant aggregate bound; neither has been obtained. Details remain in
`research/operators/HP02-moving-block-schur-target.md`.

Date: 2026-11-27 UTC.
Closed bounded campaign: LXXXV, Hermite de Branges spaces and Weil compression; see `research/CAMPAIGN-85.md`. B3-05 excludes direct use of Goncalves–Littmann's standard bounded-derivative higher-jet theorem on all zeta ordinates: its hypotheses force uniform node separation, while Selberg's odd-multiplicity count recalled by Heath-Brown gives `#(Gamma∩[0,T]) >= c T log T`. This does not rule out nonuniform interpolation or another completion. LXXXIV closed within stated scope: B3-04 proves derivative-sample unboundedness is invariant under equivalent renorming of the RH-conditional Weil completion, and identifies the new inverse-compression identity required by any genuinely different completion. Established Hermite interpolation in `H(E^2)` is relevant prior art but supplies no zeta-specific Weil compression. LXXXIII closed within stated scope: B1-17 derives `RH iff sup_h c_h<∞` by Laplace-transform pole detection; B1-18 and B1-19 identify the multiplier's exponential type with `Theta−1/2`, where `Theta=sup Re(rho)`. This is an RH-equivalent criterion and classical zero-abscissa mechanism, not an RH proof or novelty claim. LXXXII closed within structural scope: B1-16 gives the exact phase-orbit criterion for packet liminf; the actual value remains tied to unproved zero-ordinate relations. LXXX closed within scope: B1-12 proves `c_h=O_η(1)` uniformly under RH; B1-13 proves positive limsup; B1-14 bounds the fixed-profile full form. LXXXI closed within scope: B1-15 proves a nonzero zero-residue coefficient survives in the full direct form for a chosen profile, conditional on RH; Suzuki's spectral formula cross-checks it and gives nonnegativity under RH. No full-space coercivity follows. The contour and sampling derivations are manual and have not been machine-checked. Campaign LXXVIII's distinct-spectrum and derivative-sample audit is closed within scope in `research/CAMPAIGN-78-CLOSURE.md`; broader Hilbert–Pólya construction remains open.
Latest LXXVII audits: RHA-03 checks zero-exclusion residue signs and Landau application; RHA-04 checks twist-selection exponents conditional on analytic inputs; RHA-05 reduces parameter dominance to scalar inequalities for `L=log b>100`; RHA-06 audits the short-span to ramified-range reduction; RHA-07 derives the short-basis constant from weak transference; RHA-08 checks the prime-remainder transform and residue normalization. All are scoped manual source audits, not Lean rebuilds. B1-09 shows the local form domain has logarithmic Fourier regularity, not H1, and gives an unconditional PNT-based `o(exp(h/2))` endpoint estimate in that norm. B1-10 derives an exact signed multiplier and, conditionally on RH, an `O(h²)` bound relative to an H^(1/2)-type profile norm. B1-11–20 establish RH-conditional first-prime multiplier boundedness/non-decay, packet oscillation, phase-orbit liminf structure, an RH-equivalent uniform-dual criterion, its matching zero-abscissa growth rate, and a uniform H^log-dual estimate for the first-prime residual. No RH proof, zero-ordinate independence, or full-form coercivity is claimed. B5-14/B5-15 establish a common endpoint strong-resolvent limit only for normalized Clark models; the exponential spectral layer is not controlled uniformly and Suzuki's original arithmetic Hamiltonian is not identified.
RHA-04's square/nonsquare majorants, summability, `u≥1/T` exponent budget, and per-zero three-lines exponent contradiction remain conditional on pinned Pólya–Vinogradov, Gaussian/Mellin, functional-equation, and three-lines inputs. RHA-06/07 validate the short-span-to-ramified-range and geometry-of-numbers constant reductions, conditional on trace/codifferent and transference lemmas. RHA-08's transform relies on Euler products, partial summation, Dirichlet nonvanishing on `Re(s)≥1`, and logarithmic-derivative residue theory. None is a Lean rebuild. B1-10 and B1-11's stronger multiplier bounds assume RH and control only the first-prime endpoint component; they do not imply positivity.
Active portfolio: XCIII/HP-01 audits the RH-independent arithmetic-to-spectrum transfer; the broader B1 analytical extension and LXXVI original-form positivity audit remain open. LXXVII's manual audit is scoped and incomplete; no Zetral Lean replay or full independent proof audit has been made. RHA-01–08 remain scoped manual audits, not a Lean rebuild. LXXVI's run 45912557912 certifies a positive determinant for one even 2x2 principal block at h=2.51, not full-form positivity or a complete source-form map. B1-01–24 contain local RKHS targets, endpoint estimates, packet oscillation and RH-equivalent criteria; they do not provide RH-independent full-form coercivity. The broader Hilbert–Pólya construction remains open. External checkers now report completed verification suites for the original and shortened Lean RH artifacts, as recorded in `literature/rh-2026-verification.md`; Zetral has not replayed either.

## U76-09 latest mathematical checkpoint — 2026-11-26

At h=251/100, the direct source-form G22 enclosure on Actions run 45912557912 is wholly contained in the shared compressed interval, with margins about 2.62193e-63 and 2.51243e-63. The endpoint remainder is below 1.13e-68. Exact integer endpoint arithmetic using the direct G00, G02 and G22 intervals gives a positive determinant enclosure for the even 2x2 principal block. Run artifacts and exact determinant are recorded in research/CAMPAIGN-76.md; runner readback is commit f6dd112 after source/workflow commit d624ddb. Full-matrix positivity, the full original-form mapping, independent interval-code audit and any RH implication remain open. Next: investigate uniform analytic tail control under backlog B1.

## B1-01 latest analytical checkpoint — 2026-11-26

`research/positivity/B1-01-theta-cutoff-scope.md` records B1-01 through B1-06. The prime component norm grows at least `c_L e^(h/2)`, but on smooth paired boundary profiles the archimedean term has the same leading coefficient, so those terms cancel in the full direct formula to `o(e^(h/2))`. The sign and exact remainder remain unknown; no full-form obstruction or positivity result follows. Next bound that remainder uniformly and generalize beyond this test family before hosted computation.

## B1-07 local-kernel criterion — 2026-11-26

Primary-source inspection of Suzuki, arXiv:2611.33001v1, records Theorems 1.1 and 1.3 and Corollary 3.1 in `research/positivity/B1-07-local-kernel-criterion.md`. Under local strict positivity, the paper constructs local self-adjoint differentiation extensions and gives RH as a uniform RKHS diagonal-kernel bound criterion. This reframes the target as uniform coercivity; it supplies no bridge from Zetral's positive finite principal block to the full source form. Next seek a uniform full-space lower bound with domains and tails justified, or a vanishing-Rayleigh-quotient sequence refuting that candidate bound. Source theorem not independently audited here.

## LXXVII first checkpoint — external formal-proof status audit — 2026-11-26

The Lean FRO/Mathlib Initiative's November 21 joint statement certifies the released Lean artifact as proving Mathlib's RH statement. The independent verifier reports successful build, axiom and multiple checker results; its comparator was interrupted by memory exhaustion. A moving, condensed community branch has a separate reported kernel-recheck failure after a toolchain change; do not project that onto the frozen released artifact. The independent classical guide is still a work in progress. Exact sources and audit scope are in `research/CAMPAIGN-77.md`. RHA-01–07 are scoped manual audits, not independent Zetral verification of the full proof. Next audit the prime-remainder transform. This is external status evidence, not an independent Zetral proof audit.

RHA-01 independently checked the proof structure of Suzuki's local RKHS criterion: the forward kernel bound follows from `lambda_R>0`, zero-extension monotonicity and the Fourier evaluation inequality; the converse uses the first zero of the continuous local bottom eigenvalue and Fourier injectivity. The stated proof is sound conditional on RH-implies-nondegeneracy (citing Yoshida) and Suzuki v4's continuity/negative-minimum theorem. Neither imported result was independently reproved from its original source here. No finite certificate supplies `lambda_R`.

RHA-02 pins the readable proof at `lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207` (Lean 4.35.0, Mathlib `56a00585`). Manual algebra verifies the `star_inequality` cancellation from the displayed `integral_forms_long` lower bound, dimension/filling estimates and positive error allowance. Manual exponent checks verify the integer prime-remainder estimate and its extension to real y. This is not a build or audit of geometric inputs A/B/C; the parameter-dependent `HasLogBound` step and the one-sided zero-exclusion criterion remain open. See `research/CAMPAIGN-77.md`.

## U76-04 latest mathematical checkpoint — 2026-11-26

For the even constant cosine basis entry, the direct correlation gives the exact archimedean term `16(cosh(h/2)-1)/h`. Its subtracted-kernel component has an exact paired exponential series and accelerated closed form. A fixed-point interval calculation at scale `10^70` gives a direct-form enclosure of width `2.9006e-66`, wholly contained in the shared compressed interval with exact margins `1.0241471898e-60` and `1.2057649096e-60`. Actions run 45905468198 and a local locked-Nix replay have matching canonical JSON hash `ac9b7eea5e6b3189ade829be49e07a93a7fe15de66ce5f713d4b058c3d7e71f2` after runtime metadata is removed. This certifies only the `G_00` entry. Next derive and outward-enclose the first odd diagonal; no full matrix audit is established.

## U76-05 odd-diagonal analytical checkpoint — 2026-11-26

The first odd diagonal now has an independent paired Laplace-series formula, elementary summand, and exact archimedean expression in `research/positivity/U76-01-direct-arithmetic-Gram.md`. A direct derivative bound proves an O(1/J) tail, but it cannot practically match the stored interval. Next subtract endpoint Laplace asymptotic terms with a rigorous remainder, or find an equivalent accelerated sum. No odd-entry numerical comparison is claimed.

## U76-06 accelerated odd-diagonal checkpoint — 2026-11-26

Repeated integration by parts gives an exact endpoint expansion of each paired Laplace term. Summing endpoint contributions yields finite combinations of Hurwitz-zeta sums `Z_r` and positive exponential sums `E_r`; the total remainder is at most `2 C_N Z_(N+1)`, with `C_N=w^N+(N+1)w^(N-1)/h+2^-N`. At h=2.51 and N=220, elementary rational majorants put this below 10^-62. Rigorous evaluation of the endpoint sums and exact integer verification of that bound are not yet implemented. No odd numeric interval or certificate is claimed. Next build and audit those outward-rounded enclosures.

## U76-07 hosted odd-entry interval checkpoint — 2026-11-26

The 90-decimal fixed-point driver evaluates the direct `G_11` source-form expression using 220 endpoint integrations by parts. For each needed `Z_r`, it computes a 128-term rational prefix and 80 exact-rational Euler–Maclaurin terms, converting each term outward before interval summation; the periodic-Bernoulli integral remainder is bounded by `4 (s)_(159) x^(-s-159)/(2 pi)^160`, `x=129.25`, `2<=s<=221`. The positive `E_r` sum uses 39 terms and a geometric tail. The remaining endpoint-expansion bound is enclosed near `4.53e-65`.

On Actions run `45909728639` (Nix-locked Node 22.20.0), the direct interval is
`[0.069482970314056417111772062543954534383073523169947604567625202735121792780140162438982618, 0.069482970314056417111772062543954534383073523169947604567625202861327692225675066496438346]`.
The shared compressed interval contains it, with lower and upper margins
`2.390372121792780140162438982618e-63` and
`2.104682672307774324933503561654e-63`. The Actions-generated JSON and compact summary were pushed and fetched from main at `035aedf124b0946080b9622145805a9ce3fa7800`.

The implementation trail preserves three failures: (i) fixed-point rounding of tiny Euler–Maclaurin coefficients before multiplication by large rising factorials caused an unusably wide enclosure; (ii) globally accumulated exact rational sums were too slow and the run was canceled; (iii) the first narrow run double-subtracted terms in `M(1/2)`, and its width guard rejected it. Exact term cancellation before 90-decimal conversion and correcting the isolated term produced the accepted interval. This is one diagonal comparison only; no matrix positivity or RH conclusion follows. Next independently review the interval/remainder implementation and derive the next matrix entry.

## U76-08 hosted even off-diagonal checkpoint — 2026-11-26

For `phi_0` and `phi_2`, the direct source correlation is `S_02(t)=-(sqrt(2)/pi)sin(2 pi t/h)`. The pole and diagonal subtraction vanish. The Laplace rates `1/2` and `5/2` are isolated; the endpoint expansion starts at `9/2`. At 200-decimal fixed-point precision with N=260, Actions run `45911794868` produced direct `G_02` interval
`[0.05592879022448369226373413920780570606199821422788744230022838300814163796500312680328752153799146861030345323714421311358549060898188506891825243733786473163882241013498540336079095742604852997987615, 0.05592879022448369226373413920780570606199821422788744230022838300826118180813535413698260255792203506202837992413400902249526989008927098380800594728592025894477492584284133500327984355405849402412307]`.
It lies wholly inside the shared compressed `A[0,1]` interval; margins are approximately `2.77405e-64` and `2.77328e-64`. The endpoint remainder is enclosed below `1.33e-70`. The 2x2 comparator used `lowCount=2`, `T=5`, `J=128`, `M=6`; it remains output from shared compressed code, not an independent comparator implementation. Runner artifacts were pushed and fetched at `2cfe2e1d1a98998aabf99152cf98de17f4e8c858` (interval blob `5a3ca848cae3d25f02be13195abefd983d379d36`, comparator blob `f400f2e930ae96f9a25a21245f85d7673411c1fa`).

The initial N=220 remainder was too wide for containment; Q=90 also rounded the tiny high-order `Z_r` and `E_r` values down to intervals touching zero before multiplication by large derivatives. At Q=200 and N=220 the direct interval overlapped but did not fit inside the comparator. N=260 tightened the omitted-term bound and passed containment. This is one off-diagonal entry only. Next evaluate G22 to complete the even 2x2 block; full-matrix audit and positivity remain open.
Standing owner authorization: select productive bounded in-scope mathematical campaigns autonomously, preserve durable checkpoints, and choose next direction without routine approval. See AGENTS.md and COORDINATION.md. No external submission, new expenses, access changes or mission change authorized. ChatGPT works during conversation turns, not continuously in the background.

Campaigns I–X concluded. Historical states and closures in research/CAMPAIGN-0{1,2,3,4,5,6,7,8,9}-STATE.md and -CLOSURE.md. Historical large-window manuscript v0.2 preserved.

## LXXVI symbolic-reduction update

U76-01's independent exponential-basis convolution and parity-polarization formulas are recorded in research/positivity/U76-01-direct-arithmetic-Gram.md. The apparent infinite-tail discrepancy was an algebra error in the first audit pass and is preserved as a failed falsification. U76-02 direct midpoint diagnostics at h=2.51 produced G_00≈0.019197802326 and first odd diagonal≈0.000103137650, with no rigorous error bound. A same-index extraction of the compressed A entries gives exact intervals near 0.039010612883 and 0.069482970314, but the test-function map is missing, so this is not a contradiction. Scripts and raw JSON are persisted under experiments/u76-* and experiments/results/u76-*. Next derive the transformed test-function map, then certify direct quadrature. No CI certificate or RH claim.

## Historical U76-02 wrong-window checkpoint (superseded)

The first comparison used support [-h,h] and was later identified as the wrong window convention. Correcting to support length h gives the orthonormal cosine basis phi_0=1/sqrt(h), phi_n=sqrt(2/h)cos(pi*n*x/h), split into reflection sectors by index parity. Direct correlation proves the prime-term match within each parity block; the exact source guard ln(11)<h<ln(13) leaves precisely prime powers 2,3,4,5,7,8,9,11. Direct midpoint values at N=2^22 are 0.03901061288350416 (even constant) and 0.06948297031382022 (first odd); the compressed exact intervals are near 0.03901061288309636 and 0.06948297031405642. The remaining differences are around 4.1e-13 and 2.4e-13, not rigorously enclosed. Prior Actions run 45899602205 verified only the earlier wrong-window calculation and shared-code probe; a revised support-h replay is pending. Continuous-term identity, outward-rounded quadrature, and any full-matrix comparison remain open. No certificate or RH claim.

## U76-02 corrected-basis checkpoint — 2026-11-26

The earlier mismatch used support [-h,h] instead of support length h. The corrected basis is phi_0=1/sqrt(h), phi_n=sqrt(2/h)cos(pi*n*x/h) on [0,h]; reflection about h/2 splits index parity. Direct correlation gives the same prime term as compressed P(n,k), and the exact guards log(11)<h<log(13) ensure the eight prime powers are complete. At N=2^22 direct double midpoint values are 0.03901061288350416 and 0.06948297031382022; compressed exact intervals are near 0.03901061288309636 and 0.06948297031405642. This is close diagnostic agreement, not rigorous enclosure. The revised support-h script and Actions replay are pending. Continuous-term derivation and outward-rounded quadrature remain. No full original-form audit or RH claim.

## Historical LXXVI activation checkpoint (superseded)

LXXV closed as a finite exact candidate at h=2.51; closure: `research/CAMPAIGN-75-CLOSURE.md`, audited artifact at `experiments/results/u75-04-closing-audit.json`, pinned commit `a8705e1fb86d656fcf9effa2c42cc6ec632ccd6f`. Its audit independently re-summed stored residuals and reconstructed stored interval matrices and LDL data, but did not reevaluate the original Weil form. LXXVI is active. U76-01 checked Suzuki v4 §1.1 and §8, Suzuki v1 Theorem 1.1, the repository's direct arithmetic Gram derivation, and Mori's README as a prior-art lead. The direct arithmetic functional and exact Gram quadrature route are identified; equality to LXXV's compressed parity entry formula has not been checked. No independent calculation, discrepancy, or new certificate yet. Next: compare small principal blocks in both parities through direct arithmetic-functional evaluation, with exact rational and outward-rounded interval components, then scale only if the mapping survives falsification. See `research/CAMPAIGN-76.md`. No RH, independent source-form verification, human/formal review, or novelty claim.
- III: under RH and Suzuki global imports, fixed-index exact upper error O_n(X^(7/2-2m_*) log X exp(-2 pi X)), X=exp(2a), general power 3/2; two-sided cumulative projection-defect comparison and strict finite-cutoff separation. Matching sharpness unresolved. research/discovery/campaign-03-spectral-estimates.md.
- IV: conditional residual/kernel/contour framework, bounded commutator and finite coercivity criterion; analytic prime-free example and cosine limit. Practical finite Fourier root certification absent. research/certification/campaign-04-exact-local-certification.md.
- V: unconditional local candidate fixed-index phase-pi expansion a*t=s_n+d_n/ell+q_n/ell^2+o_n(ell^-2), s_n=(n-1/2)pi, ell=log(1/a), d_n=Si(2s_n)/2>0; explicit second-order integral. research/asymptotics/campaign-05-small-window-spectrum.md. Scoped independent AI audit accepted, not human or formal review.
- VI: unconditional local candidate uniform fixed-index all-phase expansion a*t_(a,theta,n)=r_n+D(r_n)/ell+O_n(ell^-2), alpha_a=arg(cos(theta/2)+ia sin(theta/2)), r_n=(n-1)pi+alpha_a for 0<theta<2pi, n*pi at theta=0 (exclude exact zero), D(r)=[Si(2r)-sin(2r)]/2>0. Central fixed-phase branch t_*=tau-a^2*tau*(1+tau^2)/3+O_theta(a^2/ell+a^4), tau=tan(theta/2). Monotone phase lift, strict interlacing at sufficiently small a. research/phase/campaign-06-phase-spectrum.md. Internal review only.
- VII: under RH and Suzuki global imports, exact inverse D_(a,theta)^-1=C_a+eta_a cot(theta/2)Q_a^loc for theta!=0, C_a=j_a* C j_a, e_a=v_a/||v_a||_q, v_a=A_a^-1 1, Q_a^loc projection on e_a, eta_a=1/q((I+C_a^2)^-1 e_a,e_a). 1<=eta_a<=1+gamma_1^-2. Undivided theta-kernel cutoff gives M_a=||v_a||_q >= c exp(pi X)/(X^(7/4)sqrt(log X)), X=exp(2a); h_a=j_a e_a weakly->0, eta_a->1. Zero-extended inverse T=B_a+eta_a p Q_a, B_a=Pi_a C Pi_a, p=cot(theta/2). Strong convergence for bounded p, norm/HS distance ->|p| for fixed p. K_a=(I-Q_a)B_a(I-Q_a)->C in HS, d_a=||B_a h_a||->0. Signed insertion estimate |lambda_n^epsilon(T)-I_n(mu;epsilon*eta_a*p)|<=2d_a+||K_a-C||, mu_n=1/gamma_n. Fixed phase signed local spectral multiset tends to Gamma plus {tan(theta/2)} except phase pi (no extra); zero phase exact zero and reduced inverse K_a; collision limiting multiplicity two; divergent p gives signed near-zero branch t_*p->1. Nonresonant extra eigenvector escapes weakly. No rate for d_a or resonance splitting. Consolidated research/large-phase/campaign-07-phase-limit.md, commit a6237afc2143a40f9713e9379977b7f2aede4547, blob 994eea3f1b246a5fca86c68738f1429e16775568, exact pinned readback. Archive research/CAMPAIGN-07-STATE.md and closure research/CAMPAIGN-07-CLOSURE.md. Internal review only. At L04 actually reopened Suzuki arXiv:2606.09096v4 §7.9 (7.7)–(7.8), and 2610.32704v1 introduction, Lemmas 3.1–3.2, Thm 3.3, §5.2. Off-diagonal kernel singularity and boundary relation expressly left open in v4; v1 settles distinguished normalized characteristic under RH. README and atlas source updated, deployment unverified.

- VIII: under RH, exact (I-z C_a)u_z=P_a(z)v, normalized kernel J_a(w,z)/M_a^2=conj(P_a(w))P_a(z)+O_K(d_a^2) on every complex compact product, P_a->Delta_Gamma. Sampled J_a(gamma,rho)->delta_gamma,rho/m_gamma, |P_a(gamma)|M_a<=|gamma| ||C|| ||(I-Pi_a)g_gamma||->0. Microscopic profile J_a(gamma+eta/M_a,rho+zeta/M_a)->delta_gamma,rho/m_gamma+conj(eta)zeta Delta'(gamma)Delta'(rho), uniform bounded offsets. Common F=P_a[eta_a z cos(theta/2)m_a(z)-sin(theta/2)], m_a=q((I-z C_a)^-1 e_a,e_a); removable poles, uniform all-phase compact convergence to (z cos(theta/2)-sin(theta/2))Delta, error O_K(d_a^2) relative to P_a times the linear factor. For nonresonant extra root t_*-tan(theta/2)=O_theta(d_a^2). Exact det_2 relation F=-sin(theta/2) exp(-zs) det_2(I-z D_theta^-1), s=eta_a cot(theta/2), invertible phase; phase zero F=eta_a z det_2(I-z K_a^loc). Fixed finite p determinant limit exp(zp)(1-zp)Delta. Consolidated note research/kernels/campaign-08-kernel-limit.md, commit d8031d23c948ec9579ad459fd937997c86675061, blob caccc12cb26fdc91e40a817e4e451276d795d5e4, pinned readback exact. Closure and archive research/CAMPAIGN-08-CLOSURE.md and CAMPAIGN-08-STATE.md. Current-turn primary web verification: Suzuki v1 Theorems 1.1–1.2, 3.3, (3.3), (5.1), §5.2; Suzuki v4 §7.9 lines 1029–1033 (off-diagonal question explicitly open). No numerical/formal run, human review or originality claim; mixed fixed-separation kernel and quantitative d_a unresolved. Atlas source updated, deployment unverified.

- IX: under RH and inherited candidate identities, fixed distinct gamma of multiplicity m_gamma, M_a(t_a-gamma)->0 and M_a^2||E_(t_a)e_a||^2->1/(m_gamma gamma^2 |Delta'(gamma)|^2). Moving cardinal row converges to Delta(z)/(m_gamma (z-gamma)Delta'(gamma)). Isolate m_a(z)=beta_a^2/(1-z/t_a)+r_a(z), f_a(z)=eta_a z r_a(z), tau_0=f_a(t_a). Exact local G=(z-t_a)(f_a(z)-tau)-eta_a z t_a beta_a^2. For tau=tau_0+sigma/M_a, M_a(z_±-gamma)->(sigma±sqrt(sigma^2+4c_gamma^2))/2, c_gamma=1/(sqrt(m_gamma)|Delta'(gamma)|), uniformly bounded real sigma; tuned gap ~2c_gamma/M_a. Larger detuning D=tau-tau_0->0, M_a|D|->infinity, s_a solves f_a(s_a)=tau: z_ret=t_a-c_gamma^2/(M_a^2 D)(1+o(1)), z_esc=s_a+c_gamma^2/(M_a^2 D)(1+o(1)). Mixing weights c_gamma^2/(c_gamma^2+y_±^2), equal at tuning, strong retained and weak escaping branch for larger detuning. Fixed-phase scalar L_a=M_a d_a^2=||u'_0||_q^2/M_a; M_a(tau_0-gamma)=gamma(1+gamma^2)L_a+o(1+L_a), actual L_a limit unresolved; synthetic paired example permits all three regimes but not arithmetic counterexample. Consolidated research/resonance/campaign-09-resonance.md, commit a24ff80cad61dd1f46310a9a9dfb67552fd0063b, blob 62deea7ad69e2cdafccd9a4c694e8a27bb24956f, exact pinned readback. Closure and archive research/CAMPAIGN-09-CLOSURE.md and CAMPAIGN-09-STATE.md. R04 directly retrieved Suzuki v1 introduction/Thm 1.2 and arXiv:2611.13129v1 introduction, Remark 3.5, §8 summary; lower Fuchs-ladder bound explicitly conjectural. Mori prolate-weil-bounds Paper IV README is a lead, not audited proof. No numerical/formal run, human review or originality claim. Atlas source updated, deployment unverified.

Worker coordination:
- C04-W01 accepted as scoped independent AI audit and nonvalidated residual diagnostic; pinned head 566a0a3ab2b35dd06e751a3f3f98126edfa7bdb1; historical lead rerun claim not re-established by current tool evidence; accepted worker diagnostic only. research/workers/C04-W01/LEAD-REVIEW.md.
- S03-W01 accepted as finite-root diagnostics only, head 574788c30bd0aad63940f0e2004900d5ba34edc2; six exact blobs integrated, archived values checked, full sweep not rerun. research/workers/S03-W01/LEAD-REVIEW.md.
- S04-W02 accepted as scoped independent AI proof audit of Campaign V only, head c5fdbe9b10a2f911bc6ee99f4402d7ec3d7d102d, four exact blobs integrated; checked normalization, scaled form, resolvent, coefficient algebra and nested-integral outputs. Lead inspected outputs, no rerun of nested quadrature. Not full domain audit, formal proof, human review or review of VI/VII. research/workers/S04-W02/LEAD-REVIEW.md.
- L03-W03 ACCEPTED as scoped independent AI audit of Campaign VII: pinned worker head 6fe1cdca1827b62450304bacdfb96cb84a069f2a, two exact blobs integrated; research/workers/L03-W03/LEAD-REVIEW.md. Checked rank-one sign/coefficient, eta bound, tail scaling, block and signed ordering, collision/divergent phase, no flaw identified in scope. No full theta derivative-constant audit, numerical/interval/formal verification, human review or review of VIII. K02-W04 assigned independent K01/K02 proof audit, not yet acknowledged; branch lookup returned 404 at K03, K04, R01–R04 and N01–N03.

Campaign X:
- N01 COMPLETE: research/evaluation/N01-derivative-witness.md, commit 4246090e9450432fcfc8383cc616efdaf72adad9, blob 0bd7c30679aa583c4da1cc6c901d93de2bb7ab1c, exact pinned readback verified. Under RH, q(f,u'_0)=F[f]'(0), u'_0=A_a^-1(-ix). Odd witness w_a=chi_a Phi', F[Phi']=-iz A_0(z), F[w_a]'(0)->-i A_0(0)!=0. Derivative envelope through j=2 O(y^(9/4+j)exp(-pi y)); X=exp(2a), cutoff width 1/X, omitted r L1 O(X^(9/4)exp(-pi X)), derivative L1 O(X^(13/4)exp(-pi X)); weighted sample split at X gives ||w_a||_q^2=O(X^(11/2)log X exp(-2pi X)). Thus N_a^2=||u'_0||_q^2 >= c exp(2pi X)/(X^(11/2)log X). M_a<=sqrt(log X/lambda_a) gives L_a>=c sqrt(lambda_a)exp(2pi X)/(X^(11/2)(log X)^(3/2)). Sufficient condition lambda_a exp(4pi X)/(X^11(log X)^3)->infinity, e.g. lambda_a>=exp(-(4pi-epsilon)X) for fixed epsilon>0. Even-sector coercivity suffices, or direct M_a=o(exp(2pi X)/(X^(11/2)log X)). No such lower coercivity under RH alone established here. Conditional on extra bound, L_a->infinity and R03 fixed-phase negative detuning gives lower escaping and upper retained branch, gap asymptotic gamma(1+gamma^2)d_a^2. Actual primary HTML retrieved in N01: Lagarias–Montague arXiv:1106.4348v3 (1.1)–(1.2), Lemma 3.1; Suzuki 2610.32704v1 introduction, §§2.2–2.3 (2.5),(2.8),(2.9). No new numerical/formal computation, independent review or originality claim.
- N02 COMPLETE: research/evaluation/N02-coercivity-audit.md, commit 9af48116b67438b0bc677614292d78c10c225e78, blob c337e60021c03ce8eb0cbde7f495210219e605d8, exact pinned readback verified. Direct source checks: Andrews–Connes–La Gatta arXiv:2611.13129v1 §§2.1,2.3,2.5, Thms 2.4,3.1–3.2, Hyp 3.4, Rem 3.5, §§6.1,6.3–6.4; Suzuki v4 introduction/(1.1), v1 (2.8); Mori Paper IV v2 actual LaTeX blob fe494d02be708e67152779f625d5026f7c92f653 lines 1–266, DOI redirect inaccessible. Window lambda=exp(a), X=lambda^2, unitary log transform gives same Weil form and even bottom. Fuchs delta_4 ~ const X^(9/2)exp(-4pi X), source even upper <=C delta_4(log X)^3 rules out N01 sufficient coercivity threshold even in even sector; N01 implication remains valid but its antecedent is unattainable. Hyp 3.4 even lower alone plugged into old N01 bound insufficient. Mori preprint Thm H RH+LP lower exp(-C X log log X), Thm I RH-only lower exp(-exp(C X^B)) and statistic-dependent exp(-C K_X X log log X), neither meets old threshold. Revised deduction under RH and full Hyp 3.4 using stated normalized prolate trial integral bounded away from zero (§6.3 and Thm 2.4) and Thm 3.1 energy upper: b=a-2/X, h=1/X, translate difference of f_b, multiplier i sin(h gamma), norm no larger, derivative h times nonzero integral. N_a^2>=c exp(4pi X)/(X^(13/2)(log X)^3). Revised sufficient lambda_a^ev exp(8pi X)/(X^13(log X)^7)->infinity given trial inputs; full Hyp 3.4 then L_a>=c exp(2pi X)/(X^(17/4)(log X)^(7/2))->infinity. Conditional fixed-phase larger negative detuning, not RH-only. No independent re-proof of source prolate trial estimates or Mori imported sampling theorems, no formal/numerical run or priority claim. N01 note cross-linked with correction.
- N03 COMPLETE: research/evaluation/N03-nested-window-growth.md, commit b4c67bc66e5486f5b630af3f68067bceeb2c62ed, blob 85e6bafce53ddae5931bfd863b54455b82b07d4b, exact pinned readback verified. Under RH alone and Suzuki sampling/positive local forms, M(a),N(a) finite positive nondecreasing, M->infinity by L02. Translation difference gives N(a)>=h M(a-h) for every 0<h<a, L>=h^2 M(a-h)^2/M(a). Fix 0<=kappa<1, delta=(1-kappa)/4, r=(3+kappa)/4, 1<s<1/r; B=log M, h=exp(-delta B(a)). At bad a with L<=M^kappa, B(a-h)<=r B(a). Partition B>=B(A) by thresholds B_j=s^j B(A), first crossing T_j; bad a in [T_j,T_j+exp(-delta B_j)]. Hence Lebesgue measure in a of bad tail <=exp(-delta B(A))/(1-exp(-delta(s-1)B(A))) ->0. No LP or Fuchs bound. In particular limsup L=infinity and outside finite-measure exceptional set L->infinity, with R03 fixed-phase larger negative detuning, lower escaping and upper retained branch. By summable exceptional tails and inherited upper L<=||C||^2 M, log L/log M->1 outside one finite-measure set. No all-window pointwise result. Continuous synthetic scalar ramp model B=K exp(2a)+S(a), short increments 2 B(n) over width exp(-4B(n)), N=sup h M(a-h), satisfies translation inequality, monotonic M,N, log M=O(exp(2a)), N/M->0, yet L->0 along ramp endpoints; not a Weil counterexample. Actual web Suzuki v1 (2.6),(2.8)-(2.9), Thm 3.3 (3.5)-(3.6),(4.1) returned; L02/R03 and N02 repository notes read. No numerical/formal run or independent review, no originality claim.
- N04 COMPLETE: consolidated research/evaluation/campaign-10-relative-evaluation.md, commit 7c95e3b8da58622cb3cee6ad3a590c264384eafc, blob d51dc942d41c08b94afaa996092c65760523cdb4, exact pinned readback verified. Rechecked N03 threshold argument, exponents and R03 sign. Pointwise sufficient regularity: B=log M, fixed h>0 and epsilon>0 with B(a-h)>=(1/2+epsilon)B(a) gives L>=h^2 exp(2epsilon B(a)); B~c exp(2a) or two-sided exponential bounds with upper/lower coefficient ratio <2 suffice. Bounded L subsequences require near doubling of B over every fixed preceding shift. Suzuki v1 Prop 2.1 and (2.5)–(2.9), v4 §§4.2–4.4 and (4.1)–(4.9) directly retrieved in a subsequent follow-up, not during the original N04 turn (provenance corrected in the consolidated note); continuity and fixed-window kernel identities do not supply quantitative relative control. No all-window RH-only limit, independent review, or formal/numerical run. K02-W04 handoff returned 404. Campaign closed; no supported new campaign opened.

Inherited limitations: no independent human review, originality determination or practical numerical interval certification. Only earlier five scalar Lean lemmas and baseline Rust tests/smoke verified in Campaign II. Draft PR #2 ball/full Rust verification not established; Situs canonical target unavailable, Nix incomplete, Pages unverified. Avoid unrelated infrastructure retries.

Campaign XI:
- U01 COMPLETE: research/positivity/U01-strict-bottom-monotonicity.md, commit b1f3fe3609743ebf0e0e6d1d7781552e44278a11, blob 1f7dc3bdfcedfcc59e4ec8f4e41cdb28c574e4ca, exact pinned readback verified. Unconditional strict bottom monotonicity by translation invariance, core completion and finite multiplicity. For a>b, m=dim bottom eigenspace at a, gap g_a to next distinct eigenvalue, G Gram of m+1 distinct translates of normalized b-ground state: lambda_b-lambda_a>=g_a lambda_min(G)/(m+1)>0. Hence unique first zero if RH fails; RH iff none (known Yoshida criterion, additional strictness deduction). Actual Suzuki v4 Theorem 1.1, Corollary 1.2, (1.7), Theorems 1.3–1.4 and autocorrelation definition retrieved this turn. Prior-art search preliminary, no novelty claim, independent review or formal/numerical run. Previous N04 and follow-up source-provenance assertions overstated actual retrieval; U01 records only current evidence. K02-W04 branch exact search absent.
- U02 COMPLETE: research/positivity/U02-strict-indexed-spectrum.md, commit 1c01ba9e090b40792b52bc8b493164264e431692, blob f0da2ee80af7405a13dc1b6c2e7a96bdcf2be0f8, exact pinned readback. Unconditional strict decrease of every indexed eigenvalue by finite left-endpoint sets of finite-dimensional spaces and minmax. All indexed levels continuous by extension of Suzuki common-form scaling compactness proof. n_-(a)>=n_-(b)+n_0(b) for a>b. For equally spaced m+1 translates, d=(a-b)/m, N=ceil(2b/d)+m+1, uniform Gram bottom >=(2N)^(-2m) by polynomial factorization and shift telescoping; bottom decrease >=g_a/((m+1)(2N)^(2m)). Does not prohibit crossing, no effective gap bound. Actual source HTML Suzuki v4 §1.1, Thm 1.1, Cor 1.2, Thm 1.3, §§4.2–4.4; CCM arXiv:2511.22755v1 Thm 3.6 and concluding discussion; Bombieri abstract only (journal page 502), no negative-count equality imported. No formal/numerical verification or novelty claim.
- U03 READY: regularized inverse and evaluation spectral weights near hypothetical critical window, parity and invisible modes.
- K02-W04 NOW IN_PROGRESS: actual worker branch and HANDOFF.md retrieved, blob e810b943540d58624249d4d92e28d70bd4f60bc2; acknowledged at starting commit 3444bb1, audit unfinished, no acceptance. Earlier missing-branch reports are historical.

## Superseding checkpoint — Campaign XV

Historical campaign notes above are retained, including stale historical dispositions. For current detailed record use COORDINATION.md and CHANGELOG.md.
- XI completed: U03 d755df75cbb7a885c6e2d2ca52ccc94a400fe011; U04 1126c25b856ca6882b134d819cb163f1474b7bbd.
- XII completed: DCR01 44988b52f7a57ce5a63c21b24617631e885e93a0; DCR02 a80af516ac27b3230cd51d1e91477e7cc507dad2; DCR03 full extracted text recovered a19349493232c5fe20866af24eb779390da430d9. No general simplicity proof.
- XIII completed: QER01 71d19b2506235fbe4d936e2ef7cd8e96b7a91fd2, QER02 9601a1e33642803f2740917f0decb95fa0de2dc5, QER03 b6545201a4b737bb578b179533755b878c29355c, QER04 5a71982e52f82480236853ebfcb279f16d65ee0b. Spectral-edge quotient, sampling, conditional weighted convergence; no individual-node exclusion.
- XIV completed: GSG01 b0dfa41fdf915a28609f27b49d46da958e60e21a, GSG02 8c13ba11fdd649d10254855b9c10968cee239e26, GSG03 79fdda9caa51deecbbce8c1a20f336e0e4873a99, GSG04 3cd4475d2611a9dea4233547e028d1f9a883fa8f. Global semiboundedness criterion, growth bounds, global negative index equals distinct off-line pairs. Unrestricted matching growth upper bound unresolved; no novelty claim.
- XV completed, plan 87e306c54f6f727b83a99bfc372e1a760bdf17c7. NIR01 COMPLETE: 3269932f09dec298971978047b069f4f75f44bf4, research/positivity/NIR01-constructive-interpolation.md. Exact finite-band sampling, exponential tail, negative Gram margin, explicit sufficient window and kth eigenvalue lower exponent >=2d_min for selected k pairs. NIR02 COMPLETE (candidate): research/positivity/NIR02-explicit-thresholds.md, commit 6f963389139b0c9565155fcf8453f613a1067f68, blob 39b2cbac3b2b7e869bde3619a5d2497e1ac340ed, exact readback. Explicit finite-band conditioning D, zero-count tail T_R, window threshold and certified location-error tolerance under complete paired finite data and known multiplicities; negative Gram margin 43/64. No numerical run or actual off-line zeros, conservative constants, no novelty or human/formal verification. NIR03 COMPLETE (candidate): research/positivity/NIR03-indexed-growth.md, commit a28799d32e39457c45fe92f474455f874a9e4b95, blob c513cd24d391239eaaf27e21c823506297023025, exact readback. Unconditional exact log-energy-normalized indexed exponent 2b_k, one constraint per faster negative pair, ordinary indexed lower bound and conditional matching upper bound, parity order-statistic duplication for zeta. No human/formal verification, observed off-line zero, or priority claim. NIR04 COMPLETE. Campaign XV closed mathematically: NIR04 3a69fef774aa800255f93e5fad540e6cb4e2eb4a, blob 06dd39d592651622a7362c918626792fda056fb4, exact readback. Uniform full-line log-multiplier graph bound by Carleman exterior estimate; any ordinary indexed exponent exceeding 2b_k requires a vector in the first k negative span with quantifiable tail mass at doubly exponentially large frequencies along a sequence. Escape not excluded. Campaign XVI completed, research/CAMPAIGN-16.md at 9aca1cffeecc84ab9f4a52c8adf781076fa3b9bd; FES01 COMPLETE (candidate): research/positivity/FES01-exact-frequency-partition.md, commit bab504e73685715677e2e120e51bf0ce16a079ea, blob 4feddfefa235c511dbd4705e0867f0a9821fcda5, exact readback. Smooth compact-support Fourier-series frame expands half-window by h and preserves L2, log-energy and paired Weil forms exactly, with absolute summability and all polynomial aggregate carrier-relative moments. Individual packet normalized moments and fast-pair constraints not automatically controlled. Related Schubr edition 2 abstract inspected; no priority claim. FES02 COMPLETE (candidate): research/positivity/FES02-carrier-coercivity.md, commit 598eb0f5b22809a0d0e59f379d56e23ec97c0013, blob 2e575bc50bcdc42148610d9c19d3b312fccc4d84, exact readback. Carrier coercivity, high-carrier negative leakage bound, injective finite-carrier direct-sum negative-space compression, penalized packet selection and near-limsup bounded-window-ratio lemma. Any bottom exponent S>2B entails uniformly carrier-relative-moment-bounded negative packets at doubly exponential carriers retaining half the bottom depth. Not a kth-single-packet bound, no escape exclusion. FES03 COMPLETE (candidate, partial exclusion): research/positivity/FES03-prime-phase-exceptional-set.md, commit 3aee1abf4a44120debd54a4f5722ba515931c5c4, blob edf6aca9ace255b7013a5371f7342607abdde729, exact readback. Exact smooth cutoff scalar symbol for support-constrained form; deeply negative localized packets require prime Dirichlet polynomial resonances. Elementary unique-factorization high moments give exceptional relative measure <=2T^(-delta/20) when loglog T>=delta A and threshold c log T. Does not exclude rare pointwise resonances or establish the ordinary exponent. Guth–Maynard abstract and related search snippets checked; no advanced theorem imported, no priority claim. Campaign XVI closed mathematically: FES04 becc14a11c8a5cf618c91ab89cece020d2a91a5c, blob 699b26607fad084bb15d91ee10c440ab88e75cc9, exact readback. Local negative-symbol mass necessity, trace and cell-based sufficient positivity/negative-index bounds, and finite-rank concentration Gram approximation with explicit norm/trace-norm error. Escape exclusion remains unresolved. Campaign XVII completed, research/CAMPAIGN-17.md at c369060447cbb496d553c0e26a7eb2f8f4348390; CPC01 COMPLETE (candidate): research/positivity/CPC01-exact-compact-reformulation.md, commit 4833d9003b7eaaa99a67f416d7c43fc3c7eeb0e9, blob 64afe98fc077db722a93e713c6e1cd9ad3a853c5, exact readback. Exact positive form split A_A+s=P-K, trace-class C=P^-1/2 K P^-1/2, threshold inertia and nullity at 1, continuous compact frequency kernel, parity, and two-sided inverse-compression variational bracket. Classical Birman-Schwinger prior art; no originality claim. No numerical certificate, RH proof or independent verification. CPC02 COMPLETE (candidate): research/positivity/CPC02-certified-residual-approximation.md, commit c03409627aad30043f17af5a1f054d7a9750eab0, blob 88c5cdc00008c6641380783a3061141e4f2dd6a9, exact readback. Two-sided compact eigenvalue enclosures via weighted Gram quadrature, exact positive residual identity G-G_lo=R*P^-1 R, computable interior residual and Fourier tail bounds; smooth compact tests shown graph core using NIR04 and dilation/mollification. Convergence for fixed window and strict threshold separation; exact equality and potentially huge computational cost remain. No numerical execution, independent verification, RH proof or novelty claim. CPC03 COMPLETE (candidate): research/positivity/CPC03-parity-cutoff-certificates.md, commit 2ee09d9324e8ea9cc790ff7e3652c68fcc52cf83, blob 989fe373675dca0b98ea32246526abf635d95666, exact readback. Exact parity-reduced real Gram matrices and trace bounds; weighted-centroid second-order trace-norm quadrature; convex sufficient tests using support-null cosine additions; conservative analytic benchmark A_(1/2048)>=(1/3)I without RH. Not a numerical certificate or improvement claim over earlier small-window results. No fresh literature retrieval, human/formal verification or originality claim. Campaign XVII closed mathematically: CPC04 32476fe2347ed903bd8eedef359bb6cd715948d8, blob 74ce8828df624866a59d31b5b1d08b4f02f0bdf8, exact readback. Exact corrected periodic symbol and support-constrained Fourier-series identity give a finite-rank negative split with zero frequency quadrature error; inverse solves and potentially doubly exponential index ceiling remain. CPC01–03 scoped lead audit, no independent human/formal verification or executed certificate. Campaign XVIII completed, research/CAMPAIGN-18.md at a89df0f8aae21abf042a6aff548de0f8e9f56301; DCV01 COMPLETE (candidate with executed BigInt arithmetic): research/positivity/DCV01-rational-periodic-benchmark.md, commit 92d8e9ff0cebcb6a6dba64cfd713041342a2b2c1, blob 78a309bb0a2534228aaf13d1f42b429f12ff4d66, exact readback. Sharp prime-free periodic cutoff L=1/4, A=1/2048, mu=1/2; rational monotone coefficient lower bounds show only seven candidate deficit modes, exact integer sum 9979568, spectral lower gap 0.48050865625. Constant-baseline sufficient certificate, not an inverse-Gram evaluation, no independent/formal verification or novelty claim. Rust/cargo not found on PATH in container probe. DCV02 COMPLETE (with Rust runtime limitation): checked standalone source research/positivity/dcv/dcv02.rs commit 64a594251a86f4e7c3ac2614e5b186ad4f48ae06 blob 4c686bd2d57065b062897e3d39113d85a63e6ccc; validation research/positivity/dcv/DCV02-validation.md commit e94b6ce03f9006925437f362f850015f2959a71c blob 0496c43752190d35e1fae7408801e371566e196f. Both exact readback. Actual rustc --version exited 127, no compiler or cargo found; source not compiled. Executed independent BigInt exact fraction cross-check all five bounds and directed rounding, deficit sum 9979568, reduced lower gap 15376277/32000000, cross-multiply margin 6510800, PASS. No inverse-Gram run, formal/human verification or novelty claim. DCV03 COMPLETE (candidate with executed exact arithmetic): research/positivity/DCV03-larger-window-certificate.md, commit 995dbb3d3a01e549521b0997c21fda299de8bc41, blob dcabd22e91885f77231ace2f8cfe33a0b959c83a, exact readback. Improved rational gamma/digamma and exponential coefficient bounds; monotone tail; fixed prime-free period L=1/4 valid at A=1/8 on smooth core. BigInt 33 coefficient bounds and nine trace/parity certificate comparisons PASS; A_(1/8)>=(26399/2000000)I, 256 times DCV01 benchmark half-window, only zero candidate deficit mode at selected baseline. Baseline lower gap 2.778327076171875 at A=1/2048; parity comparison improved A=1/12. Not a novelty claim, exact inverse-Gram run, large-window scalability proof or independent verification. Actual rustc --version this turn failed 127; no Rust build. Campaign XVIII CLOSED (candidate with executed arithmetic): DCV04 research/positivity/DCV04-audit-and-disposition.md, commit 0da5c7743b7f6be6364f4ae84bf64c919c2591cd, blob 8d48249ca97c8a20fe0fb8adbe7ffbd4c7532a90, exact readback. Scoped lead audit of endpoint symbol, monotone tail and rank-one trace comparison; independent exact-fraction implementation PASS for 26399/2000000. Display-only nonfinite conversion unused. Nine DCV03 rows, not eight. Current actual rustc probe exit 127, Rust uncompiled. Prior literature reports substantially larger positivity ranges; no new record, inverse-Gram execution, independent human/formal verification or priority claim. Source-provenance caution on NIR01–03 recorded. Campaign XIX completed: research/CAMPAIGN-19.md commit 3dcf3743ee3413f149a97643e598b785ecf86570, BPF01 COMPLETE (conditional candidate): research/positivity/BPF01-endpoint-factorization.md, commit c96de2bd5fd859e11ab6d48fba21d35fad25526e, blob ff9fbb73e9e711f3b3cb260f47b5d01333a6c92d, exact readback. Under finitely many nonreal conjugate pairs, maximal B>0, top r pairs and subordinate b<B, scaled off-line operator converges in norm to phase-dependent endpoint block D_a with error O(exp(-Ba)+exp(-2(B-b)a)); true leading eigenvalues exp(-2Ba)lambda_j=-sigma_j(a)+same error, by positive real-zero form and uniformly bounded BV endpoint trial samples. Uniform c_*>0; leading rank-r spectral projection concentrates in endpoint negative subspace with squared HS error O(delta_a). No actual off-line zero, RH proof, independent verification, numerical test or novelty claim. BPF02 COMPLETE (conditional candidate): research/positivity/BPF02-parity-oscillations.md, commit 1ae4bf10a0b530ad4ee0f7a8b89fe4d7b72c755a, blob 9096d2c4b645368ecef2d3356b5a8d4bec713ad2, exact readback. Reflection makes the endpoint coupling Hermitian; sector minmax yields even negative and odd positive prefactors. Single maximal quartet: explicit periodic prefactors and exact liminf/limsup, alternating strict parity ordering, constant product, nonconvergence of both sorted scaled depths. General finite maximal group: nonconstant signed trace and squared singular-value trace imply at least one nonconvergent prefactor; determinant product invariant, joint phase-orbit cluster description. Actual parity crossings conditional on continuity lemma; no fresh external source inspection, numerical execution, independent proof review, novelty claim or RH proof. BPF03 COMPLETE (conditional candidate): research/positivity/BPF03-deviation-hierarchy.md, commit 0b4979c626e0f9fca2919453c10ed7e31ad0f9ac, blob a6a8d677e2dcaf5158eb41553eab60235b9b10c8, exact readback. Exact scaled synthesis and two-stage pencil Schur elimination give ordinary eigenvalue prefactors at every finite off-line deviation group, additive O(1) transfer from finite off-line operator on BV trial span, explicit Cauchy product attenuation/phase factors, phase-independent normalized product across groups. Separated finite leading set extends to infinite lower remainder under uniform weighted local off-line density and strict deviation gap. No actual off-line zero, fresh external source inspection, numerical execution, independent verification, priority claim or RH proof. Campaign XIX CLOSED (conditional candidate): BPF04 research/positivity/BPF04-audit-inverse-trace.md, commit 207c8c493e1830463b4c4edcd840fdead58996f8, blob 313631a4ea4c19c67e752016cdbdacdd481398e2, exact readback. Scoped audit of exact pencil elimination, Cauchy product and BV transfer; parity-resolved hierarchy at every selected scale. Scaled odd-minus-even negative-depth sums equal finite trigonometric polynomials plus o(1), with coefficients m_u beta_u^2/[2(d_k+iu)]; Cesaro Fourier extraction uniquely determines signed ordinates and multiplicities recursively under the finite-off-line hypothesis, or separated finite top-set weighted-density hypothesis with given cutoff. No practical finite-data recovery, actual off-line zero, independent verification, RH proof or priority claim. Prior fresh-source-inspection provenance caution broadened; no new external source or Rust execution claim. Campaign XX completed: research/CAMPAIGN-20.md commit 5ddecbbb7f470ccc0e7915ed880a674e54eb48be; QIR01 COMPLETE (conditional candidate): research/positivity/QIR01-finite-window-extraction.md, commit eee1736033e97d884f83dc17b9f30a595501c4ef, blob 1623093226d88bd1db08d74a1c46517af2b3bd9e, exact readback. Quantitative fixed-selected-set Schur remainder rate with unevaluated constants, explicit spectral observation and exponential normalization errors, triangular-window O(T^-2) leakage, bounded-grid sufficient localization/count margin, absolute dephasing error and two-point positive-depth log-slope interval. Continuum observation and certified input bounds required; no actual spectral computation, observed off-line zero, priority claim, fresh source inspection or independent verification. QIR02 COMPLETE (conditional candidate): research/positivity/QIR02-sampled-pencil-recovery.md, commit a6da768340e2a3205a6b2f6b516f3a5c9db3369e, blob 20e70b9f29b024dfc04c4ef0a89ef8ee88ab3de6, exact readback. From 2P samples with explicit amplitude, node separation, band and noise bounds: certify Hankel rank, match perturbed pencil nodes by disjoint disks, bound ordinates, jointly estimate deviation from node radius, and enclose coefficient magnitudes via Vandermonde perturbation. Phase-free multiplicity route identified; gain uncertainty persists. Generic alias, small-amplitude and near-collision obstructions documented. No actual spectral data, numerical execution, fresh literature inspection, independent verification, priority claim or RH proof. QIR03 COMPLETE (conditional candidate and executed synthetic interval test): research/positivity/QIR03-multiplicity-enclosures.md, commit b41bcc729ee32da53f53dbe9c95bd13c126b3256, blob b29a6a7eb4035305212ff16dc840a03a6fbc9339, exact readback. Phase-free squared multiplicity identity, rational interval attenuation, common-gain ambiguity and integer-square exclusion. Exact BigInt synthetic test: narrow input boxes imply m^2 in [3.818516...,4.190044...], only m=2; broader boxes leave m=2,3. Not actual zeta observations or executed pencil solver; no independent verification, novelty or RH proof. Campaign XX CLOSED (conditional candidate): QIR04 research/positivity/QIR04-audit-and-disposition.md, commit ec74ceea8c7e6ed0dfaa5666f2c11a44518f8aed, blob 7054b332ba580b9f87eb80cce1a2172f1008f8ad, exact readback. Scoped audit of normalization, windowing, Hankel rank/root matching and multiplicity intervals; no new sign/factor error found, no independent proof review. Actual certified arithmetic spectral observations and input bounds remain unavailable. Campaign XXI completed: research/CAMPAIGN-21.md commit 76031670db1bf96038dca5ee1b2f7fa33c8c1b9d, exact readback. LBS01 COMPLETE (candidate): research/positivity/LBS01-log-metric-operator.md, commit 79a64296b666175de358f928d8c1ecfea4de7980, blob f9bfa854f16ab25f54408bde93ffce0b755f71c5, exact readback. Positive log-energy difference kernel and uniform Lipschitz multiplier bound imply absolute strip sampling <=C a exp(2ba)L(f) from classical local zero count only; Q_a=I+compact on completed log-energy metric, finite negative spectrum, same negative index/nullspace as ordinary A_a. Selected finite top set remainder norm <=C a exp(2ba) without uniform weighted off-line density. No ordinary eigenvalue equality, actual zero, numerical execution or independent verification. LBS02 COMPLETE (conditional candidate): research/positivity/LBS02-half-line-gram.md commit 46bf7828ec27aff02395eb26a9fe40663b68ab13 blob a5e64ed002272d3664997a779229a0ca56671f2e, exact readback. Strong half-line Riesz projection limits and weak opposite-side translation give positive Gram and multiscale generalized prefactors for a finite separated leading set without uniform weighted local density. LBS03 COMPLETE (conditional candidate): research/positivity/LBS03-hardy-factorization.md commit 6b6cbb229671ff45553b2360bee7e15b5dbc5e51 blob 080583cafd9350003ffac97861635adbdff3df47, exact readback. Classical Hardy theorem checked in Gorbunov 2025 Thm 5.1 and Springer Wiener–Hopf section 2.1 HTML. Explicit analytic factor h with |h|^2=Poisson geometric mean of w, exact diagonal Cauchy Gram and Schur factors, nonzero inverse parity trace coefficients; no numerical evaluation or independent verification. Campaign XXI CLOSED (conditional candidate): LBS04 research/positivity/LBS04-audit-and-disposition.md commit 6b35921ef0c5f0eae5127ba02f01eee86d251b2c blob d0aa1519694791040ea5b734ce89f022369d82ca, exact readback. Scoped audit of strip sampling, generalized I+compact operator, half-line projection and Hardy/Cauchy factorization. No independent review, numerical run, priority or RH proof. Campaign XXII completed: research/CAMPAIGN-22.md commit 83107c1408f3c7fad4813aa31eda47a8cd1b5a77 blob 5e0dd7259b70d7a6b3f610ae746422e45b9a2202 exact readback; STS01 COMPLETE (unconditional candidate): research/positivity/STS01-sobolev-parity-trace.md commit 91d47c1e59b605b96b515117b5592c9fcd6f4805 blob 6c8d243ea99311bdad3a3830106ca8347d966735, exact readback. Trace-class H0^1 form, ordinary negative-index equality, elementary reflection trace kernel. STS02 COMPLETE (unconditional candidate): research/positivity/STS02-laplace-zero-recovery.md commit 80aee6d27c8bb9808fee0a09e3a7a7af136ee57f blob 9ce7e2f00b524bfd8c6b810a7093f8661f7b0461, exact readback. Exact absolutely summable exponential trace plus O(exp(-2a)), meromorphic Laplace poles lambda=1-2rho with residues 2m/[lambda(1+lambda/2)^2], inverse all nontrivial zeros, RH-equivalent boundedness and exact scalar limsup exponent 2B, including nonattainment/infinite maximal groups. No actual spectral calculation, independent proof verification, priority claim, RH proof or ordinary eigenvalue equivalence. Campaign XXII CLOSED (unconditional candidate): STS03 research/positivity/STS03-arithmetic-parity-trace.md commit dc92b049647e75e58b6f0a9eec2e5460a568c6ab blob d94d51b43a014c712104049ade71b0e65f1af968, exact readback. Exact arithmetic kernel, elementary arch tail, executed prime-inclusive BigInt trace enclosure at a=log 2: [-288912938,-263181818]/10^12; classical smoothed Mellin relation. STS04 research/positivity/STS04-audit-volterra-inverse.md commit 5187459ed241ad4c4715d751544b27928cc1d837 blob a50bb005e3946d690df5f20fae7ecaee62986cb9, exact readback. Scoped audit and exact Volterra inverse J''=-sinh(L)g'(L); trace realizes classical explicit-formula information, not independent RH strategy. Campaign XXIII completed research/CAMPAIGN-23.md commit 26ae048662645ac07913e35037c990d8f03602ab blob ff1963bfeb42d354fd6b83b753bdc0d7a62ebe0e, exact readback. Campaign XXIII CLOSED (unconditional candidate, for B>0): SES01 research/positivity/SES01-uniform-boundary-tails.md commit a1f2a3a28736b4bb0b69b9e347fc9a1c55e9ee3f; SES02 research/positivity/SES02-maximal-trace-norm-asymptotic.md commit 6f7b45df704b0f100404399406e3a9ba4ee71d91; SES03 research/positivity/SES03-infinite-inertia-and-subordinate-scales.md commit 62bf86552173ed87bcbad47a9aa4ae6c885fc82d; SES04 research/positivity/SES04-audit-and-metric-bridge.md commit f509ea6512475b1380b42e77c8567ee65021069e. All exact readback. Sobolev endpoint trace-norm limit and l1 signed-depth asymptotics for arbitrary maximal sets, including infinite or unattained supremum; cardinal interpolation gives uniform fixed-index nondegeneracy, and finite faster set permits subordinate fixed-index asymptotics without lower gap. No ordinary L2 matching upper bound. Campaign XXIV completed research/CAMPAIGN-24.md commit 9044a6733da313d05320f05692ec876d81939234 blob 59e57b9c0ea86acb757d3b8a4afea0a76b3f6460, exact readback. VMR01–02 COMPLETE (candidate): VMR01 research/positivity/VMR01-fixed-window-convergence.md commit ffecff56b78a41e84ddb487562e8b00bcb7a9501 blob 23645a2d3da8f714b8c5f869d8315d2555b7d34a exact readback; fixed-window Q_epsilon=epsilon^-1 I+compact, monotone depths and N_j<= (1+epsilon||B_a||)N_j^epsilon/(1+epsilon N_j^epsilon). VMR02 research/positivity/VMR02-joint-gram-limit.md commit 7079447ce018fcb72135d07e08123fb9feb139f3 blob 2cfa3b59cce8d65297ca82c204b400cdcdfeabe5 exact readback; uniform BV log-energy bound on finite evaluation densities and dual norm comparison yield joint Gram error O(epsilon+exp(-d_min a)); separated finite selected generalized prefactors equal ordinary Cauchy-model prefactors if a exp(-2(d_min-b)a)/epsilon->0. Ordinary lower prefactor only, no matching upper. Campaign XXIV CLOSED (candidate): VMR03 research/positivity/VMR03-excess-depth-escape.md commit 346de600449e15967147de799534ce4ba2c187a4 blob 910cd443cebcfd4f76e38d2f5ea2f1e6e83269d5 exact readback, direct threshold intersection gives log energy >= excess/(C a exp(2ba)), doubly exponential frequency escape and abstract countermodel satisfying norm/graph bounds but hiding anomalous ordinary mode. VMR04 research/positivity/VMR04-audit-and-arithmetic-pivot.md commit 51ef8b401838328510e51ad53c5f95c6a79ed3c3 blob 3ef36d722490b35ff855419acaba4024ed135bbd exact readback. Ordinary upper bound remains unresolved, additional generic regularization cannot follow from these estimates alone. Campaign XXV completed research/CAMPAIGN-25.md commit 3b70a7e6a090807e3273ab69cce2f295513eeb7e blob 50a710251c3249b58182107d023592de58677e4e exact readback. PBC01–03 COMPLETE (unconditional candidates): PBC01 research/positivity/PBC01-prime-endpoint-limit.md commit deca6c5c646eeac10117768fcb4cdaaa504e55e0 blob 2f378a6d5a7d070249cbc6266755e11dea4bf8ad exact readback, PNT and weighted Schur establish strong rank-two prime endpoint limit and norm->1. PBC02 research/positivity/PBC02-pole-cancellation-defect.md commit 94901b69460fcf835c70c30d6ad68c0151604ac9 blob 01884f4891f2ece271292156a83bc20e9ca05d4a exact readback, normalized pole cancellation strong->0 but norm->1 by finite-shift modulation recurrence; sharp coarse ordinary limsup exp(-a)N1<=1. PBC03 research/positivity/PBC03-spatial-frequency-escape.md commit 81e8b45fd63bf9b0ac5d97bfe54328a03ff08dc1 blob 53f8c91811737749fca98d8ceea8eb88e783f57d exact readback, uniform endpoint tightness of whole ordinary <=-c exp(a) spectral subspace, quantitative low-band projection norm O_c(exp(-a)w(R)+(eta_a R)^(1/3)), where eta_a is PNT relative error plus exp(-a/2). Actual PNT source check DLMF 25.16.3 and Korobov–Vinogradov estimate Exponent Database Thm14.4, no priority claim. Campaign XXV CLOSED (unconditional candidate): PBC04 research/positivity/PBC04-audit-and-rigidity-pivot.md commit b63b1e071228a5aa53ebbc3f8f2b6db822d406f9 blob 163dc46d93c3a20402a1ff322ef9d943fa995784 exact readback, scoped audit of strong cancellation, sharp norm defect and deep-subspace spatial/frequency bounds. No ordinary upper exponent below one, actual anomalous state or independent verification. Campaign XXVI completed research/CAMPAIGN-26.md commit 53047f32e916572dede74e2ab03ff00a86a873fa blob c0cb8d69c9dffad82d8bb1f295eaf915744cd688 exact readback. Campaign XXVI CLOSED (candidate): WPR01 research/positivity/WPR01-weighted-edge-intensity.md commit ef6ef7949ccf91aac464962fbac73ec488e54351 blob ba11e3b4d76f76756e9c558f037b0317c2096ec3, WPR02 research/positivity/WPR02-local-phase-coherence.md commit 92d4f273bb037d663cb789bf23f9823dc5073176 blob 8e9cad498d4ef242e81419763832ac42f3c781e7, WPR03 research/positivity/WPR03-arithmetic-coherence-obstruction.md commit ed57e7fd4f1024b9c494a61b16fa07bf151c8a54 blob 304f55c6069e6c5a9b416853d3fa045d2f6212d7, WPR04 research/positivity/WPR04-audit-and-phase-limit-pivot.md commit a452e5436a51feda0c9cb9fb7f53733c608a8a80 blob 7794f9216151a9b0e0b1c4239bb9802efd3dd0c0. All exact readback. Weighted edge-square identity, universal exponential endpoint intensity conditional on saturation, necessary high-carrier prime coherence and saturating lattice countermodel to untwisted PNT reasoning; elementary moment bound insufficient for pointwise exclusion. Campaign XXVII completed research/CAMPAIGN-27.md commit e2f64f95654ab96eeb11d73ca200a03fceccc09c blob d495c774639aa91429866abd0374883ff5c7392d exact readback. TPH01–02 COMPLETE (candidate): TPH01 research/positivity/TPH01-twisted-hankel-models.md commit 9ccdd9bf1c4cb24a3b9aec170ea5250a3e8ce947 blob 1786a70b067281860e4df31bac44268c0676e496, TPH02 research/positivity/TPH02-ordinary-variational-characterization.md commit 6b444d597e14af73b01e0bb0b5be626905145eb0 blob 2d58e2fda5c277874d17bb0e2ec3b79580a841e4, exact readbacks. Attainable twisted Hankel density |phi|<=1, strong cross-block limit and uniform endpoint tails, ordinary fixed-index lower bounds. Tunable FES01 penalty retains bottom depth with demodulated H1 compactness; local passage and h,delta->0 numerical inequality yield exact candidate S=limsup exp(-a)N1=sup attainable (||K_phi||-tau)_+. No matching higher-index upper bound or evaluation of S. Campaign XXVII CLOSED (candidate): TPH01 research/positivity/TPH01-twisted-hankel-models.md commit 9ccdd9bf1c4cb24a3b9aec170ea5250a3e8ce947; TPH02 research/positivity/TPH02-ordinary-variational-characterization.md commit 6b444d597e14af73b01e0bb0b5be626905145eb0; TPH03 research/positivity/TPH03-global-coherence-criterion.md commit 17da9be6b6ab37283ef603317c9d0d89f088708f plus wording clarification 0d2af476e5e62d8a64adc57b259f0e8723005618; TPH04 research/positivity/TPH04-audit-and-zero-side-pivot.md commit 7d7564360a6b56591dd64a91971c693174e2c126. All exact readbacks. Candidate equality S=limsup exp(-a)N1=sup attainable (||K_phi||-tau)_+; norm-one classification and recentered compactness prove S=1 iff global weighted prime phase coherence along divergent carriers with log|omega|=o(sqrt X). S not evaluated; no matching higher-index upper bound. Actual DLMF 25.16.3, Guth–Maynard v2 abstract, Exponent Database 14.4 and 13.9 checks documented in TPH04. Campaign XXVIII completed research/CAMPAIGN-28.md commit c77c1f429d134c4b97b751d13b1993e9add9c2d1 exact readback. Campaign XXVIII CLOSED (candidate): CZG01 research/positivity/CZG01-separated-cross-identity.md commit 57c8d2230168a95bd7e266fe6f47261e4170d00a; CZG02 research/positivity/CZG02-zero-free-carrier-exclusion.md commit 0df5795d53fb5ec94cb0e20325e466ad633db3d2; CZG03 research/positivity/CZG03-negative-pair-and-density-obstructions.md commit fd1e6f01597f91644bcd5f22afb44c9e2b021a25; CZG04 research/positivity/CZG04-audit-and-harmonic-pivot.md commit 18c4adb610428f8a0cb02acf5f3be9a4245d2735. All exact readbacks. Separated endpoint test identity, unconditional fixed-test exclusion of divergent carriers with log|omega|<=c a^(3/2)/(log a)^2 by Korobov–Vinogradov; nonzero models require near-carrier zero with 2a(1-beta)<=log log|omega|+O(1), positive models require nonreal weighted mass. Conditional narrowing d log log|u|->0 implies S=0; Ingham gives exceptional carrier union T^{3kappa'/(2+kappa')+o(1)} for kappa'<1, not exclusion. Actual source checks documented, no independent verification or actual zero. Campaign XXIX completed research/CAMPAIGN-29.md commit 9c26a8a44cbf0e5eb1b236b19956f40296f8a486 exact readback. Campaign XXIX CLOSED (candidate): HPS01 research/positivity/HPS01-harmonic-channel-limits.md commit 7c183b07bda6a549c58bae6841d50108598eb670; HPS02 research/positivity/HPS02-indexed-harmonic-saturation.md commit d6fc0837a7603693d8855ffc21faf993d8d35f80; HPS03 research/positivity/HPS03-separated-carrier-indexed-converse.md commit c756732cfdf8e2bea087cb4855dc40dc2bcbb2f9; HPS04 research/positivity/HPS04-audit-parity-characterization.md commit 638552c71059a5fd4edcb09fb79d99694d1b3c93. All exact readbacks. Joint harmonic moments and finite-channel Gram/form limits; if S=1 every fixed ordinary and parity index saturates on one sequence. HPS03 candidate exact fixed-index ordinary limsup via jointly realized separated-carrier Hankel gain counts, smooth cutoff and integrated Fourier localization with genuine spectral dimension removal. HPS04 parity analogue and pairwise scaled differences among N_(2j-1),N_(2j),N_(even,j),N_(odd,j) tend to zero at scale exp(a), not smaller scales. No evaluated coefficient, independent proof review, actual off-line zero, numerical run, priority claim or RH proof. Campaign XXX completed research/CAMPAIGN-30.md commit efb5fb467f863def7748fc2b3f8a4c506e0e62d5 exact readback. PPE01–03 COMPLETE (candidate): PPE01 research/positivity/PPE01-reflected-packet-decoupling.md commit 80a1cc9f748084f3e65607f864860bea646f5307 blob 5b24686e648a17674e84bdbda054cf17304559ff; PPE02 research/positivity/PPE02-compact-sign-intertwiner.md commit a87cc7edc0bf36b9f82d1ad0bb9814f71ae10eda blob a50a6c12d7b6fe8704f634769160bdcb40855220; PPE03 research/positivity/PPE03-fast-zero-exact-interpolation.md commit 88f387e6ea01a30053fdfdecde5debaf2dc8e713 blob 3db00f3e24461356432dc7b5ad50bf4bafb89cc6. All exact readbacks. Compact odd real contraction maps entire parity subspace with error O_B(exp(2Ba) h^-1 log(2/h)); exact finite-fast interpolation removes fast errors without dimension loss, so growth-rate pairing threshold improves to 2B_tail. No same-window relative parity equality. Source verification correction updated and checked at a596c0fde1806e272ff419bcf63125eb6c95790f. Campaign XXX CLOSED (candidate): PPE01 research/positivity/PPE01-reflected-packet-decoupling.md commit 80a1cc9f748084f3e65607f864860bea646f5307; PPE02 research/positivity/PPE02-compact-sign-intertwiner.md commit a87cc7edc0bf36b9f82d1ad0bb9814f71ae10eda; PPE03 research/positivity/PPE03-fast-zero-exact-interpolation.md commit 88f387e6ea01a30053fdfdecde5debaf2dc8e713; PPE04 research/positivity/PPE04-audit-and-excision-pivot.md commit de3e9acd9252411e996ca6c0ae678c7a74155ba9. All exact readbacks. Compact odd real contraction transfers entire negative subspaces across parity with error O(exp(2Ba)); finite-fast exact interpolation reduces threshold to 2B_tail without dimension loss. Fixed support expansion retained, no same-window relative equality. Actual classical source checks recorded in central correction a596c0fde1806e272ff419bcf63125eb6c95790f; density definition additionally read. Campaign XXXI completed research/CAMPAIGN-31.md commit 76394ab1e509ccce31be0ee1ec691e632da3acd0 exact readback. Campaign XXXI CLOSED (candidate): FZE01 research/positivity/FZE01-exact-annihilator.md commit 12d7c41b057d4e330ce45539e378d0eec38704e2; FZE02 research/positivity/FZE02-smooth-dual-inertia.md commit 80dcc1a3933d15603e53a0eb0483b6759c910fa8; FZE03 research/positivity/FZE03-additive-rate-decomposition.md commit 8600c3e264a0174dda97754d0b24b9951e484b78; FZE04 research/positivity/FZE04-audit-and-same-window-pivot.md commit 3736c9462a7531dd1975f8846889890d579088ab. All exact readbacks. Compact even annihilator, smooth dual mixed form estimate, finite-block inertia split and additive ordinary rate counts above 2b with cutoff-independent residual anomaly. Campaign XXXII completed research/CAMPAIGN-32.md commit 4d35a996b44a338c5412b58011588d1093a5234b exact readback. Campaign XXXII CLOSED (candidate): SWD01 research/positivity/SWD01-near-isometric-form-split.md commit b0a6101b1da074fd8ec80ddd51f2e71349701904; SWD02 research/positivity/SWD02-ordered-union-depths.md commit 0b10e632e90637d407f982357a840369be29396a; SWD03 research/positivity/SWD03-resolvent-and-projection-split.md commit 342a223354527eaa239b6a22bffc74240c990d6c; SWD04 research/positivity/SWD04-audit-and-density-pivot.md commit 0e31c95d375c170d179f83f27d43fa3052e3add6. All exact readbacks. Uniform same-window relative depth comparison with ordered union of selected finite ordinary and unrestricted residual spectra above L_a=1+exp(ba)sqrt(I_a(b)); scaled norm-resolvent comparison, continuous spectral-observable additivity and gapped band rank addition; gap-free orthogonality of deep residual subspaces to finite evaluation span. No residual rate evaluated or excluded. Campaign XXXIII completed research/CAMPAIGN-33.md commit 974d34685f1ace6b7f6f7611f6f6c2b1ae1fa481 exact readback. Campaign XXXIII CLOSED (candidate): LDE01 research/positivity/LDE01-fractional-log-density.md commit 8960927eafdd0cd816d3228eae5bea3dd690cb43; LDE02 research/positivity/LDE02-deviation-density-envelope.md commit 110812928ba114f060284158160b1bc21b4b177a plus correction 329ffbc0897918b4ad186982ef5347d746ea6cb5; LDE03 research/positivity/LDE03-carrier-local-density-necessity.md commit 5523c90738d9db988aa736ad9b164e3c9304f1f7; LDE04 research/positivity/LDE04-audit-and-cancellation-pivot.md commit 40104052df86fe566791f8742d7879911e6b19b0. All exact readbacks. Fractional logarithmic sampling, compact tail envelope H_tail=max(2d+theta_*(d)), conditional all-index rate bracket, necessary tilted unit-bin density at anomalous carriers with s<=2d+kappa theta_*(d). Actual web checks of global Ingham/Guth–Maynard bounds and short-interval arXiv:2609.22624 accessible text; no uniform fractional-log exponent improvement established, full short-interval formula unavailable in returned text. Campaign XXXIV completed research/CAMPAIGN-34.md commit 3d89c91cd193d9681d015e5d2136ddc2a5150d23 exact readback. Campaign XXXIV CLOSED (candidate): LZC01 research/positivity/LZC01-local-strip-projection.md commit 38090cce8084bdaa09eec46fcefa3e830d680ece; LZC02 research/positivity/LZC02-arithmetic-sweep.md commit 57dd9e7627c264d323e42fde0feb153891c8c716; LZC03 research/positivity/LZC03-moving-window-obstruction.md commit 721b044b481dd00793e5f8af7a6007e178269481; LZC04 research/positivity/LZC04-audit-and-fixed-model-pivot.md commit 5f0bcdef51e23f7ca62adeaea25eee294110d535. All exact readbacks. Every normalized local complex zero-measure limit has uniform positive strip projection; exact arithmetic sweep via alternating odd-line logarithmic derivatives, fractional-log signed discrepancy under residual zero-free half-plane, and moving positive countermodel matching that bound but anomalous exponent one. Actual anomaly requires nearby large value of zeta'/zeta on fixed line just beyond residual boundary. No ordinary upper exponent improvement; fresh Suzuki HTML verification recorded in LZC04. Campaign XXXV completed research/CAMPAIGN-35.md commit d6fcd906aa4dc0d4923b4aef5094f82934409365 exact readback. Campaign XXXV CLOSED (candidate): DZO01 research/positivity/DZO01-lacunary-continuous-construction.md commit 0b48fabbc769c0f4a56cb4ebc64916b773107e30; DZO02 research/positivity/DZO02-discrete-rate-counterexample.md commit 12c2765dcdb72fde2cc1cfff364a7c8cd39139ba; DZO03 research/positivity/DZO03-projection-and-entire-product.md commit 16cd09c8eba3d5ce3def4bbb19e749f0fc7b713f; DZO04 research/positivity/DZO04-audit-and-arithmetic-boundary.md commit 8bbf9ae35d4ebb99d2ddab21f73692f96fa0e840. All exact readbacks. For any 0<b<1/2, 2b<s<=1, fixed synthetic discrete symmetric zero system with classical leading count, O(log T) nonreal population, closed compact-resolvent ordinary log forms, normalized fixed-test strip projection and fractional signed discrepancy, symmetric order-one entire product, and two-sided ordinary negative depth comparable to exp(sa). Not zeta; lacks actual Euler product/prime-power kernel, proves only insufficiency of abstract geometry/count/projection constraints. Campaign XXXVI active research/CAMPAIGN-36.md commit 44989d40c77964e5c29d0485a21fca9a76df49a8 exact readback. Next AJP01 actual pole-removed arithmetic jump operator, positivity-improving semigroup and simple even ground state. Extended batch LDE01–04, LZC01–04 and DZO01–04 completed. Actual literature checks in LDE04 and LZC04; LDE02 fixed-index/tail distinction corrected. No actual zeta off-line zero, independent verification, numerical execution, priority claim or RH proof; worker audit integration remains pending. No actual zeta off-line zero, anomalous state, numerical experiment, independent verification or RH proof. No actual off-line zero, anomalous state, numerical run, independent verification, priority claim or RH proof. Extended batch PPE01–04, FZE01–04 and SWD01–04 completed; no numerical experiment, actual off-line zero, independent verification, priority claim or RH proof. Source-provenance update a596c0fde1806e272ff419bcf63125eb6c95790f records actual classical-input checks; independent worker audit integration remains pending. No actual off-line zero, numerical experiment, independent review or RH proof. No actual off-line zero, numerical run, independent verification, priority claim or RH proof. Extended batch TPH01–04, CZG01–04 and HPS01–04 completed; independent worker audit integration pending. No RH proof, actual anomalous state, numerical run, independent verification or priority claim. Actual web checks DLMF 25.16.3, Exponent Database Thm14.4, Guth–Maynard arXiv:2405.20552 introductory excerpt only. No actual off-line zero, anomalous ordinary mode, independent verification, numerical experiment, originality claim or RH proof. Extended batch VMR01–04, PBC01–04 and WPR01–04 completed. No actual off-line zero, independent verification, numerical run or priority claim. Extended owner-authorized batch completed QIR03–04, LBS01–04, STS01–04 and SES01–04. No new worker acceptance, independent human/formal verification, RH proof or observed off-line zero. README unchanged. No actual off-line zero, independent verification, priority claim or ordinary eigenvalue equivalence. This is a different metric, not ordinary spectrum. No assumption of prefactor convergence or actual off-line zeros. DCV02 must attempt actual reproducible Rust execution if runtime permits, not just additional theoretical variants. No RH proof, novelty claim or new worker acceptance. README unchanged. Classical concentration/Birman–Schwinger references checked at abstract/snippet level; no novelty claim, RH proof, numerical certificate or independent verification. Worker audits pending. README unchanged. No RH proof, independent verification or observed off-line zero. README unchanged. No fresh external source inspection, no RH proof, originality claim or independent verification. README unchanged. No RH proof or independent verification. README unchanged. No human/formal verification, RH proof, or novelty claim. Worker audits pending. README unchanged. README unchanged. Do not repeat lower growth bound already obtained.
- Four prior worker audits passed scoped lead AI review; U02-W03/W04 await review, artifact integration pending. No human or formal verification of these candidate research results, no RH proof or observed off-line zero. No external submission, expenses or rule changes. Keep README stable; record chronology in CHANGELOG.md, active state here, worker handoffs in COORDINATION.md.


- Campaign XXXVI CLOSED (candidate): AJP01 research/positivity/AJP01-pole-free-jump-ground-state.md commit 373844b6b545a17c832624bfac4680243220e9ac; AJP02 research/positivity/AJP02-pole-rank-one-inertia.md commit 9334786edf5ddaa58eaeb623c8d12bdba8f2627b; AJP03 research/positivity/AJP03-gap-and-ground-state-alignment.md commit fa5cbaac6a460e2c5a489326737814adc97100c9; AJP04 research/positivity/AJP04-audit-and-prime-tower-pivot.md commit 5f99f80731daa2593239eb7643a478c418a018ff. All exact readbacks. Positivity-improving pole-free operator, simple even ground state, sharp mu_1/e^a -> -1, parity rank-one inertia at regular and singular spectral parameters, positive finite gap bound, necessary normalized pole alignment under N=o(e^a), and insufficient residual capacity certificate. Actual prior-art overlap discovered and documented: external unreviewed teal-sea note already states pole-free simplicity and regular capacity and suggests full-line prime tower inverse. No novelty claim; actual Suzuki HTML §5.2 checked. No ordinary upper exponent improvement or RH proof.
- Campaign XXXVII active research/CAMPAIGN-37.md commit ea3f9aac00532de31435811b79851f780612e19f. PTI01 complete research/positivity/PTI01-compressed-prime-tower-inverse.md commit eeafa1644ee33350d34213f41b0ea6299443e37e exact readback: finite geometric covariance chain inverse with endpoint corrections (including singleton), exact per-prime boundary transport K_p^-1 exp(±x/2)=E_R/L exp(±x/2). No joint capacity conclusion. Next PTI02 joint/local boundary energy comparisons. Worker audits remain pending, README unchanged, no new worker acceptance, actual zero, numerical run, independent verification or RH proof.


- Campaign XXXVII CLOSED (candidate): PTI02 research/positivity/PTI02-joint-inverse-and-weighted-jump.md commit 49c6c415cc0db91323546283ad08061cdcc1eeee; PTI03 research/positivity/PTI03-cross-prime-and-zero-gap.md commit f10a3403535d5799c1eee9169a53f977688a4c1d; PTI04 research/positivity/PTI04-audit-and-relative-heat-pivot.md commit 4eeaecbdf3150fd9bb7eaf7507e66a6084fadf8a. All exact readbacks. Joint inverse dominated by artificial identity shift; exact reference-weighted prime graph and uniform PNT row ratio imply mu_1(T_a)=-exp(a)+O(exp(a-c sqrt(a))). Cross-prime tower noncommutation, simple weighted graph kernel for 2a>=log 6 but no gap on either parity complement, weak logarithmic frequency cost. Classical Kac–Murdock–Szego inverse and PNT error sources checked by search excerpts, no novelty claim or ordinary rate improvement.
- Campaign XXXVIII CLOSED (candidate): campaign research/CAMPAIGN-38.md commit e9a5d2275b88ac2fc8ba368225900731662122ac; RHI01 research/positivity/RHI01-relative-heat-trace.md commit e3d70ddf710da6fa49f86cde4f6ba7f07815151f; RHI02 research/positivity/RHI02-prime-threshold-invariants.md commit 376ba6948322ab127fe1863f66ce8b8fc380cdc9; RHI03 research/positivity/RHI03-relative-spectral-shift.md commit 2a1b9cd0975d139dcf77c31822bc069a21f38d27; RHI04 research/positivity/RHI04-audit-and-moment-pivot.md commit fe832f2f3df69f427e55a5b6d793e80e6a3d08b5. All exact readbacks. Absolute heat trace exists iff t>1, relative heat trace exists for all t>0. Short-time second coefficient B(L), L=2a, has derivative jumps -2 Lambda(n)(1+1/n) at log n, with parity refinement. Relative parity traces recover classical rank-one spectral shift and scalar pole capacity by Laplace transform; uncoupled spectrum invisible. RHI04 sharpens Laplace bound at all z below both spectra. Classical Krein theory source excerpts checked. No actual computation of heat curve, independent verification or RH proof.
- Campaign XXXIX active research/CAMPAIGN-39.md commit 06262632ad24c1d15f986c5bb0275b1786da21e7 exact readback. Next APM01 analytic pole vectors via Sobolev scale loss, then coefficient recurrences and moment recovery. Extended batch PTI02–04 and RHI01–04 completed. No new worker acceptance; worker audit integration pending. README unchanged. No actual off-line zero, numerical run, independent verification, priority claim or RH proof.


- Campaign XXXIX CLOSED (candidate): APM01 research/positivity/APM01-analytic-pole-vectors.md commit 53b2a33af15052d72304dda85db459e4b4242db0; APM02 research/positivity/APM02-heat-moment-recurrence.md commit c0e854c1ba8a55269e5198748d40d85f2d06dfa4; APM03 research/positivity/APM03-finite-moment-capacity-enclosures.md commit dfdc4d43252e44138ae53fa83ee338ede3b69763; APM04 research/positivity/APM04-audit-and-interior-obstruction.md commit 55839a6a6dfa351f9276245a16ecab1ae5daaa7a. All exact readbacks. Fixed-window analytic vectors from H^1/4 supported Sobolev scale, exponential moments, convergent scalar parity relative heat germ and triangular inverse moment recurrence; monotone two-sided exterior capacity bounds; finite exact interior moments cannot bound capacity without certified spectral separation (positive discrete measure perturbation). Classical Shamir–Strichartz and Stieltjes/quadrature sources checked via actual search excerpts; no originality claim or independent verification.
- Campaign XL CLOSED (candidate): campaign research/CAMPAIGN-40.md commit 66403de3cafadf1ac4cb5fe6e630ae97830cb364; MVI01 research/positivity/MVI01-scalar-moment-inertia.md commit aa1a1406ba4ae2ad55e58f92b0a296754306128a; MVI02 research/positivity/MVI02-block-moment-complete-visibility.md commit ac4c9c25efde691c7171a18fb80e61e59578af93; MVI03 research/positivity/MVI03-heat-matrix-inertia-and-moment-enclosures.md commit eb257f060568bb065634b67da4317e422ea472b2; MVI04 research/positivity/MVI04-audit-and-moment-evaluation-pivot.md commit 821925b99364814a8cf8419f86dd8991a78164a6. All exact readbacks. Scalar and block shifted Hankel inertia exhaustion with exact visible multiplicities, invariant pole cyclic subspace, CPC04 finite weighted Fourier seeds see every sub-threshold eigenspace with E_-VV*E_->=mu E_-, heat-matrix depth bounds mu exp(t(z-lambda_j))<=g_j(t)<=W exp(t(z-lambda_j)), width log(W/mu)/t, all-fixed-positive-time moment evaluation via Laguerre generating function and geometric error bound. No actual negative mode or numerical heat matrix, no effective practical degree/seed bound or absence certificate. Classical Krylov and matrix moment literature checked via actual search excerpts, not exhaustive.
- Campaign XLI active research/CAMPAIGN-41.md commit f8b80cf8e2bac18219f4d84ba21c549b413d5e4a. CME01 complete research/positivity/CME01-explicit-sobolev-and-analytic-constants.md commit 5ddf2450242cb9091f999d54dc2bc4e572fb4938 plus elementary-constant correction 4f4a777e6f01777fee3caacefbdc5c0134d0ae3c, exact readbacks. Explicit real-line interval cutoff norm <=20 for H^s, 0<=s<=1/4, explicit digamma scale-loss and BV seed constants; do not transfer that constant to periodic spaces without proof. Next CME02 periodic symbol moment truncation error with intermediate support projections, then CME03 actual bounded benchmark if runtime permits. Extended batch APM01–04, MVI01–04, CME01 complete. No new worker acceptance; worker audit integration pending. README unchanged. No actual off-line zero, numerical run, independent verification, priority claim, ordinary upper-rate improvement or RH proof.


- Campaign XLI CLOSED (candidate): CME01 research/positivity/CME01-explicit-sobolev-and-analytic-constants.md commits 5ddf2450242cb9091f999d54dc2bc4e572fb4938, 4f4a777e6f01777fee3caacefbdc5c0134d0ae3c; CME02 research/positivity/CME02-periodic-moment-truncation.md commit dd0d85a49817da15de2b8cb2ccaec1339f773d75; CME03 research/positivity/CME03-executed-arithmetic-moment-benchmark.md commit 8069d10c3c47105c893fde4f073f618495dd22b0; CME04 research/positivity/CME04-audit-and-boundary-tail-pivot.md commit ca278bf2f5d7732a44f94cecd44fb592184adb7e. All exact readbacks. Explicit periodic cutoff estimate, fixed-degree supported Fourier moment error, actual integer outward-rounded physical and periodic moment benchmark at a=1/2 with prime 2 and unit constant seed. Executed physical source experiments/cme03-pole-free-moments.js final commit 0628bba5775f947b6ca76b30389da9cca1e94da1, periodic source experiments/cme03-periodic-moments.js commit 339523e94c8d4658bbfd797dbb38e71c077929f4. Both executed in V8, exact output and source preserved; rustc/cargo unavailable, separate Node process replay not performed. Actual restored continuum first moment in [0.069587316692976798,0.100083067360284392], but N=8 finite Fourier moment is negative on the SAME trial. This is a finite cutoff sign artifact, not a negative restored eigenvalue. True second moment in [0.130675707250318736,0.226354883682088858]. No full positivity certificate. Actual fresh related literature search at abstract/excerpt level recorded in CME04.
- Campaign XLII ACTIVE (candidate): research/CAMPAIGN-42.md commit 25e208a9419c33d1224d72b31f99b5764261acd3. BFA01 research/positivity/BFA01-jump-and-prime-resonance-tail.md commit 87e5f828d3782cae9c4211e2317a2ddf6c8651b4: general first-moment tail L/(pi^2 N)[D0(log N+1-log(2L))-2 sum_l b_l Re D(s_l)]+O(log N/N^2), exact jump/prime resonance. BFA02 research/positivity/BFA02-explicit-accelerated-first-moment.md commit 460b2c8dcb5c7b04095146b8018fe81f2984ef1a, executed integer interval source experiments/bfa02-accelerated-first-moment.js commit 1ab2aebd8862d39439cce019852e990cc1290bc5, all exact readbacks. Explicit fixed-window O(log N/N^2) correction bound verified against independent physical enclosure; at N=32 actual restored expectation in [0.080151702737690562,0.096265543675479238] from corrected Fourier arithmetic alone, tighter than physical enclosure. N=16 also certifies this trial sign, N=8 inconclusive after correction. No full positivity certificate, no second-moment acceleration yet, no independent proof review or priority claim. DLMF §5.11.2 and complex error bounds actually retrieved. Next BFA03 boundary singularity and intermediate support projection in second moment, then BFA04 audit. Extended batch CME02–04, BFA01–02 completed. Worker audits pending, no new worker acceptance. README unchanged.


- Campaign XLII CLOSED (candidate): BFA03 research/positivity/BFA03-singularity-lift-second-moment.md commits 2c14775fc3e568e4590efee0b88a4ac45fa1fa87, 4a03bdf3cf4c8fc2faebd5bcf493e017ae047b23; BFA04 research/positivity/BFA04-audit-and-block-lifting-pivot.md commit 53167f1582a3b5e2d2dd363ee17fcfc99116671b. Exact readbacks. Separate singular 1/(2s) model, actual prime/pole actions and regular residual symbol r=O(1/t); BV lifted action tail O(N^-3/2) with explicit constant. Executed V8 integer interval source experiments/bfa03-lifted-second-moments.js commits 4f6e5a0929ab180beac00bc54cf96d8534eb3d9f, 5b7f8521942a5d8a02416529351a6559822556be. Refined J_r<=0.604032829660374952, N=32 true restored second moment [0.142693286914523747,0.147673233083609410], 94.8% narrower than CME03 physical enclosure of same trial. Action tail <=0.001104206228257657. No full-circle squared-symbol substitution. Actual literature search on logarithmic Laplacian FEM and boundary regularity, abstract/excerpt level, no priority claim.
- Campaign XLIII CLOSED (candidate): research/CAMPAIGN-43.md commit 583ba7b8036b186b7d8ec0e6a7ccbded654dc04b; BSL01 research/positivity/BSL01-exact-step-affine-lifts.md commit 494f3c76e95afd15a1ef97ee0fe841e157bb0361; BSL02 research/positivity/BSL02-block-moments-and-residual-certificates.md commit 0d500ab012c7b86ec7de11e24647e9d8eb12ad8b; BSL03 research/positivity/BSL03-executed-two-parity-residual-benchmark.md commit 87b55391ab813bd986b29acbda009af8821dc36f; BSL04 research/positivity/BSL04-audit-and-cell-complement-pivot.md commit 1079be4bc102c43d190d4d4218542be9faa84004. Exact readbacks. Explicit step and hinge model actions, uniform knot-matrix tails including O(N^-5/2) for continuous piecewise affine seeds, block moment/residual propagation and link to CPC complement. Executed V8 two-cell parity benchmark source experiments/bsl03-two-cell-parity-moments.js commit f0f4709799499cf9e7bf1586148ab5114f2bc51f. Restored even first moment [0.086309398312932543,0.089655712308690997], odd [0.230008798641242718,0.236613049497632598]; odd second [0.454853889590944335,0.474715788470423190]. Both Ritz diagonal entries positive, but residual inclusion radii 0.374468583863597991 and 0.649478748728839461 respectively cross zero, no full spectral conclusion. Odd computation has no independent physical implementation. All exact readbacks.
- Campaign XLIV ACTIVE (candidate): research/CAMPAIGN-44.md commit 8e94e313f305466fed4ac059a1fce291c09d2178; CAC01 research/positivity/CAC01-cell-average-complement-coercivity.md commit e6b2ce5698b573303d712cd1c92f268cda63497c; CAC02 research/positivity/CAC02-exact-cell-schur-inertia.md commit 1ad0f305bc7049d1ddd091d305b48676c974132a. Exact readbacks. Global alpha(t)>=log(|t|/(2pi))-3/2 (actual DLMF HTML §5.11(ii) line 239 retrieved, small t via one digamma term and certified scalar minimum). Cell mean-zero primitive Poincare/Jensen yields delta_a(h)=log(1/(2h))-3/2-2 S_a-h²(sinh a+a)/(2pi²). Actual V8 script experiments/cac01-cell-complement-bound.js commit a2341731ac9a744fe70b44b453578c1286990f1a certifies complement bound >=0.004558698520004858 for m=24, >=0.292280061884044341 for m=32, >=0.985465130109381816 for m=64 at a=1/2. Exact Schur inertia and threshold nullity using S=H-z-R*D^-1 R; sufficient finite residual test H-z-d^-1 R*R>0 and refined complement solve. NO full Schur matrix evaluation yet. Next CAC03 execute consistent partition benchmark if practical, CAC04 audit; do not use the two-cell Ritz data with larger-partition complement bounds. Extended batch BFA03–04, BSL01–04, CAC01–02 completed. Three new arithmetic programs executed in V8 (one refined and rerun); shell check found Node but no rustc/cargo, no separate Node process replay. No RH proof, actual negative restored eigenvalue, independent review, priority claim or new worker acceptance. Worker audits remain pending; README unchanged.


- Campaign XLIV CLOSED (candidate): CAC03 research/positivity/CAC03-nested-cell-schur-witness.md commit 13f05169e6f1cb0eb71c9cb2d5ca6f3bd80cb8fd, CAC04 research/positivity/CAC04-audit-and-neumann-bracketing-pivot.md commit 9ea184e9512fbc46cf3c28dee70c976d31d235eb. Executed exact nested-cell first moment and contrast witness diagnostic source experiments/cac03-cell-schur-witness.js commit a5d850693d9146f7232336af28cee9ceb0109ded, raw replay output experiments/results/cac03-cell-schur-witness.json commit c311d457132f12415a28db37415c33e2f436c91b. The cheap scalar Schur lower matrix fails at m=24,32,64,128; NOT negative restored eigenvalues. Exact readbacks. Fresh literature search identified related validated multiscale Feshbach–Schur, compact-window positivity and finite truncation error work.
- Campaign XLV CLOSED (candidate): research/CAMPAIGN-45.md commit c7023520360a709a97f4493f2c2539d971e8d2b5; DNB01 research/positivity/DNB01-digamma-neumann-bracketing.md commits aa67154af9e47b3d11eb13d8544ffc54f6df6f84, 874f6809c86d7d29c366f22beafa3edcbf9252ad; DNB02 research/positivity/DNB02-exact-positive-boundary-resolvent.md commit 3eb74761873c1329eba830131d9ce10f4b0f3356; DNB03 research/positivity/DNB03-weighted-cell-schur.md commits 84babfaee8356fa08b69fd6b71703158db2edbb5, da417f7f3f6df96d8c674de2eb46ea2905161f2b; DNB04 research/positivity/DNB04-audit-and-monotone-lower-forms-pivot.md commit 460016d1713ee9abdc2fe7662472633fde611. All exact readbacks. Actual digamma complete Bernstein series gives Neumann/Dirichlet form bracketing, stronger complement delta_N=log(1/(2h))-3h²/(2pi²)-2S_a-h²(sinh a+a)/(2pi²). At a=1/2 m=6 yields >=0.112695504423294722; m=128 >=3.178612506354262585. Executed stronger scalar witness source experiments/dnb01-stronger-complement-witness.js commit e16b89d915c375f2030ee5325b0d79724787652f, raw output experiments/results/dnb01-stronger-complement-witness.json commit 304ef2a690714d591193a64c06352033f8938160; all seven tested partitions fail this sufficient scalar test. DNB02 exact positive rank <=2m correction per resolvent rate, bounded strong convergence but nonzero operator-norm tail. DNB03 weighted diagonal Neumann inverse, explicit cosine couplings and tail estimates; executed four-mode 1024-rate witness source experiments/dnb03-weighted-witness.js commit 2f4d3de4ed21ac2ea3839d0c021a8b49e8466483, raw output experiments/results/dnb03-weighted-witness.json commit a1ade89516092cab89be9d66b030b20a21ba14d2, all five partitions fail the tested sufficient lower matrix. No negative restored eigenvalue, full Schur inverse, new full positivity certificate or improvement over literature. General complete Bernstein bracketing prior art arXiv:2609.24892 actually searched, not novelty claim.
- Campaign XLVI ACTIVE (candidate): research/CAMPAIGN-46.md commit 33f1d927a7ce7cbe76fe803fd53eaa024c56efb1; MBL01 research/positivity/MBL01-monotone-lower-operator-convergence.md commit b15acf6c2fae7120a473f2d71b5dccaf64f8d2f7 exact readbacks. Monotone lower operators B_J=D+K_J-P+H retain positive boundary rate corrections; fixed indexed eigenvalues converge even though K_J does not converge in norm. Explicit finite-mode Schur error e_N and projected rate tail b_J,N bound 0<=lambda_k(B)-lambda_k(B_J)<=e_N+b_J,N. Finite strict-sign certification completeness at any fixed window with nonzero bottom, not efficient parameters or proof that actual bottom is positive. Next MBL02 efficient arithmetic finite lower model matrices and practical estimates, MBL03 actual bounded benchmark if feasible, MBL04 audit. Extended batch CAC03–04, DNB01–04, MBL01 complete. Three arithmetic programs executed in V8 (CAC03 replayed); exact raw results preserved. Shell check no rustc/cargo, separate Node process replay unperformed. No independent review, actual off-line zero, restored negative eigenvalue, RH proof, priority claim, new worker acceptance or new expense. Worker audits remain pending, README unchanged.


- Supplemental CAC recovery (not canonical campaign reactivation): experiments/cac03-consistent-cell-coupling.js commit 1e5b06ebeda858eb92cf8b7ff078c5e7e0a9c56b; experiments/cac03-exploratory-full-block.js commit b9c4c9acd2effa798434ea9a33c9007b004286fa; research/positivity/CAC03-consistent-cell-coupling-test.md commits 4f47a86fc1ac5e88af11d2c0939dff25c9b21457, 311c72b4499c0a0f4e3790186b7aa10b4abce99a; supplemental audit research/positivity/CAC04-audit-and-uniform-coupling-pivot.md final commit cbaf42a7ac7be642122e2dc470abc0bd84b8a515. Verified exact readbacks. Constant-direction coupling on matched partitions 24,32,64; original 24-cell lower test fails, exact single-prime norm b improves complement, scalar pass is not full positivity. Float64 whole-block scan 24,32,64,128 indefinite lower-matrix estimates are exploratory only. Canonical XLV DNB campaign was already complete and not overwritten.
- Campaign XLVI CLOSED (candidate): MBL01 previously committed b15acf6c2fae7120a473f2d71b5dccaf64f8d2f7; MBL02 research/positivity/MBL02-finite-neumann-arithmetic-matrices.md commit b0b4af97ed0faef12dfc6fc681e9aa42214bc093; MBL03 research/positivity/MBL03-executed-prime-free-lower-certificates.md commit 6a7918cd6df4a43a668e52d3d17db509b3678abb, executed V8 source experiments/mbl03-one-cell-lower-certificate.js commit 3d61f0057778f5c4eade329ab3261ba83ac95dcd; MBL04 research/positivity/MBL04-audit-and-positive-complement-pivot.md commit d730a7848de4c0be1ef048c93627317738024bb9. All exact readbacks. One-cell parity rank-one rate matrices, exact physical prime/pole overlaps, fixed-J high-mode action tail and weighted scalar Schur certificate. Full strict restored-operator positivity certified by candidate derivation at physical lengths h=1/4,3/8,7/16, with even lower Schur margins >=0.308422266220468106, 0.087147339504813194, 0.020828096400811377 and positive odd bounds. h=1/2 test inconclusive; all prime-free; no claim of record or improvement over existing positivity ranges. Actual exact integer output preserved, no separate Node replay or independent review. Fresh literature search arXiv:2311.13079 and DOI 10.1016/j.camwa.2025.05.013 abstract only.
- Campaign XLVII ACTIVE research/CAMPAIGN-47.md commit acf98575cbe5c3c1a2c7869c8bae8a18aba7e915 exact readback. Next PBCI01 low Neumann block with retained positive complementary rank corrections and weighted tails, then PBCI02 exact parity arithmetic and PBCI03 bounded actual test. Extended turn completed MBL02–04 plus supplemental CAC diagnostics; no new worker acceptance, actual restored negative eigenvalue, off-line zero, RH proof, priority claim or expense. Worker audit integration pending. README unchanged.


- Campaign XLVII checkpoint: PBCI01 research/positivity/PBCI01-positive-complement-variational-bound.md commit f1b24574d2d0c034d8b781d634e987f37fca434e; PBCI02 research/positivity/PBCI02-parity-prime-exact-matrices.md commit 6c1e772035e3ac1af6859a8ebc6783ec18095a71, both exact readbacks. Positive finite-rank complementary inverse upper bound by arbitrary rational trial Y with weighted residual tail; low block and cross entries retain all finite lower model terms. Exact first-prime parity overlap formulas, disjoint strip norm ||P||=log 2/sqrt 2 for log 2<h<=log 3, combined rate/pole n^-2 and prime n^-1 coefficient tail bounds; finite interval LDL protocol. No new numerical benchmark or positivity range, independent review, actual restored negative eigenvalue, RH proof or worker acceptance. Next PBCI03 bounded numerical test, PBCI04 audit. README unchanged.


- Campaign XLVII CLOSED (candidate): PBCI01 research/positivity/PBCI01-positive-complement-variational-bound.md commit f1b24574d2d0c034d8b781d634e987f37fca434e; PBCI02 research/positivity/PBCI02-parity-prime-exact-matrices.md commit 6c1e772035e3ac1af6859a8ebc6783ec18095a71; PBCI03 research/positivity/PBCI03-executed-prime-inclusive-certificates.md commit dd1aa0c35a44a36e9c7c3179ce7b775fc79bdefb; PBCI04 research/positivity/PBCI04-audit-and-local-prime-pivot.md commit bfd81b4320a11c7f4b4250e2e15015fd6a36f42c. All exact readbacks. Four executed V8 interval experiments: sources experiments/pbci03-positive-complement.js a78681611f47ff03db52c91887371bba45f1a4c1, pbci03-two-mode-complement.js 5c404e6ca2f4689ddfdc5cee1d646804f42a6e8b, pbci03-four-mode-complement.js 74944a390e1a812347825d8ec567a225a758a413, pbci03-refined-complement.js 797fb31b45cc7891edcb65c915545f85f1ef0925; raw JSON in experiments/results/ under same basenames, commits 1fd88b33b5ddaf0479ce709737e94b0b43f99f2b, a74eb7d1c29d351a959f28b3e9ccd2cdf732a4b3, 6068f93d57c3324eacad7b31d98190a505a68313, 46f87f5ddf1bf3bff09176ba693fc9cc4f26c874. Candidate full strict positivity certificates at physical h=1/2,9/16,5/8,11/16,7/10; h=7/10 includes actual prime 2, refined minimum lower LDL pivots even 0.022255083324044372, odd 0.136580023730937720. Odd passes through 9/10; tested even sufficient lower comparisons fail at 3/4 and larger. No negative restored eigenvalue; no independent verification, separate Node replay or literature record. Actual fresh search arXiv:2608.24827 reports support length 1.6, DOI 10.1090/MCOM/3774 and arXiv:2607.02828 related methods, excerpts only.
- Campaign XLVIII ACTIVE research/CAMPAIGN-48.md commit 7215bacd802592eb78767c10a0e17253b3ed7a8b exact readback. Next LPE01 exact localized positive prime decomposition, LPE02 arithmetic inverse/tail, LPE03 bounded execution and LPE04 audit. No new worker acceptance, RH proof, priority claim, restored negative eigenvalue or expenses. README unchanged.


- Campaign XLVIII CLOSED (candidate): LPE01 research/positivity/LPE01-localized-prime-positive-decomposition.md commit cc56e21606715c104016166ac2c2f6e2511cc3d6; LPE02 research/positivity/LPE02-cancellation-aware-prime-tails.md commit d9514846d50842b769c0da7fd163ffc01a1467a0; LPE03 research/positivity/LPE03-executed-localized-prime-certificates.md initial commit 7e43a289c2d7ab6874190a00163c34b28745650c, final commit 5aa4b92b31ec9caeb581ef05c74a8b4751923f2d; LPE04 research/positivity/LPE04-audit-and-full-boundary-pivot.md commit acbaac9d584b60b3a0c40677ce4c0bf074ca502d. All exact readbacks. Exact Z=bI-P=b Pi_middle+2b Pi_antisym, positive finite column compression E Z W(W*ZW)^-1 W*ZE, signed leading prime n^-1 tail cancellation bound. Two executed V8 interval experiments: experiments/lpe03-localized-prime-complement.js commit a5a1c360c6115f072bee84a83b6f8723a1e3b4de, raw experiments/results/lpe03-localized-prime-complement.json commit 535f58da7a740b5a6af641d92342383664d4eaff; experiments/lpe03-larger-localized-complement.js commit 7158764e218c54d16197205b19d33ecd5e78d3dc, raw experiments/results/lpe03-larger-localized-complement.json commit 4f790d25f9aa3a28ef9248a9e3e54f4db817e3cc. Candidate full strict positivity at h=3/4 and 4/5 including actual prime 2, longest h=4/5, min lower pivots even 0.003615045810258793 and odd 0.188571825854764802; even tail upper 0.000094546982128571 vs earlier 0.000604590417037712. Larger six-mode test inconclusive even h=17/20,9/10,19/20,1; odd passes through 19/20 but fails at 1. All exact rational trial and output data preserved. No negative restored eigenvalue, literature record, independent verification, separate Node/Rust replay or RH proof.
- Campaign XLIX ACTIVE research/CAMPAIGN-49.md commit 2f3ba85ef6b17cf2ca983a3f1d138f694c29200a; FBC01 research/positivity/FBC01-full-boundary-exact-column-compression.md commit 3dda962720fcce063a2c659c5a3eacb0192a5107, exact readbacks. Full bounded positive boundary K compression KW(W*KW)^-1W*K<=K reproduces selected low/cross columns exactly; finite Gram positive definite via rational function identity, strong convergence no norm convergence claim. Exact scalar F_eta(x) rate sums, partial fraction off-diagonal reuse, low diagonal digamma positive tail, boundary high n^-1 leading term and explicit n^-2 remainder. No executed full-boundary test yet. Next FBC02 tighter infinite rate intervals and combined cancellation-aware tail, FBC03 numerical test, FBC04 audit. Extended batch PBCI03–04, LPE01–04, FBC01; six arithmetic programs executed in V8 with raw results. No new worker acceptance, external expense, actual restored negative eigenvalue, off-line zero, RH proof, priority claim or independent review. README unchanged.


- Campaign XLIX CLOSED (candidate): FBC01 research/positivity/FBC01-full-boundary-exact-column-compression.md commit 3dda962720fcce063a2c659c5a3eacb0192a5107; FBC02 research/positivity/FBC02-certified-rate-sums-and-combined-tails.md initial commit 80b08aa72734febfe8c7348cb842ffdd923fbf88, final be378e03e7ba45031b6f774005729a2ecacca89d; FBC03 research/positivity/FBC03-executed-full-boundary-tests.md commit 38de7c36474a2477bcc81fc7cf48b595451eddaf; FBC04 research/positivity/FBC04-audit-and-direct-complement-pivot.md commit a768113a935b0ed2c10385e127a1012d1657742c. All exact readbacks. Three actual V8 interval programs and raw output: experiments/fbc03-full-boundary-complement.js f60c5cd8179d6673de59fb015e907e2d42375ad0, raw ebf28ff16ba819bc12dd2da8a683c1f4be272383; fbc03-refined-full-boundary.js 78aaa8eb5fcb8894024544af8700c872feded903, raw 672a7ef3cf0c35eec3cd40849e70b1c7a4e896ff; fbc03-tail-aware-full-boundary.js c28df19eef3128eac41a9901759c31027f9a28e0, raw 1e4e0f6639f0e9e787262dc915279f18641a288a. Full boundary rate sums with midpoint integral tail, signed boundary/prime second coefficients and tighter gamma bound. All tested full-boundary column even comparisons fail, including h=4/5; no contradiction of LPE03. Actual search Jameson (2019) equation (1), arXiv:2608.24827 and related full-source Schur excerpt, no external proof independently checked.
- Campaign L CLOSED (candidate): research/CAMPAIGN-50.md f6338288b431765e8e79e2124951a8fd15beba2e, ECR01 research/positivity/ECR01-exact-complement-inverse-residual.md 374ecb3008c5189ca11f92f37e41d686e7d07d09; ECR02 research/positivity/ECR02-executed-direct-residual-test.md 082af60d01132258e17e59563afec5e782c6aae5; ECR03 research/positivity/ECR03-matrix-valued-asymptotic-tail.md final 053dc8d16cfe9179321e27f16dd20ce88cce75f1; ECR04 research/positivity/ECR04-audit-and-directional-certificate-pivot.md 20ff3e3b62af955d4d87bfae171a95608855bb02. All exact readbacks. Four actual V8 interval programs/raw output: experiments/ecr02-exact-complement-residual.js 0ab4df55e5e06ec88e999599da658e4d9e0eb162, raw d2799627b177094532d8a3746289f6ae6062165c; ecr03-matrix-tail-complement.js b0ab4b0ae9f8f2b7dfdc09199e9a880075020917, raw 60e46920cd105720c980e2b102a203e6c2a93fe9; ecr03-two-prime-complement.js 57554ce125bb568d48c89548131d6b3cdd7d578e, raw e6fcb788199c72faa3b712ea45437bf070485cb9; ecr03-optimized-residual-complement.js dd19dfd9002c01c025e170f8de81a2257d26b658, raw bc226ff130e6976b88e00e2fd7b239f41307704e. Exact high complement residual identity, graph-core completeness for fixed strict margins, matrix-valued rank-one leading and second asymptotic tail, scalar third remainder. Both parity sectors pass h=4/5,17/20,9/10,19/20,1; longest candidate full strict positivity h=1, min even LDL lower pivot 0.001262028605404628, min odd 0.012476325501641257, high weights >0.89379 and >1.01204, not eigenvalue margins. Exact two-prime strip norm for log3<h<log4, verified rational upper 0.91; odd tests pass through 6/5 but even fails all tested h>1. Optimized residual choice does not improve range. No negative actual spectrum, independent verification, separate Node/Rust replay or literature record.
- Campaign LI ACTIVE research/CAMPAIGN-51.md 644574044c046d16031fadb02f83f8f5d5105b40; DSC01 research/positivity/DSC01-direction-adapted-schur-bounds.md 4c789ca803a4f3b35c7461579672559db537d791, exact readbacks. Rational congruence and direct low-direction Gram/residual evaluation, weighted directional third-tail and row-wise radius correction, paired upper/lower directional diagnostics. Next DSC02 execute bounded diagnostics and DSC03 improvements only where justified, DSC04 audit. Extended batch FBC02–04, ECR01–04, DSC01 (8 milestones), seven arithmetic programs executed in V8 with raw output. No new worker acceptance, expense, actual restored negative eigenvalue, off-line zero, RH proof, priority claim or independent review. README unchanged.


- Campaign LI CLOSED (candidate): DSC01 research/positivity/DSC01-direction-adapted-schur-bounds.md 4c789ca803a4f3b35c7461579672559db537d791; DSC02 research/positivity/DSC02-executed-directional-diagnostics.md 30f22effd07f13e30b79f656069069ffd3fad536; DSC03 research/positivity/DSC03-derivative-corrected-rate-tails.md final 4e605abce8bbeb5ac8e9d731470937a25569b1df; DSC04 research/positivity/DSC04-audit-and-prime-graph-pivot.md d4368fafca625d16193fd52923216168d1c7af73. All exact readbacks. Four actual V8 programs/raw outputs: experiments/dsc02-directional-diagnostics.js cd9edbe0cbe07e047faa4f4a478ca9bb83abecd0 raw 6c1c6b8a35708aef43306850bd56f28ffd9ea4af; dsc03-corrected-rate-directional.js a555c0cacce9a51627a4e13f6854c2a9aa42ed66 raw d9fd4235b1a36a40a0e00e47de8d00c5ba1aec3d; dsc03-two-prime-threshold.js 5e6c4de65d50fb486cf799da00852769e37caa6c raw ad374dbc7005dffe1668a9ef691002ea293ca2bd; dsc03-balanced-remainder.js cd6690b2772b2188643f41cfe35cbca8baa0cba0 raw bd25fb089b0775029ef6b498620349347a33b169. Rational transformed directions, derivative-corrected midpoint O(R^-5) and alpha O(x R^-6) errors, 10^24 arithmetic, gamma N=4096, squared direction-specific third remainder. Both parity sectors pass h=21/20,11/10,23/20,6/5,5/4,13/10,27/20,11/8,69/50; longest candidate full strict positivity h=1.38, first even lower pivot 758261064971/10^24, odd 605721422537352/10^24. Not eigenvalue margins. Actual web search arXiv:2608.24827 support 1.6, rstation paper 45/v2 and paper 162 larger reported ranges, not independent validation or priority claim.
- Campaign LII ACTIVE research/CAMPAIGN-52.md c5072dd5f2db3be375dc73f941afccc7060c09ff; PGF01 research/positivity/PGF01-log5-finite-prime-graph.md 7a78f064cdda4ceaf402cb04c1c518acae0757bd. Exact log5 prime graph via base log2 chains and missing log3 rotation links; three finite adjacency types dimensions 4,7,12, exact combined norm is max of their norms. Executed rational witness experiments/pgf01-log5-prime-graph-witness.js ee9408018cb5a17686b875318ce13c9b5e4b469e, raw c348f131498e673a3fe17d289d638ea9826fa05d, exact readbacks. Certified upper norm 1.221 at h=log5 and hence shorter windows for shifts 2,3,4 (prime5 zero a.e. at equality). Next PGF02 actual prime4 arithmetic integration, PGF03 bounded test, PGF04 audit. No new worker acceptance, expense, independent review, separate Node/Rust reproduction, actual negative restored eigenvalue, RH proof, priority claim. README unchanged.


- Campaign LII CLOSED (candidate): PGF01 research/positivity/PGF01-log5-finite-prime-graph.md 7a78f064cdda4ceaf402cb04c1c518acae0757bd, PGF02 research/positivity/PGF02-prime-power-four-residual-integration.md 97be1d831f6c5fb64516b37f819db344b7ee2754, PGF03 research/positivity/PGF03-executed-prime-power-four-certificates.md 26103f6605098bccad175200adf8391462807300, PGF04 research/positivity/PGF04-audit-and-rational-moment-tail-pivot.md 5dfb7a0bf59aa7c50b4f638de48ebd7d8e969ad8. All exact readbacks. Three actual graph types dimensions 4,7,12 at h=log5, exact integer weighted norm witness <=1.221 (PGF01 source ee9408018cb5a17686b875318ce13c9b5e4b469e, raw c348f131498e673a3fe17d289d638ea9826fa05d). Actual three-shift interval experiments: experiments/pgf03-prime-power-four.js 5ed274213769e9762709b5f23450bc8683403384, raw 56bd1c09f7de8868aca5110b6c5db098416920e1; experiments/pgf03-extended-cutoff.js 83740c8448e28232655833dbb3c872290a92731c, raw 2d66db896a39d896f0ed452a61f5c961a80af6be. Both parity sectors pass h=7/5 and h=29/20; h=29/20 extended M=2048, J=1024,T=96, eight low modes per parity, first even pivot 29855840161/10^24, odd 27443096313500/10^24. Longest candidate full strict positivity h=1.45 including prime power 4; initial h=1.5 even comparison inconclusive (third-order tail), odd passes. No negative actual eigenvalue or literature record.
- Campaign LIII ACTIVE research/CAMPAIGN-53.md 270fc5699869ea0c8193260952bae42826d4340f; RMT01 research/positivity/RMT01-common-rational-moment-expansion.md c834e094da42e4ef3ee7ba2ec86d5b28318787a4, exact readbacks. Common rational denominator 1-j²/n² for full boundary and every prime shift, shared signed third-order row S2=sum j² nu_j c_j multiplying same L_n/n², explicit fourth remainder and rank-one third tail plus O(M^-7) directional diagonal remainder. Next RMT02 implement, RMT03 actual bounded tests at h=1.5 and above within log5 geometry, RMT04 audit. Extended batch DSC02–04, PGF01–04, RMT01 (8 milestones), seven V8 programs with raw outputs. No separate Node/Rust replay, independent review, new worker acceptance, expense, actual negative restored eigenvalue, RH proof or priority claim. README unchanged.


- Campaign LIII CLOSED (candidate): RMT01 research/positivity/RMT01-common-rational-moment-expansion.md c834e094da42e4ef3ee7ba2ec86d5b28318787a4; RMT02 research/positivity/RMT02-higher-order-tail-implementation.md 0c7bd9fc1b5ec22ea7cfa12c1b196b970b5017a3; RMT03 research/positivity/RMT03-executed-higher-moment-certificates.md 71e0d105e95377fdee24b65c5fcc126ec7174e48; RMT04 research/positivity/RMT04-audit-and-prime-norm-witness-pivot.md 0afd48f2cf703155adc97a5625bec52b82d068ed. All exact readbacks. Third signed shared rational moment retained as rank-one tail, fourth directional remainder O(M^-7); sixth-order midpoint rate sum correction and gamma remainder 1/(252 N^6) (actual Knuth TAOCP sec.1.2.7 search excerpt), scale 10^30. Two executed V8 programs/raw data: experiments/rmt03-rational-moment-tail.js f7d9d03493ba89055905a148b816507a88fd33bc, raw af7a26985100b76ea5b95d611cce1ae900fcd4a7; experiments/rmt03-sixth-order-rate.js 17c038337321db38856d5ca9c56656d826cff58d, raw b44d96e97d2eef18954ef0b19dede0e699526e1e. Both parity sectors pass h=3/2,31/20,8/5 in refined run; longest full internal candidate h=1.6, first even lower pivot 14840461255536/10^30, odd 13831432615624558/10^30, not eigenvalue margins. No independent review or literature record.
- Campaign LIV CLOSED (candidate): research/CAMPAIGN-54.md d4801f1ffa382496bc9005ef66afff77da4eb566; PMW01 research/positivity/PMW01-rational-partition-schur-witness.md 3aac62581dd06082d74f662b5dc907e66feb331d; PMW02 research/positivity/PMW02-executed-log6-norm-witness.md ddb74f65b361d320e90e84c99086d2015a95e11a; PMW03 research/positivity/PMW03-executed-prime-five-tests.md 0c239ce57bf3df75f2ca1e847cf0e70077378685; PMW04 research/positivity/PMW04-audit-and-relative-residual-pivot.md 37f64a4bbd41633977bcd6d41f83b07effc92601. All exact readbacks. Rational multiplicative positive weight witness ||P||<=1.547 through log6 including 2,3,4,5; 437 weight cells, 495 verified cells, no finite orbit assumption, separate tower bound 2.25. Executed V8 witness experiments/pmw02-rational-prime-witness.js ba79172252ca554efa447781c03de0b7a504e2ff, raw e114fc09d56ab792474cb4597640e52bdef717da. Executed four-shift tests experiments/pmw03-prime-five-certificate.js c5061a026e3c610677f911cc362a515adf298fd9, raw 36b8babf6264881fc7b119caa7bb2ec6e6da1916; fixed-point basis/exact integer Bareiss experiments/pmw03-precise-prime-five.js c136c5fa4ba847921148ab63f953297c30b711f2, raw c328239fe0cd9a62b42adf401580091e1c3a5d38. Odd passes h=33/20; even fails there despite positive individual directions, exact negative fourth lower comparison pivot; both inconclusive h=17/10,7/4. Actual lower comparison failure, not negative restored spectrum. No longer full certificate beyond 1.6.
- Campaign LV ACTIVE research/CAMPAIGN-55.md cfa644845bb77e7154be5b598242a4db862d12a7; RRC01 research/positivity/RRC01-relative-residual-and-positive-inverse-bound.md 654c327f934a8a5d1cea947bd1da601aca858c0a, exact readbacks. Rational relative residual Gram, energy scaling, positive correction to remaining inverse residual instead of original cross, adaptive T test. Next RRC02 actual bounded diagnostics and larger high trial T with controlled independent M,J; RRC03 improvement if justified, RRC04 audit. Extended batch RMT02–04, PMW01–04, RRC01 (8 milestones), five actual V8 experiments/raw output. No separate Node/Rust replay, independent review, actual negative restored eigenvalue, off-line zero, RH proof, priority claim, expense or new worker acceptance. README unchanged.


- Campaign LV CLOSED (candidate): RRC01 research/positivity/RRC01-relative-residual-and-positive-inverse-bound.md 654c327f934a8a5d1cea947bd1da601aca858c0a; RRC02 research/positivity/RRC02-executed-relative-residual-diagnostics.md 5e616633b494665439780f4647abcf5133139c3b; RRC03 research/positivity/RRC03-executed-fine-lattice-certificates.md 8139bb1f0cc304c0718f39a321a632dfc0dfcf9f; RRC04 research/positivity/RRC04-audit-and-next-prime-threshold.md 13a77b360e748f12e63e151f9c46f1f69e71abac. All exact readbacks. Actual V8 experiments: experiments/rrc02-larger-high-trial.js 3a4f71d651f938ece521e3470d90bafd85b5ebb1, raw 136d5557938709ed9d4c59d096fa5fc3bb71ddfe; experiments/rrc03-extended-rate-residual.js c0a2b6e4712be3eff34105013a190b1e1b81ae39, raw c69ea46897fd92c73c7b1e9c5906b0a86b0b0e47; experiments/rrc03-fine-lattice.js f3cc38d4954578b5ae48cb95945acdfa853487d4, raw 693b4cc0a5d2446b3f591067afda9c0098daed98. Both parities pass h=1.65,1.70 (T=192,M=2048,J=1024,10^30 fixed point, high precision midpoint trial selection). At J=2048,M=3072,10^30 even fails h=1.75,1.78; changing main lattice alone to 10^42 reselects rational trials and passes both at both lengths. Longest full internal candidate h=1.78 with actual prime5, first even lower pivot 48006814314452959715/10^42, odd 275230839091884006083637/10^42; not eigenvalue margins. Approximate diagonally energy-scaled residual diagnostics not certified generalized eigenvalues; exact integer lower matrix principal minors, high weights and basis checks certify the sufficient comparisons. Optional positive inverse residual correction not needed. No independent review or separate runtime replay.
- Campaign LVI ACTIVE research/CAMPAIGN-56.md 6a4ae848348d9f50d6454ac238aee7bced2696c9. P7W01 research/positivity/P7W01-executed-log7-log8-norm-witnesses.md b34d9bab6455726552efa463c3c912936891f66b; actual V8 experiments/p7w01-prime-seven-witness.js 79435174216bbf6ab1343576859f1e35a7266c64, raw dd3c4be6afe4d89de01e1c278828f46baf0d4db0, exact readbacks. Rational Schur norm upper 1.792 through log7 (1045 weight cells,1153 verified); 2.071 through log8 including prime7 (3893 weight cells,4649 verified). P7W02 research/positivity/P7W02-executed-prime-seven-regime-tests.md 2ac91cace47e34c9d9b6627117defb176ab0a903; actual V8 source experiments/p7w02-prime-seven-certificate.js c5023dfffefcb94859875dd5b0706c84e3a81a0a exact readback; raw e3697c1b386a0179fc2c86c40cad2fc29c35986a, blob 2bbf92fd284237e0908cf6a03ca4a5976761975d direct readback parsed all six matching rows and 1434587-character length; original byte-for-byte equality not compared after ordinary file-content limit. At h=1.8 odd passes, even inconclusive, both inconclusive h=1.85,1.95 (prime7 active at 1.95). Fourth remainder and arithmetic radius dominate even near-null direction, no certified negative upper direction. P7W03 PARTIAL research/positivity/P7W03-sixth-residual-and-eighth-rate-expansion.md 704a943cb29da7b952814e4d4c928dc4d6629ea2 exact readback. Derived signed fourth/fifth rank-one rows, sixth directional remainder O(M^-11), eighth-order corrected midpoint rule with error <=(1/320) integral |f^(8)|, explicit fifth derivatives, sharper gamma bound from DLMF 5.11.2 and 5.11(ii) HTML lines 220–239 actually retrieved. Next implement and execute P7W03 at h=1.8 first, consider h=1.85,1.95 only if justified, then P7W04 audit. Extended batch RRC02–04, P7W01–02 complete, P7W03 derivation; five actual V8 programs (including two norm witness searches in one script). No negative actual spectrum, RH proof, priority/literature-record claim, independent review, separate Node/Rust replay, new worker acceptance or expenses. README unchanged.


- P7W03 extended checkpoint: updated research/positivity/P7W03-sixth-residual-and-eighth-rate-expansion.md 206f39f24f9de094fb9d2324c4142c0657bf639a. Two actual V8 executions, source and raw exact readbacks: experiments/p7w03-higher-moment-prime.js ae2e71ba5b65626f974e6d52d08bcccdce725acf, raw 8f35084d9e862a1e890792e7fbbf4257eb0a897f; experiments/p7w03-higher-moment-extended.js 394bb5679807ed86c10038d6e0a2b454ad178c79, raw parity-specific experiments/results/p7w03-extended-37-20-even.json e56e82b233678b1d8b39a1d669fbd5f56d0a5e3a, -37-20-odd.json 482f008c96b4909700cb5a47c85d15f9f32b7996, -39-20-even.json 801944b30157ab5cbffeb6a4b9f32fe3a3b53389, -39-20-odd.json 2898d202f199fae6447ff99b49f43b9b1726df69. Sixth residual/five signed rank-one tails and eighth-order rates, gamma refinement, J=2048,T=192,M=3072,lattice 10^42. Both parities pass h=1.8 and 1.85; at 1.85 first even lower pivot 1126066421776603175/10^42, odd 2206382436587773189419/10^42. Both fail h=1.95 with actual prime7; approximate diagonal-energy residual diagnostics 1.2671 even,1.1502 odd, positive individual bounds but indefinite sufficient lower matrices. Next bounded larger high trial test at 1.95, then audit. No independent review, separate Node/Rust replay, actual negative spectrum, RH proof, priority or literature-record claim.


- Campaign LVI CLOSED (candidate): P7W03 research/positivity/P7W03-sixth-residual-and-eighth-rate-expansion.md final commit bb3836d823393d6e99586dbafa8f9c92f9b5a97f; P7W04 research/positivity/P7W04-audit-and-prime-power-threshold-pivot.md 9ca66c556b3b1a92e7a687833a0530b8a6d864c4. All exact readbacks. Actual V8 adaptive experiment experiments/p7w03-adaptive-high-trial.js e14f07df754947b0872a18b41041b9039a006ba5; raw experiments/results/p7w03-adaptive-even.json c08991cfc1a153d66f8b794f19d5ffd990eb1653 and -odd.json 6d345b6890e6102dc6cbb5248383945787b4ddbc. Exact readbacks. h=1.95, J=2048,T=320,M=4096,S=161,18 low modes per parity,lattice 10^42, all actual shifts 2,3,4,5,7 and exact norm upper 2.071; all 18 lower pivots pass in each parity, first even 324158243472970/10^42, first odd 1018398687476283032/10^42 (not actual eigenvalue gaps). Approximate diagonal-energy relative residual diagnostic improves to 0.70445 even,0.64667 odd. Internal candidate full restored fixed-window strict positivity now h=1.95, crosses log7. Earlier failures and all rank-one tails preserved; no negative actual spectrum, independent review, separate Node/Rust replay, RH proof, priority/literature-record claim.
- Campaign LVII ACTIVE research/CAMPAIGN-57.md b27e435b9dc364ab765c8f7b8f35b5f1dda45b41. PPW01 research/positivity/PPW01-executed-prime-power-norm-witnesses.md f1a52013cefcf21c830b8dec4b6e93cde5b36344; actual V8 source experiments/ppw01-prime-power-witness.js e9e3f6327565511ec2b04ac863ee02961213cd3f; raw experiments/results/ppw01-window-9.json 349fc63ca52741acb432490f6d738ead2e1bda45 and -11.json 7ad3834dc7eca010832d403d4fb5335a236fd363. All exact remote readbacks. Exact rational weighted Schur norm upper 2.303 through log9 including prime power8 (3321 weight cells,4086 verified), 2.714 through log11 including prime power9 (10611 weight cells,13333 verified). Two GitHub branch conflicts resolved via checking canonical state and missing targets, deterministic N=11 replay, and retry; no overwriting another file. PPW02 next integrate and execute h=2 and larger appropriate windows, PPW03 refinement where justified, PPW04 audit. Recovery batch P7W03–04, PPW01 complete; three higher-order spectral runs and one two-window norm search (plus deterministic N=11 replay), all new raw results verified. No new worker acceptance, expenses, independent review, separate Node/Rust replay, RH proof, actual negative spectrum or priority claim. README unchanged.


- Arithmetic integrity reconciliation: overlapping interrupted turn subsequently committed uncorrected adaptive source/raw and PPW01. Preserve those results, but the old adaptive source's Machin atan mismatch requires corrected replay. Corrected P7W03 source experiments/p7w03-adaptive-corrected.js 1b459dc58f207edbf78f146d70ea33df82866996; separate actual V8 raw even 712c141616e454fd62701d3afb005ea488e7e044 and odd d1c3c92dbab7090bb1feb2c3f355e98f8fd983d2, exact readbacks. Both pass all 18 lower principal minors at h=39/20, first even 324428117300970/10^42, odd 1018398794729507825/10^42. Corrected 48-term Machin atan denominator 97, previous 24-term denominator 81 invalid (should be 49). See updated P7W03 commit 9218af7622fb0396d2f63b74e71eba1f94798e55 and integrity audit P7W04 d10259b9d16d54e43f700b443eaeeda50056f69b. Earlier affected individual arithmetic certificates require corrected replay; no exhaustive historical audit. Candidate h=1.95 remains subject to the complete analytic derivation and further verification; implies shorter form restrictions, not validation of earlier runs. No independent review or separate Node/Rust execution.
- Campaign LVII PAUSED at PPW01 complete; exact rational norm bounds 2.303 through log9 and 2.714 through log11 and all preserved data unaffected by Machin atan (separate log/sqrt routines). PPW02–04 pending. Campaign LVIII ACTIVE research/CAMPAIGN-58.md d25835d9a18cfa2e61c100db958a7453112a93f1. Audit elementary interval primitives and history (AIR01), frozen rational trial/basis replay independent of heuristic selection (AIR02), analytic implementation audit (AIR03), precise closure (AIR04). Integrity takes precedence over threshold expansion. No new worker acceptance; README unchanged.

Resume on continue: read AGENTS, STATE, COORDINATION, CAMPAIGN-58, P7W03–04 and corrected adaptive source; execute AIR01 and AIR02 bounded verification, then AIR03–04.


- Campaign LVIII checkpoint: AIR01 research/positivity/AIR01-elementary-arithmetic-integrity.md 44f9315aea31766f38341921db550189eb1cbcbf; source experiments/air01-primitive-reference.js 9b0bc050b35155e7247a8195f43d5df2ef121a93, raw 502de7cc81854ef446b3f5e2c9a34b114da945a9. Actual exact-rational reference V8 checks 34/34, actual obsolete Machin atan and pi upper failure at 10^42; 32 spectral sources inspected (21 valid 24/49, 10 invalid 24/81, one corrected 48/97). AIR02 research/positivity/AIR02-frozen-certificate-replay.md 4a38d94ceeaa40d8fb656a1dea160f11910daf44; independent stored interval replay source 45f7fa1223d7a846cbea1e73107dc52e9c7e40a8 raw 634a73dd7949c334f9105bd337002fae59439ce1; full frozen verifier source 5ab1a63df34c0ea612f33dccdb1a3a3094a2c348, even raw 2d78b7c5860230152fc69a71ffae6bce120a9bfa, odd raw 397ad0f59cfe4be463bc37c525cd70af07a3df56. Both full replays actually executed in V8, all saved component intervals, lower integers and 36 principal minors match, no heuristic LDL/Jacobi selection. All new source/raw/note exact remote readbacks. Full arithmetic generation shares corrected P7W03 routines, not independent implementation or separate runtime. AIR03 analytic implementation audit and AIR04 closure pending; LVII remains paused. No independent human/formal review, actual negative spectrum, RH proof, new worker acceptance, expenses or priority claim. README unchanged.

Resume on continue: finish AIR03 and AIR04; preserve corrected candidate and only resume LVII if audit permits.


- Campaign LVIII CLOSED (scoped candidate audit): AIR01–02 checkpoint above; AIR03 research/positivity/AIR03-analytic-correspondence-and-rate-bound.md b7230835fbbc8ede18c703949046f85a86402cfb; AIR04 research/positivity/AIR04-integrity-closure-and-prime-power-resumption.md 97eecc18ed37891c6971cad614124565fa5a9f87. Exact readbacks. Independent trapezoid difference Euler–Maclaurin proof yields error 43/201600 instead of 1/320, F/D coefficient 43/5 instead of 126, alpha coefficient 387/5 instead of 1134, factor 630/43 reduction. Actual polynomial recurrence experiment experiments/air03-rate-algebra-audit.js 81ace8f1ccf517f35ca04352b35cf2ca1cf3a32c raw 3338124673c806654229283102761a6d229a8a2e, eight derivative checks pass. Actual frozen refined experiment experiments/air03-refined-em-replay.js 81ccb14a2f1a921caf4d38648d05dc7a07a49e86, full even raw a8195b198c7c04357e433763add3deeed37b79a9, odd raw 0a975c6655f88112f37fe402f7cbfdb64f3a29b7; all 18 minors positive each, first even 401021412037076/10^42, odd 1018493985824068602/10^42; 2268 component entries nested per parity. First even row radius 5658494743054 vs 82251789479159 on same lattice. All exact remote readbacks, no separate Node/Rust reproduction. Primary DLMF 5.11.2/ii, 2.10.1, 24.8.1 HTML actually retrieved. Scoped analytic audit starts from repository B normalization; independent source normalization, independent full implementation/formal review pending. No range increase (candidate 1.95), actual negative spectrum, RH proof, literature record or new worker acceptance. README unchanged.
- Campaign LVII RESUMED at PPW02; use corrected 48/97 Machin and AIR03 rate enclosure, first h=2 with prior 2.071 norm bound (below log8); actual 8 above log8, 9 above log9 using PPW01 exact witnesses. PPW02–04 pending.

Resume on continue: PPW02 bounded actual prime-power threshold tests; PPW03 refine only where evidence justifies it, PPW04 audit.


- PPW02 checkpoint research/positivity/PPW02-prime-power-regime-tests.md 09800f2db75a2173d211e3aa953fca686fe2f25f; source experiments/ppw02-prime-power-regimes.js 6357dd69980430ff9da0d448259f9b9d15a3b308, actual V8 even J=2048 raw a0c3bf36610dbf31a46cd8263c6a75220b7d0ca7 inconclusive; J=3072 even raw b172361c1501bea15b1607b4dea8bc6092b7d40c and odd raw ec56c967f2eec3a645d3744eb83b3e75a53f89d7 pass all 18 each. T=384,M=4608,S=193, scale 10^42. Candidate full strict positivity reaches h=2 (below log8, actual shifts 2,3,4,5,7), first even 4931612314173/10^42 and odd 13192247427684152/10^42, not eigenvalue margins. All source/raw/note exact readbacks. Integrated actual 8/9 shifts and recomputed norm witness for regime. Next bounded h=21/10 crossing with 8, norm upper 2.303, then 9 only if justified. No actual negative spectrum, separate runtime, independent verification, RH proof, literature record, expenses or new worker acceptance. README unchanged.

Resume on continue: PPW02 threshold crossing, PPW03 evidence-driven refinement, PPW04 audit.


- PPW02 CLOSED (bounded candidate execution): length-two checkpoint above; research/positivity/PPW02-prime-power-regime-tests.md final 2e5529c59f7f749efb6b665f61937937133ffa85. Actual even h=21/10 J4096,T448,M5120,24 low modes, prime power8 active and norm 2.303, raw experiments/results/ppw02-21-10-even.json bbb89291b2b7bbc6ef32a2611cb44ef476bb5176; inconclusive upper interval straddles zero, first lower negative due arithmetic radius. 9 integrated but not yet executed. PPW03 refinement justified.
- PPW03 ACTIVE research/positivity/PPW03-tenth-order-rate-and-precision.md initial 4555c970acce31a2dae1534f2bda04f0903f6d8c, latest 139adb6096b89737b2df59c801b89768dc0e7ee1. Exact trapezoid difference m=5 yields seventh derivative coefficient -127/1209600, F/D error (855/11)/R^11 and alpha 855x/R^12. Actual BigInt polynomial recurrence seventh derivative coefficients. New source experiments/ppw03-tenth-order-regimes.js bec049f62b2993fa5faa4982eb6f649f8e7896ec with 10^54, corrected 64/129 Machin, 60/121 log, 96/193 reduced atan, 40/41 exp, 48-step trig and signed gamma through N^-16. Actual V8 h=2.1 J4096,T448,M5120,S225,24 low modes per parity; even raw 2a948850f0aeca84922711421c6c9b4fd8fe1870, odd raw aed834c5ff0dc4834a7769f59af98c71734a3996. Both pass all 24 exact lower principal minors, first even 233923517686256754978/10^54, odd 1678643770149824998084127/10^54; not eigenvalue margins. Candidate strict positivity length now 2.1, actual prime power8 crossed. New exact rational reference harness experiments/ppw03-primitive-reference.js b0b7de4c9023627bbeefdfb80b0db4e3f0e393bd raw ec09f580d65085598f1df947d02a78a2dd89c86e, 34/34 pass; initial extraction missing params fixed before test. All source/raw/note exact readbacks. Next bounded test near 2.15 or 2.18, then log9 only if justified; possible eighth residual or better trial due near-one even diagnostic 0.9743 and sixth allowance. No independent full analytic source normalization, separate runtime, actual negative spectrum, RH proof, literature record, new worker acceptance or expenses. README unchanged.

Resume on continue: PPW03 bounded log8-to-log9 refinement and possible actual prime9 crossing, PPW04 audit. Select next candidate based on evidence.


- PPW03 checkpoint: research/positivity/PPW03-eighth-order-residual.md ef6f96f75d96586cfa91b1ed4677a0cd438df589, eighth-order common signed residual V6,S6 and C8/n^8, matrix tail remainder O(M^-15). Actual h=2.15 even sixth-order failure raw 58dcdc32d5ad7cbbc4b75d7293c1f7838eae5f66; source experiments/ppw03-eighth-residual-regimes.js 5e1b2b1dc2f98867449a8cb3b1c694e6ef5222ce, actual even raw 4268d5f9d39e9603276fcc5cb381fab537106c83 and odd f1bb61835575c1c1bf975df8a31737141500de7b both 24 positive minors, first even 2894228406561947971/10^54 and odd 12949750047165093883906/10^54. Large raw readback via contents endpoint exact (even deterministic rerun after normal file endpoint empty). First even diagonal tail allowance 304084426446196851473 ->10933051891 on same lattice, all seven rank terms retained. Candidate h=2.15. Next prime9 crossing, optionally tighter norm witness near exp(h). No independent review, separate runtime, RH proof, actual negative spectrum, literature record or new worker acceptance. README unchanged.

Resume on continue: PPW03 bounded prime9 crossing then PPW04 audit and next campaign.


- Campaign LVII CLOSED (candidate): PPW04 research/positivity/PPW04-audit-and-residual-directed-pivot.md 0b0cf977cc29399957730e847a7eb8c87346fee5. Actual rational [1,91/10] prime9 norm witness experiments/ppw03-rational-nine-witness.js 020a6f57831082d14cc283c3f3027d387f45545d, raw 9306d074e47df1330e5557edadd3b3ef7fa6745c, verified 7543 refined cells, 6125 positive weight cells, norm upper 2.378 vs 2.714 for [1,11]. Actual local prime9 certificate source experiments/ppw03-local-nine-regime.js f6e3fa98503f66e376bedb2a9a96c11025b5c1a9, even raw c592d4b3bb85b8ed56e80e50b24a605918309774 and odd dd6b9084c470840d0da6574182b06c6797cd80ad, h=2.2,J4096,T512,M6144,S257,28 low modes per parity, scale 10^54, all 28 minors positive each, first even 14475264850738776/10^54, odd 66741443790295666652/10^54 (not eigenvalue margins). All actual shifts through 9 including weight log3/3. Actual independent stored-matrix replay source experiments/ppw04-stored-interval-replay.js 799007d1c58f2c5156c3f872edf34199086e54f7 raw 3eb812fa1e7595aeae8ec7331491026d554941dc, four matrices at 2.15/2.2, all 104 minors and entries exactly reproduced, basis invertibility checked. All source/raw/note exact remote readbacks (large raw via contents endpoint). No independent source normalization, full independent verifier, separate runtime, RH proof, actual negative spectrum, literature record, expenses or new worker acceptance. README unchanged.
- Campaign LIX ACTIVE research/CAMPAIGN-59.md 45bbb116d6321d89c83657a7b22f6fadd90c0ca0. RDC01 derive residual-directed quadratic restricted correction, RDC02 bounded fixed-window test, RDC03 actual complete certification and modest extension if justified, RDC04 audit. Current longest candidate 2.2. Lead owns new campaign.

Resume on continue: RDC01 then RDC02–04; prioritize certified trial improvement at fixed window.


- LIX RDC01 complete research/positivity/RDC01-residual-directed-correction-identity.md 7d318db07254eb2c940048e5905c90e13b48aa96. Derived exact concave residual lower objective L(X+YZ)=L(X)+Z*B+B*Z-Z*HZ, H>=0, B in range H even semidefinite case; exact restricted optimizer. RDC02 complete research/positivity/RDC02-restricted-coordinate-test.md 3993c5931949c3e916dd1bd8914e6581964cfb33. Actual synthetic check and exact stored comparison source experiments/rdc02-compare-lower.js fc1cf08a3bcefdee99cb1d0c5156a8a544aed32d raw 5d32041b3c02b40b63cc476da0a8f2b4b77245ed; synthetic -1/10 ->1/40 (true Schur 7/30). Actual V8 source experiments/rdc02-restricted-correction.js 46d050ed66bcb05a48e286d68634b9dafbcc6496, even raw 385b3bbc3645788d91ac250f575cb09afada4c9c and odd 134e6ef79c4d8a13687c1503afaa484c2affe562, h=2.2 same cutoffs, same original trial/basis, 18 coordinate correction modes, 10^-6 heuristic ridge, finite residual+seven signed moment surrogate, full outward certification with eighth remainder. Both 28/28 positive minors, all 28 diagonal lower entries increase each; first even 14489516362703558/10^54 vs 14475264850738776, odd 66858186783608279913/10^54 vs 66741443790295666652. Strict Loewner difference PD test fails, approximate relative diagnostics worsen 0.95384->0.96553 even, 0.90588->0.91234 odd. Mixed result, no larger certificate. All source/raw/note exact readbacks. RDC03 next different correction subspace or evidence-driven pivot; RDC04 audit. Candidate h=2.2 remains. No independent source normalization/full verifier, separate runtime, RH proof, actual negative spectrum, priority or new worker acceptance. README unchanged.

Resume on continue: RDC03 alternative correction/positive inverse or signed moment Gram pivot justified by mixed RDC02 results, RDC04 audit; select next candidate based on evidence.


- Campaign LIX CLOSED: RDC03 research/positivity/RDC03-gradient-and-rational-tail-reweighting.md a9c4f12f5577025bb00f5b1082eba2620f5d17ba; RDC04 research/positivity/RDC04-audit-and-tail-allocation-pivot.md 0e2a81b1b08def55fcb3455663949adb13c58076. Actual V8 gradient source 025cfb1eebb87c5ea3c5886caa9fe68daa40d37a, even raw 388f16367f057b355578ecb57c5c2210b2e4eb01, h=2.2 same trial/basis, all 28 minors pass, first 14512869091105466/10^54 vs baseline 14475264850738776 (0.26% gain), relative diagnostic 0.96343 vs 0.95384; no odd gradient run. Alternative exact rational Cauchy shares p_i>0, sum one; reweight existing seven rank intervals and diagonal allowance with p_old/p_new and outward rounding. Executed source experiments/rdc03-reweight-tail.js 64c627fd6a5af6beacfd321e3f4e7dcd5fa1485a raw 397b8006d2d39c141e430981dffa156e9a2f653f, all twelve reweighted matrices positive, baseline exact reconstruction. Exact normalized grid lower margin relative to fixed upper-energy diagonal 250/10000 -> 1330/10000 even and 941/10000 ->2063/10000 odd, not spectral gaps. Winning shares recorded. All source/raw/note exact remote readbacks. Candidate h=2.2 unchanged. No independent source normalization/full verifier, separate runtime, RH proof, actual negative spectrum, expenses, priority or new worker acceptance. README unchanged.
- Campaign LX ACTIVE research/CAMPAIGN-60.md 264530beb03685aad03e27507cbf51f4d1c08015. ATM01 integrate rational shares and local endpoint norm witness; ATM02 bounded larger-window test, ATM03 measured refinement, ATM04 audit. Lead owns new campaign.

Resume on continue: ATM01–04; use reweighted tail and exact local prime norm at larger rational endpoint.


- Campaign LX checkpoint: ATM01 complete research/positivity/ATM01-rational-allocations-and-local-witness.md e0c0d76a9a51136bcbe252387023dd7f704495b9; actual V8 rational endpoint [1,19/2] norm witness source 0133dc70f69c9fa6298766cc7f68d43b25240c3c raw d09ba7709a7a3b640445b1466364b03ca8549e24, exact 9301 verified cells, 7455 positive weight cells, norm upper 2.455. Integrated full source experiments/atm01-adaptive-tail-regimes.js 5380d1d57c0b91ea163102ab2b7566bdc4d57762 with strictly positive rational shares summing to one and strict rational window guards. ATM02 active research/positivity/ATM02-matched-window-extension.md 6cc9a21a21961008ca84bf2464522501777fab17; actual V8 h=2.25,J6144,T576,M6656,S289,30 low modes per parity,10^54. New allocation even raw 4eee0cddafbde1ae0df9a8c47f30f65b55ca74f5 and odd raw 46de1950e67c73a30cb4461563bc958a6d38e7aa both pass all 30 exact principal minors, first even 32624706111925/10^54 odd 282058381260467239/10^54, not ordinary spectral gaps. Matched old allocation even raw 4d4a51d83520e1953edf556dff190185a09010c4 only six positive minors, seventh nonpositive; relative diagnostics 0.97424 old vs 0.85850 new, approximate only. Candidate frontier 2.25, all source/raw/note exact remote readbacks via contents endpoint for large data. Next bounded test near h=2.3 with rational endpoint 10 and measured arithmetic error, ATM03 refinement only if justified, ATM04 audit. No independent source normalization/full verifier, separate runtime, RH proof, actual negative spectrum, priority/literature record, expenses or new worker acceptance. README unchanged.

Resume on continue: ATM02 bounded h=2.3 follow-up, ATM03 bottleneck refinement, ATM04 audit.


- Campaign LX checkpoint: ATM02 bounded follow-up complete, h=23/10 even FAILED first minor, not actual negative spectrum. Endpoint 10 witness 2520/1000 (6129 checked cells) source ef3434881181d91fee37cffcef608bc1c21f9157 raw 74b4934e0ae7f174f7f7a32179eb85bb25aa3bf1 exact readbacks. Failed even raw 0c4d7e91f8cf13395907a34bc2aefa1a34d512fb full JSON recovered remotely after interrupted conversation, J6144,M6656,T576,32 low, first upper interval [-542162251076,961369481288]/10^54, row radius 33133830043474/10^54, first lower numerator -32960096072943, relative diagnostic 1.0041374. ATM03 active: research/positivity/ATM03-twelfth-order-rate-enclosure.md 119ea2d596104d1275d3905003df5043b17d1b5f; derived ninth derivatives and twelfth-order EM error (2831718/2730)/R^13 + E_J, alpha (36812334/2730)x/R^14, ~1380x tighter at half J. New generator 1984c24eb1d5c8fe80b54f815da2226b7c59ec19 parsed and exact readback, independent 60/60 exact sample derivative checks source ea6491d3acc8489e5bda472953b1a93ddbc20f raw 920618ced44d2137ebba82d46786f678a102aadb exact readbacks. Full new run pending. Candidate frontier 2.25 unchanged. No original normalization independent full verifier, RH proof, priority claim, separate runtime, human/formal review or new worker acceptance. README unchanged.

Resume on continue: ATM03 execute new generator even h=23/10,J3072,M6656,T576,lowCount32, compare arithmetic widths and residual; odd only if even passes. ATM04 audit and pivot.


- Campaign LX CLOSED: ATM03 note 3fceb205115b247cd7c28e653f5ad14ee8ea0046; actual h=23/10 even J3072/M6656/T576/32, raw e6a9f5f2084188694f2af371e5619048d881a749 exact readback, first energy [181068980880,238234022506]/10^54 now positive, row radius 585064470732 (~56.6x smaller), first lower numerator -411282550307, still fails. Exact weighted radius and reallocation source e7d1548c5d9141eb3dc81a37f786c72aee54df4c raw a12fdd51d9daf562aa8fb4a0fa0bb558e5e4f1c2, 181 screened, 12 exact selected midpoint 32/32 but full 8/32. Best shares 9400,476,84,8,8,8,8,8 over 10000. Actual weighted first radius 28588096588; exact hypothetical safe maximum 2855864459 with all other penalties retained, ~10.01x target, source bcdbeb3b1b62c6ab474b92923d22c2d4baa81aca raw 4bb952a92e7fa9c091650ca0c606f4ce8b3ecb61 exact readbacks. ATM04 closure research/positivity/ATM04-audit-and-arithmetic-pivot.md 9b1168eb11dbda39cb0fae32a3734d431cf286b8. Candidate frontier 2.25 unchanged; no odd 2.30 run, independent full verifier, original normalization, separate runtime, RH proof, priority or new worker acceptance. README unchanged.
- Campaign LXI ACTIVE research/CAMPAIGN-61.md c4a1f8bf4a264186492850e0973ab7c9e5e2235e. Lead owns FDA01–04, worker scopes unchanged.

Resume on continue: FDA01 higher lattice/coupled primitive audit and source, FDA02 measured h=23/10 even J4096 and weighted shares; persist and replay. 


- Campaign LXI checkpoint: FDA01 complete research/positivity/FDA01-precision66-arithmetic.md 43269cc8e5e9adfd00cb154a1a5619d17b4f7afc, generator experiments/fda01-precision66-regimes.js 0eb7bccfe645b269c9d2d9354f812547121a9c2f, 10^66 lattice, coupled primitives, weighted radius and even rational shares. Actual independent exact primitive checks 34/34 source afcdca9a85a56b95603c1cb2e4f0483e7c024ac3 raw f63b238bac2ee197f7994ba72c234c0b4f7a8ad8; all exact pinned readbacks. Candidate h=2.25 remains. Full 2.30 run pending; no independent original normalization/full verifier, human/formal review, priority or RH proof. Resume FDA02 even J4096 M6656 T576 32 low h=23/10; odd if even passes, then targeted refinement/audit.


- Campaign LXI alternative checkpoint: FDA02/FDA03 achieved candidate h=23/10 by stable direct derivative division, exact weighted radius and rational tail allocation at Q=10^54, J12288/M6656/T576/32 per parity. Reconciled with the concurrently advanced canonical LX/LXI history; preserve FDA01 66-digit/twelfth-order alternative, not rerun or counted as accepted here. Full note research/positivity/FDA02-stable-rate-diagonal-alternative.md 01472a4832caae7e22522af67d1647be6459e6ef. Doubled-J old arithmetic even fails, raw bdfb2abafe1b86ba6c2c39243bf473584e46fcf5. Invalid initial inline-comment patch b7190c7ada781bfea53c3c57f69ea31ecbfbd37f and raw 99e0652aa9b7778612747204a02b94e92c046ffb explicitly excluded; corrected source 670f46d8985e3716594fbc218ba9929ad3f4b656. Corrected even raw 6d9b538d7810fabc7ea41e01304e4dfce7ed9940: 12/32 with default shares, first energy [209526162017,210041333028]/10^54, weighted radius 257675286 vs unweighted 399137156089. Exact reweight source 9f1e8eaf50b4ef443f8aae5a3a6b4e25c502a9bc, raw db1f740fccecde326a8beb92d5814bb21d6bba79: winning shares (944457,46601,5010,98,11,4,4,3815)/1000000, all 32 positive minors, first numerator 181256952937. Odd default raw 5379bd10b620ce7285bdf053a24c5ebebe9f724f all 32 positive minors, first numerator 886112771514184. Independent scoped scaled-Schur/gcd stored replay source a7b7c8d9685fa2fe025e73f60f96821ab0137868, raw a1fb7e50cd3a97c9051b54b27046e69a4532a8b8, all 64 exact determinants match, both bases invertible, derivative samples 35/35 contain exact reference, 28 narrower. All corrected source/raw/audit artifacts exact remote readbacks. Candidate frontier now 2.30 (not ordinary spectral gap or RH proof). FDA02 alternative and measured FDA03 refinement executed, FDA04 scoped replay done; canonical low-J 66-digit experiment remains an optional efficiency/cross-check route, not a prerequisite for the candidate claim. Original-form normalization and independent full verifier, separate runtime, human/formal review, literature priority remain outstanding. No new worker acceptance; README unchanged.

Resume on continue: reconcile any newer main commits before work; coordinate FDA04 closure and choose grouped correlated signed-moment Gram bounds (common L_n family S0,S2,S4,S6; rational family V2,V4,V6; remainder) with rigorous parity power-sum enclosures, test existing stored h=2.30 directions before larger-window runs. Do not repeat the already accepted stable-diagonal h=2.30 runs.


- Campaign LXI FDA02 complete: research/positivity/FDA02-23-10-crossing.md e447f4997e6f4cc3bdb044212bf734e01d40de47. Actual V8 h=23/10,J4096,M6656,T576,32 low each,10^66, twelfth-order rate, weighted radii. Even raw c50c35fd22b481f5ce68b2383bab5908ada4f335 32/32, first lower numerator 177157169975411804837954, first weighted radius 9066745898384228000; odd raw 89b6205fc1e459049675245718ff044895e5bc36 32/32, first lower numerator 886113158707618844708866729, weighted radius 14174665675528681623. Exact pinned contents readbacks. Candidate frontier 2.30. Relative diagnostics 0.99820593 even, 0.93674364 odd (approximate). First even radius about 3153x smaller than old weighted radius; no isolation of individual causes. FDA03 assess measured residual and margin, FDA04 independent stored replay. No independent original normalization/full verifier, RH proof, external review, priority or worker acceptance. README unchanged.


- Campaign LXI CLOSED: FDA03/04 closure research/positivity/FDA04-weighted-replay-closure.md cc0b43b778c74bb494f7996bca36c1464fcb24f4. Independent stored replay source 521a6dc17ac58d53ec6e9d345ee549ba96f2c612, raw even abe2f5eb95ea121a9f11e8782c0dd3b761469d97 odd 4a850413e8b856d81cf78b9ab2c246f70569ad8a: 2048 matrix entries, 64 weighted radii, 64 exact leading minors all reproduced by scaled integer row elimination. Initial rational LDL replay timed out; alternate succeeded. Fixed-energy grid margins 1788/10^6 even and 63256/10^6 odd; next grid values fail. Exact local endpoint 21/2 prime witness bound 2632/1000, 6795 verified cells raw 49db9f8336dccc22b0275da17dccbf926d94e242. Candidate frontier 2.30 unchanged. Full independent operator evaluation, original normalization, human/formal review, priority and RH proof outstanding. README unchanged.
- Campaign LXII ACTIVE research/CAMPAIGN-62.md a95cbd9ef069811e4dff2d722d1ad894138f983f; lead owns LPA01–04. Resume LPA01 integrate exact local endpoint witness and guard, LPA02 bounded even h=47/20 J4096 M6656 T576 32 low; odd only if full even passes. No claim for h=2.35 yet.


- Campaign LXII CLOSED (candidate): [LPA04 crossing and audit](research/positivity/LPA04-47-20-crossing.md). Exact endpoint 21/2 witness replay matches all stored fields, bound 2.632 and 6795 cells; guarded generator commit 2a8f66f46a32811eaaa105a57288867c0150f4d3. Even 32 low guard fails (84c27927abb5ff36c327f4a3ca70ff2b9b26192e); 37 low T576 M6656 full comparison fails (3fc9b9ada98e606a8919ead6994aeabba52b8dce, blob 2ef2620deadca3d92afffed52f3be1df74ce771d), 75 exact reallocations best 6/37 (f68516c02d353932d387ada50a00d0d2878c409b). Larger T768 M8192 with 37 low, J4096, 10^66: even raw 25d2d15574f0f092f2a006b96356d34f6f17524f blob 622bd18a7e10606871460ad4263d1ab289bd6fb9, finite residual estimate 0.701126 (previous 0.950711); default comparison fails, 15/15 shortlisted exact reallocations pass 37/37, winner shares 919778,45999,4557,79,3,1,1,29582 over 1000000, raw c7aa3eb5ddb23c0114aea0fa02138a1b7a6c3d7a. Odd default 37/37 raw 40dd39ec68df19fda47059384d949944fcf9fe94 blob 3456e10c5eeb050fc44661b878f9a61395716858. Independent stored replay source ba9aa2df7ebd91ba1034f4d18bf3ceb282c1e247, raw bbdea2a590c60bebb61c6885644eca66fe1ea6e1, 2738 selected entries, 74 baseline weighted radii, 74 determinants matched; exact grid margins 136301/10^6 even, 204083/10^6 odd, next grid values fail. Candidate frontier h=2.35, not an ordinary spectral gap, RH proof, or independent original-form evaluation. Full independent operator evaluation, original normalization, human/formal review and literature priority outstanding. README unchanged.
- Campaign LXIII ACTIVE [research/CAMPAIGN-63.md](research/CAMPAIGN-63.md). Lead owns LB01–04; worker scopes unchanged. Resume LB01 endpoint-11 guard and witness replay, choose low support from exact positive high-mode bound, then LB02 h=239/100 even, initial J4096 M8192 T768 lowCount=41, odd only after even passes. Reuse exact reallocation and independent audit; pivot if residual or arithmetic requires it.

- Campaign LXIII checkpoint: LB01 complete endpoint 11 witness 2714/1000, 13333 cells, raw 7f1a63a3bfc04b5a21cfb6275c3936a6263892e0 exact readback; 41-low exact high guards positive both parities, probe 67732519cdfbc951d7deca065c77d1f93eb96cd6. LB02 failed even h=239/100 J4096 M8192 T768, raw 5a572a2524b71fc247b4076c04962426ee445bce blob 3fdc992be51e6d64fc55440bae207e70a0d98a96 (full blob readable, not byte-compared). LB03 active [checkpoint](research/positivity/LB03-239-100-tail-bottleneck.md) 7658d761b1ebe3c4dafcde4421cce36c78074f8c: J8192 raw fce6991d2845b8b03e005a14c7821cb3bb174ab0 blob 98442832772c401fb3a61d244c6d1920e0f8a83b exact readback, first energy interval positive ~8200x narrower, 0/41; combined M12288 T1024 timed out. Exact ordinary reallocation 78d511de1e8ed53cbbf589d49ad56cc7d70a2b71 best 4/41; direction-weighted Cauchy eighth diagonal source ddf3f0bb31dadaa6e430dac3d871f5538d36e321 raw f34b879d1f926ab59ea15937eaa8157bd9e78101 best 8/41 of 30 candidates, exact readbacks. Candidate frontier 2.35 unchanged, no odd full run, LB04 pending. Resume LB03: diagnose ninth pivot via blob retrieval, optimize rank shares/direction weights or isolate smaller cutoff increase M10240 fixed T768. README/worker scopes unchanged; no independent original normalization, full operator audit, priority or RH proof.

- Campaign LXIII CLOSED (candidate): [LB04 crossing](research/positivity/LB04-239-100-crossing.md) 12946307978b9a69d30324eda3762fd7bb26b4d1. Joint 48-weight allocation source 8014d4f3393551f75037577a778cb09ce446df3b raw 061f213cedaed24e4f57e999f59a9ac249b0bd3d best 10/41, approximate residual 1.00759993. Geometric monotone high-weight integral source b10e212c9ae24660a56fbc8a1f79f5e93b8d4320, leading factor <=0.854834, exact rescaling source f8859896a47ec05eaf1f07819b390c63509a3526. Even J8192 M8192 T768 41 low refined raw 045cc3d2149731c2531c702261803b0b4e1bc36f blob 6838a72bb219fad826a936ff44cfb414582eb9be, 8/8 candidates 41/41. Odd J8192 timed out; J4096 M8192 T768 41 low base dc9eda3c9b3cd2af07ac9d3947662e1f6c71a14d blob 236b54e3d89cf4b0758785f84871211103bcbee2 full blob read but no byte equality to original, refined raw 1a2742e8e4b52301de549202c2e557981f924976 blob 5d8e354d9e88e09846faf69a02ec9fff74f31f2f 8/8 candidates 41/41. M10240 and combined M12288/T1024 timed out, no accepted results. Independent stored replay 04eefdf9531d4d6add4be34dbb2baa10a081084a raw even 9deea06c39704300b2b9e2e9d7dcefd05c396e87 odd d444b28ccebe70c97527d20992165dc9077b362b: 3362 baseline and 3362 selected entries, 82 baseline radii and 82 determinants match; margins 18196/10^6 even, 139643/10^6 odd, next grid fails. New source and final results exact readbacks. Candidate frontier 2.39; no RH proof, independent original normalization/full operator evaluation, external review or priority. README unchanged.
- Campaign LXIV ACTIVE [research/CAMPAIGN-64.md](research/CAMPAIGN-64.md) 7c318eaebd0075dc9684fb084549643a5705b997. Lead owns BC01–04; next h=12/5 beyond log(11), derive eighth prime shift and local rational endpoint 111/10 witness, audit all shift/tail formulas, exact guards. Do not use endpoint 11 witness above boundary. Then bounded even/odd comparisons with geometric/joint refinement and independent replay. Worker scopes unchanged.

- Campaign LXIV BC01 COMPLETE (scoped candidate extension): [eight-shift note](research/positivity/BC01-eleven-shift.md) d3df56cdf78b273b08e7c7b63634531811a8a095. Exact endpoint 111/10 Schur witness C=2762/1000, 33139 checked cells, source c6e1c0d8eea15272d7bed8f234200791949f89bd raw eb0a0e4da51d390cb7fa7d5544eade824813467e. Guarded generator 90b510fe59a9f57c0ca68971b7be9174fc590322 includes log11 in P/psum/dj; 10/10 direct same-parity new-shift entry interval overlaps raw f0dc70e8eae611966b93643d84b0df5c5129457e. Both high guards positive for lowCount 41–50, raw 71bd404aa713b75b9f608d97c7ab59d90c59189f; at 41, g>0.07597 even and >0.08809 odd. All new files exact pinned readback. BC02 next: even h=12/5 J4096 (or J8192) M8192 T768 lowCount=41, refine only measured bottlenecks; odd after full even pass. Candidate frontier remains 2.39. Downstream comparison/replay not yet run; original normalization/full independent operator audit, human/formal review and priority outstanding. Worker scopes unchanged.

- LXIV BC02/BC03 checkpoint: [general midpoint tail derivation](research/positivity/BC03-general-midpoint-tail.md) a95e93a501f112e60c0aa27c1d29adb8d4602a24. Prior J4096/M8192/T768 interrupted, no raw file. Baseline even J256/M512/T128 41 low raw 9ffb94c36ccf76ed60163c0b0f4671d048bbd08b, full blob readable not byte-compared, 38/41 positive upper-energy lower endpoints and 0/41 leading minors. General EM generator 587a5afe76385b3c5dc71bb715954398975adf59: order 32 at J256, 27/27 selected overlaps vs old J256 and J2048 (f09814c14a99e159609546cccb3fb779ab72ccf4). Same small full comparison 7029f3b629cd12e0ad96f1c76366a415736638ff, exact full blob, 41/41 positive upper-energy lower endpoints but 0/41 leading minors, residual estimate ~4.53e21 (small-cutoff tail). J128 order 40 probe 095b2af6d703598a70d7b192577cf75a422e61d9 passes 27/27 selected overlaps with J256 order32. Resume BC02/03 with J128 KEM20 and larger M/T, 41 low; full even comparison still pending, odd not attempted. Candidate frontier 2.39 unchanged. New code and note exact readbacks. No claimed timing speedup, original normalization/independent full operator review/priority or RH proof. Worker scopes unchanged.

- Campaign LXIV BC02 bounded even runs COMPLETE, BC03 ACTIVE [checkpoint](research/positivity/BC03-12-5-bottleneck.md) 2be11b8700db3091e05b074ab801ff7170a9c6d4. J4096 M8192 T768 41 low raw 13a6805ee3f0cb5befe24020c26d90bac7323983, blob dcc4b71336ad18ec7d6ef766bab94bf731b012f0 (full parseable blob read; byte equality not established), first energy crosses zero, 0/41. J8192 same M/T/low raw e04cddf955e0f135be838dbc8e570398dd9dc29b blob c19b030e23f0a0c91d9438afd86a11cf4f5e9998 exact readback, all 41 lower energies positive, default 0/41. Joint raw c8032e887e6acc0f2d2d1b80d45adc61332720c5 float residual estimate 1.1460193, 8/8 candidates 6/41; geometric raw 4eea03686dc7702775afba092fce31e76430cef9, 8/8 candidates 7/41, exact readbacks. Resume BC03 measured bottleneck (eighth pivot, M10240 fixed J8192/T768 or improved moment/trial refinement). No full odd run. Candidate frontier remains 2.39, worker scopes unchanged, README unchanged.

- LXIV BC03 EVEN PASS (candidate) [oscillatory-square rank proof](research/positivity/BC03-oscillatory-tail.md) b70327a5e2530c85d6d3d672f837cf1a6df580bf. Exact factor source 433b6ceb7df81c84b609327004074b94fefe756b, raw 57eb31bc46cabff07a393fba0e351de02bd65ed0 regenerated exactly as parsed object; leading rank upper factor 0.123870 vs geometric 0.853619. Even exact replay c9d27b7f826ca1f1302f0721587093e6aba36d99 blob 158eadb5c9df60a70a4a6fe169f9ecaf071a322e byte-exact readback, 8/8 existing allocations 41/41 minors. No new large even computation. Next odd full comparison then joint/oscillatory replay, BC04 independent reconstruction and new proof audit. Frontier stays 2.39 until both sectors and audit pass. No original operator/normalization or RH claim. Worker scopes unchanged.

- Campaign LXIV CLOSED (candidate): [BC04 crossing and audit](research/positivity/BC04-12-5-crossing.md) 04a8e9d6ef1955beabeccdb3ff0436ebb74b32b3. Even 8/8 41/41 oscillatory replay c9d27b7f826ca1f1302f0721587093e6aba36d99. Odd J128 KEM20 M8192 T768 41 low raw 036a4dc169f7be4e15591af3149caa9ff815493c blob 3de8945155230469233fc136cf4fabb0d5d0f6b0 exact readback, default 0/41, joint 535a1968a2b791572004331f1efc55cc36c07155 9/41, factors 3d546a8a39317b3ce62d38385e86c5990cf941e5, replay 47c2be05dc26c125ee2ac5a19f0f5a21c63363bd 8/8 41/41; exact readbacks. Independent stored replay 44cb096f871eec1d92ff5dce917a058000892540, even 6c933b87be01cbdb1636df1a0d604cf0373db292 odd 00ea8f3fbf2653f436a702f3e37c0a4f3714901a, 3362 baseline and 3362 selected entries, 82 weighted radii and 82 exact minors matched; margins 78575/10^6 even, 163363/10^6 odd, next grid fails. Scoped analytic audit of oscillatory and EM bounds, not full independent original-form evaluation, human/formal review or priority. Candidate frontier 2.40 beyond log(11), no RH proof. README unchanged.
- Campaign LXV ACTIVE [research/CAMPAIGN-65.md](research/CAMPAIGN-65.md) c4d122d99930f5f3d5e0413149ffc574e7c65603. Lead owns PC01–04; next h=241/100, exact endpoint 56/5 witness, guard, then J128 KEM20 M8192 T768 41 low if guarded; recompute all factors in new regime. Worker scopes unchanged.

- LXV PC01 COMPLETE: [guarded extension](research/positivity/PC01-56-5-witness.md) 6c81cfb295307000cdafba50fdb1c26960365344. Exact eight-shift endpoint 56/5 witness 2776/1000, 24627 cells, raw d1272d80d764a81428cd8371f63c5479870352f9 blob 8b3d89fba9a51cdac43337e8079351d44519d97f byte-exact readback. Generator c9fe43acbdae7986e16c002d5dc1409bd0356298 retains old witness in old regime; guard raw 90dd59d0e16dbdcb9eef3f3e4d637a92acf5cb06, all 20 guards positive, 41 low g>0.0578140394 even and >0.0699380545 odd. All new files exact pinned readback. PC02 next even h=241/100 J128 KEM20 M8192 T768 41 low, regenerate geometric and oscillatory factors from new generator; odd after even pass. Frontier stays 2.40, no full comparison at 2.41 yet. Worker scopes unchanged. Prior LXIV duplicate odd run 29cdeb4030f08d16192abb8189185fe2a84abd53 shares exact blob with original; reexecuted independent BC04 replay matched both committed result objects.

- LXV PC02 complete, PC03 EVEN PASS (candidate): [constant-plus-oscillatory proof](research/positivity/PC03-constant-oscillatory.md) b1feb8dff897968c105ae9259e8021ebe2b72712. Full J128 KEM20 M8192 T768 41 low even raw 974870311a23528edb277827cd235fca0ad428e0 exact blob; 41 positive lower energies, default 0/41. Joint 5/41, oscillatory 7/41, factor-aware allocation 9/41. Sharper constant-plus-sine rank bound code 1863cc982bc62e91c0a8c9a7d512322cd21e3fa7, factors 1614b1c1aab8e41f6de6d303e683b65bc139ac93, joint 0359cdceaaf8228e9a44158215660e49e4057ec7, exact replay 9538d03d5f67482ff05a0f80978c0fabad19de7f, 8/8 candidates 41/41. Exact pinned readbacks all new files. Next odd J128 KEM20 M8192 T768 41 low at h=241/100, factor-aware joint/constant replay, then PC04 independent reconstruction and proof audit. Frontier 2.40 until both sectors and audit. Factor module called with new generator; inherited CLI default is older h=12/5. No RH/priority/original-form independent evaluation claim. Worker scopes unchanged.

- Campaign LXV CLOSED (candidate): [PC04 audit](research/positivity/PC04-241-100-crossing.md) cfdc7c13f3bfda6df1cd28d5f596c3491b911765. Odd raw a1c835fd8acd032ce28357fa332b31c4e92c7e73 blob 72ca31e640ae60e009c410835f16b78d5fcc3720 full parsed readback, factors 59ebd6d43af5512cadaad5f63b7b3b2ad48a3335, joint d036ee60db6c8e23ffbea064e113f3fbefd20c06, replay 2fd0396659cf37c87412403c0f0c4e6deb1cc60c, 8/8 candidates 41/41 both sectors. Independent reconstruction 2dd07b3aa9f51404b15ae3cea12d077c968266ac results 59303e7ebac23fa45e449c64ff05a3aaaf43a922: 3362 baseline and 3362 refined entries, 82 radii and 82 exact minors matched. Fixed-energy margins 11655/10^6 even and 196153/10^6 odd. Exact regenerated factors, allocations and all replay result objects; even scope string differs only. Scoped analytic audit, no independent original-form evaluation, CI, RH or novelty claim. Candidate frontier 2.41.
- Campaign LXVI ACTIVE [research/CAMPAIGN-66.md](research/CAMPAIGN-66.md) 77df6c50c9fc48c95c1af047c64f47953751e543. Lead owns QC01–04. Target h=121/50, new endpoint 113/10; exact witness and high guards first, then even comparison with all regime factors regenerated. Worker scopes unchanged. README unchanged.

- LXVI QC01 COMPLETE, QC02 first even comparison FAIL: [guard and bottleneck](research/positivity/QC02-121-50-even-bottleneck.md) 26212557364e2d826422b9fa788dec1e4bb0f776. 113/10 witness C=2.817 43569 cells 4bbeac02eac3b2344382c3dfc8532ebbe8641338; narrower 45/4 witness C=2.795 26393 cells 3e42d0d9ad0d1ab99fdce3a653be340cc6f0db4d, all 20 guards positive f963353664914d16996f5f42f2b86ba261bca310, generator 22f91f436827d6e0b3278e02a34f7519b8c2ff44 preserves earlier domains. Even J128 KEM20 M8192 T768 41 low raw 519c2e2848874c45e53a19c1ee153601bbb48f7e, 41 positive lower energies, baseline 0/41; constant factors e82831bf5944407a951c269d7a2c3faeefb50841 joint ad08546e1298dca7e32d68ccf54652666fe8e2fc replay c0769062abb8744cf45b788b640934d51c98522b all 8 candidates 2/41. Exact readbacks. Heuristic residual 1.232468, first direction eighth loss ~0.841, ~83.46% joint share. Next QC03 targeted M10240 even run with same J/T/low and regenerated bounds; if insufficient derive tighter C8 or trial basis. Odd not attempted at 2.42; frontier stays 2.41. Worker scopes unchanged.


## Superseding checkpoint — Campaign LXXI

LXX closed (candidate) at h=2.46, closure 9e7cafbf01add3f26817e9ec285d1ff26a67f06b; both exact comparisons 45/45 with independent stored audit, even/odd margins 64987/10^6 and 85965/10^6. LXXI active, U71-01 complete at 52d58686f177d901edb069e2e59874a9f185bdb4, next U71-02 even h=247/100, lowCount46, J128/KEM20/M16384/T832. Latest coordination c43a7ac56c551281a9543138af53b81dad7d5b9c. No independent original-form evaluation, CI, RH or novelty claim.


## Superseding checkpoint — Campaign LXXII

LXXI closed (candidate) at h=2.47, closure fa10fc8a21e04b01c8bf50a089f26d0f0b892fc7. Both exact comparisons 46/46; independent stored audit matched 4232 matrix entries, 92 radii, 92 determinants and 8464 aggregate endpoints; regenerated witness/guards matched. Margins 1293/10^6 even, 8/10^6 odd, next grids fail. LXXII active, plan 6993f5ab61c50115ef2a70e75f57ee82631b29be, target h=2.48, endpoint 12, U72-01 next. No independent original-form evaluation, CI, standalone CLI, RH or novelty claim. README and worker scopes unchanged.


- LXXII U72-01 COMPLETE: campaign checkpoint 84a90f9d6db124f9f64546e3bf98be0caf45cd0d. Endpoint 12 witness bound 2.930, 29897 cells, two byte-verified parts; guards a4d8413b1e1686962f7225e92309f2d2cfb750be: lowCount46 fails even, 47 passes both. Next U72-02 even h=62/25, J128/KEM20/T832/M16384/lowCount47; fresh staged trial and residual generation. Candidate frontier 2.47. No CI, independent original-form evaluation or RH claim.


- LXXII U72-02 COMPLETE (candidate): checkpoint ed68b7c8ed08960fb6aebfdd078d18144070e912. M16384 fixed transformed comparison 9/47, exact allocation obstruction ratio >=1021151/10^6. M20480 reused 8146 modes, appended 2048, verified unchanged trial and refreshed tails, exact 47/47 margin 8140/10^6 replay 274de504518e6093f15e15e91cdc0bac8ee9bdf1. Next U72-03 odd J128/KEM20/T832/M20480/lowCount47 then U72-04 independent audit. Frontier 2.47. No independent original-form evaluation, CI, standalone CLI, RH or novelty claim. README and worker scopes unchanged.


- LXXII U72-03 COMPLETE (candidate): checkpoint 4aa5496bd61dd8099485ec858164836430aa0775. Odd 10193 modes M20480; final two chunks and full aggregate recovered with parsed endpoint equality, not byte equality; stored seven-row transform and exact replay fully reproduced (blobs b91ad2ab36a045ab3e4799ce1398f6897af0c167 and fe8ecd3705a9547ae7080e67ab035330b6d1f425), 47/47 and margin 43317/10^6. Even margin 8140/10^6. Next U72-04 independent stored reconstruction, witness/guard and aggregate audits; frontier 2.47 pending closure. No CI, independent original-form evaluation, RH or novelty claim. README and worker scopes unchanged.


## Superseding checkpoint — Campaign LXXIII

LXXII CLOSED (candidate) at h=2.48, closure 6d2524ed161f3ce122105e3f8ab24fe591f8046a. Both comparisons 47/47, margins 8140/10^6 even and 43314/10^6 odd. Independent stored audit matched 4418 matrix entries, 94 radii, 94 determinants, 8836 final and 8836 intermediate interval endpoints; witness/guards and odd trial regenerated. LXXIII active, plan 16b3c32d247197669664a0aa5723d59938f74a18, target 2.49, endpoint 121/10, U73-01 next. No independent original-form evaluation, CI, standalone CLI, human/formal review, RH or originality claim. README and worker scopes unchanged.


- LXXIII U73-01 COMPLETE: campaign checkpoint fab24b7342896f2c96888f87e8f15947c956a440. Endpoint 121/10 witness bound 2.971, 41549 cells, two byte-verified parts; guard result 9338b793dc4f92265a23180122dc73cf2a4cc608, lowCount48 fails both, 49 passes both. Next U73-02 even h=249/100, J128/KEM20/T832/M20480/lowCount49. Candidate frontier 2.48. No independent original-form evaluation, CI, standalone CLI, RH or novelty claim.


- LXXIII U73-01 COMPLETE: witness/guard f8498d92aa9fd61f7eb6a42f2fd03fdfaa754ed2, endpoint 121/10, bound 2971/1000, step 16, 41549 checked cells, 807455 characters in three byte-verified parts. Endpoint slack >0.00320545; lowCount48 fails both, 49 passes both. U73-02 IN_PROGRESS: fresh even trial J128/KEM20/T832/M20480/lowCount49, 368 complement modes, 49 positive lower energy diagonals, 1576156 characters in four byte-verified parts, source and trial 9ac82af4adcce4dba37f1a490ec2d75111875bde. First 5120 even residual modes 98..10336 in 10 disjoint byte-verified chunks, exact prefix sum persisted in this checkpoint. Next mode 10338; 5072 modes remain. No comparison or frontier advance at 2.49. No independent original-form evaluation, standalone CLI, RH or novelty claim. README and worker scopes unchanged.


- LXXIII CLOSED (candidate): ee8a583b368797a0a47ab2115206d2eb3360d465. Both sectors passed exact interval reconstruction (4802 entries, 98 radius corrections), all 98 stored determinants and both adjacent grid tests; all 40 residual blocks summed; fresh witness/guard replay matched. Candidate frontier h=2.49; margins 164539/10^6 and 236761/10^6. No original-form independent evaluation, CI, formal/human review, RH or originality claim. LXXIV opened at 27235f6fd46647bc8893a36a9d816f9f96bd588a; target h=5/2, proposed endpoint 49/4. Next U74-01; first compute exact witness and guards before trial selection. README and worker scopes unchanged.


- LXXIV U74-01 COMPLETE: [witness/guard source](https://github.com/sguzman/zetral/blob/74dc2a9e1dcefc998e9dd5f3094bec47a5de38eb/experiments/u74-witness-guard.js), guard result 3419fe55d4d4d5c022adab4728b92a4e5b969832. Rational endpoint 49/4, bound 2995/1000, step 16, 40780 cells, 787122 serialized characters across three byte-verified parts af8bedaf7bb78ae0c7f1b42cf09a22e07304069d, 0f01f132931e0762648aa5da878f22e69b1455d9, 1fdea0f39026cc07407d0a23db1bd77b32e6b2d4. Positive endpoint slacks, log(49/4)-2.50 >0.00552593699; first common positive tested low support 50. Next U74-02: fresh even trial h=5/2, J128/KEM20/T1024/M20480/lowCount50, then new finite residuals. Candidate frontier stays 2.49. No independent original-form verification, CI, standalone CLI, formal/human review, RH or originality claim.


- U74-02 IN_PROGRESS: fresh even T1024/M20480/J128/KEM20/lowCount50 trial at h=5/2, 463 complement directions, 50/50 positive lower energy diagonals. [Staged generator](https://github.com/sguzman/zetral/commit/bf534e8e772628aec6a3fb282b265847b4632bcb); trial serialized 1946115 characters in five byte-verified parts, commits 7ea1303debf7b60e32134bdb6883ba3dc95a1992, e2efdedb458198b64f0784d648b5838ac1015f06, a41610be63816a60be99df30606d38c5476b2974, 5a0a1fe8c4c2b20a82d7031154f9098bdea9d96c, b4f3d46a6f91823bdd54d28bfafe2abe9ef9f8d1. All 20 disjoint even residual blocks 100..20480 (19x512+463 modes), each generated and byte-verified, 10191 modes total. Half aggregates d056fdcf1e1900c5d709a01ac8265a36ec980f52 and 8e6d9ebc9757afdf1f99179e3e25222e8d708cf0, full aggregate 814ad4431d540e5e3a8bd5ab328fcc08076e25b1 (blob 7d0789e9b71eed8d141d153bdd235018f55ebd21), exact coverage and addition, all byte-verified. Combined half-audit call hit tool-call limit; second half completed separately. Next adapt assembly, fraction-free integer transform, rank-aware interval tightening and exact replay to n=50 and h=5/2; no residual regeneration necessary. Candidate frontier remains 2.49. No exact positivity claim at 2.50, CI, original-form independent verification or formal/human review.


- U74-02 COMPLETE: even exact comparison passes. [Fraction-free diagnostic](https://github.com/sguzman/zetral/commit/d34af269edd377f98484803e01ddb450bae7f45b) uses 25 selected triangular rows at integer scale 10^60; 50/50 positive lower transformed energy diagonals, normalized midpoint row off-diagonal sum upper bound 0.059851312312. Parity-generic assembly dc4154aa0af69467b14848c0eb1130d39f5a2f33, transform 8fd6ced0f2105f4b61540bd02758b661ee76c084, exact replay 3ae462b53d2eac9dd4000967c10cb028986097a2 and rank-aware driver 10f2e987eab3599440640348de6bb31c7a3f3057. [Exact comparison](https://github.com/sguzman/zetral/commit/afa8d1d76278dcf40b4901636a40d396dacfe931): 50/50 positive leading principal minors, certified fixed-energy grid margin 127110/10^6, adjacent grid fails; seven rank intersections each narrow 1875 entries, 50 original and 25 unchanged eighth bounds reproduced, allocation score 0.8728342086506444 (heuristic only). All sources/results byte-verified; next U74-03 fresh odd trial, residuals and exact replay with same parameters and parity-specific factors. Candidate frontier stays 2.49 pending odd comparison and closure audit. No CI, independent original-form verification, formal/human review or RH proof.


- U74-03 COMPLETE: fresh odd T1024/M20480/J128/KEM20/lowCount50 trial at h=5/2, 462 complement directions, 50/50 positive lower energy diagonals; 1961888 serialized characters in five byte-verified parts e662f29293782c95bc4479b07396f1a644aa8cea, fd7a1f51287e9d2357286b15c60cf7a2a94d77ec, 4403ee15df7560c846935e50d2af1663032d4457, 81fc7d46d62cd84451bd65c8b2264c22e5169d1b, 2e911de5800d3348a31631e5c302d0fd81412fc2. All 20 disjoint odd residual blocks 101..20479 (19x512+462), 10190 modes, generated and byte-verified. Half aggregates 819b36191e6bae0ce41fe7a1e381a0ceac0638fe and 1ff76434eef6204757c5febfbb21bf3d8bfc73ed; full aggregate ccd89e93186c00fed02dc33aeab956fbde39a89d (blob 2642ef2477fb2050e541954620162fe330200c59), exact coverage and addition checked. Fraction-free diagnostic 1305e9a63a5209224668ceb30153ac04f46f34fd: 18 transformed rows at scale 10^60, 50 positive lower transformed energy diagonals, midpoint normalized row off-diagonal sum <=0.002757841220. Exact rank-aware comparison 43dd1854aaf39c487135ca8135b79aa1385ce174: 50/50 positive leading minors, fixed-energy grid margin 211333/10^6 and adjacent grid fails, seven rank components each narrowed 1476 entries, 50 original and 32 unchanged eighth bounds matched; float allocation score .7886638052591249 heuristic only. No changes to parity-generic driver required. All new artifacts byte-verified. Both sector comparisons now pass; next U74-04 independent aggregate, interval reconstruction, determinant and witness/guard audits. Candidate frontier remains 2.49 pending closure; no CI, independent original-form verification, formal/human review or RH proof.


- LXXIV CLOSED (candidate): 3ea118486fa51b9358488d11a9a30313e4668bee. Even/odd margins 127110/10^6 and 211333/10^6; independent audit matched 5000 matrix entries, 100 radii, 100 determinants and both adjacent grid rejections, 40 residual chunks and 30000 intermediate/final aggregate endpoints; witness/guard byte/object match. Candidate frontier 2.50. LXXV opened at 7f90d1ea199867a0acbedfb9115e92270f6c54e9, target h=2.51, proposed endpoint 62/5. Next U75-01. No independent original-form evaluation, CI, standalone CLI, formal/human review or RH claim. README and worker scopes unchanged.


- LXXV U75-01 COMPLETE: exact rational endpoint 62/5, bound 3024/1000, step 16, 67777 checked cells, 1299725 serialized ASCII characters in four byte-verified parts under experiments/u75-witness-part-{1..4}.txt (in numerical order, concatenate without separator); commits a594a795d5c3d33d7e93e5dc767831e0192278cc, 3a85a19767a2f610b2e20d93aa54229a5e70dcaf, a4430496753ba883c94b8ae331d5f25d23d1f80f, cc487c7ab26420f4b53dad02c7b1f0d3259bcfe7. [Generator](https://github.com/sguzman/zetral/commit/c51ffde9d9761a672403741739575f02fdff2123), [guard output](https://github.com/sguzman/zetral/commit/8cef271314b23beec307b9e5ab211f4b3706ed08), both exact readback. All endpoint slacks positive, log(62/5)-2.51 >0.00769647. First common positive tested low support 52 (51 fails both; guards at 52 >0.00687243 even and >0.01644328 odd). Next U75-02: fresh even trial h=251/100, J128/KEM20/T1024/M20480/lowCount52, fresh finite residuals, transform and exact rank-aware replay. No prior residual reuse. Candidate frontier stays 2.50. No independent original-form evaluation, CI, standalone CLI, formal/human review, RH or originality claim. README and worker scopes unchanged. To minimize chat context, retrieve only header and final superseding checkpoint of STATE.md (currently over 150k characters); active campaign and exact linked artifacts are sufficient for resumption.


- U75-02 IN_PROGRESS: fresh even trial at h=251/100, J128/KEM20/T1024/M20480/lowCount52; 461 complement modes, 52/52 positive lower energy diagonals. [Staged generator](https://github.com/sguzman/zetral/commit/5232d00e503fd9713a55129d2c290a5dab5af41d) exact readback; trial JSON 2072126 ASCII characters in six byte-verified parts experiments/u75-even-trial-part-{1..6}.txt, concatenate in numerical order with no separator. Commits 669fdfa716646c0d27fb0d081d2a07d4f6e20721, a37681335d946cfe36cce5fa84039f815251e5a2, 4952c5b855ebeb0befa7c1a80f81524e303d4f7b, c2ea028f757399bccf0f0076bd55e27df0dae43d, 8fb3e1719a4fc3cd2c4ae7f389f8b8e7fd4e6f8f, 0deffc01e9cd720f38e91e52d93827cd8a888abb. Next generate disjoint fresh even residual blocks of 512 modes from 104 through 20480 inclusive (10189 modes, 19*512+461), then exact aggregation, transform and rank-aware replay. No residuals computed yet. Candidate frontier remains 2.50; no comparison, CI, original-form independent verification, formal/human review or RH claim.

- U75-02 residual checkpoint: first 512 fresh even modes 104..1126 stored in [experiments/u75-even-residual-001.json](https://github.com/sguzman/zetral/blob/1ca8031109faaaf26e3ebdf7f5535aa388185042/experiments/u75-even-residual-001.json), commit 1ca8031109faaaf26e3ebdf7f5535aa388185042, blob 385958368b5665dc60be886c09d4272272d1c2d0, 343133 ASCII characters, exact pinned readback, 52x52 interval matrix and count checked. Next mode 1128; 9677 modes remain. Name subsequent chunks u75-even-residual-002.json onward, 512 modes per block except final 461; no recomputation of block 001. Aggregate only after full coverage. Supersedes previous 'no residuals computed yet'.

- U75-02 residual checkpoint: blocks 002–006 generated and byte-verified, covering modes 1128..6246; commits 54d26dbf199d5f0fd3c33c19832aeb5cae407c95, e95466a99e94e50bd792680b87ae0955fd59a32d, ede332649317bc1a1e3d1205033c045a485f73e3, 862c4816639931cf240152299675b44c5d9793fe, 9c4aab50383882c381b76f1a8f2b7a80394bf1a1. Total 3072/10189 fresh even residual modes; next 6248, block 007. No comparison yet.

- U75-02 residual checkpoint: blocks 007–012 generated and byte-verified, modes 6248..12390; commits 04dddf5cc58b3167e6bcdaad4a13fec94d0bc48a, 435d1545579eaf16a849b2b28b7d79e29558df11, 30e9714b4dba79910830d28a653272d3c22a4883, 4ee746e9abdf4d211926dae1b8d210b32b842854, 5bcbe319635405594e70fdc0ef327f11aadaea69, 58d4e9a5178534d82e27dff085158cf875f6b517. Total 6144/10189 fresh even residual modes, next 12392, block 013. No comparison yet.

- U75-02 all fresh even residual blocks COMPLETE: 013–020 generated and byte-verified, commits c03d0cb8705995036b3be5bcc25d2d5155f65c0d, 943153dae8a0319794676dc1ca151cc68cd00be6, c7100a333113a80e363926368de8bc039b93ba0f, 24a36b62767ccdda069b0711434c0d0b14540481, 884a6783a07a6f5a3774653f36e8a01c2f047ef0, 7dfd6488969ae1167e93b1d54ff89ad1803602cd, 9779894aa73967fe6e6e9ed70eb0f6e42362e960, ef97da83c555054d832a7a90706cb3c662fcdd79. Tool-call limit interrupted first batch after 018; 019 absent on direct lookup, then 019–020 completed. Total 10189/10189 modes, 104..20480 in 20 disjoint blocks (19*512+461). Next exact aggregation, then fraction-free transform and rank-aware replay. No comparison yet.

- U75-02 exact even aggregate COMPLETE: all 20 blocks checked for contiguous coverage, count, scale, 52x52 interval shape and ordered endpoints; exact integer addition. Half aggregates 71b3fdf83ae1cf9ab3e15c32af3e513e952fa301 (104..10342, 5120 modes), cd390328de953985899f3365abb9e7eedcead75f (10344..20480, 5069 modes). Full aggregate d70bcfb8276a28c580604a7e9404d113cafc7ef1, blob 461646ee16f93b85807a3748827a0726cf7b11bd, experiments/results/u75-251-100-even-t1024-m20480-aggregate-104-20480.json; all exact pinned readbacks. Next adapt prior U74 fraction-free transform, parity-generic assembly and rank-aware comparison to 52 low modes, h=251/100. No residual recomputation necessary. Candidate frontier remains 2.50; no positivity claim at 2.51.

- U75-02 initial comparison NOT PASSING: fraction-free source 3fb77a4a4c40683bcef1bed5ded71a6b460e1f88 and diagnostic 900cbe71047b8a04cd6958b54b5c237f4920657e (37 selected rows, 52 positive lower energy diagonals, normalized midpoint row off-diagonal upper 0.060012055664). Adapted assembly 2094ada2f14b139e3d84572a3b2b7f1a89a2a15b, transform 20328bf9307524d0df7b5250a2a5056c685cc06c, exact replay 2ac8eb155c0e722ce57b3bb704a4b5889a261113 and rank driver 0509c404416eac5e18beb003e7c43cb4fe10ff74. [Exact initial replay](https://github.com/sguzman/zetral/commit/d510f49706e7a68604041fbb30313fbee0f17dd7), blob c2d53dad34d3b11e7ca477d3c89f9a3201d857a2, 51/52 positive leading minors; no margin. All seven rank intersections narrowed 2479 entries each, 52 original and 15 unchanged eighth bounds reproduced, heuristic allocation score 1.0163694611986749. All sources and results exact pinned readback. Next inspect measured loss components and test bounded allocation refinement before changing trial parameters. No positivity claim at h=2.51; frontier 2.50. No independent original-form evaluation, CI, formal/human review or RH claim.

- U75-02 obstruction refinement: initial heuristic score 1.0163694611986749, dual estimate 1.016369459803582 at step 350 (already stable by step 50); finite loss 0.8335473888106857, eighth 0.13418231748041431, seven rank contributions sum ~0.04864. These are diagnostics, not rigorous lower bounds. Select M=24576 (same h, J, KEM, T, low support) rather than prolong near-converged allocation. [Refined staged generator](https://github.com/sguzman/zetral/commit/5c0103f2f9ad47a94c6eec157aa99da0826b4479), [trial patch](https://github.com/sguzman/zetral/commit/53bfba31982b79c0281d9a4f34aac47d0f655409), exact pinned readbacks. Fresh regenerated trial agrees exactly in every field except M and C8 tail bounds; all 52 C8 decrease. Reconstruct complete M24576 trial from original six parts, set M=patch.M and replace each tails[i].C8 with patch.C8[i]; exact serialization equality checked against fresh trial. At unchanged h, sparse finite generator uses M only for array dimensions and admissible range; per-mode interval formulas and trial coefficients are unchanged. Next independently compare an old residual block under new cutoff, then compute four extension blocks 20482..24576 (2048 modes) and sum with original exact aggregate if equality/invariance holds. Adapt assembly, transform and rank replay for M24576; do not reuse old tail factors. No positivity claim at 2.51 yet.

- U75-02 COMPLETE after cutoff refinement: at unchanged h=251/100, J128/KEM20/T1024/lowCount52 and M24576, regenerated trial patch exact (53bfba31982b79c0281d9a4f34aac47d0f655409); old block 001 reproduced byte-for-byte at new M. Four fresh extension blocks 20482..24576, 2048 modes, commits 5ec785675d37275acfb6673fedf547f85ed6e55a, 5d0d51a1c4c0814db4afa4f8b7b12aa1fbf5a107, 3edf61e050265db1f35edea637bdcc18926a1c8a, 60c8a83869c5f26759ae9349d0bed1e7e3dc7ffc. Extended full aggregate ca690467758c8639b2f0e2725ee11a82ccb9b1b2, blob f7ea593599b903fe938db83b30344ce9391b112f, 12237 modes (104..24576); checked exact coverage, interval addition and pinned readback. M24576 assembly b2e153ed33ff3cbc0149fa7b86a193b70555c6e2, transform b741a7ac29b19b09e306432da20a43d3d8245b7e, exact replay c2aceb4fe56c62c76e8e1d9990a4fc997fba1808, rank driver 3c9e8e629a55c38d99600af404ce695492924ec2, fraction-free source b9b4055a3e197b95f4c57639d44cabecdaf0ad76. New diagnostic a8392e46fc1674ae6ad64845eed7c54b6eadd781: exact unchanged 37-row transform, 52/52 positive transformed energy diagonals. [Passing exact replay](https://github.com/sguzman/zetral/commit/df58895ba57f206bf1766d244e6084501516b606), blob a2e30e51abffe1403d4d11221e952f72a6aba642: 52/52 positive leading minors, fixed-energy grid margin 95427/10^6, adjacent grid fails; each seven rank intersections narrows 2479 entries, 52 original and 15 unchanged eighth bounds reproduced, heuristic score 0.9045526497154797. Full replay rerun matched pinned bytes. Next U75-03 fresh odd trial h=251/100, J128/KEM20/T1024/M24576/lowCount52 (same refined parity-generic modules); residuals 105..24575, 12236 modes, then exact comparison. U75-04 must audit both passing sectors including extension reuse: source per-mode M invariance and old-block byte equality, interval assembly, determinants and adjacent grid; frontier stays 2.50 pending odd and closure. No independent original-form evaluation, CI, standalone CLI, formal/human review or RH claim. README and worker scopes unchanged.

- U75-03 fresh odd trial generated at h=251/100, J128/KEM20/T1024/M24576/lowCount52, 460 trial modes. Exact serialized JSON length 2071584 characters; concatenate six raw text parts (first five 390000 characters, last 121584) in order, then JSON.parse. Paths experiments/results/u75-251-100-odd-t1024-m24576-trial-part{1..6}.txt; pinned commits respectively a68c91861c1d00bbe9b99393d5234c58c8f25c27, 7ba4276aff484749bd5bc1b5b720a83ff64a558b, 5d974e745fb31a16e03c3132652b87a72dec10ad, 9012cb03fd24b04eb6865a3bc83227c5f3322ce8, ed3a1148b02e83bd07385275d7e85d5294335e75, abc8cc0c86fc1ec58bde60d2a4804f1599c6328a. Every part compared byte-for-byte to generated serialization at pinned commit. High guard lower endpoint positive. Generator experiments/u75-t1024-m24576-staged.js at 5c0103f2f9ad47a94c6eec157aa99da0826b4479, base experiments/tc01-post-log11-em.js. Next compute fresh odd finite residuals 105..24575 (12236 modes) via staged finite(source,stored,start,end) in 512-mode blocks (last partial), persist and check coverage, aggregate and exact comparison; no residual reuse from h=2.50. Frontier unchanged 2.50 until both sectors and U75-04 audit pass. No independent original-form evaluation, CI or formal review.

- U75-03 finite residual progress: blocks 001–003 computed with fresh odd trial and staged generator, 512 modes each, exact pinned readback and 52×52 interval shape/order checked. Paths experiments/results/u75-251-100-odd-t1024-m24576-finite-{001..003}.json. Pinned commits respectively 3ef02301f37a1a50ec01a7d79a8a13c65791b7c7 (105..1127), bbe1912ec76496b2122418213ab5ea33434c7ad8 (1129..2151), e2d30fb057c87ce1829d83c812e3c1d0dc1867f9 (2153..3175). Coverage 1536/12236 modes. Resume block 004 at 3177..4199; for 1-based block b, start=105+1024*(b-1), end=min(start+1022,24575), 24 total blocks. Fetch six pinned trial parts from preceding checkpoint inside tool execution, concatenate without delimiter, parse, evaluate staged finite(source,trial,start,end), persist JSON and verify pinned readbacks; avoid emitting raw trial or matrix content to chat. Then aggregate and compare as planned. Candidate frontier remains 2.50.

- U75-03 odd residual checkpoint: block 004, modes 3177..4199, computed by GitHub Actions run 45883563673 in ~30 seconds; commit 908903a98d2b934b2d7854722f272bc6af0f8179, blob 90665579362b9df198f0320ffd15289da4fbe550, 343933 bytes. Runner validated range, 512 modes, 52×52 interval matrix and scale; remote contents metadata read back at the pinned commit and local Git blob hash matched. Coverage 2048/12236; next block 005, 4201..5223. Workflow and runner are experiments/u75-run-odd-block.js and .github/workflows/u75-odd-block.yml; bounded mode validation and commit/push verified. Candidate frontier remains 2.50. Research backlog portfolio is research/BACKLOG.md. No sector comparison or frontier advance yet.

- Lead independently reran Actions block 004 from pinned inputs: exact JSON match excluding trailing newline, ordered and symmetric 52×52 intervals, nonnegative lower diagonal endpoints. [Replay record](https://github.com/sguzman/zetral/commit/991af6fe854d0eb2d7da7db28cc32a4ee8771e39) (research/positivity/U75-03-block004-lead-replay.md). Same staged algorithm in a distinct execution environment, not independent source-form evaluation. Actions/Codex lane has added the bounded runner; avoid competing writes to residual blocks and check current HEAD and actual block files before resuming. Current known coverage 2048/12236; next 005 unless already persisted. No frontier advance.

- U75-03 block 005 found persisted by Actions at ac34cb805a598db6ff156a24ac14a356a276f90f, blob d455146ea64c0992694fe0a6141f704ac4d29461 (4201..5223). Lead built and tested strict exact aggregation module experiments/u75-aggregate-odd.js at [43aca4103baf217e6b019d332081441e426cfbb7](https://github.com/sguzman/zetral/commit/43aca4103baf217e6b019d332081441e426cfbb7), pinned source readback identical. Verified five pinned blocks 001–005: exact BigInt endpoint sums at Q=10^66, 52×52 symmetry, interval ordering, nonnegative diagonal lower endpoints, contiguous ranges and counts; prefix 105..5223, 2560 modes. Five negative tests rejected incomplete full aggregate, reordered blocks, wrong count, wrong scale and asymmetric entry. CLI defaults to requiring all 24 blocks; optional prefix count is diagnostic only. Initial local validation caught mistaken scale exponent 60, corrected to 66 before commit. No new residual generated by lead this turn; avoid collision with Actions lane. Next block 006 (5225..6247), or later if actual HEAD shows more persisted blocks. Once complete, run node experiments/u75-aggregate-odd.js and persist the exact full aggregate, then adapt assembly and exact comparison. No standalone CLI environment run, full aggregate, odd positivity or frontier advance yet.

- U75-03 lead advanced from high end to avoid overlap with ascending Actions lane: fresh block 024 (23657..24575, 460 modes) commit 6a75cd89c87336a62d78ecf303cca907b1cf7d38, blob 51bbc109a11505ba060e35aad315a12fde9b5e83; block 023 (22633..23655, 512 modes) commit 3031994179fd2b2af4c20874e10cc5593152ce33, blob 2c0addac634650a70e06ea6f4664c71f9aad8d75. Same pinned source (908903a98d2b934b2d7854722f272bc6af0f8179), staged module and six trial parts; exact pinned readback, complete 52x52 interval ordering, symmetry and nonnegative lower diagonals checked. Known total 3532/12236 modes in seven blocks (001–005 and 023–024), contiguous prefix still 2560. Lead may compute descending from 022; Actions lane ascending from 006. Check HEAD and actual paths before each batch, never overwrite a populated block, reconcile when lanes meet. Full strict aggregation in ascending order only after complete coverage. Reviewed M24576 assemble/transform/fraction-free/rank-replay/exact-replay sources: parity-aware and applicable to odd trial subject to runtime assertions; no odd comparison yet. Candidate frontier 2.50.

- U75-03 descending lead lane: fresh blocks 022 (21609..22631, commit 3553566c249fcb5f35fb770b74e2a4d34a8fea57, blob f663a3ed498febb2f88dc24c5ff3e12930059f2d), 021 (20585..21607, commit 71b7a4319f026b0b53cfa72db3914043c60111dd, blob 99d6a4284e393c283493c6687a7130c7d9df5c0a), 020 (19561..20583, commit 168da486658492ab6d3e368f2ec8db5de4eb6923, blob 8e80dd3b0eb9b26d1d83cfead86b5795adf65840). Each 512 modes, exact pinned readback, expected Q=10^66, ordered symmetric 52x52 intervals and nonnegative lower diagonals verified. Known coverage 5068/12236 (10/24 blocks), contiguous prefix 2560 modes, suffix 2508 modes. Next lead 019 descending, Actions ascending from 006 unless newer commits; check actual HEAD before further writes. Same pinned trial and generator as previous checkpoint. No full aggregation or positivity conclusion yet; candidate frontier 2.50.

- U75-03 descending lead lane: fresh blocks 019 (18537..19559, commit 5c14f8a435ce3c8419e3c38f4054724f885cf9f7, blob fa05883352614763727f7da9a5634cfc8a0a5cd3), 018 (17513..18535, commit 0c3a4961171a4e29794c5068a16e0e86216fc8ea, blob 7e35f734c31664ced6558c275148ce48ff8855bc), 017 (16489..17511, commit 6ae05b639da90890eb92d45134231c7364a93692, blob 8caaeb600cb13a4c787ae1a19108d0da595cc1eb). Each 512 modes, exact pinned readback, Q=10^66, ordered symmetric 52x52 intervals and nonnegative lower diagonals verified. Known coverage 6604/12236 (13/24 blocks), contiguous prefix 2560 modes, suffix 4044 modes. Next lead 016 descending; Actions ascending from 006 unless newer commits. Check HEAD and actual paths, do not overwrite. Full aggregation and exact odd comparison still pending; candidate frontier 2.50.

- U75-03 descending lead lane: fresh blocks 016 (15465..16487, commit b742993e91111fe7a48ee2ac49d34ae90c583ef3, blob 9eb270ae66b499ed58286fb8ee87ffe4abcf62f6), 015 (14441..15463, commit f273eba525c1b554fd9e10e0540db3ec251888a1, blob 482c23a3fba3d03b4abf0a4f33c3fa016b3f7177), 014 (13417..14439, commit f6947611007e46061f1154f217b4be79fde54c5c, blob 64e2c07d8f47e6cbf2104ae20ed7e258be3d94f2). Each 512 modes, exact pinned readback, Q=10^66, ordered symmetric 52x52 intervals and nonnegative lower diagonals verified. Known coverage 8140/12236 (16/24 blocks), contiguous prefix 2560 modes, suffix 5580 modes. Next lead 013 descending; Actions ascending from 006 unless newer commits. Check HEAD and actual paths, do not overwrite. Full aggregation and exact odd comparison still pending; candidate frontier 2.50.

- U75-03 descending lead lane: fresh blocks 013 (12393..13415, commit 7fe11147440128ebe70d493e985b4cefea970fce, blob 95a2f6aaa9f04ea5c28cdc1a5dcbc2de6a166cbe), 012 (11369..12391, commit 8eba40a89b307870819a615c4e5b670b17a03cee, blob 631bc0b678414351668f4a716caec3785c823594), 011 (10345..11367, commit ca705e87cbe318c8f4f67a870bac09127eeab0c4, blob e7c7e5ffb1d4e85f9700cb8acfd7e23d9b304b9b). Each 512 modes, exact pinned readback, Q=10^66, ordered symmetric 52x52 intervals and nonnegative lower diagonals verified. Known coverage 9676/12236 (19/24 blocks), contiguous prefix 2560 modes, suffix 7116 modes. Next lead 010 descending; check HEAD and actual paths before writes, never overwrite. Full aggregation and exact odd comparison still pending; candidate frontier 2.50.

- U75-03 completed residual blocks 006–010: 006 (5225..6247, 458aa16b2696966a386914de47eff6116748a386, blob 507ff1d307c86eca94684acfb0f063cc0bfddab2), 007 (6249..7271, 3a4c4c34dec137ca39877d97cb4a2ee95c70a1df, blob 97d76bea696f052c5dcca9ef15549b08151a4352), 008 (7273..8295, 1d705e0726d7b6da09fcb59d0c67c1f8359a8d22, blob 7bc52ca919aa6fa2b24b9d568055d3cdc52ce6ca), 009 (8297..9319, d2896e029cb2b201518b919c66e60b5baff6a343, blob 61be01d2b1d472742d59303dd9126a50ed58a7b1), 010 (9321..10343, 932ad165afb6f586a4c27fb51f6791abb35f864e, blob 841bca2aacd8506203d2b630a6196fc6d4322b54). All 512 modes each, interval validation and exact pinned readbacks passed. All 24 raw blocks pinned together at 458aa16b2696966a386914de47eff6116748a386. Tool call limit prevented fetching all blocks in one execution, so ran strict validator 43aca4103baf217e6b019d332081441e426cfbb7 in two 12-block groups; second group only changed FIRST=12393 and used requireComplete:false, explicit counts/ranges checked. Every endpoint compared with direct reverse-order BigInt sum in each half. Half aggregates 105..12391 (6144 modes) commit 72350a10a923dcfd88a98e169fe90f0e11aac52b, blob a287cc56344dbd15043529390a72c5f7c05f7411; 12393..24575 (6092 modes) commit f0ae2964615e317b8370552f95729c12105b97cd, blob 629f4b660b3632b2406166173fce597fe414ba10. Full exact aggregate experiments/results/u75-251-100-odd-t1024-m24576-aggregate-105-24575.json at [9382b227865f2a67b77b19263cb9323040b3720f](https://github.com/sguzman/zetral/commit/9382b227865f2a67b77b19263cb9323040b3720f), blob 0e20f62f08fa1731386c91053390102cf7ad8057, 350416 bytes, 12236 modes; exact endpoint addition, contiguous coverage, symmetry, order, nonnegative diagonal lower bounds and pinned readback checked. Next use pinned six-part odd trial and full aggregate with experiments/u75-t1024-m24576-fraction-free.js at b9b4055a3e197b95f4c57639d44cabecdaf0ad76, persist diagnostic, then parity-generic rank driver 3c9e8e629a55c38d99600af404ce695492924ec2 with same modules as refined even replay and fresh odd factors. No odd positivity or frontier advance yet. No full CLI run, CI or independent original-form evaluation claimed.

- U75-03 COMPLETE: fraction-free diagnostic experiments/results/u75-251-100-odd-t1024-m24576-fraction-free.json at 787953623fc663ada1189649cc9486f65a4bb9eb, blob def222a2103f27dc5874afed16de244cab3dbb6d; selected 31 rows, all 52 transformed lower energy diagonals positive, normalized midpoint row off upper 53844841768/10^12. Exact fresh odd rank-aware comparison experiments/results/u75-251-100-odd-t1024-m24576-rank-replay.json at [8d1e6e901b102f718797149740438f01c907fb97](https://github.com/sguzman/zetral/commit/8d1e6e901b102f718797149740438f01c907fb97), blob edf309b6788cfb98d628c64fc52db9acc5b7752c, 625627 bytes. 52/52 positive leading minors, margin 180730/10^6 and adjacent grid fails; seven rank components narrowed 2263 entries each, 52 original and 21 unchanged eighth bounds reproduced. Heuristic allocation score 0.8192295487922102 (not proof). Exact pinned readbacks. Replay via experiments/u75-t1024-m24576-rank-replay.js at 3c9e8e629a55c38d99600af404ce695492924ec2, run(trial,aggregate,diagnostic,modules) with trial from six pinned parts, aggregate 9382b227865f2a67b77b19263cb9323040b3720f, diagnostic above. All modules fetched at even passing replay commit df58895ba57f206bf1766d244e6084501516b606: generator=experiments/tc01-post-log11-em.js (2f9035722076c6c8e96bf01b00901191c3466c52); staged=experiments/u75-t1024-m24576-staged.js (33e10d108e01cfa9ea8a9944c54932fdd21fc215); assemble=experiments/u75-t1024-m24576-assemble.js (441e3fbfb97b080147d2d365f8db3de989f86ba1); osc=experiments/pc03-constant-oscillatory-factors.js (99309a19931866207fa1d3ed8486450cef92b601); dy=experiments/lb03-dyadic-tail-factors.js (3915ffa95edad0757aa13b81251c52dd6fb14df6); transform=experiments/u75-t1024-m24576-transform.js (5f3fa87a92be42ccfff94824cb7293c8eb56ea2a); tighten=experiments/u73-t1024-even-rank-tightening.js (2b53f55cf33c42078215f6c7d6bb11f3be0951be); diagnostic=experiments/lxx-full-energy-proposal.js (572edc286a2ab283f8fa71be394e76004e33a03a); replay=experiments/u75-t1024-m24576-exact-replay.js (cfcc81222fb186735d921ef43fd86f2ca78b7d88). Fresh odd factors computed by driver; no reuse of even coefficients. Both sector comparisons now pass: even 95427/10^6, odd 180730/10^6. Next U75-04 independent aggregate and determinant/adjacent grid audit, witness/guard checks, cutoff extension reuse audit and scoped closure following U74 precedent. Frontier remains h=2.50 pending closure. No independent original-form evaluation, CI, formal/human review or RH claim.
# Latest continuation checkpoint — XCVII / PWPB-03.55 (2026-11-28)

PWPB-03.55 / B3-54 combines ACG Lemma 8.9 (localized archimedean trace
`<= C R^A`) with exact scale invariance and B3-53's Taylor tail. Splitting
one prime's geometric shifts where `p^m=n0/(4 pi e t^2)` gives a total
separate-block bound `O(R^A t/sqrt(n0) + t(1+log_p(n0/(4 pi e t^2)))2^-n0)`
for fixed `p,t,R`; the
exceptional shift is exponentially small. This closes large-scale
summability for the isolated shifts of each fixed prime. It does not control
the negative trace after block addition, nor uniformity over a growing prime
set. Next investigate localized Schatten/trace stability under addition and
finite-prime dependence. Artifact: `research/operators/B3-54-prime-shift-tail-summability.md`.
Source trace estimate is imported from ACG arXiv:2611.13129v1 §8.3 Lemma
8.9/(65); the scale conjugacy and split-sum inequality are derived here.
No H2′ proof, RH proof, Hilbert–Pólya correspondence, computation, or formal
verification is claimed. Campaign XCVII remains active.

## Latest continuation checkpoint — XCVII / PWPB-03.56 (2026-11-28)

B3-55 gives exact rational `3x3` matrices showing localized negative trace
need not be subadditive: each summand has zero negative trace on a rank-one
projection `M`, while their sum has localized negative trace
`2(sqrt(33)-3)/(33+5sqrt(33))>0`. This blocks the generic inference from
separate-shift trace bounds to the operator-sum trace. It does not model or
rule out special arithmetic structure. Next investigate cross-block
Mellin-frequency couplings or a positive high-frequency Schur complement.
Artifact: `research/operators/B3-55-localized-negative-trace-not-subadditive.md`.
Derivation is exact and finite-dimensional; no numerical/formal check,
arithmetic counterexample, H2′ proof, or RH result is claimed.

## Latest continuation checkpoint — XCVII / PWPB-03.57 (2026-11-28)

B3-56 proves a finite-dimensional coercive-block criterion: for
`T=[[A,B*],[B,D]]`, `D>=delta I`,
`Tr(T_-)<=Tr(A_-)+||D^(-1/2)B||_HS^2`; the low-block localized negative
trace is bounded by this total. This converts the interaction problem to
high-block positivity and a weighted HS coupling estimate, while avoiding
the false subadditivity from B3-55. It is conditional and finite-dimensional;
the actual semilocal form's coercivity, coupling bound, and infinite-dimensional
domains are unresolved. ACG §8.6's Schur reduction is already conditional on
H2′, so a useful deployment must avoid circularly assuming it. Artifact:
`research/operators/B3-56-coercive-block-negative-trace-bound.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.58 (2026-11-28)

B3-57 applies a Schur trace bound to the full windowed Weil form without H2′,
using ACG Lemma 8.13 and the compact-resolvent logarithmic Sobolev operator
on the log-window. The low spectral subspace below `r=C0 lambda+delta` has
dimension at most `(2 log(lambda)/pi)(r+1)exp(r+1)` by a sharpened
band-projection argument;
the complementary Weil block is at least `delta`, and the off-diagonal is
bounded since `QW_lambda-Lambda` is an `O(lambda)` bounded perturbation. This
gives a valid finite low-block reduction plus an explicit HS coupling bound,
but only at exponential dimension. The low-block sign is unresolved; no
positivity or H2′ result follows. Full derivation:
`research/operators/B3-57-windowed-form-coarse-schur-cutoff.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.59 (2026-11-28)

Optimized B3-57's logarithmic-form eigenvalue count by choosing Fourier
bandwidth `R=exp(r+1)`: each unit vector below energy `r` has at least
`1/(r+1)` of its mass in the band. The exact band trace yields
`dim(E_r)<=(2 log(lambda)/pi)(r+1)exp(r+1)`, versus the earlier
`O(log(lambda)exp(2r))`. This sharpens the Schur coupling bound but remains
exponential for `r=C0 lambda+delta`; no positivity or polynomial-size
reduction follows. Artifact: `research/operators/B3-57-windowed-form-coarse-schur-cutoff.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.60 (2026-11-28)

B3-58 constructs the canonical multiplicity lift of a positive discrete
integer-weighted measure: `H_mu` acts as multiplication by each atom on a
fiber whose dimension is its mass. It is self-adjoint with compact
resolvent, reproduces atom masses as geometric multiplicities, and, for
Suzuki's RH-conditional measure `mu_xi=sum_gamma m_gamma delta_gamma`, its
second regularized determinant is `xi(1/2-iz)/xi(1/2)`. The proof of the
abstract lift and determinant is direct; the identification with zeta data
imports Suzuki's global Weyl identity and canonical-system spectral theorem.
This closes the scalar spectral-weight/geometric-multiplicity gap at the
measure-post-processing level, not at the level of a local arithmetic
differential operator. No RH proof, source-chain audit, formalization, or
novelty claim. Full result, assumptions, and falsification checks:
`research/operators/B3-58-arithmetic-measure-multiplicity-lift.md`.
Next investigate whether a multiplicity-sensitive realization can be
obtained intrinsically from prime-side local data with a proved spectral
correspondence; in parallel continue the full-form positivity/generalization
campaign rather than treating this conditional lift as the endpoint.

## Latest continuation checkpoint — XCVII / PWPB-03.61 (2026-11-28)

Refreshed the recent Skelly preprint from abstract-only awareness to a
theorem/proof-level bounded audit. Under its Hypothesis 1.5 (finitely many
off-critical zeros; RH is the zero-off-line special case), Theorems 1.6–1.7
give for each zero a simple local eigenvalue branch converging to it and
reciprocal-norm spectral weights converging to the analytic multiplicity.
The projection-to-weight implication was independently checked: a compactly
supported real-even probe nonzero at the zero turns the transported Riesz
projection limit into the scalar weight limit. The proof imports the
substantial global Pontryagin embedding and operator/Riesz convergence. This
is individual local spectral-weight recovery, stronger than mere cluster
mass convergence, but finite-window eigenspaces remain simple and the
conclusion is conditional. It materially strengthens the arithmetic
approximation feeding B3-58, but neither gives a local differential operator
with geometric multiplicity `m_gamma` nor proves RH. QER01–04 concern the
different bottom-shifted family `lambda=lambda_1(a)`; transfer to that edge
quotient is open. Source scope and audit: `research/operators/B3-59-local-spectral-weight-multiplicity-audit.md`.

Next: audit Skelly's global Pontryagin embedding and compact/Riesz convergence,
locate all finite-off-line-zero dependencies, then test whether the weighted
local spectra admit an operator-limit/intertwiner to the B3-58 fiber model.
Do not infer operator convergence from vague or pointwise spectral-measure
convergence alone.

## Latest continuation checkpoint — XCVII / PWPB-03.62 (2026-11-28)

Audited the topology of Skelly's stated local compression mechanism
conditional on its zero-indexed sampling embeddings. Stabilized negative
index plus nested dense sampling subspaces gives uniformly bounded
Pontryagin-orthogonal projections converging strongly; because the global
inverse is Hilbert–Schmidt, the compressed inverses converge in
Hilbert–Schmidt and operator norm. Kato's compact-operator theorem then gives
one simple local eigenvalue branch and rank-one Riesz projections at each
distinct zero. This validates the source's local eigenvalue/Riesz step
conditional on the sampling-space propositions; those propositions were not
independently reproved.

Compared this scalar target with B3-58's geometric multiplicity lift. The
normalized diagonal embedding of `ell^2(Gamma,m)` into
`direct_sum_gamma C^(m_gamma)` has only a one-dimensional range in each
fiber. Every transported local subspace stays in that range; the additional
`m_gamma-1` directions at a multiple zero are absent. Rank-one local Riesz
projections cannot converge in norm to the rank-`m_gamma` target projection.
This is an exact obstruction to deriving the full fiber lift by the existing
compression embeddings, not a no-go for a different arithmetic matrix
construction. The zero-indexed global space itself uses zero data, so the
compression proof is a conditional spectral comparison, not an independent
zero-free construction. Full derivation and caveats:
`research/operators/B3-60-compression-limit-and-fiber-obstruction.md`.

Next investigate the zero-independent de Branges/canonical-system direct
limit and test whether it can give common operator maps or independent
channels. If it remains scalar/cyclic, specify the local data a matrix lift
must provide. Do not claim an operator limit from measure convergence alone.

## Latest continuation checkpoint — XCVII / PWPB-03.63 (2026-11-28)

Proved an exact matrix-Herglotz nonidentifiability example. Any positive
discrete scalar measure with infinitely many atoms and standard Herglotz
integrability admits two strictly Herglotz `2x2` lifts with the same scalar
trace: split the atoms between diagonal entries for rank-one residue at each
atom, or use half the scalar function times `I_2` for rank-two residues. Thus
even the complete scalar Weyl function and all its atomic weights do not
determine matrix atom ranks. This is an abstract structural constraint, not
a zeta-specific no-go: it says a multiplicity-sensitive matrix operator
needs extra matrix-valued arithmetic data, not a post-hoc factorization of
the scalar measure. B3-58's fiber lift remains valid but is one standard
choice, not an arithmetic matrix factorization. Exact construction:
`research/operators/B3-61-scalar-measure-does-not-determine-matrix-rank.md`.

Next identify the smallest two-channel local Weil form that can be defined
from independent prime-side features and compute its reproducing kernel;
test positivity and whether its matrix kernel can have nontrivial rank
without inserting zero-indexed channel choices.

## Latest continuation checkpoint — XCVII / PWPB-03.64 (2026-11-28)

Falsified two natural two-channel constructions exactly. Translating one
scalar test function by `log p` gives spectral observation vector
`(1,exp(i gamma log p))`; each positive matrix atom is an outer product and
has rank one. Taking two independent scalar Weil copies and normalizing the
trace to the original scalar measure gives atom `(m_gamma/2)I_2`, rank two at
every ordinate. Thus prime-shifted observations do not create multiplicity
channels, while direct sums give constant rank. These are exact design
failures, not a no-go for an internally coupled matrix-valued arithmetic
form. Full calculation and next design:
`research/operators/B3-62-prime-translation-two-channel-rank-test.md`.

Next test a prime-power convolution acting on an internal two-component
space, rather than scalar observations or independent copies. Derive its
finite-window matrix kernel and explicit Weil formula; reject it if
positivity fails or if its rank is fixed across atoms. No source/implementation
work should be inferred from this proposed design until the arithmetic
form is actually specified.

## Latest continuation checkpoint — XCVII / PWPB-03.65 (2026-11-28)

Proved a conditional no-go for finite-range two-channel convolution symbols
using powers of one prime. Such a symbol has a `2x2` positive Laurent
polynomial Gram matrix `B(exp(i gamma log p))`. Exact multiplicity matching
requires rank one at every simple zero and rank two at a double zero. By
Conrey's unconditional lower bound of two fifths simple critical-line zeros
and Riemann–von Mangoldt, there are `Omega(T log T)` such ordinates; a fixed
phase `exp(i gamma log p)` occurs only `O(T)` times up to height `T`. Thus
simple-zero phases have infinitely many accumulation points, forcing
`det B` to vanish identically. The symbol then has rank at most one at every
phase and cannot encode any multiple zero. This is conditional on RH and
fails to rule out the route if all zeros are simple; it is restricted to
finite one-prime shift symbols, not general matrix systems. Proof and
assumptions: `research/operators/B3-63-one-prime-finite-range-matrix-rank-obstruction.md`.

Next consider multiple-prime symbols only after identifying the required
distribution information for their phase points, or pivot to an
infinite-channel or zero-independent canonical-system approach. Do not
extend the one-variable identity argument to a higher-dimensional torus.

## Latest continuation checkpoint — XCVII / PWPB-03.66 (2026-11-28)

Generalized the one-prime rank obstruction to every fixed finite-channel
Hermitian PSD symbol whose entries are bounded on `R` and entire of finite
exponential type. Each principal 2x2 minor belongs to the Cartwright class.
Under RH and exact rank-equals-analytic-multiplicity matching, Conrey's
`Omega(T log T)` distinct simple critical ordinates force each minor to have
more zeros than the Cartwright–Levinson `O(T)` bound permits unless it is
identically zero. PSD then gives rank at most one everywhere. Thus this
rules out variable residue rank for fixed finite-range multi-prime symbols
as well, without a higher-torus phase-distribution theorem. It is conditional
on the specified analytic model and multiplicity matching; infinite-channel,
nonanalytic, and nonconvergent window-dependent systems remain open. No
multiple zero is asserted, and this is not an operator-level no-go.

Manual proof using imported Cartwright–Levinson and Conrey results; no
numerical evidence or Lean verification. Full statement, prior-art pointers,
and limitations: `research/operators/B3-64-cartwright-finite-channel-rank-obstruction.md`.

Next pivot from finite symbols to the zero-independent canonical-system
limit or infinite-channel operator route. Campaign B9 retains source audit of
Skelly/Suzuki and construction of an arithmetic matrix channel as open.

## Latest continuation checkpoint — XCVII / PWPB-03.67 (2026-11-28)

Specialized B3-16 to any fixed finite family of evaluation/derivative
features at fixed points of the scalar de Branges spaces. Suzuki's
RH-conditional locally uniform kernel limit implies, by
Cauchy estimates, that the normalized finite Gram matrix tends to an outer
product; every secondary eigenvalue tends to zero. Thus fixed analytic
features of the scalar chain cannot supply independent limiting channels
under normalization by `J_a(0,0)`. Window-dependent rescaling, growing
derivative order, escaping points, and separate matrix-valued Weil forms
remain outside scope. No rate for the collapsing directions is available,
and no arithmetic matrix construction is ruled out.

This is subsumed as a general rank obstruction by B3-38's bounded-observation
lemma for scalar multiplicity-one operators. B3-65 is a source-specific
kernel-limit calculation, not a stronger general no-go.

The source theorem is Suzuki 2611.33001v1, Theorem 8.2; the finite-feature
corollary is manually checked, not Lean-verified. Full proof and caveats:
`research/operators/B3-65-fixed-feature-channel-collapse.md`.

Next examine a stable prime-side subleading-channel renormalization or
independently audit Skelly's global embedding and Riesz convergence.

## Latest continuation checkpoint — XCVII / PWPB-03.68 (2026-11-28)

Manually audited Skelly's conditional sampling/compression chain (§§5.1–5.5,
Theorem 1.6) under its finite-off-critical-zero Hypothesis 1.5. The finite
off-line exponential-polynomial argument, local sampling bounds, closed
Pontryagin subspaces, stabilization of negative index, uniformly bounded
strongly convergent projections, Hilbert–Schmidt compressed-inverse limit,
and Kato simple-eigenbranch/Riesz convergence form a valid implication chain
under the cited classical inputs and local domain/core results. Together
with B3-59, this supports the individual local spectral-weight limit. No
algebraic or topology mismatch was found. The result remains conditional;
the ambient operator and embeddings use zero data, cited Littlewood/Beurling
and Kato inputs were not reproved, and B3-60 still blocks lifting these
rank-one projections to higher-dimensional multiplicity fibers.

Full audit and dependency limits:
`research/operators/B3-66-skelly-sampling-compression-audit.md`. Next pivot
to the formal RH proof's zero-independent arithmetic operator extraction or
a rate-controlled subleading channel. Do not repeat the scalar compression
route without new arithmetic data.

## Latest continuation checkpoint — XCVII / PWPB-03.69 (2026-11-28)

Reviewed the newly published external RH-proof roadmap's exact `Roadmap.lean`
interface. It states `rh_of_three_inputs`: the Lean inputs `Green`, `VWin`,
and a nonempty `HypsAlt` witness imply primitive zero-freeness, then RH.
This supplies a cleaner source-navigation point for the existing formal-proof
operator-extraction campaign, but exposes no operator or spectral
correspondence in the top-level theorem. Absence at this interface does not
prove the full archive contains no operator-relevant structures.

The roadmap's accompanying long exposition is AI-assisted and says it has not
received human-expert review. Zetral read the small theorem file but did not
compile it, unfold imported definitions, or audit its proof dependencies. The
exact scope and next design question are in
`research/operators/B3-67-alpoge-roadmap-operator-interface.md`. Next test
whether the windowed prime-sum inequality can yield an operator family with
a complex spectral parameter and a trace identity; do not infer one from the
implication to RH.

## Latest continuation checkpoint — XCVII / PWPB-03.70 (2026-11-28)

Follow-up source navigation found a more specific operator-extraction lead
inside the formal proof's `HypsAlt` input: the source-navigation description
reports an indefinite realization `B.Q` and associated matrix-family,
Hermitian-identity and norm-bound data. The same description explicitly
warns that `DefiniteSideCondition` is only a name and does not imply
definiteness. These descriptions are draft and not human-checked against the
Lean archive, so this is a lead and falsification plan, not a verified
operator result. No archive build or full-source audit was run.

Next inspect the exact pinned types for `BundleCondition`, `qRealOfBundle`,
`IndefiniteRealisation`, `IndefiniteRealisationJoin`, `RowsU` and
`DefiniteSideCondition`. Determine whether they supply a common Hilbert or
Pontryagin space, closed operator/domain, complex spectral parameter and
trace or resolvent identity. The scoped question, acceptance tests and
negative-result criteria are in
`research/operators/B3-68-hypsalt-operator-bearing-interface.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.71 (2026-11-28)

Targeted exact-source inspection of four declarations from the Alpöge release
at commit `9110120cdc195ee8d2fb08d2adac8b1747912d8f` refined the .70 lead.
`B.Q` is an `IndefiniteRealisation` data record; the larger `RealTBAlt`
package includes weights, vectors, Fourier/bar ties, and `OMDat`/`OMPins`.
In `OMDat`, `lev` is an algebraic group action on a lattice module and `xi`
is an automorphic character map, not a complex spectral variable. Those
records do not themselves declare a self-adjoint operator domain, resolvent
or zero-counting trace/determinant. This rules out only identifying the
records directly with the desired HP operator; extraction from the package
remains open. The archive was not downloaded or built. Exact source scope and
links are in `research/operators/B3-68-hypsalt-operator-bearing-interface.md`.

Next inspect `RowsU` and the `RealDat3`/`FWTie`/`OMPins` dependencies for a
hidden operator-valued identity and trace its use into the prime-sum estimate.

## Latest continuation checkpoint — XCVII / PWPB-03.72 (2026-11-28)

Exact `RowsU` source inspection reveals a positive-definite finite metric
factorization: at each infinite place, an invertible matrix `X0(v)` satisfies
`(X0(v)⁻¹)ᴴ X0(v)⁻¹ = HV.map(v.embedding)`. Hence the embedded Hermitian
matrix is positive definite, since its quadratic form is
`‖X0(v)⁻¹ z‖²` for nonzero `z`. `RowsU` also gives a norm bound on a selected
column-chain matrix. This is useful operator-relevant arithmetic structure,
but not a self-adjoint operator or zero correspondence: no spectral
parameter/resolvent/zero trace is present in this identity, and symmetry of
the chain map in this metric has not been established. See B3-68 and
PWPB-03.72. Next audit the `RealDat3`/`FWTie`/`OMPins` conditions for such
symmetry or spectral identities.

## Latest continuation checkpoint — XCVII / PWPB-03.73 (2026-11-28)

Read the exact `FWTie` record from the same pinned Alpöge release. It packages
linear equivalences between cusp-form modules and Weil modules, local-place
and weight matching, normalization identities, and evaluation identities
against selected vectors; its `ev`/`ev0` fields concern existence and
uniqueness of an intertwining evaluation map. This is substantial
representation-theoretic data but the record itself declares no self-adjoint
one-parameter family or spectral trace. The `LawsJ`, `OMPins`, and
`OneMapTieC` contents remain unexpanded, so no general obstruction follows.
Source details are in B3-68. Next inspect those exact fields and test whether
any produce metric symmetry or a complex spectral parameter.

## Latest continuation checkpoint — XCVII / PWPB-03.74 (2026-11-28)

Exact type inspection of `LawsJ` and `OneMapTieC` found more arithmetic
intertwining data: `LawsJ` carries coefficient/character identities,
integrality, model-frame/orthogonality, `KfHalf` and `AdPin` conditions;
`OneMapTieC` relates two algebraic group actions through `CuspBC`, `ActBC`
and `OneMapRow`. The inspected fields do not state compatibility with the
`RowsU` positive metric or unitary/self-adjointness; inherited `LawsM` and
downstream `ActBC`/`OneMapRow` contents remain unchecked. This narrows the gap
to finding metric compatibility and producing a complex spectral parameter
with zero trace. Definitions `LawsM`, `ActBC`, and
`OneMapRow` remain unaudited, so this is not a no-go for extraction. Details
and source pins are in B3-68. Next audit those downstream identities and
trace their use into the prime-sum argument.

## Latest continuation checkpoint — XCVII / PWPB-03.75 (2026-11-28)

`LawsM` includes definite `L2` norms on the indexed cuspidal subspaces;
`L2DefiniteCuspForms` plus `isNormOn_l2C` verifies a norm on each cusp-form
space, and `spaceW` fixes its modeled representation space. This supplies a
positive normed setting, but no common completion, operator domain, or
self-adjoint generator. `OneMapRow` uses a unit-modulus scalar, a central
arithmetic group element, and tuple-indexed roots of unity in a theta/period
identity; these are not a free complex spectral parameter. The remaining
route is to determine whether these indexed normed spaces and actions admit
compatible embeddings and a zero-related spectral trace. Source scope is in
B3-68; next inspect the exact `Core` / `Unf` action and prime-sum dependency
path.

## Latest continuation checkpoint — XCVII / PWPB-03.76 (2026-11-28)

The exact `Core`/`Unf` types are finite frame-indexed arithmetic presentation
data, not an analytic operator domain or one-parameter group. `CoreJ` adds
evaluation scalars, adelic characters, matrices and lattice maps into one
fixed rank-`D.R.r` module; `LawsJ.AdPin` can identify these with uniformized
arithmetic lattices. Thus the package combines definite cuspidal `L2` norms
with a common finite-rank lattice target, but the source does not identify
the normed spaces with that target or give norm-compatible Hilbert embeddings.
No self-adjoint generator or zero trace is present in these declarations.
The possible route is a controlled limit across growing arithmetic data;
proof and acceptance conditions are in B3-68. Next inspect the theorem path
that uses these structures to establish the prime-sum window bound.

## Latest continuation checkpoint — XCVII / PWPB-03.77 (2026-11-28)

The theorem-path audit traced `zero_free_all_of_green_v_win` through
`TopPlug.lean`, `TopShape.lean`, `DesWin.lean`,
`ZeroFreeAllOfTopG.lean`, and `DivinNOfHypV.lean`. Correction to the first
reading: `topDesWin` proves `FamilyClassConnected` from design existence,
closed link certificates, and `HypV`; it is not itself a prime-sum inequality
theorem. `TopG` packages this connectivity property across character classes,
and `zeroFreeAll_of_topG` then invokes the tied-window zero-free theorem.
`HypV` bounds `VVle` eventually, and `vvRecord` derives summability and a
series bound for nonnegative `vvTerm` values that bound weighted Sha lengths
at primes. This is arithmetic summability, not operator positivity or a
spectral trace. Exact source links, theorem flow, and scope are recorded in
B3-68. Next test whether the `VVle`/`vvTerm` bound admits a natural positive
form or spectral-measure interpretation without adding unsupported data, and
continue the independent operator-construction campaign. No archive build was
run.

## Latest continuation checkpoint — XCVII / PWPB-03.78 (2026-11-28)

The `VVle`/`vvRecord` output yields a nonnegative summable prime-weight
sequence. Its diagonal realization on `ℓ²(ℕ)` is positive, compact,
self-adjoint and trace class, with trace equal to the arithmetic weight sum.
This is a concrete zero-independent operator, but its eigenvalues are the
nonnegative Sha weights tending to zero, and its Fredholm determinant has
positive-real reciprocal zeros. No source identity links these to zeta zeros.
The direct HP identification is rejected; an explicit zero-sensitive
transform or intertwiner is required. The construction is standard and no
novelty is claimed. Details are in B3-69. Next test whether higher moments
or another explicit transform of the Sha weights has an explicit-formula
identity involving the zero divisor; keep the separate Suzuki correspondence
audit active. No external Lean build was run.

## Latest continuation checkpoint — XCVII / PWPB-03.79 (2026-11-28)

The Sha weights also define a prime-log operator: on `ℓ²(Primes)`,
`A e_p=(log p)e_p` is positive self-adjoint with compact resolvent, while
the Sha-weight diagonal `T` is positive trace class. The weighted resolvent
trace `Tr(T(A-z)⁻¹)` is Herglotz in the upper half-plane with a finite measure
supported at `log p`; its weighted heat trace is an absolutely convergent
Dirichlet series for `Re(s)≥0` and completely monotone on positive real `s`.
This is a stronger analytic packaging of the arithmetic sequence, but the
support remains prime logarithms and no inspected identity connects it to
`i ξ'/ξ` or the zero measure. This is a standard construction, not a novelty
claim or HP correspondence. Exact derivation and limitations: B3-70. Next
search for a convergent explicit-formula transform of the Sha weights and
compare it with the primary Suzuki source; no archive build was run.

Literature refresh (2026-11-28): checked the current arXiv record for
Suzuki's *The local Weil explicit formula and related structures*, v1 dated
2026-11-25. It is the same paper already audited selectively in this
campaign. The abstract reiterates that local positivity supports the local
spectral formula and zero-independent Hamiltonian recovery, while RH is
equivalent to a uniform kernel-diagonal bound. No newer directly relevant
primary result appeared in this targeted search. Also checked the current
record for Andrews–Connes–La Gatta, arXiv:2611.13129, dated 2026-11-09; its
abstract states that ground-state convergence uses the ladder hypothesis and
Weil positivity, with the positivity problem reduced to a Schur block at the
ladder edge.

## Latest continuation checkpoint — XCVII / PWPB-03.80 (2026-11-28)

Independently rederived the candidate-vector estimate in PWPB-02 from the
summation map and the imported uniform prolate-to-Hermite bound. The Gaussian
tail beyond `n u > lambda` is bounded uniformly by
`C exp(-pi lambda^2)(lambda^4 + lambda^3/u)` before multiplication by
`sqrt(u)`. Integration gives squared interval error `O(lambda^-1)` plus an
exponentially small tail; reciprocal symmetry controls the exterior intervals.
The Mellin functional norm grows like `O_b(lambda^b)` on
`|Re z|≤b<1/2`, so the candidate transforms converge locally uniformly on
strict substrips. This checks only the trial vector estimate: it does not
compare the vector to the actual lowest eigenvector, prove a ground-state
gap or simplicity, or control the finite truncation normalization. This was
a second derivation by the lead, not external peer review. See Campaign 97
PWPB-03.80. The ground-state residual/gap and determinant bridge remain the
highest-value open questions.

## Latest continuation checkpoint — XCVII / PWPB-03.81 (2026-11-28)

Compared the prime-log Sha-weight measure with Suzuki's Weil explicit-formula
functional. Direct term-by-term identification fails: `vvTerm` is supported
only at prime logarithms and has Sha-length coefficients, while the Weil
distribution has von Mangoldt weights at all prime powers, both signs of
`log n`, and an archimedean term. The source's `VVle` bound supplies no
transform deriving these missing pieces. This closes only the literal match
attempt; broader transforms remain possible. The recent literature scan
confirmed Suzuki v1 (Nov. 25) is already recorded and supplied no new direct
bridge. Pivot to the candidate-to-ground-state bridge: the tail/Mellin estimate
has been rederived, but the actual ground-state residual, gap, simplicity,
and boundary normalization remain unproved. Details: B3-70 and Campaign 97.

## Latest continuation checkpoint — XCVII / PWPB-03.82 (2026-11-28)

Re-derived the source's ground-state projection estimate: if `QW_lambda>=0`,
the unit candidate has Rayleigh quotient `m_lambda`, and every eigenvalue
above the ground line is at least `g_lambda`, then squared distance to that
line is at most `m_lambda/g_lambda`. The ACG upper estimate with the assumed
Fuchs full gap gives `O(lambda^-2(log lambda)^(3/2))` vector error; the even
gap plus odd-component control gives `O(lambda^-4(log lambda)^(3/2))`, in
agreement with its conditional lemma. A positive two-dimensional
countermodel shows that a small Rayleigh quotient alone does not imply
ground-state convergence. Formal RH supplies Weil positivity, but not the
stronger unproved Fuchs lower-gap hypothesis. Therefore the residual estimate
is optional under a gap; the gap is the bottleneck. This is a standard
spectral-gap argument, not a novelty claim. Primary source: ACG
arXiv:2611.13129v1, Lemma 6.1 / Hypothesis 3.4. Next target the lower
Schur-block estimate without reusing RH-equivalent hypotheses.

## Latest continuation checkpoint — XCVII / PWPB-03.83 (2026-11-28)

Audited what the remaining ACG transition-and-pole Schur estimate entails in
each reflection sector. In block form `[[C,b],[b*,a]]`, with `C` the
transition modes and `a` the pole Rayleigh value, positivity requires
`C>0` and the effective pole scalar `a-b*C^{-1}b>=0`; for a lower bound
`-eta` apply the criterion to the shifted block. An explicit positive-diagonal
2x2 countermodel with off-diagonal `1+epsilon` has eigenvalue `-epsilon`, so
pole and transition diagonal estimates alone cannot establish the required
sign. This is standard Schur-complement algebra, not a new Weil-form result
or RH progress. Exact note: B3-71. Next derive source-normalized transition
and pole blocks and bound the mixed Schur term with rigorous Gram and
truncation control. No test, Lean build, or numerical computation was run.

## Latest continuation checkpoint — XCVII / PWPB-03.84 (2026-11-28)

Derived exact pole-functional Fourier coefficients from ACG Appendix D. In
the source's periodic log basis, even pole coefficients decay as `j^-2`,
but odd coefficients decay as `j^-1`; explicit squared-tail bounds give
fixed-window pole-matrix errors `O_L(N^-3/2)` and `O_L(N^-1/2)`, respectively.
An alternative complete antiperiodic sine basis for the odd subspace matches
the endpoint values of `sinh(t/2)` and changes its pole coefficients to
`j^-2`, improving the odd rank-one pole-matrix tail to `O_L(N^-3/2)`. The
constants depend on `L=2 log(lambda)`. This is an exact basis/tail result for
the pole term alone, not a bound on the prime/archimedean pieces or the full
Schur block; the source's zero theorem for its canonical Galerkin spaces does
not automatically transfer. Details: B3-72. Next compare complete-form
matrix and Gram tails in the altered basis, with a rigorous operator-norm
error before making any scalability claim. No numerical experiment or Lean
build was run.

## Latest continuation checkpoint — XCVII / PWPB-03.85 (2026-11-28)

Derived the complete odd-sector Weil-form matrix entries on the endpoint-
adapted antiperiodic sine basis. Each entry is an explicit pole rank-one term,
a finite prime-power sum, and a one-dimensional archimedean integral; the
correlation functions are closed trigonometric expressions and the tail
beyond the log-window is exact. This supplies a matrix-assembly identity,
not a certified numerical result, positivity proof, operator-norm estimate,
or Schur-block sign. The alternative finite subspaces are not yet proved to
be a core for the closed form, and the ACG real-zero theorem does not
automatically transfer. Details: B3-73. Next compare on common test vectors
with ACG's basis and establish form-core convergence or document its failure.
No numerical experiment or Lean build was run.

## Latest continuation checkpoint — XCVII / PWPB-03.86 (2026-11-28)

Proved that the antiperiodic odd sine modes form a form core for the odd
sector at each fixed window. The proof transports CCM's periodic Fourier
form core by multiplication by `exp(i pi t/L)`, which is bounded and
invertible in the logarithmically weighted Fourier form norm, then applies
the bounded odd-reflection projection. Their nested Rayleigh minima therefore
converge to the odd-sector bottom. This is qualitative and fixed-window; it
gives no joint-window rate, Schur-block sign, certified computation, or
transfer of ACG's finite-transform real-zero theorem. The source form-core
and multiplier facts are imported, not independently audited. Details: B3-74.
Next compare the new and source Galerkin matrices on common test vectors.

## Latest continuation checkpoint — XCVII / PWPB-03.87 (2026-11-28)

Derived the exact cross-Gram matrix between periodic and antiperiodic odd
Fourier bases. In equal-rank first-N cutoffs, the top antiperiodic vector has
projection norm squared tending to `1/2+4/pi^2` onto the periodic cutoff.
Therefore the projection gap has positive liminf at least
`sqrt(1/2-4/pi^2)`. The form-core result remains valid for each basis, so
both variational minima still converge to the same odd-sector bottom; the
cutoffs simply are not close in operator norm. This prevents transferring
ACG's special finite-cutoff zero theorem by a small-subspace perturbation
argument, but does not show a spectral discrepancy or failure of the new
scheme. Details: B3-75. Next compare form values on common test functions and
look for a direct structural theorem for the alternate finite transforms.

## Latest continuation checkpoint — XCVII / PWPB-03.88 (2026-11-28)

Derived a conditional half-integer-lattice version of the CCM finite-transform
argument. The antiperiodic grading is minus physical midpoint reflection, so
its even eigenspace is the desired odd sine sector. If the odd-sector bottom
is also the simple full-matrix bottom, the CCM commutator argument yields a
self-adjoint rank-one quotient and a finite transform with only real zeros;
the antiperiodic endpoint vector is the actual finite boundary evaluation.
This is an algebraic extension of the cited CCM proof, not a positivity or
RH result. The required sector ordering and simplicity have not been proved,
and the source-normalized operator correspondence remains to be checked.
Details: B3-76. Next analyze even/odd block ordering and boundary/operator
normalization.

## Latest continuation checkpoint — XCVII / PWPB-03.89 (2026-11-28)

Derived exact antiperiodic parity blocks `T_odd=C+H`, `T_even=C-H`, with
`H_jk=(b_j+b_k)/(j+k+1)`. Thus the hypothesis needed by PWPB-03.88 is the
strict inequality between their lowest eigenvalues plus simplicity. A generic
exact counterexample `(b0,b1)=(1,10)` gives `det H=-203/12`, so positive
coefficient signs alone do not imply a block-ordering matrix inequality.
These coefficients are not claimed to be Weil-source data; no actual source
eigenvalues were computed. Details: B3-77. Next examine the source-specific
prime, pole and archimedean contributions to the coefficient sequence and
derive a real sector-ordering bound or falsify the conjectured ordering.

## Latest continuation checkpoint — XCVII / PWPB-03.90 (2026-11-28)

Reduced the `N=1` parity condition to the actual source coefficient
`b0=(A_L+P_L-R_L)/pi`, with an explicit elementary `R_L`, positive
archimedean integral `A_L`, and positive finite prime-power sine sum `P_L`.
Odd is lower precisely if `R_L>A_L+P_L`; no sign range was established.
At a heuristic PNT level, the prime sum and `R_L` share leading
`exp(L/2)/L` scale, making uncoupled estimates inadequate. That scaling is
not a proved asymptotic. Details: B3-78. Next seek explicit-formula-based
coupled bounds; this one-dimensional diagnostic does not settle higher
cutoffs or RH.

## Latest continuation checkpoint — XCVII / PWPB-03.91 (2026-11-28)

Completed the conditional finite operator correspondence for the
antiperiodic scheme. The base `-i d/dx` with antiperiodic endpoint condition
is self-adjoint; under the odd simple full-bottom hypothesis, the CCM
rank-one modification is self-adjoint on the finite Weil-form quotient plus
the Fourier complement. The endpoint vector is evaluation at the interval
endpoint, and direct integration identifies the Mellin-transform zeros,
including complementary lattice spectrum and multiplicities, with the
perturbed operator spectrum. This is finite and conditional: sector ordering,
simplicity, and convergence to Riemann Xi remain open. Details: B3-79. Next
attack the parity premise and uniform N/window limit.

## Latest continuation checkpoint — XCVII / PWPB-03.92 (2026-11-28)

Proved an analytic source-specific wrong-parity range at the first cutoff:
for `0<L<=log 2` (`1<lambda<=sqrt(2)`), `b0>0`, so the physically even
cosine block is strictly below the physically odd sine block. The prime sum
vanishes on this range (the endpoint `n=2` term is zero); explicit elementary
bounds give `A_L>0.915` and `R_L<0.900`. This falsifies the required odd
simple-bottom premise for `N=1` on this range only. No RH counterexample or
claim for larger windows/higher cutoffs. Details and rational-bound audit:
B3-80. Next investigate after the first prime cutoff and for `N>=2`.

## Latest continuation checkpoint — XCVII / PWPB-03.93 (2026-11-28)

Derived an absolutely convergent zero-side formula for `b0` by applying the
Weil explicit formula to the compactly supported sine test. Under RH, each
pair of zero ordinates contributes nonpositively once `L>=pi/gamma1`. The
certified first-zero bound makes this threshold smaller than `log 2`; B3-80
covers smaller windows unconditionally. Thus under RH `b0>=0` for all
windows, so the `N=1` odd-simple-full-bottom hypothesis fails everywhere
(either the even block is lower or the minimum is tied/nonsimple). This is
conditional, not a proof of RH, and says nothing about `N>=2`. Details:
B3-81. Next seek a zero-side matrix decomposition for the higher parity
blocks.

## Latest continuation checkpoint — XCVII / PWPB-03.94 (2026-11-28)

Extended the zero-side identity to the higher sine coefficients and expressed
the parity-coupling matrix as a positive-weight sum of explicit zero kernels
under RH when the selected frequencies lie below the first zero. Each
individual two-frequency kernel has negative determinant for distinct modes,
so termwise PSD cannot prove the desired coupling sign. The weighted sum
remains unresolved, and no eigenvalues were computed. Details: B3-82. Next
analyze the full summed kernel or derive source-specific block bounds.

## Latest continuation checkpoint — XCVII / PWPB-03.95 (2026-11-28)

Under RH and `L>(2N-1)pi/gamma1`, proved the parity-coupling matrix `H` is
strictly indefinite: coordinate vectors give positive quadratic values and
mode-difference vectors give negative values term by term in the zero sum;
Conrey's positive proportion of simple critical-line zeros plus
Riemann–von Mangoldt ensures infinitely many positive weights. Consequently
neither parity block dominates the other in Loewner order in this regime.
This rules out a whole-space quadratic-form domination argument but does not
decide the lowest eigenvalue ordering. Independent audit corrected the
original multiplicity-counting gap in the lattice argument. Details: B3-83.
Next seek a minimizing-vector comparison.

## Latest continuation checkpoint — XCVII / PWPB-03.96 (2026-11-28)

Derived exact RH-conditional Gram representations for both parity blocks as
zero-sampling maps, independently matching `T_odd-T_even=2H`. Odd trace is
larger in the low-frequency range, but the strictly indefinite block
difference means this does not settle the lowest eigenvalues. Details:
B3-84. Next test total positivity/interlacing for the weighted Cauchy
sampling maps, using exact small-matrix counterexamples as a falsification
step.

## Latest continuation checkpoint — XCVII / PWPB-03.97 (2026-11-28)

Cauchy–Binet gives strict dominance of every corresponding principal minor
of the odd Gram block over the even block when all selected frequencies lie
below the first zero. This also orders all elementary symmetric eigenvalue
coefficients and proves positive definiteness. It does not imply least-
eigenvalue ordering; an exact 2x2 positive-definite counterexample shows
that inference fails in general. Independent audit also corrected the B3-83
positive-weight argument: Riemann–von Mangoldt alone counts multiplicity;
Conrey's positive proportion of simple critical-line zeros supplies the
needed distinct-ordinate growth. Details: B3-85 and corrected B3-83.
Next investigate variational inequalities using the specific Cauchy structure.

## Literature refresh — 2026-11-28

Screened Kim et al., *A Numerical Realization of Suzuki's Weil-Quadratic-
Form Operator* (arXiv:2607.24830). The paper reports P1 finite-element and
Richardson numerical work on the Archimedean operator, and explicitly says
the nontrivial zeros enter its explicit-formula error term rather than as
operator eigenvalues; it does not claim an RH proof. This is relevant to
operator positivity numerics but does not close the zeta spectral
correspondence. Source: https://arxiv.org/abs/2607.24830. The bounded audit
is complete in B3-86.

## Latest continuation checkpoint — XCVII / PWPB-03.98 (2026-11-28)

Audited Kim et al.'s numerical Suzuki operator realization against Suzuki's
primary source. The finite-element values and mesh ratios do not certify
positivity without rigorous lower error bounds; the spectral asymptotic
still lacks the paper's identified remainder estimates; the bounded-residual
direction assumes RH and the converse is RH itself. This operator's
eigenvalues are not the zeta zero ordinates. The paper's fixed-aperture
Paley–Wiener density contrast is not a no-go for aperture-growing
compact-local convergence. Details: B3-86. No numerical reproduction or
independent audit of Suzuki's underlying functional analysis was performed.

## Latest continuation checkpoint — XCVII / PWPB-03.99 (2026-11-28)

Hurwitz's theorem independently verifies Suzuki Corollary 1.6's conditional
implication: the finite-aperture characteristic functions are zero-free in
the upper half-plane, and their nonvanishing normalizations preserve this;
a nonzero local-uniform limit must remain zero-free. The proposed Xi
quotient has an upper-half-plane zero for any Xi zero right of the critical
line, including multiple zeros; functional-equation symmetry then gives RH.
This validates only the implication, not its hypothesized limit or RH.
Details: B3-87. Next investigate quantitative compact-local convergence and
parameter admissibility without assuming RH.

## Latest continuation checkpoint — XCVII / PWPB-03.100 (2026-11-28)

Found that the analytic factor in Suzuki Corollary 1.6 is unrestricted.
Under RH, the target Xi quotient is holomorphic and zero-free in the upper
half-plane; the finite-aperture `W` is also zero-free there, and `lambda=0`
is admissible. Therefore `F/W` has an analytic logarithm, which makes the
normalized limit an exact identity at every aperture. Combined with B3-87,
the stated existence condition is equivalent to RH, while giving no
independent spectral approximation because the normalization can encode the
target. Details: B3-88. Next require a normalization derived from the
finite-aperture boundary data and investigate estimates for that choice.

## Latest continuation checkpoint — XCVII / PWPB-03.101 (2026-11-28)

Suzuki's Riesz identity fixes the evaluation vector; the equal-norm
deficiency vectors retain phases and a common scale, with relative phase
absorbed into the extension parameter. The finite boundary data therefore
give `W` only projectively, not up to arbitrary analytic rescaling. A fixed
large-real base point in the upper half-plane yields nonzero target and
finite-aperture values, defining a natural anchored normalization. The
resulting compact-local convergence is still open. Details: B3-89. Next
derive stability estimates for the anchored characteristic functions and
select parameters independently of the Xi target.

## Latest continuation checkpoint — XCVII / PWPB-03.103 (2026-11-28)

Using Suzuki's RH-conditional rank-one local-kernel limit (arXiv:2611.33001,
Theorem 8.2) and its exact finite-aperture boundary formula, the zero-shift
family `lambda=0` has projective limits proportional to
`A_infinity(z)*((z-i)+exp(i theta)(z+i))` along every phase-convergent
subsequence. The extra linear factor has a real zero; the entire shape is
not proportional to the proposed target `xi/(xi+xi')`, whose value tends
to zero up the imaginary axis while `A_infinity` grows. Thus no aperture-
dependent phase or scalar normalization of the `lambda=0` branch gives the
proposed target limit, conditional on RH and the imported source theorem.
This does not exclude other shifts or the unrestricted analytic gauge.
Details: B3-92. Next investigate whether a nonzero moving shift can change
the limiting RKHS geometry enough to avoid this obstruction.

## Latest continuation checkpoint — XCVII / PWPB-03.104 (2026-11-28)

The resolvent identity compares the shifted local kernel for
`T_{a,lambda}=A_a-lambda` with the zero-shift kernel in the relative
`A_a^{-1}` metric. If `|lambda(a)|/lambda_a->0`, the relative operator error
is at most `epsilon_a/(1-epsilon_a)`, where `epsilon_a=|lambda|/lambda_a`.
Suzuki's zero-shift kernel limit therefore transfers locally uniformly on
every compact. A scalar-normalized family converging to the proposed target
cannot have any subsequence with shift ratio tending to zero; a viable
moving-shift route needs `|lambda(a)|` at least comparable to `lambda_a`.
This is conditional on RH and Suzuki's kernel theorem and does not resolve
the critical regime. Details: B3-93. Next investigate a nonzero limiting
shift ratio.

## Latest continuation checkpoint — XCVII / PWPB-03.105 (2026-11-28)

The kernel-collapse argument is stable under any uniformly equivalent
resolvent metric. If `lambda(a)/lambda_a` stays in a fixed interval
`[-M,1-epsilon]`, the relative multipliers
`(I-lambda(a)A_a^{-1})^{-1}` have uniform positive upper and lower bounds.
The zero-shift evaluation vectors become collinear after normalization by
`sqrt(J_{a,0}(0,0))`; applying a uniformly bounded positive metric preserves
that rank-one limit. The projective obstruction therefore covers every
such shift regime. Any successful scalar-normalized route must have no
subsequence in a compact subinterval of `(-infinity,1)`; only the positive
edge `lambda/lambda_a->1` and/or the far-negative regime remain. Details:
B3-94. Next analyze the positive-edge resolvent and its ground-state
projection.

## Latest continuation checkpoint — XCVII / PWPB-03.106 (2026-11-28)

For `lambda(a)->lambda_a^-`, the shifted resolvent splits exactly into the
ground-eigenspace term `(lambda_a-lambda)^-1 P_a` and a remainder with norm
`(gap_a+lambda_a-lambda)^-1`, where `gap_a` is the next distinct spectral
gap. The evaluation kernel is correspondingly a ground kernel plus a
remainder. A precise sufficient dominance test compares the remainder on
compact evaluation sets with the ground kernel at the anchor; the spectral
gap yields an explicit upper bound involving `sinh(2a|Im z|)/|Im z|` and
the ground-state anchor overlap. The source results presently audited give
neither a large-aperture gap bound nor that overlap bound, so no ground-state
limit is established. Details: B3-95. Next analyze the far-negative shift
regime, where the resolvent may approach an L2-based metric instead.

## Latest continuation checkpoint — XCVII / PWPB-03.107 (2026-11-28)

For negative shifts `lambda=-L(a)` with `limsup log L(a)/a>0`, select a
subsequence with `L(a)>=exp(ca)`. The zero-extended exponential evaluation
vectors have Weil-form energy
`O_K(a^2 exp(2aY))` on each fixed upper-half-plane compact of height at most
`Y<c/2`. The spectral theorem then shows `L(A_a+L)^-1` approaches the
identity on these vectors uniformly on the compact, so the kernel reduces
to the finite-interval L2 Gram kernel there. Its boundary characteristic
function is asymptotic to `i exp(i theta)e^a e^{-iaz}`; anchored ratios at
different heights tend exponentially to zero or infinity, unlike the
finite nonzero Xi target. Thus any possible negative shift must satisfy
`limsup log L(a)/a<=0`. Details: B3-96. Next study subexponential shifts
with `L(a)/lambda_a->infinity`.

## Latest continuation checkpoint — XCVII / PWPB-03.113 (2026-11-28)

The subexponential negative shift must suppress the zero-shift evaluation
mass at `z=0`: any target-convergent family requires
`J_{a,-L}(0,0)/J_{a,0}(0,0)->0`. This ratio is exactly the mean of
`mu/(mu+L)` under the inverse-weighted spectral measure of the constant
function, so the measure must concentrate at `mu=o(L)`. More sharply,
`Q_W^a(1)<=4 ell_infinity`; form Cauchy–Schwarz and
`(A_a+L)^-1<=L^-1I` give
`J_{a,-L}(0,0)~2a/L` whenever `aL->infinity`. Together with
`J_{a,0}(0,0)>=a^2/ell_infinity`, this proves denominator suppression on
that range. It does not control off-diagonal kernels or establish a target
limit. Details: B3-97. The exact shifted Gram-determinant identity reduces
the off-diagonal issue to
`||(I-P_0)M^(1/2)r_z||^2/J_{a,-L}(0,0)`. Existing estimates control only
`o(J_{a,0}(0,0))`; they do not control this smaller scale and give no second
channel either. The bounded reduction is recorded in B3-98. The finite
inverse-compression audit confirms convergence to distinct ordinates and
proves the local simple-spectrum/multiplicity-weight distinction; it does
not construct higher-dimensional fibers. Details: B3-99. Next derive the
matrix-Weyl residue-rank constraint and identify what arithmetic data a
multiplicity-aware lift would need; see B3-99. The subsequent audit of
Suzuki's RH-conditional Theorem 8.2 checked the global normal-family bound,
identity-theorem extension, weighted-average limit and diagonal kernel
extension. It found no gap given the imported ordered-spectrum and
canonical-system results, and found no quantitative rate. Details: B3-100.
PWPB-03.111 is retired as redundant with B3-15, B3-58, B3-61–64 and B3-99.
Next derive an explicit canonical-product error in terms of the local
zero-convergence modulus and trace how the missing Weyl-tail rate affects
the shifted residual; see PWPB-03.113 in the active campaign backlog.

Checkpoint update: PWPB-03.111 is retired as redundant with B3-15, B3-58,
B3-61–64 and B3-99. PWPB-03.112 audited the rank-one kernel proof and found
no gap given its imported spectral and canonical-system results; it is
qualitative and supplies no rate. See B3-100. The next investigation will
derive explicit aperture-error bounds in terms of the local zero-convergence
modulus and determine whether those bounds can reach the negative-shift
residual scale.

PWPB-03.113 completes that reduction. It gives explicit product and spectral
series errors in terms of `D_a` and `C_a`, and a weighted-average error bound
in terms of an initial integral plus a tail modulus. The cited theorems show
these moduli vanish but do not give their aperture rates. A sufficient rate
for shifted transverse collapse is `eta_a=o(J_(a,-L)(0,0)/m_a)`; no such rate
or lower-bound obstruction is established. Details: B3-101. Next audit the
prime-side screw transform from Suzuki's explicit arithmetic formula; see
PWPB-03.114.

## Latest continuation checkpoint — XCVII / PWPB-03.114 (2026-11-28)

Independently reconstructed Suzuki's prime-side screw transform on
`Im z>1/2`. The prime-power interchange is absolutely summable with bound
`y^-2 sum Lambda(n)n^(-(y+1/2))`; the integrated Hurwitz–Lerch series is
absolutely summable with `O_y(k^-2)` terms. Exact recombination yields
`integral Psi(t)e^(izt)dt=-z^-2 xi'/xi(1/2-iz)`, and the `g=-Psi` convention
matches `-i Q_xi/z^2`. A separately derived Hadamard expansion checks the
sign and convergence but is not used as arithmetic input. This is an audit of
an existing theorem, not a new operator or RH result. Details: B3-102. The
next investigation pivots to an RH-independent positive-kernel or
canonical-system realization from the prime-side screw function.

## Latest continuation checkpoint — XCVII / PWPB-03.115 (2026-11-28)

The broad RH-independent positivity proposal was found to duplicate B4-01:
global Pick-kernel positivity of `Q_xi` is already Lagarias's RH-equivalent
criterion. A sharper conditional bridge was derived instead. Under RH the
shifted quotient `Theta_omega` is inner; its scaled Cayley function
`M_omega=i omega(1+Theta_omega)/(1-Theta_omega)` is Herglotz and converges
locally uniformly with `O_K(omega^2)` error to `-1/Q_xi`. Swapping the
endpoint boundary maps for the prime-defined half-line system gives exactly
this reciprocal Weyl function. Its positive atoms occur at the simple real
zeros of `Q_xi`, one in each consecutive zero gap, with mass
`1/Q_xi'(lambda)`. This identifies an alternate-boundary spectral model and
connects it to Suzuki's shifted-inner family, but proves no convergence of
Hamiltonians or transfer matrices. The family is only inner for every small
shift under RH, so this does not give an RH-independent construction. Details:
B3-103. Next test whether scalar Weyl convergence upgrades to finite-interval
canonical-system convergence under verifiable hypotheses.

## Latest continuation checkpoint — XCVII / PWPB-03.116 (2026-11-28)

The small-shift Weyl limit does lift to operator data after the correct
normalization. By Eichinger–Lukić–Simanek, Annals of Mathematics 203 (2026),
Theorem 3.1, locally uniform convergence of Herglotz functions is equivalent
to convergence of their unique trace-normalized canonical Hamiltonian
primitives, fundamental matrices, and kernels. Thus the trace-normalized
systems canonically associated with B3-103's `M_omega` converge on finite
intervals to the system for `-1/Q_xi`, which is boundary-equivalent to the
prime-defined system with swapped endpoint maps. This does not identify them
with Suzuki's explicit `Theta_omega` Fredholm Hamiltonians, and no rate for
Hamiltonian convergence follows from the qualitative theorem. RH is still
needed for innerness at small shifts. Details: B3-104. Next seek a quantitative
local inverse-spectral stability estimate using high-imaginary Weyl bounds.

## Latest continuation checkpoint — XCVII / PWPB-03.117 (2026-11-28)

The direct local inverse-theorem route cannot use the available Cayley
comparison. For each fixed `omega>0`, the real-axis xi asymptotic gives
`Theta_omega(iy)->0` and `M_omega(iy)->i omega`, whereas
`M_0(iy)=-1/Q_xi(iy)->0`. Their difference tends to `i omega`, so it fails
the exponential high-imaginary-frequency closeness premise of the
Langer–Woracek local inverse theorem at every fixed shift. This is only a
limitation of that quantitative route; B3-104 still gives qualitative
trace-normalized Hamiltonian and transfer-matrix convergence. Details:
B3-105. Next derive local asymptotics of the individual shifted Clark atoms.

## Latest continuation checkpoint — XCVII / PWPB-03.118 (2026-11-28)

Derived pointwise small-shift asymptotics for the Clark atoms of
`M_omega=i omega(1+Theta_omega)/(1-Theta_omega)`. For each fixed simple
zero `lambda` of `Q_xi`, the nearby pole satisfies
`lambda_omega=lambda+omega^2 Q_xi''(lambda)/(6Q_xi'(lambda))+O_lambda(omega^4)`,
and its positive mass is `1/Q_xi'(lambda)+O_lambda(omega^2)`. The sign was
checked on `Q(z)=z`; local uniformity extends to fixed finite sets, but not
to growing zero heights. Innerness and the positive-measure interpretation
remain RH-conditional. Details: B3-106. Next identify the spacing and
derivative estimates required for growing-window uniformity.

## Latest continuation checkpoint — XCVII / PWPB-03.119 (2026-11-28)

For each finite set of interlacing roots, the B3-106 expansions are uniform
after taking the minimum local implicit-function radius and maximum error
constant. A diagonal argument therefore yields a non-effective growing
window `T(omega)->infinity`. No effective rate follows from the
Riemann–von Mangoldt count and RH-style zero reality alone: an abstract even
canonical product can have the same leading counting law and arbitrarily
close real zero pairs, forcing arbitrarily small disks for the derivative
roots. This is not a model of zeta and makes no claim about actual zeta gaps.
Details: B3-107. This closes the small-shift scalar-Weyl subcampaign. Next
pivot to arithmetic matrix Weyl data and the multiplicity-rank bottleneck.

## Latest continuation checkpoint — XCVII / PWPB-03.120 (2026-11-28)

Closed the unbounded-feature escape for the scalar-compression route: any
linear feature defined on a simple eigenstate yields a Gram atom of rank at
most one, whether or not the feature is bounded on the ambient Hilbert space.
A feature undefined on that state provides no finite atom. This is an
elementary extension of B3-38, not a new operator or novelty claim. It leaves
open genuinely enlarged arithmetic state spaces and matrix local Weil forms.
Details: B3-108. Next investigate whether the prime-side local Weil
distribution supplies a zero-independent positive form on a genuinely
enlarged channel core, tracking closability and the spectral correspondence.

## Latest continuation checkpoint — XCVII / PWPB-03.121 (2026-11-28)

Proved a weighted cluster lemma: if scalar rank-one atoms of bounded total
mass coalesce and their finite-dimensional feature vectors converge uniformly
to one common vector, the matrix cluster limit has rank at most one. A sharp
two-atom counterexample shows that higher cluster rank can appear only when
channel directions vary at the shrinking cluster scale (or norms blow up).
For moving prime phases this singles out `delta_a log p_a`; no zeta-specific
width/scale estimate is available yet. This is an abstract design criterion,
not an arithmetic matrix construction. Details: B3-109. Next compare actual
finite-window cluster widths against zero-independent prime scales and test
whether the required variation is compatible with positivity and finite mass.

## Latest continuation checkpoint — XCVII / PWPB-03.122 (2026-11-28)

Retired the moving-prime cluster-rank route for the existing scalar local
operators. Under Skelly's Hypothesis 1.5 and Theorems 1.6–1.7, each fixed
isolating neighborhood of a distinct zero contains one simple local
eigenvalue branch for all sufficiently large windows; its scalar weight
tends to the analytic multiplicity. A moving or unbounded feature cannot
raise the rank of that single spectral projection. This uses a source theorem
not independently audited in full; B3-66 audited parts of its inference
chain. Details: B3-110. Next seek a genuinely enlarged arithmetic channel
space defined before spectral decomposition, or establish a positivity or
domain obstruction to such a lift.

## Latest continuation checkpoint — XCVII / PWPB-03.123 (2026-11-28)

Falsified a concrete positive two-channel prime-correlation matrix symbol.
For `phi(t)=sum c_p exp(i t log p)` with positive coefficients on at least
two primes, the PSD Gram matrix `[[1,phi],[conj(phi),1]]` has rank one only
on an arithmetic progression with `O(T)` points up to height `T`. Conrey's
simple-zero density gives `Omega(T log T)` distinct ordinates, so under RH it
cannot have rank one at every simple zeta zero. With three primes, the only
rank-one point is zero. This is a zero-independent prime-phase filter tested
against the zero-side scalar measure, not a prime-side matrix Weil operator;
the fixed-symbol obstruction B3-64 already covers its class. Details:
B3-111. Next pursue genuinely enlarged arithmetic test states and first
prove positivity and closability before making spectral claims.

## Latest continuation checkpoint — XCVII / PWPB-03.124 (2026-11-28)

Extended the positive prime-phase rank obstruction from finite to countable
supports with arbitrary positive summable coefficients. With at least two
prime shifts, equality in the triangle inequality—and hence rank one—can
occur only on a single arithmetic progression, containing `O(T)` points up
to height `T`. This cannot cover the `Omega(T log T)` simple zero ordinates
under RH. Three prime shifts give rank two at every nonzero ordinate. The
proof uses no finite-type hypothesis or numerical zero data. It concerns a
spectral-symbol postprocessing family; the infinite translated sum is not
shown to define a local Weil form. Details: B3-112. Next investigate
non-translation-invariant arithmetic channels or a distinct positivity
mechanism.

## Latest continuation checkpoint — XCVII / PWPB-03.125 (2026-11-28)

Independently audited the transfer, boundary, and limit-point steps in
Suzuki's Proposition 7.2 under RH. `U_a^{-1}U_b` has the correct interval
orientation, and right boundary parameter zero yields the stated `U_12/U_22`
quotient. `det H=1` forces trace length to infinity; the cited half-line
limit-point theorem gives pointwise convergence, and Cayley/Montel supplies
locally uniform convergence. No algebraic or boundary-sign mismatch was
found. The global screw/Weyl identity, Hamiltonian recovery, and cited
canonical-system theorem remain imported; this is not a full source-proof
audit. Details: B3-113. Next prioritize a zero-independent enlarged
arithmetic channel core and its positivity/domain problem.

## Latest continuation checkpoint — XCVII / PWPB-03.126 (2026-11-28)

Tested a nonconstant prime-dependent gauge on two local Weil channels.
Pulling back the direct-sum scalar form through
`M_p(f_1,f_2)=(f_1,e^(ix log p)f_2)` preserves positivity and closure under
the source's local-form assumptions, but the resulting differentiation
operator is unitarily equivalent to two scalar copies. Its eigenspaces have
constant dimension two; the gauge cannot encode variable zero multiplicity.
The conjugated boundary domain compensates the `-log p` differential shift.
This rejects a specific non-translation-invariant construction, not general
matrix Weil forms. Details: B3-114. Next require a non-congruence arithmetic
coupling and prove positivity/closability and the zero correspondence anew.

## Latest continuation checkpoint — XCVII / PWPB-03.127 (2026-11-28)

Tested the explicit off-diagonal prime-shift form
`Q_W(f_1)+Q_W(f_2)+2 lambda Re W(f_1*tilde(tau_log(p) f_2))`. Under RH,
its spectral matrix has eigenvalues `1+lambda` and `1-lambda`. In the
positive-definite range it is unitarily reducible to two scalar copies,
with constant rank two; at the semidefinite endpoints it reduces to one
copy, with constant rank one; beyond them it is indefinite. Thus a concrete
prime-power cross-channel term does not escape gauge/tensor rank obstruction.
Details: B3-115. This is RH-conditional positivity and does not establish a
new operator. Next investigate cross-channel terms not reducible to a
translation and constant channel rotation.

## Latest continuation checkpoint — XCVII / PWPB-03.128 (2026-11-28)

Derived the spectral-multiplicity criterion for form-based channel lifts.
Equivalent positive metrics and unitary transports preserve multiplicity. If
the same generator remains self-adjoint under a changed metric, that metric
must commute with its spectral projections. A same-spectrum variable-rank
quotient therefore requires a positive semidefinite reducing spectral field
whose fiber rank is the target multiplicity. No prime-side construction of
this field is known in Zetral; the scalar Weyl measure does not determine it.
Details: B3-116. Next determine whether Suzuki's local prime-side forms can
induce such a field without using zero locations or multiplicities.

## Latest continuation checkpoint — XCVII / PWPB-03.129 (2026-11-28)

Classified the bounded commutant of the scalar Weil spectral representation.
Each distinct zero is a one-dimensional fiber even though its measure mass
is `m_gamma`; a positive commuting quotient can only retain or delete that
one dimension. On finitely many copies, variable-rank fields are possible,
but the scalar measure does not determine the field, as B3-61 illustrates.
Thus scalar commuting post-processing cannot supply geometric multiplicity;
an arithmetic channel space must be added before spectral decomposition, or
the generator and its spectral proof must change. Details: B3-117. Next test
a concrete non-congruence positive matrix form on the arithmetic core.

## Latest continuation checkpoint — XCVII / PWPB-03.130 (2026-11-28)

Independently audited the sign, transform domain, high-energy condition, and
analytic continuation in Suzuki's RH/global-screw equivalence. They are
consistent; no defect found. The cited Krein–Langer correspondence,
transform uniqueness, Lagarias criterion, and Suzuki Theorem 1.1 remain
imported, so this is a bounded audit of an existing equivalent criterion,
not a new operator or RH proof. Full record: B3-118. Next resume the
zero-independent non-congruence matrix-form investigation; see the final
prioritized item in `research/BACKLOG.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.132 (2026-11-28)

Tested a two-prime Gram channel form. A constant channel rotation and common
translation reduce it to two scalar translation filters. Its positive
spectral matrix has rank one only on `t log(3/2) in 2 pi Z`, so Conrey's
`Omega(T log T)` simple-zero density rules out matching multiplicity at every
ordinate under RH; B3-64 already contains the stronger finite-symbol
obstruction. Then generalized
the positive phase correlation rank argument to any probability measure on
R: its rank-one set is a closed subgroup, and is sparse unless the measure
is a point mass (constant rank one). This extends B3-112 beyond atomic prime
mixtures, but still excludes only stationary two-channel correlations. Full
records: B3-119 and B3-120. Next investigate nonstationary local
matrix-valued Weil kernels; plan and acceptance criteria are PWPB-03.133 in
`research/BACKLOG.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.133 (2026-11-28)

Tested two nonstationary local kernels. The first is the scalar pullback by
`L_p(f_1,f_2)=exp(i x^2 log p)f_1+f_2`; it is positive/closed under the
scalar hypotheses and its quotient is exactly one scalar Weil-form space.
The second is a unitary matrix gauge of two local scalar forms; its form
operator and differentiation extensions are unitarily equivalent to two
copies, with double local eigenspaces. Neither selects analytic zero
multiplicities. A nonstationary spectral metric test likewise shows that
keeping the same generator forces a diagonal metric; transporting it is only
unitary equivalence. Details: B3-121–123. The fully nonfactorable local
matrix-kernel question remains open; PWPB-03.134 is next.
## Latest continuation checkpoint — XCVII / PWPB-03.134 (2026-11-28)

Tested a prime-labelled two-output nonlinear pullback `J_p f=(f,U_p f)`,
`U_p=exp(i x^2 log p)`, with the sum of two local Weil forms. Under the
stated RH/local form hypotheses it is positive and closed, but its graph is
not invariant under the common generator `D direct_sum D`: the exact defect
is `(0,-2x log(p)U_p f)`. This blocks the direct restriction construction;
it does not identify the spectrum of the different form-associated operator
or prove a general obstruction. Details and the finite-dimensional
compression caution: B3-124. The associated operator's form has now been
identified and bounded below at the eigenvalue-counting level. The (L^2) operator is
the form sum `A_a+U_p^*A_aU_p`; its compact-resolvent eigenvalues obey
`lambda_n >= 2 lambda_ceil(n/2)(A_a)` and `N(E) <= 2 N_A(E/2)` under the
stated compactness assumptions. This is a min-max constraint only, with no
zero correspondence. Details: B3-125. Transporting Suzuki's local Fourier
sampling isometry gives an exact compact generalized eigenproblem
`S_p x=lambda Gx`, equivalently reciprocals of the eigenvalues of
`S_p^(-1/2)G S_p^(-1/2)`, with `S_p=I+V_p^*V_p`. This isolates the data still
needed: usable arithmetic formulas or asymptotics for the ambient Gram
matrix `G` and transported multiplier `V_p`. Details: B3-126. PWPB-03.134
is resolved for this fixed-window candidate: a smooth finite-channel
multiplier pullback has eigenvalues `O(log n)` by sine-space min-max, while
the zeta ordinates grow as `2 pi n/log n`. Thus direct eigenvalue matching
fails for the entire fixed-window finite smooth order-zero multiplier class.
This does not rule out a varying-window global limit, nonlocal kernels,
transformed spectra, or first-order differentiation operators. Details:
B3-127–128. No RH result or general Hilbert–Pólya obstruction established.

## Latest continuation checkpoint — XCVII / PWPB-03.135 (2026-11-28)

Derived a conditional finite-window bound for Suzuki's local spectral-weight
error from Riesz projection perturbation. The source's reciprocal-ordinate
bound reduces the local weight error to the Hilbert–Schmidt compression
error, the inverse spectral gap, and test-function conditioning. B3-130
identifies the compression error through the spectral tail deficit
`D_a=sum_n(gamma_n^(-2)-gamma_(a,n)^(-2))`, with
`||Pi_a C Pi_a-C||_(HS)^2=2D_a`; the local part is the prime-side coefficient
`-W''(a,pi;0)/(2W(a,pi;0))`. The source proves `D_a->0` but supplies no
aperture rate. A two-point near-collision model rules out uniform projection
rates as the gap closes. Details: B3-129–130. This concerns spectral
weights, not geometric multiplicity.

## Latest continuation checkpoint — XCVII / PWPB-03.136 (2026-11-28)

The local prime-defined curvature `S_a=-W''(a,pi;0)/(2W(a,pi;0))` equals
`sum_n gamma_(a,n)^(-2)` and increases to the square-free sum over distinct
positive ordinates. Riemann–von Mangoldt controls the tail beyond N by
`O(log^2 N/N)`, while no aperture-dependent bound for the first N ordinate
displacements follows from Suzuki's qualitative local-to-global theorem.
The xi curvature instead weights each ordinate by its analytic multiplicity;
their difference is exactly `sum (m_gamma-1)/gamma^2`. An abstract positive
Hilbert–Schmidt compression model with the same first-order eigenvalue scale
shows nested density alone allows arbitrarily slow convergence, but it is
not a model of Suzuki's arithmetic spaces. Result and scope: B3-131.
PWPB-03.136 is closed at this bounded analytical result; no effective
aperture rate or multiplicity theorem was obtained.

## Latest continuation checkpoint — XCVII / PWPB-03.137 (2026-11-28)

Differentiating the simple phase-pi zero equation and applying a canonical
system Lagrange identity gives
`gamma_(a,n)'=-gamma_(a,n) kappa(a)^(-1) B_a(gamma)^2 / I_(a,n)`, where
`I_(a,n)=integral_0^(L_a) y^T H_tr y dx>0` and `y=(-B_x,A_x)`. The sign and
normalization pass the explicit constant-Hamiltonian check, and the sign
agrees with local-to-global monotonicity. The identity is almost-everywhere
along simple zero branches. Existing source results give no useful bound for
the displayed quotient, so this yields no aperture rate. Full derivation and
scope: B3-132. No spectral correspondence beyond Suzuki's imported local
identification.

## Latest continuation checkpoint — XCVII / PWPB-03.138 (2026-11-28)

The canonical Lagrange denominator in the flow identity equals
`J_a(gamma_(a,n),gamma_(a,n))`. Expressing `B_a(gamma)=gamma J_a(0,gamma)`
and applying reproducing-kernel Cauchy–Schwarz gives
`|gamma'|<=gamma^3 kappa^-1 J_a(0,0)`. The local Rayleigh bound gives
`J_a(0,0)<=2R/lambda_R` for `a<=R`, while Suzuki's Theorem 6.2 gives
`kappa^-1` essentially bounded on any `[r,R]` with `r>0`. Hence each fixed
local mode is Lipschitz there with constant
`(2R/lambda_R)||kappa^-1||_infinity gamma_(r,n)^3`. This is a conditional,
finite-window, prime-side bound; it has no effective uniformity as R grows
or r tends to zero. Derivation: B3-133. PWPB-03.138 is closed at this bound.

## Active campaign — XCVII / PWPB-03.139 (2026-11-28)

## Latest continuation checkpoint — XCVII / PWPB-03.139 (2026-11-28)

The diagonal canonical system scalarizes to a prime-derived weighted string
operator. The global form `integral |u'|^2 dy` in `L^2(dM)` with Dirichlet
trace at the finite, infinite-mass endpoint is densely defined and closed;
its natural left boundary is Neumann. The associated self-adjoint operator
has simple eigenvalues `gamma^2` under the classical string spectral theorem.
Suzuki's RH-conditional Weyl identity pushes the symmetric zero measure to
`sum 2m_gamma delta_(gamma^2)`. The factor 2 combines `±gamma`; `m_gamma`
is a spectral weight, not eigenspace dimension. Its inverse is trace class
since `sum distinct gamma^-2<infinity`. The local prime-side curvature is
the trace of the finite-window string inverse, and
`ell_infinity/2-Tr(L_infinity^-1)=sum (m_gamma-1)/gamma^2`, an exact
multiplicity-excess identity. Details: B3-134–137. The canonical/string
correspondence and Weyl identity are imported from Suzuki and standard
Krein theory; no novelty claim or independent human review.

## Latest continuation checkpoint — XCVII / PWPB-03.140 (2026-11-28)

On the global weighted component spaces, define `A g=kappa g'` from
`L^2(kappa da)` to `L^2(kappa^-1 da)`. Weighted integration by parts gives
`A* f=-kappa^-1 f'` with the source boundary line `f(0)=0`; the infinite-mass
string endpoint forces the other component's trace to vanish. The canonical
operator is the self-adjoint block `T=[[0,A],[A*,0]]`. Its square splits as
`AA*` and `A*A`, the two scalar partner problems. Both kernels vanish, so
the polar part of `A` is a unitary intertwining the partner operators with
their full domains. Hence the string operator is domain-unitarily equivalent
to one grading sector of `T^2`; not the identity on component functions.
Details: B3-138. Source canonical/string spectral theorems remain imported;
the exact atom weights are `2m_gamma`, not geometric multiplicities. No RH
proof, Lean check or human review.

## Latest continuation checkpoint — XCVII / PWPB-03.141 (2026-11-28)

B3-139 establishes norm-resolvent continuity of the rescaled source family
from its common-domain bounded-perturbation decomposition. Under a simple
isolated zero crossing, the reproducing kernel has rank-one leading residue
`lambda_a J_a(w,z) -> c_w conjugate(c_z)`. At least one real diagonal
evaluation detects the null vector, but an abstract compact-resolvent model
shows the fixed coordinates `J_a(i,0)` and `J_a(i,i)` can miss it. No
asymptotic for the string coefficients follows without arithmetic overlap
information; the source does not establish simplicity or those overlaps.
Details: `research/operators/B3-139-critical-aperture-resolvent-pole.md`.

The latest literature check found the 2026-11-26 status of the independent
Alpöge–Claude human reconstruction. It lists unresolved conventional-exposition
obligations for theta-lift normalization/odd transfer among other blocks and
corrects earlier exposition arguments. This is distinct from the Lean-checked
RH result and supplies no operator. PWPB-03.141 is closed at this conditional
pole/obstruction result; the next campaign returns to the operator-extraction
question in PWPB-03.4, with focus on whether any lift/Gram construction yields
a natural self-adjoint operator and provable zero spectral correspondence.

## PWPB-03.4 checkpoint — XCVII (2026-11-28)

Resume the source-pinned audit of the formal RH proof's theta-lift and Gram
data for an operator construction. The direct finite comparison operator and
its determinant have already failed as direct encodings (PWPB-03.5–.6); seek
an explicit common-space limit, transfer/composition, or a scoped obstruction.
Any candidate must specify its Hilbert space, domain, self-adjointness,
resolvent class, and theorem mapping spectrum and multiplicity to zero data.
Use the updated reconstruction status as evidence about the classical
exposition boundary, not as evidence against the formal theorem. No spectral
correspondence is currently known from these data. B3-140 further shows that
the natural twisted/untwisted relative compression is exactly scalar on each
finite lift subspace, so it carries no nontrivial internal spectral
resolution. Even an abstract orthogonal direct sum needs its scalar blocks to
escape to infinity for compact resolvent (or to zero for a compact
resolvent-like operator); the source supplies neither asymptotic nor an
assignment to zero ordinates. Also, after finite-group averaging the
Poincare-map orbit `P_g=rho(g)P_1` has identical source Gram operators for
every `g`, so that finite label adds no singular spectrum. B3-145 refines the
chain assessment: the pinned source does define a common-domain positive Gram
family `A_ϑ=Θ_ϑ†Θ_ϑ` with determinant `chainDeterminant ϑ`, expressed through
a product of Rallis Hecke operators. The arithmetic twist is not an additive
complex spectral parameter, and no common-space limit or zero-divisor trace
identity is given. The bounded boundary-Herglotz audit B3-142–144 is closed
with its numerical interval explicitly unreproduced. The prime-defined
Suzuki audit remains a standing route; the next bounded investigation is the
new unreviewed finite arithmetic simplicity test based on the trace-power
defect between Suzuki compressions and multiplicity-counted Xi Taylor
coefficients. Zetral independently rederived its abstract Schatten argument,
and verified the pinned workbench manifest plus selected TeX, enclosure script,
recorded output and checks file against its hashes. The script has been
inspected, not executed. The finite-element density proof, arithmetic matrix
identities and reported interval certificate remain unaudited/unreproduced.
This may yield a finite-height multiplicity diagnostic, but it cannot make
scalar eigenspaces multiple or prove that all zeros are simple. Next
independently reconstruct a small matrix case, then attempt the strict
certificate on a free Actions runner under Nix. Details:
`research/operators/B3-140-theta-lift-relative-compression.md`,
`research/operators/B3-145-theta-chain-gram-operator.md`,
`research/operators/B3-142-boundary-herglotz-spectral-audit.md`,
`research/operators/B3-143-boundary-moment-error-audit.md`,
`research/operators/B3-144-boundary-base-moment-audit.md`,
`research/operators/B3-141-boundary-herglotz-lead.md`,
`research/operators/B3-146-trace-power-multiplicity-defect.md`,
`research/BACKLOG.md` and `research/CAMPAIGN-97.md`.

## Active campaign — XCVII / PWPB-03.4 prime-defined operator audit (2026-11-28)

Audit the newly surfaced trace-power multiplicity-defect proposal. The
abstract Schatten/Hadamard identity is rederived in B3-146, but the arithmetic
matrix construction and recent reported finite certificate remain
unverified. Exact source artifacts are hash-checked and vendored. B3-147
hand-audits the basis Gram, primitive matrix and trace sign, and configures a
read-only, hash-pinned Nix/Actions replay of the smallest certificate row.
Inspect its artifact before expanding to all six rows and constructing an
independent small-matrix implementation. Do not treat the AI-authored,
unreviewed manuscript as accepted. If validated, the result would be a finite
arithmetic test for simplicity and a multiplicity-sensitive trace diagnostic,
not a multiple-eigenspace Hilbert–Pólya operator or a proof of global
simplicity. B3-145 records the separate theta-chain Gram family. See
`research/CAMPAIGN-97.md` and
`research/operators/B3-146-trace-power-multiplicity-defect.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.149 (2026-11-29)

B3-147 matches the WB-0009 matrix formulas against the published definitions:
`G_ij=g(j-i)-g(j)-g(i)+g(0)`, `H=iB`, and the finite-basis compression
`iG^{-1}B`, giving `tr(C_N^(2k))=(-1)^k tr((G^{-1}B)^(2k))`. Also checked
the submitted piecewise correlation/primitive formulas, removable-zero
regularization and prime-power support cutoff algebraically. The six Arb
rows have now been reproduced with the pinned program on Actions. Vendored the
exact source script at SHA-256
`5496d3d60be685df15fcb55b3b5f2e836f8903ea09164bca21fd3eb8f3346591` and
added hash-pinned Python requirements plus a read-only Actions workflow under
the locked Nix Python 3.12 shell. The initial workflow is configured to run
the smallest row. Run `46211019126` succeeded: Arb certified
`D_(1,9)=[3.9465301437298266590e-21 +/- 1.84e-41]` below
`2/(14.134)^18=[3.9469209657407017402e-21 +/- 3.67e-41]`, matching the
submitted table's displayed digits. This is a pinned-code replay, not a
second implementation. Raw output and environment are committed under
`research/workbench/WB-0009/v1/reproductions/run-46211019126/`. Full six-row
run `46211227013` also succeeded; all six comparisons are certified true and
their centers match Table 1 through height 97.632. Full output is committed
under `research/workbench/WB-0009/v1/reproductions/run-46211227013/`. These
are replays of one submitted algorithm, not independent verification. The
separately written mpmath program is now vendored and added to the workflow.
Small run `46211878696` reproduces the N=1 `S_k`, trace and defect to the
output's printed precision. Full run `46211904923` agrees with Arb on all
printed values through N=4. This is nonrigorous floating-point cross-checking;
it does not validate N=5,6 or supply error bounds. Next audit the dyadic-window
density lemma and compression trace-limit argument used by the finite-test
theorem. B3-148 then independently derived the conditional density of the
mean-zero dyadic spline spaces and trace-norm convergence of the even powers,
filling the analytic limit prerequisite; details are in
`research/operators/B3-148-dyadic-window-density-audit.md`. B3-149 gives an
exact two-dimensional compression whose positive finite defects are not a
positive-measure moment sequence (`D_2>D_1` despite root limit 1). This is a
generic interpretation barrier, not a result about WB-0009's specific rows.
Next test Hankel positivity of the actual N=1 arithmetic defects across
several powers. No RH/simplicity proof or Hilbert–Pólya geometric
multiplicity match.

## Active campaign — XCVII / PWPB-03.4 (2026-11-29)

The WB-0009 route now has a conditional analytic density/trace limit, six
replayed interval rows, a separate nonrigorous cross-check, an exact positive
spectral-shift measure for normalized defects, and a conditional excess-fiber
operator blueprint. The N=1, k=1..5 Actions run completed; midpoint Hankel
minors of raw arithmetic defects are positive through 3x3, pending interval
certification. B3-151
reconstructs excess multiplicities from limiting moments and combines them
with Suzuki's simple scalar realization. B3-152 proves this has the same
pure-point spectrum, eigenspace dimensions and compact-resolvent domain class
as B3-58's direct measure lift, so it is not a new operator architecture.
B3-153 gives a zero-free alternating eta-series formula for the Taylor
moments `S_k`; its certified Actions implementation now overlaps the direct
Arb zeta-series path for k=1..5. A prime-only formula remains open. The next
bounded investigation is interval certification of the N=1 raw-defect Hankel
minors, then assess whether the arithmetic moment recipe contributes beyond
B3-58. No RH proof or novelty claim.

## Latest continuation checkpoint — XCVII / PWPB-03.151 (2026-11-29)

B3-150 proves, under RH and B3-148's sampling/compression hypotheses, that
`D_(N,k)/k` is the moment sequence of the positive measure with density equal
to the difference of singular-value counting functions for `C` and `P_N C
P_N`. As `N` grows these measures converge weakly, on a common compact
interval, to `2 sum_(gamma>0)(m_gamma-1) 1_(0,gamma^-2)(x) dx`. The proof uses
the singular-value ideal inequality, layer-cake integration and polynomial
approximation; the limit uses B3-148's trace convergence. This measure
records multiplicity excess but is not atomic and does not lift it to
geometric eigenspaces. No Lean proof, novelty claim or independent human
review. Details: `research/operators/B3-150-compression-spectral-shift-measures.md`.

## PWPB-03.151 — Excess-multiplicity moment lift (2026-11-29)

B3-151 derives the conditional excess measure
`rho=sum 2(m_gamma-1)gamma^-2 delta_(gamma^-2)` from the limiting arithmetic
defects. Atom mass divided by twice its location is `m_gamma-1`, so a
zero-input-free moment definition would supply the missing finite-dimensional
fibers to Suzuki's scalar simple-spectrum operator. The resulting direct-sum
candidate has the desired multiplicities under RH plus Suzuki's global Weyl
theorem. This may be equivalent to the standard lift in B3-58; the arithmetic
definition, complete matrix/source audit, Xi-to-prime formula and prior art
are not closed. It is a conditional blueprint, not an accepted new
Hilbert–Pólya construction or an RH proof. Details:
`research/operators/B3-151-arithmetic-excess-moment-lift.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.153 (2026-11-29)

B3-152 proves the B3-151 direct-sum candidate is unitarily equivalent to
B3-58's lift from Suzuki's integer-weighted Weyl measure: both have the same
signed pure-point spectrum and multiplicity at each ordinate; matching
eigenbases gives a unitary intertwiner with domain equality. Thus no new
operator architecture has been found. B3-151 remains potentially useful as
an alternate arithmetic moment recipe.

B3-153 expresses `S_k=-2k[z^(2k)]log Xi(z)` through derivatives of
`log xi(s)` at `s=1/2`, then uses `zeta(s)=eta(s)/(1-2^(1-s))`. Each required
eta derivative is a convergent alternating Dirichlet series over integers,
so the input avoids zero ordinates and a black-box zeta derivative. B3-153
also derives an Euler transform with explicit tail radius
`2^-Q sum_(r<=j) binom(j,r)|g^(j-r)(1/2)|(2^(r+1)+1)r!`, `g=1/Gamma`.
An Arb implementation and separate hash-checked Actions workflow are now
committed and passed run `46217895070` at Q=256, 120 dps, k=1..5. All five
eta-derived enclosures overlap the direct Arb `zeta()` path. Full output is
archived at `research/workbench/WB-0009/v1/reproductions/run-46217895070/`.
This checks two paths within one Arb library, not the derivation itself. The
formula is not prime-only and carries no novelty claim. Details:
`research/operators/B3-152-excess-lift-unitary-equivalence.md` and
`research/operators/B3-153-eta-series-for-xi-moments.md`.

The eta implementation source hash is
`4868fc68b42cc10bd03c336d349d4d13323e88099619fa978eb5fee1ef692a67`.
Actions run `46217895070` succeeded. Earlier WB-0009 moment run
`46214051106` also succeeded and supplies certified intervals for D_(1,1)..
D_(1,5). Midpoint Hankel minors are positive through 3x3; interval signs
remain open. The next question was PWPB-03.154; that audit has since
completed successfully in the superseding checkpoint below.

## Latest continuation checkpoint — XCVII / PWPB-03.154 (2026-11-29)

PWPB-03.154 now targets the complete scalar specialization of Andô's
truncated Hausdorff criterion for N=1 defects `D_(1,1)..D_(1,5)`: positivity
of the order-3 Hankel matrix, the order-2 shifted `x^2` matrix, and the
order-2 `x(1-x)` localizer. Additional `x` and `1-x` localizers are checked
as necessary cross-checks. The script verifies hashes of the five retained
Actions input rows and widens each short printed ball for midpoint and radius
formatting before recomputing. At this checkpoint the first workflow
`46218883969` was queued and two follow-up revisions were pending, first
adding the shifted `x^2` matrix and then widening midpoint serialization by a
full ulp based on python-flint documentation. The final corrected run has
since succeeded (see the superseding checkpoint below). Current script hash is
`9eca93894db8f7407f6596e4a98a1d89a1b787ccfb31329f15cf4071c83026e6`. A
positive result can establish feasibility for this five-value truncation
only. No RH or Hilbert–Pólya result follows from this finite test.

## Latest continuation checkpoint — XCVII / PWPB-03.156 (2026-11-29)

PWPB-03.154 is complete. Actions run `46219615058` succeeded on the final
hash-pinned script (`9eca93894db8f7407f6596e4a98a1d89a1b787ccfb31329f15cf4071c83026e6`)
in locked Nix/Python 3.12.12 at 100 dps. After full-ulp widening, all 13
principal minors in Andô's criterion for the five raw N=1 defects and six
extra localizer minors are strictly positive. Andô's imported theorem gives a
representing measure on `[0,1]` for `D_(1,1)..D_(1,5)` only. Exact output and
environment are archived in
`research/workbench/WB-0009/v1/reproductions/run-46219615058/` with hashes in
`research/operators/B3-154-raw-defect-hankel-audit.md`. Earlier workflow
revisions `46218883969` and `46219206986` were superseded/cancelled; all
corrections have now been verified in the successful final run.

Literature refresh (2026-11-29): the latest public status of the conventional
Alpöge--Claude reconstruction (2026-11-26) still records explicit open
assumptions and corrections to earlier exposition steps. A new 2026-11-28
preprint describes an AI-generated proof-dependency reconstruction with AI
multi-agent review, not independent human validation or an operator
construction. These updates do not change the separately checked Lean RH
result and provide no new HP architecture. Zetral has not audited these
manuscripts; detail and links are in `literature/rh-2026-verification.md`.

PWPB-03.155 proves an abstract necessary-and-sufficient criterion for raw
compression defects: if `F_N(t)=n_C(t)-n_(PCP)(t)` and
`f_N(x)=F_N(sqrt(x))`, then the raw defects are moments of the finite signed
measure `sigma_N=x(-D f_N)`. A positive representing measure for all orders
exists exactly when `f_N` is nonincreasing. The exact B3-149 rank-two model
has a negative atom in `sigma_N`, and under B3-148's RH/source hypotheses the
limiting `sigma_infinity` is exactly B3-151's atomic excess-multiplicity
measure. This clarifies the relation between finite normalized positivity,
the raw finite-sequence question, and the limiting operator blueprint; it
does not decide positivity for the specific full WB-0009 N=1 sequence.
Details: `research/operators/B3-155-raw-defect-measure-criterion.md`.

Active investigation PWPB-03.156 first tests the zero-free N=1 defects
`D_(1,1)..D_(1,9)` against the full degree-eight Hausdorff criterion. A
hash-pinned, high-precision Nix/Actions workflow recomputes all nine values
and checks all principal minors of the 5-by-5 Hankel and 4-by-4 `x(1-x)`
localizer matrices. This can disprove a positive full raw-defect moment
measure if any certified minor is negative; positive or inconclusive finite
data cannot establish the full sequence. Workflow and scripts are staged
under `.github/workflows/b3-156-hankel9-audit.yml` and
`research/workbench/WB-0009/v1/`. If this test does not falsify the proposal,
the next branch is a certified noncoincidence test between a compressed
singular value and source reciprocal zero ordinates. Neither the theorem nor
this experiment supplies an RH proof, a new Hilbert--Pólya correspondence,
Lean formalization, novelty claim, or human review.

## Latest continuation checkpoint — XCVII / PWPB-03.157 (2026-11-29)

PWPB-03.156 completed. Free GitHub Actions run `46273031218` used locked Nix,
Python 3.12.12 and Arb at 250 dps to certify all 46 degree-eight Hausdorff
principal minors strictly positive: the first nine N=1 raw defects therefore
have a positive representing measure. The same run's certified `D_(1,1)`
trace determines the two-dimensional compression singular value and gives
`44 < 1/lambda < 45`. The preserved LMFDB consecutive zero rows and its
rigorous Turing-count documentation put `gamma_8<44<45<gamma_9`; by B3-155
the full N=1 raw-defect signed measure has a negative atom. Thus the complete
sequence has no positive representing measure, conditional on RH and the
source sampling/compression identification in B3-148/B3-150. This is
compatible with positive finite prefixes and B3-151's positive limiting
excess measure. Report, interval outputs, environment and source snapshot:
`research/operators/B3-156-degree8-and-signed-atom-audit.md` and
`research/workbench/WB-0009/v1/reproductions/run-46273031218/`.

PWPB-03.157 proves that the canonical finite-stage signed defect measures
have common compact support, uniformly bounded variation, and converge weakly
to B3-151's positive atomic excess measure under B3-148's conditional
trace-limit hypotheses. This is a standard compact moment argument, not a
new operator architecture. Proof:
`research/operators/B3-157-weak-limit-signed-defect-measures.md`.

Next active question PWPB-03.158: determine whether the Xi Taylor moments in
the existing conditional multiplicity lift admit a rigorous prime-power
explicit-formula representation, with all convergence, pole and archimedean
terms controlled. This is not yet a Hilbert--Pólya construction. The full
question, design and acceptance criteria are in `research/BACKLOG.md` and
`research/CAMPAIGN-97.md`. No RH proof, novel operator, or independent human
review is claimed.

## Latest continuation checkpoint — XCVII / PWPB-03.159 (2026-11-29)

PWPB-03.158 derived the RH-conditional resolvent identity
`xi'/xi(1/2+a)=2a sum_(gamma>0)m_gamma/(gamma^2+a^2)`. For `a>1/2`, its
completed-zeta logarithmic derivative has an absolutely convergent
prime-power expansion with explicit pole and gamma terms. The desired `S_k`
are Taylor coefficients at `a=0`; the ordinary Euler series stops at
`Re(s)>1`, so continuation or a new regularization is required and the naive
prime sum diverges at the center. This closes that direct route at a precise
gap, not all possible prime-side formulas. Note and sources:
`research/operators/B3-158-prime-resolvent-and-center-barrier.md` and
`literature/prime-resolvent-and-operator-audit-2026-11-29.md`.

## Latest continuation checkpoint — PWPB-03.163 / B3-164 (2026-11-29)

The pending source/code audit is complete: the implemented Weil kernel's
archimedean regularization, prime-power sign, and support cutoff match §5 and
Lemma 9 of Hexagon `2611.00996v1`. At zero the regularized kernel is
`e^(-x/2)(-3h(0)E(-3x/2)-s_1(x))/(2E(-2x))`, with
`E(z)=(e^z-1)/z`; the separate tail is
`-h(0)log(1-e^(-2h))`. This is a manual formula-to-code check against the
deposited note and its stated Bombieri derivation, not an independent audit
of the full source chain. The identifier is Hexagon-namespaced, not arXiv.

A new independent calculation reads the fixed N=2 trial vector from the
archived Arb output, constructs the primitive using exact rational values,
forms its autocorrelation via all cell intersections, interpolates each
degree-five piece exactly, and evaluates the displayed formula with direct
60-digit mpmath quadrature. Actions run `46285443036` passed; the result
`0.0008875934046670943287430483470184072088547770711962791957` differs from
the Arb printed center by `2.29288037208043e-44`, within the reported
`2.30e-44` radius. The independent quadrature has no rigorous error bound,
so this is numerical agreement rather than a second interval certificate.
The first run `46285343724` failed on an off-by-factor-of-two support-cell
extent; the full failed artifact and corrected run are preserved under
`research/workbench/WB-0009/v1/reproductions/`. Script hash:
`d0e3e6117a71e0f72783508e4fd168ae7549e88bbd61a62a7378c57eb480125e`.

PWPB-03.163 remains active. The residual/count result is still a one-window
conditional consequence of RH plus Suzuki's imported global spectral
correspondence; the count currently imports FLINT's Turing method. Selected
next: PWPB-03.164 / B3-165, independently count zeros in the rectangle
`0<=Re(s)<=1`, `62/5<=Im(s)<=83/5` via a complex-ball argument-principle
contour, without known zeros or `zeta_nzeros` as input. Full hypothesis,
design, failure handling and acceptance criteria are in
`research/BACKLOG.md`. No RH proof, exact multiplicity-sensitive
Hilbert--Pólya operator, Lean proof, or mathematical novelty claim is made.

## Latest continuation checkpoint — B3-164/165 complete; B3-166 selected (2026-11-29)

The independent B3-165 argument-principle count certifies exactly one zero
with analytic multiplicity in `0<=Re(s)<=1`, `62/5<=Im(s)<=83/5`. The
counterclockwise 80-dps run has winding `[1 +/- 2.18e-75]` over 830 leaves;
the clockwise 100-dps replay has `[-1 +/- 2.31e-95]` over 1138 leaves. Every
leaf image lies in a certified zero-avoiding disk; the smallest disk margins
exceed `8.30999e-6` and `6.73630e-8`. This uses no known zero ordinates or
`zeta_nzeros` call; it trusts the pinned Arb/FLINT interval evaluations and
is a single-band count. Full proof reduction and output are in
`research/operators/B3-165-independent-xi-rectangle-count.md` and
`research/workbench/WB-0009/v1/reproductions/run-46286220990/`.

Together with B3-164's Arb residual and the separate exact-rational
cell-overlap/multiprecision primitive-norm replay (Actions `46285443036`),
this yields, conditional on RH and Suzuki's imported global spectral
correspondence, a unique simple zero in the residual-localized band carrying
more than `0.6881` normalized spectral mass. The source-to-code sign and
normalization audit matched Hexagon `2611.00996v1` §5/Lemma 9. This is a
finite-window result, not a uniform theorem. PWPB-03.163/164 are closed at
that bounded scope; their limitations and exact artifacts are recorded in
the backlog and B3-164/165 notes.

Next: PWPB-03.165 / B3-166 audits B3-151's arithmetic excess-multiplicity
moment lift, its zero-independent definition and self-adjoint operator
assembly, and whether it is exactly the already-known B3-58 construction.
This prioritizes the Hilbert–Pólya operator objective and is a qualitative
operator-construction investigation rather than another numerical frontier
extension. Hypotheses, expected information gain, design, dependencies,
acceptance and verification requirements are in `research/BACKLOG.md`.
No RH proof, new operator novelty claim, or human/Lean verification is made.

PWPB-03.159 read Suzuki arXiv:2611.33001v1 §§1, 2.1, 4.3, 7.1–7.2,
8.1–8.2. The prime-defined local canonical system has simple extension
eigenspaces; under RH the global Weyl function has scalar spectral measure
with atom weights `m_gamma`, verified by the residue sign. These weights do
not establish geometric multiplicity. The limiting characteristic factor
uses each distinct ordinate once, matching the existing multiplicity barrier.
This is a bounded source-level audit; the cited global theorem remains
imported. No new architecture or novelty claim. Details:
`research/operators/B3-159-suzuki-weighted-spectrum-vs-eigenspaces.md`.

Next active question PWPB-03.160: can scalar arithmetic excess moments
canonically determine matrix-valued Herglotz residue ranks, rather than only
trace weights? Begin with the atom-residue rank theorem and an explicit
two-channel countermodel, then compare any construction against B3-58's
known direct lift. Full design and acceptance requirements are in
`research/BACKLOG.md` and `research/CAMPAIGN-97.md`. No independent human
review, Lean verification, RH proof, or new Hilbert–Pólya correspondence is
claimed.

## Latest continuation checkpoint — XCVII / PWPB-03.161 (2026-11-29)

PWPB-03.160 derived the spectral-resolvent atom matrix
`W_lambda=B^*P_lambda B` for `d` observed channels. Its rank is at most the
geometric eigenspace dimension, with equality iff the channels span that
eigenspace. An exact two-atom matrix-Herglotz countermodel has identical
scalar trace moments at every order but differing atom ranks; generic scalar
moments therefore do not determine a matrix multiplicity lift. For the
RH-conditional Zetral excess measure, the extra structural integer ratio
`rho({x})/(2x)=m_gamma-1` does recover the excess ranks. The resulting
operator-valued measure and inverse-square-root transform are exactly
B3-151's direct sum, already unitarily equivalent to B3-58. No new
architecture. Full derivation: `research/operators/B3-160-scalar-moments-do-not-determine-matrix-ranks.md`.

Next active question PWPB-03.161: establish an explicit rate for finite
arithmetic trace defects to converge to the limiting moments, sufficient to
certify a moment atom and its integer multiplicity ratio. B3-148 currently
proves only qualitative density/dominated convergence; the needed quantity
`sum_gamma gamma^-2 ||(I-P_N)e_gamma||^2` has no bound in `N`. Try a
quantitative dyadic-spline or dual-Gram estimate, then propagate it through
the trace-power identity; alternatively prove that the present hypotheses
allow arbitrarily slow convergence. Full design and acceptance criteria are
in `research/BACKLOG.md`. No finite-N rate, independent human review, Lean
verification, RH proof, or new Hilbert--Pólya construction is claimed.

PWPB-03.161 preliminary result: for `C e_j=2^-j e_j` and nested coordinate
projections onto the first `K_N` basis vectors, the trace error is
`(1/3)4^-K_N`; choosing `K_N` to grow arbitrarily slowly shows qualitative
density alone gives no universal convergence rate. This is not the actual
Zetral spline sequence. For those splines the fixed mean-zero `C_c^2` core
has an explicit sampled-norm interpolation estimate of order `h^(1/2)`, but
the constants depend on `f` and do not control the weighted spectral-basis
tail. Continue with a dual-Gram estimate for the actual projections; the
campaign remains active. Full derivation:
`research/operators/B3-161-preliminary-no-rate-from-density.md`.

## Latest continuation checkpoint — XCVII / PWPB-03.162 (2026-11-29)

PWPB-03.161 is parked unresolved: the generic countermodel does not settle
the specified dyadic-spline rate. A newly identified November 2026
alphaXiv-exclusive preprint by Brian M. Skelly claims that, assuming only
finitely many off-critical-line zeros, Suzuki's local eigenvalues converge
to distinct zero locations and their eigenvector norm weights converge to
analytic multiplicities. Zetral independently rederived the rank-one weight
limit on the real axis. This offers a conditional route around the scalar
moment/rank ambiguity in B3-160, but it does not make local eigenspaces have
the multiplicity as geometric dimension or supply a finite-parameter rate.

The comparison Pontryagin space in that proof is indexed by the full zero
set and multiplicities, so it is not an independently defined zero-free
global arithmetic operator. The accessible text appears to have conjugation
and coordinate-index inconsistencies in the complex-pair model (§§5.1, 5.3,
Theorem 1.7(ii)); natural corrected formulas are coherent, but Zetral has not
verified that the source's full complex/off-line argument is valid as
rendered. This is an audit item, not a counterexample to the intended result.
PWPB-03.162 is now active: verify the sequence-space pairing and compressed
operator identities independently, track all hypotheses/imported results,
and state exactly what this does and does not close. Full record:
`research/operators/B3-162-local-spectral-weights-literature-audit.md` and
`literature/prime-resolvent-and-operator-audit-2026-11-29.md`. No RH proof,
exact arithmetic Hilbert–Pólya operator, Lean verification, or novelty claim.

## Latest continuation checkpoint — XCVII / PWPB-03.163 (2026-11-29)

PWPB-03.162 closed as a bounded source/formula audit. The real-axis
rank-one weight limit and the qualitative Hilbert--Schmidt compression
convergence were independently rederived. The accessible preprint's
complex comparison-space definition displays an antilinear map where a
linear fundamental symmetry is required, and its off-line coordinate
projection formula has a zero denominator. Natural conjugate-pair
corrections repair the formulas, but no canonical corrected text or audit
note was located; the intended off-line theorem remains unverified, not
disproved. The comparison space is zero-indexed, so it is not an independent
zero-free global arithmetic operator. Details and exact scope are in
`research/operators/B3-162-local-spectral-weights-literature-audit.md`.

PWPB-03.163 derived an explicit conditional Riesz-projection bound for
local multiplicity weights. With `mu=1/gamma` normal isolated in the
RH-case global inverse `C`, compression error
`epsilon_a=||Pi_a C Pi_a-C||`, and separation radius `r`, the projection
error is at most `epsilon_a/(r-epsilon_a)` when `epsilon_a<r/2`; the
eigenvalue displacement and weight error then obey the explicit bounds in
`research/operators/B3-163-riesz-weight-perturbation-bound.md`. This exposes
the missing data: no effective compression-error modulus is supplied, and
the isolation radius depends on neighboring zeros. The WB-0009 raw defect
has the exact split `D_(N,1)=d_1+||C-C_N||_2^2` for B3-148's
one-coordinate-per-distinct-zero operator, where `d_1` is total excess
multiplicity mass. Thus it gives only a one-sided error bound; its unknown
residual is exactly the target phenomenon, and the bound need not vanish.
For a target multiple zero, the bound is at least `sqrt(2)/gamma`, larger
than any Riesz contour radius around `1/gamma`, so it cannot certify that
target by the current perturbation argument. B3-150's
multiplicity-expanded trace model has now been explicitly reconciled with
B3-148's diagonal weighted subspace; the ambient operators remain distinct.
No finite certificate has been obtained. PWPB-03.163 remains active; next
seek a distinct-coordinate projection-tail bound that removes `d_1`, or a
different finite moment/resolvent method. No new numerical experiment,
finite multiplicity certificate, Lean verification, RH proof, or novelty
claim.

### PWPB-03.163 follow-up — residual localization (2026-11-29)

B3-164 derives an alternative a posteriori bound using the finite
compression Rayleigh quotient. For any nonzero spline vector `u_N`, set
`v_N=S u_N/sqrt(Q_W(u_N))`, `lambda_N=<C_N v_N,v_N>`, and
`q_N=int_{-infty}^x u_N`. Expanding the residual square gives
`rho_N^2=Q_W(q_N)/Q_W(u_N)-lambda_N^2`. No interval eigenvector or cross
Gram with `u_N` is needed. Suzuki arXiv:2610.32704v1 §2.2 gives the
logarithmic Fourier-weight form-domain criterion; the spline and primitive
decay as `O(|t|^-2)`, so their Weil norms exist by closure. The prime-side
formula extends to their autocorrelations by H1 mollification: the
evenized correlation is C2 with quadratic contact at zero, which cancels
the `1/x` archimedean singularity; regular terms and the finite prime sum
converge.

Under RH, the spectral theorem implies
`dist(lambda_N,sigma(C))<=rho_N` and at least
`1-rho_N^2/delta^2` of normalized mass lies in a radius-`delta` interval
when `rho_N<delta<|lambda_N|`. The unnormalized cluster mass is
`sum_{1/gamma in I}m_gamma|hat u_N(gamma)|^2`. A separate count can turn this
into a one-zero statement; the two-point countermodel shows isolation cannot
come from residual size alone. For the finite basis, the remaining norm is a
primitive Gram form with degree-five piecewise-polynomial correlations and
only finitely many prime powers. An Arb script and read-only Nix/Actions
workflow implement the design; the generic autocorrelation evaluation of
`Q_W(u)` overlaps the existing B3-147 spline Gram.
PWPB-03.163 remains active. Full derivation and scope:
`research/operators/B3-164-arithmetic-residual-spectral-localization.md`.

### Verification checkpoint — PWPB-03.163 / B3-164 (2026-11-29)

Fixed a midpoint-string conversion and stale diagnostic in the Arb runner,
then pushed commit `4defd35`. Actions run `46282550411` passed at the pinned
Nix/Python environment for N=1 and N=2, with the 100-digit output archived at
`research/workbench/WB-0009/v1/reproductions/run-46282550411/` (script
SHA-256 `7f902a3e715afb04b514be458b7c1b00192906c9078b6b0c14f6305139d82e00`).
At N=2, dimension 14 and 24 prime powers, Arb gives
`lambda=0.07034024303667841461847101799673930547283 +/- 1.73e-42`,
`rho^2=3.117893219406600052798933733487976986917e-5 +/- 1.06e-45`, and
`rho<0.005584`. Thus radius `0.01` avoids zero and captures more than
`0.6881` of normalized spectral mass, conditional on RH and the established
spectral correspondence. This localizes a cluster and does not count its
distinct zeros or certify an individual multiplicity. The primitive
autocorrelation implementation still needs an independent code-level audit.

### Zero-count overlay — PWPB-03.163 / B3-164 (2026-11-29)

Added `count_reciprocal_interval_arb.py`, which reads the Arb Rayleigh
enclosure, verifies with exact rational comparisons that its radius-`0.01`
reciprocal band maps inside `(12.4,16.6)`, then applies pinned
`python-flint==0.9.0` `zeta_nzeros` at both endpoints. Actions run `46283383387`
returns `N(12.4)=0`, `N(16.6)=1`, with each count a unique integer ball.
Combining this a posteriori count with the residual and RH-conditional
spectral correspondence isolates one simple zero in the localized cluster;
more than `0.6881` of normalized mass lies there. This uses the library's
documented Turing-count implementation, which Zetral has not independently
audited, and is a one-window result, not a uniform zero-free method. Neither
the count nor zero data selected the arithmetic trial. Full artifact:
`research/workbench/WB-0009/v1/reproductions/run-46283383387/`. The primitive
autocorrelation implementation remains the next audit target.

### Primitive-correlation cross-check — PWPB-03.163 / B3-164 (2026-11-29)

The Arb evaluator now refuses interval shifts whose full ball crosses a mesh
cell. Each degree-five interpolant is checked at a seventh point against a
fresh direct correlation evaluation. A second implementation loops over all
unshifted/shifted cell pairs, computes their overlap, and integrates the
product polynomial; it agrees with the adjacent-cell correlation formula at
every queried shift. Actions run `46284349692` passed N=1 and N=2 with the
same residual and count bounds. Script hash:
`2c72493114ebc300184f668727463d96cbeca429279fe643179c0d5bb1df945c`;
full artifact is under
`research/workbench/WB-0009/v1/reproductions/run-46284349692/`. This checks
cell geometry and polynomial-shift assembly but shares the polynomial
integration primitives; the full Weil-kernel sign/normalization and a fully
independent primitive-norm evaluation remain open.

Literature refresh: the public `trmdy/zeta-simple-zeros-673137` repository
now advertises a 67.331274% simple-zero density candidate, while its linked
paper source displays an older August 2026 version and lower figure. The
repository itself labels the expanded assembly as pending expert review and
not end-to-end Lean-formalized. This is an unaudited evolving draft and adds
no Hilbert--Pólya construction; details are recorded in
`literature/prime-resolvent-and-operator-audit-2026-11-29.md`.

### Latest continuation checkpoint — B3-165/167 complete; B3-168 selected (2026-11-29)

B3-165's independent complex-ball argument-principle contour certifies one
zero, counted with analytic multiplicity, in
`0<=Re(s)<=1`, `62/5<=Im(s)<=83/5`. The positive orientation encloses winding
`[1 +/- 2.18e-75]` at 80 dps over 830 leaves; the reversed orientation gives
`[-1 +/- 2.31e-95]` at 100 dps over 1138 leaves. All segment images lie in
zero-avoiding disks, with margins exceeding `8.30999e-6` and `6.73630e-8`.
No known ordinates or `zeta_nzeros` values were inputs. It is a one-band
certificate using Arb/FLINT enclosures, not a general count theorem. Together
with B3-164, it isolates the single simple zero in that residual-localized
band only under RH and Suzuki's imported global spectral correspondence.
Details and the raw runner artifact are in
`research/operators/B3-165-independent-xi-rectangle-count.md` and
`research/workbench/WB-0009/v1/reproductions/run-46286220990/`.

The selected B3-166 assembly audit was redundant with completed B3-152 and
B3-160, so it is closed before start and not counted as new work. B3-167 then
independently rederived the eta Euler-tail derivative estimate in B3-153 and
checked the finite-difference convention and coefficient indexing in the
static script. The bound is correct at this scope. Recent Ghosh–Cox
arXiv:2611.23356v1 §6.1/Theorem 6.6 gives the same base Euler acceleration
and a geometric pointwise remainder; no novelty is claimed for it. This
audit did not run a second interval implementation or Lean proof. Full scope
and literature comparison: `research/operators/B3-167-eta-derivative-tail-audit.md`.

Next: PWPB-03.167 / B3-168 investigates an explicit weighted projection-tail
rate for the actual dyadic spline sampling spaces, addressing the remaining
effective-data gap in the conditional excess-multiplicity operator. The
generic slow-density countermodel is already B3-161; the new work must use
the concrete Gram structure or identify a concrete conditioning/separation
barrier. Exact design and acceptance requirements are in
`research/BACKLOG.md`. No RH proof, novel operator architecture, or
independent human/Lean verification is claimed.

### B3-168 initial result — high-frequency tail bound (2026-11-29)

For the weighted projection error E_N, each `||(I-P_N)e_gamma||` is at most
one. Therefore its part above ordinate T is bounded by the multiplicity-
counted sum of gamma^(-2). Riemann--von Mangoldt plus Stieltjes partial
summation gives `(log(T/(2pi))+1)/(pi T)+O(log(T)/T^2)`, hence
O(N 2^(-N)) when T=2^N. The number of low signed ordinates is asymptotically
smaller than dim(V_N)=2N2^N-2 by a constant-factor margin, but that dimension
count does not bound the sampling matrix's least singular value. Brent,
Platt, and Trudgian's 2021 Theorem 1 / Example 1 provides an explicit
positive-tail estimate `(log(T/(2pi))+1)/(2pi T)` with error at most
`(0.14+0.56log(T))/T^2` for T>=2pi e away from a zero ordinate. Also
`E_N<=||C-P_NCP_N||_2^2<=2E_N` by block orthogonality, while the raw defect
adds the unknown excess term d_1. Thus the high-frequency portion is
controlled and the low-frequency projection error remains the main obstacle.
For B3-148's hats the exact Fourier sample row is
`h*sinc^2(gamma*h/2)*(exp(i*j*h*gamma)-1)`. The projection diagonal is the
weighted leverage `m_gamma*a_gamma*G^(-1)*a_gamma*`, with G the finite Weil
Gram matrix. This identifies the unresolved low-band task as a uniform
leverage estimate; the row itself depends on zero ordinates and cannot serve
as a zero-free construction input.
Full derivation:
`research/operators/B3-168-dyadic-projection-tail.md`.

### B3-168 continuation — conditional low-band interpolation (2026-11-29)

For `T=1/h`, `K<=M-1`, and the distinct phases
`z_l=exp(i h gamma_l)`, the degree-K Lagrange polynomial vanishing at 1
interpolates any selected low coordinate exactly using the positive hat
columns. The trial vector therefore has error only above T, bounded by
`16 ||c||_1^2 h^(-2) sum_(|gamma|>T) m_gamma gamma^(-4)`. The coefficient
norm has an explicit bound proportional to
`2^K/(sqrt(m_l)|w_l||z_l-1| product_(r!=l)|z_l-z_r|)`.
This proves a conditional interpolation estimate and isolates phase
separation as the missing conditioning input. Arbitrarily coalescing
two-node phases make this interpolation bound diverge, so dimension alone
cannot control this construction; this is not evidence of a close pair among
zeta zeros and gives no lower bound on the actual projection error. The
estimate remains zero-dependent and does not close B3-168. Details and
assumptions are in `research/operators/B3-168-dyadic-projection-tail.md`.

Literature refresh for the separation question: Lamzouri's 2026-11-10
preprint proves unconditionally that a positive proportion of consecutive
zero ordinates counted with multiplicity have gap at most
`2 pi*0.7892/log(gamma)` (arXiv:2611.14486v1, Theorem 1.1). This is an
upper-gap result, and the multiset may include zero gaps from multiplicity;
it supplies no lower separation for the distinct interpolation nodes and no
control of their Lagrange products. The source and scope are logged in the
B3-168 note. The conditional bound therefore remains unquantified from
zero-independent arithmetic data.

### B3-169 selected — Ingham frame route (2026-11-29)

The Lagrange approach in B3-168 is parked with its conditional
zero-separation-dependent bound. B3-169 constructs smooth compactly
supported exact interpolants for every low-band weighted sample using a
smooth-window Ingham Gram matrix, including frequency zero to enforce
mean-zero. Transferring these interpolants to the dyadic spline space with
B3-148's estimate gives the conditional aggregate inequality
`E_N <= R_2(T)+4N sigma C_2^2 R_4(T)+4N sigma^2 d_N^2`.
For `T=2^N` its sufficient Ingham condition is minimum distinct-frequency
gap `delta_T>pi/N`, about `log(2)/2` of the mean spacing. Jaffard--Micu's
explicit constants make the conditional frame factors computable from a
gap lower bound and chosen window; no such uniform zeta gap lower bound is
established here, so the formula is not a zero-independent rate. Full
derivation, hypotheses, and prior-art citations:
`research/operators/B3-169-ingham-window-spline-rate.md`.

### B3-169 scale audit and B3-170 conditional closure (2026-11-29)

For a scaled smooth window and conditional gap `delta_T=d/N` with fixed
`d>pi`, explicit Ingham constants scale `A,B~N`; the interpolant second
derivative bound is `C_2=O(T^2/sqrt(N))`. The generic derivative estimate
for out-of-band samples then costs `N C_2^2 R_4(T)=O(T log T)`, which grows.
Higher derivative versions retain this loss. The separate spline transfer
`O(N h T^4)` decays for `T=2^(alpha N)`, `alpha<1/4`, but the high-sample
term prevents this bound from proving a vanishing rate. B3-169 is parked at
this valid but quantitatively insufficient conditional estimate.

B3-170 now derives a uniform finite-section inverse-column estimate directly
by weighted conjugation: for any fixed `s>1`, a sufficiently small polynomial
weight parameter `epsilon=epsilon(a,s,d,phi)` gives
`|(H^(-1)e_l)_r| <= (2/a)(1+epsilon N|lambda_r-lambda_l|)^(-s)`, uniformly
in band cardinality under scaled separation `d/N`. Convolution with the
smooth cross-band kernel and an `O(log(|center|+3))` local zero-count bound
then yields the conditional aggregate estimate
`E_N <= O(log(T)/T + log(NT)/T^2 + sigma log(NT)(NT)^(1-2s) + N h T^4)`.
For `T=2^(alpha N)`, `0<alpha<1/4`, this decays, conditional on a uniform
scaled lower gap and RH/sampling assumptions. Constants are uniform in `N`
and band size, depending on the scaled gap, spectral lower bound, window
decay seminorms and local count bound; they are not numerically optimized.
This closes the conditional inverse-localization derivation, not the
unconditional low-frequency projection problem: no such zeta gap theorem is
known here. Full proof and limitations:
`research/operators/B3-170-localized-inverse-gram-tail.md`.

The subsequent B3-171 cluster investigation is recorded next; it tested
whether cluster coordinates remove the gap dependence of the interpolation
route.

### B3-171 result — two-node cluster conditioning (2026-11-29)

For an even nonnegative smooth window and two scaled frequencies at
`+epsilon/2` and `-epsilon/2`, the smooth-window Gram has eigenvalues
`2A+O(epsilon^2)` and `mu_2 epsilon^2/2+O(epsilon^4)`. Its individual-target
inverse column grows like `epsilon^-2`; a fixed separated high-sample row
generically leaks like `epsilon^-1`. This falsifies uniform conditioning of
the exact individual-coordinate Gram interpolant based only on cluster size
and between-cluster geometry. It does not lower-bound the actual spline
projection error or imply a close pair among zeta zeros. Batenkov et al.'s
clustered Vandermonde estimates already give the same `epsilon^2` Gram-scale
loss for cluster size two, so no novelty is claimed. Full calculation and
source comparison: `research/operators/B3-171-clustered-gram-obstruction.md`.

Next B3-172 localizes the separation hypothesis to a fixed spectral window:
for targets below fixed `U`, interpolate through a larger fixed cutoff `T0`.
The finite set of distinct ordinates up to `T0` has positive minimum gap,
and the scaled gap grows linearly with `N`. The remaining targets above `U`
are controlled by the Riemann--von Mangoldt reciprocal-square tail. This may
give a constructive two-parameter proof of qualitative `E_N->0` without a
uniform gap on a growing band; an effective rate will still require an
explicit finite-window gap modulus.

### B3-172 result — fixed-window gap localization (2026-11-29)

For fixed `0<U<T0`, the finite distinct set through `T0` has a positive
minimum gap `delta(T0)`. Once `N>=d*/delta(T0)`, B3-170 applies uniformly in
N to that fixed interpolation band. Targets at `|gamma|<=U` have high-sample
leakage `O(log(NT0)(1+N(T0-U))^(1-2s))` and spline-transfer cost
`O(N2^-N)`; all targets above U contribute at most the multiplicity-counted
tail `R2(U)`. Thus `limsup_N E_N<=R2(U)`, and U→∞ gives `E_N→0` without a
uniform gap on a growing band. This is an alternate proof of the qualitative
limit already established by B3-148, not an effective or stronger rate: the
finite-N threshold depends on the uncomputed `delta(T0)`. Full two-parameter
argument: `research/operators/B3-172-fixed-window-gap-modulus.md`.

### B3-173 result — arithmetic first-moment projection bounds (2026-11-29)

The first-moment relation `E_N<=||C-C_N||_2^2<=D_(N,1)` and nested-space
monotonicity turn a single arithmetic interval into a bound for every later
N. The pinned Arb GitHub Actions replay certified `D_(5,1)` with center
`0.0067219816299294606892` and radius `3.81e-23`, and `D_(6,1)` with center
`0.0040861100041472469694` and radius `2.09e-23`. Thus, conditional on RH
and B3-148, `E_N<0.006722` for every `N>=5` and `E_N<0.004087` for every
`N>=6`. Values decrease monotonically from `0.0452142` at N=1 through all
six tested rows. The separate mpmath replay matches N=1..4 at printed
precision but is non-rigorous. The Arb program is the deposited WB-0009 code,
not an independent implementation; the run is no asymptotic decay proof
because `D_(N,1)` may converge to multiplicity excess. Full environment,
hash and outputs:
`research/workbench/WB-0009/v1/reproductions/run-46294942376/`.

### B3-174 result — Suzuki Weyl measure and multiplicities (2026-11-29)

The audited Suzuki 2026 source defines the local Weil forms and recovers a
common canonical Hamiltonian from their reproducing kernels under local
strict positivity. Under RH, its full-half-line Weyl function is
`Q_xi(z)=i xi'(1/2-iz)/xi(1/2-iz)`. Independently differentiating the paired
Hadamard product gives
`Q_xi(z)=2z sum_(gamma>0) m_gamma/(gamma^2-z^2)`, with residue `-m_gamma`
at each signed ordinate. The unique Herglotz representation is therefore
purely atomic, `mu_xi=sum_gamma m_gamma delta_gamma`; no continuous part or
linear term remains. Suzuki separately proves fixed-index local spectral
weights converge to `m_gamma` (Proposition 2.3), importing Hilbert--Schmidt
convergence to a zero-indexed global comparison operator. These weights
remain distinct from eigenspace dimensions: the scalar half-line separated
problem has one-dimensional eigenspaces. Proposition 7.2's tail Weyl
quotient is distinct from the full-end quotient in Proposition 8.1 and the
boundary line `y_1(0)=0` derived in B3-12. The source spectral theorem,
Suzuki's analytic proofs, and composition with the external Lean RH theorem
remain imported. This is a source audit and residue derivation, not a new
operator construction or novelty claim. Details:
`research/operators/B3-174-suzuki-weyl-measure-audit.md`.

### B3-175 result — arithmetic Hamiltonian recovery proof audit (2026-11-29)

For a finite range `[0,R]` with `lambda_R>0`, the Stieltjes identities in
Suzuki's Lemma 5.6 and local Lipschitz kernel estimates in Proposition 6.1
give `d ell=ell' da`, `dm=m' da`. The no-atom endpoint limits at `a=0`
exclude a residual singular part there. Substitution into the trace-length
relation yields `ell' m'=1` a.e.; hence the recovered Hamiltonian is
`diag(gamma^-1,gamma)`, where `gamma=m'=alpha'/beta>0` a.e., with both
entries locally integrable up to zero and essentially bounded away from
zero. The transfer equation, uniqueness, determinant and kernel derivative
formula follow by change of variables and direct algebra. No mismatch was
found. The existence of the RKHS/canonical system and the long local
Lipschitz estimate remain source inputs, and local strict positivity remains
the construction prerequisite. Full proof-dependency audit:
`research/operators/B3-175-hamiltonian-recovery-proof-audit.md`.

### B3-176 result — close-pair lower bound for the actual projection tail (2026-11-29)

For any two simple positive ordinates with gap `delta`, B3-148's sample map
and finite spline coercivity `lambda_N>0` imply
`E_N >= max(gamma_1,gamma_2)^(-2) * [1-delta^2 N^3/(3 lambda_N)]_+`.
The proof tests the unit antisymmetric coordinate against the entire sampled
spline image, then converts its projection residual into the two weighted
coordinate residuals. The `1/3` constant follows from
`integral_{-N}^N x^2 dx=2N^3/3` and the vector's `1/sqrt(2)` normalization.
The inequality is nontrivial only if `delta^2 N^3<3 lambda_N`; a finite
arithmetic certificate for `lambda_N` and a certified finite-window gap
could make individual instances effective, but no universal spacing input
or actual close-pair instance is established. This is a direct conditional
projection obstruction, not a novelty claim or an RH result. Full audit and
checks: `research/operators/B3-176-close-pair-projection-obstruction.md`.

### B3-177 result — simple-zero density guarantees a close pair (2026-11-29)

Conrey's unconditional theorem gives at least 40% of nontrivial zeta zeros
simple, and Riemann--von Mangoldt gives `N(T)~T log(T)/(2 pi)`. Pigeonholing
the simple ordinates in `[0,T]` yields some pair with gap at most
`(5 pi+o(1))/log T`. Thus for each fixed `N` with `lambda_N>0`, some
finite-height simple pair eventually satisfies the B3-176 positivity
threshold and gives `E_N>1/(2T^2)` for its height cutoff. This is
non-effective: neither the asymptotic cutoff, a certified `lambda_N`, nor a
specific pair is supplied, and the resulting lower bound is not useful as
`T` grows. It is a qualitative realization of the spacing premise, not an
RH or novelty claim. Derivation and source:
`research/operators/B3-177-simple-zero-close-pair-existence.md`.

B3-178 exposed and corrected a metric bug. Run `46298599566` completed on
Actions, but its first script version incorrectly reused the arithmetic Weil
Gram as the ordinary L2 Gram; its reported `lambda_1` and verdict are
explicitly rejected and preserved at
`research/workbench/WB-0009/v1/reproductions/run-46298599566/README.md`.
The indexed first-zero enclosures, gap, and arithmetic entry `Q00` are valid.
Together with the exact L2 norm `1/2` of the first basis vector, they give
`lambda_1<=Q00/L2_00<0.004324`, while the first pair has
`delta^2/3>15.8117`. Thus the B3-176 positive-part bound is zero for this
pair. This uses valid subcomponents, not the rejected eigenvalue verdict.
The corrected script now constructs the exact
L2 Gram `[[1/2,1/6],[1/6,1/2]]` from triangular-hat overlaps, cross-checks
two polarizations, and uses `det(Q)/tr(adj(L)Q)` as a certified lower bound
for the least generalized eigenvalue. Its pinned workflow is dispatch-only
to prevent duplicate push-triggered jobs. Corrected run `46299623500`
succeeded from source commit `8533251f39918f125e7445df6b09bdc6f9bdaa83`.
The 160-digit Arb output certifies `0.00168488 < lambda_1 < 0.00432327`;
exact reflection symmetry and the certified entries sharpen this to
`0.00248 < lambda_1 < 0.00249`. For the first pair,
`delta^2/3 > 15.8117`, so its positive-part bound is zero. This is not a
no-go for other pairs; a gap below `0.086` would pass the N=1 bracket test.
The run reuses the pinned WB-0009 evaluator, whose independent implementation
audit remains open. Raw hosted artifact is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46299623500/`. Full
derivation and scope: `research/operators/B3-178-lambda1-feasibility.md`.

### PWPB-03.83–03.85 checkpoint (2026-11-29)

B3-180 isolated the exact metric omission in applying Weyl's inequality to
ACG's internal low/transition-pole split: either the blocks must be
orthogonal after the stated basis changes, or their concatenated Gram needs
a lower bound `g_lambda` and the errors must be `o(g_lambda)`. The source
itself specifies orthogonality for the outer `V ⊕ W` Schur split, but does not
state it for `V_low` and `V'` at (73). ACG may intend further orthogonalization;
no actual Weil-form counterexample or proof error is claimed. The exact
rational frame countermodel and derivation are in
`research/operators/B3-180-schur-block-gram-correction.md`.

B3-181 extended the finite-channel Cartwright rank obstruction to countable
coordinate matrices: if each fixed entry is bounded on the real line and of
finite exponential type, every fixed 2x2 minor is Cartwright. Rank one on
Conrey's `Omega(T log T)` simple critical-line set forces all such minors to
vanish identically, so algebraic rank is at most one on the real axis. A
zero-defined canonical-product countermodel leaves finite exponential type,
showing the growth condition matters. This is an analytic scope extension of
B3-64, not a novelty claim or operator construction. Full result:
`research/operators/B3-181-countable-cartwright-rank-obstruction.md`.

B3-182 is active. For a fixed smoothing index `n`, ACG's convolved
conditioning Gram is the unsmoothed pair-mode Gram weighted by
`|M(e_n)|^2`. After separate normalization, the low/transition cross-Gram
obeys an explicit bound by the compressed weight oscillation divided by the
two post-transport minimum singular values. A positive weight alone can
make previously orthogonal modes arbitrarily close; an exact 2D example is
recorded. Exact formulas for all `(m,n,e/f)` Gram entries are now derived;
cross-index, e/f, pole, and actual ACG frame norm bounds remain open. Next,
look for vanishing/decay of cross blocks and see whether the source's Gram
estimate controls the entire concatenated frame. See
`research/operators/B3-182-transported-conditioning-gram.md` and
`research/BACKLOG.md`.

### PWPB-03.85 follow-up — source Gram scope (2026-11-29)

The ACG v1 source check sharpens the B3-182 boundary. Proposition 2.3 gives
positive Gram minimum only for each fixed finite Hermite-limit space, with no
uniform growing-dimension estimate. Section 8.8 explicitly leaves the Gram
lower bound beyond the Hermite regime, uniform low-mode estimates, and the
transition/pole finite-matrix audit open. For actual conditioning synthesis
`S_lambda`, coefficient form matrix `H_lambda`, and Gram
`G_lambda=S_lambda^*S_lambda`, the exact implication is
`G_lambda>=g_lambda I` and `H_lambda>=-delta_lambda I` give physical lower
Rayleigh bound `-delta_lambda/g_lambda`; thus `delta_lambda=o(g_lambda)` is
needed for a vanishing error. This conversion is rigorous but supplies no
actual `g_lambda` or arithmetic positivity result. B3-182 remains active;
the next analytical target is a uniform growing-index frame bound for the
actual `(m,n,e/f)` generators, including its cross-index and pole coupling.
Details and derivation: `research/operators/B3-182-transported-conditioning-gram.md`.

Targeted 2026-11-29 literature refresh checked Suzuki arXiv:2611.33001 and
ACG arXiv:2611.13129 primary records; both still list only v1. Suzuki's local
Weil/Hamiltonian correspondence is already audited in B3-13/B3-159, so it
was not duplicated. Details and scope of the screen:
`literature/operator-refresh-2026-11-29.md`.

### 2026-11-29 literature update and B3-179 checkpoint

Targeted literature refresh found Alpöge--Furman (2026), Theorem A:
unconditionally at least `(2/3-o(1))N(T,2T)` simple critical-line zeros occur
in every high dyadic block; its paper reports a Lean 4 formalization. Zetral
has not built that Lean repository or independently audited the analytic
proof. The source screen is recorded in
`literature/operator-refresh-2026-11-29.md`.

B3-179 aggregates B3-176 over disjoint close pairs in each dyadic block. For
fixed `N` with `lambda_N>0`, the number of adjacent gaps exceeding
`d_N=sqrt(3 lambda_N/(2N^3))` is at most `T/d_N`; a matching among the rest
gives
`E_N >= (M(T)-1-T/d_N)/(16T^2) = (1/(48 pi)-o_N(1))log(T)/T`.
This is a conditional, non-effective asymptotic consequence and its lower
bound tends to zero; it does not improve the effective positivity frontier.
Full derivation and falsification checks:
`research/operators/B3-179-dyadic-simple-gap-aggregate.md`. The algebra and
constants were independently rederived from B3-176 and Theorem A's displayed
counting statement; the source theorem itself remains unaudited.

Corrected Actions run `46299623500` completed successfully, closing the
bounded N=1 B3-178 feasibility check. Resume the operator-focused PWPB-03.83
question: derive source-normalized transition/pole blocks and bound the mixed
Schur term `b*C^(-1)*b`, including truncation and Gram errors.

### B3-180 — transition/pole block metric audit

Continued with PWPB-03.83 and inspected ACG arXiv:2611.13129v1 §§8.6 and
8.8, especially Lemma 8.16 and (73). The source states block bounds in an
orthonormal basis of `V_low` and combines them by Weyl's inequality; its
surrounding discussion also flags Gram conditioning, and it may intend an
orthogonalized decomposition. Eq. (61)'s Halmos pair spaces are orthogonal
before transport, but Eq. (67)'s coefficient-representer generators have
Mellin inner products weighted by `|M(e_n)|^2`, so that original
orthogonality does not automatically carry over. To make the obligation
exact, derived the
concatenated-frame Gram correction: with separate orthonormal block frames,
`g=lambda_min([[I,R],[R*,I]])=1-||R||`; the block estimate is
`-(max(alpha,eta)+beta)/g`, not the angle-free form unless `g=1`.
An exact near-parallel 2D countermodel shows blow-up `-beta/g` with zero
diagonal restrictions. This is a generic finite-dimensional obstruction,
not a counterexample or proof gap in the ACG Weil form. At this B3-180
checkpoint, no actual cross-Gram or source subspace angle had been evaluated;
the fixed-index same-family angle was subsequently handled qualitatively in
B3-182. Full derivation and falsification:
`research/operators/B3-180-schur-block-gram-correction.md`.

Historical next step at the B3-180 checkpoint: isolate ACG's generators
before any computational Schur estimate. This was superseded by the B3-182
work recorded above; do not resume from this stale instruction.

### Latest active checkpoint — XCVII / PWPB-03.85 (2026-11-29)

The ACG v1 source audit confirms Proposition 2.3 gives a positive minimum
only for each fixed finite Hermite-limit space, while §8.8 leaves the
growing-index Gram lower bound and transition/pole audit open. The exact
coefficient metric transfer is `G_lambda>=g_lambda I` and
`H_lambda>=-delta_lambda I` imply physical lower bound
`-delta_lambda/g_lambda`; an `o(1)` result needs
`delta_lambda=o(g_lambda)`.

For any fixed nonzero `e_n` in `Range P_sigma`, its Mellin transform is a
nonzero Hardy boundary function and hence nonzero almost everywhere by the
Paley-Wiener identification and uniqueness property in ACG §8.3.
Multiplication by its conjugate preserves linear independence of each finite
`e_m^lambda` family. Likewise, `widehat P_sigma=U^*(1-P_(1/sigma))U` and
Hardy uniqueness for `H^2_-` show that each fixed `f_n` multiplier is
nonzero almost everywhere, so a separate finite `f_m^lambda` family also
retains linear independence. Each of these fixed-index Gram matrices is
positive definite and has a strictly positive finite low/transition angle
at fixed scale. The exact smallest eigenvalues are weighted observability
infima in `research/operators/B3-182-transported-conditioning-gram.md`. No
scale-uniform rate is obtained; mixed e/f, cross-index terms, the pole block,
and `delta_lambda=o(g_lambda)` remain open. Continue B3-182 with a
quantitative growing-frame bound, not another same-index identity.

### 2026-11-29 continuation — B3-183 and literature refresh

B3-183 proves the Hermite-limit minima in ACG Proposition 2.3 satisfy
`g_K^Herm -> 0` as `K -> infinity`, despite `g_K^Herm>0` at every fixed K.
The Mellin norm ratio is a weighted average of `|zeta(1/2+it)|^2` against
the Hermite input norm measure. After multiplication by `1+|zeta|^2`, this
measure has an exponential moment. Hardy's critical-line zeros and the
classical exponential-moment polynomial-density lemma yield even-polynomial
approximants supported in norm near a zero, and ACG's polynomial bijection
makes those approximants admissible. Alouges--Darses--Hillion (2022),
Lemma 2, already supplies the density theorem and §4.3.1 treats related
`Xi^2` moments; this is recorded as a short consequence, with no novelty
claim. It supplies no rate and does not transfer to the finite-`lambda`
prolate frame. Full derivation, falsification checks, and limitations:
`research/operators/B3-183-hermite-gram-degeneration.md`.

A literature refresh also found that Alpöge's 2026-11-20 RH/Dirichlet-GRH
Lean formalization and a shorter 2026-11-25 rewrite have independent
verification reports through 2026-11-27: full builds, theorem-statement and
axiom checks, kernel replay, and acceptance by independent checkers are
reported by Andrew Sutherland (MIT). These are strong external formal-proof
results, not a Zetral reproduction; the classical exposition remains a work
in progress. The described arithmetic theta-lift/Stepanov route does not
provide a Hilbert--Pólya operator or zero/spectrum correspondence. Details
and source links: `literature/operator-refresh-2026-11-29.md`.

**Next:** Continue the active B3-182 investigation on the actual finite-scale
transported `(m,n,e/f)` Gram, starting with a quantitative comparison that
could connect or separate its growing smallest eigenvalue from the Hermite
limit. Do not infer finite-`lambda` degeneration from B3-183. Keep
PWPB-03.4's independent operator-extraction audit active as a qualitatively
different priority in light of the reported formal RH proof.

### 2026-11-29 continuation — B3-184 diagonal transfer criterion

Weyl's perturbation inequality shows that transferring `g_K^Herm` to a
finite-scale Gram in common coefficient coordinates requires the full
operator-norm error to be `o(g_K^Herm)` along the growing dimension path.
Fixed-K convergence by itself is insufficient: the scalar positive model
`G_K=e^{-K}`, `G_{lambda,K}=e^{-K}+e^{-lambda/K}` converges for each fixed K,
but stays near 1 on `K=lambda^2` while `g_K^Herm` tends to zero. This
countermodel only falsifies the generic inference, not an ACG source claim.
The source audit confirms ACG §2.6 states a fixed-mode approximation with
mode-dependent `C_n`, while §8.8 explicitly leaves the growing Gram lower
bound open. No common-space operator-norm estimate for the actual transported
`(m,n,e/f)` B3-182 synthesis map has been obtained. Details and limits:
`research/operators/B3-184-diagonal-hermite-transfer.md`.

ACG §8.5(c) identifies the prolate-only conditioning of §5.3 as the limit of
the transported §8.4 conditioning when `e_n -> delta_1` and `sigma -> 1`.
This connects the objects conceptually but gives no rate for the full
concatenated Gram in that limit. B3-182's actual synthesis columns have
Mellin transforms `M(e_m^lambda) conjugate(M(e_n))` and
`M(f_m^lambda) conjugate(M(f_n))`; cross-index, mixed e/f and pole blocks
must be included in any transfer.

**Next:** Define the finite-scale and Hermite synthesis maps on common
coefficient spaces if possible; target a full Gram error `o(g_K^Herm)` that
includes cross-index, mixed e/f, and pole blocks. If that identification
fails, continue with a direct source estimate of the B3-182 Gram instead of
transferring the Hermite result. PWPB-03.4 operator extraction remains an
independent high-priority direction.

### 2026-11-29 continuation — B3-185 low-weight concentration criterion

For a fixed smoothing vector `e_n`, the source weight
`W_n=|M(e_n)|^2` is integrable on the Mellin line. Chebyshev shows every
positive superlevel set has finite measure, hence `ess inf W_n=0`; a global
pointwise multiplier floor cannot supply the needed frame bound. This does
not imply the prolate compression degenerates. The exact valid replacement
is a concentration estimate: if every unit vector in the selected mode
space puts at most `delta_K(a)<1` Mellin mass in `{W_n<a}`, then its Gram
minimum is at least `a(1-delta_K(a))`. A scale-dependent application still
must beat the B3-182 form error relatively and does not cover mixed or pole
blocks. Details: `research/operators/B3-185-weight-sublevel-observability.md`.

**Next:** Seek a source-specific uncertainty/localization estimate for this
compressed sublevel concentration; do not infer frame degeneration from the
infinite measure of the sublevel set. Then return to cross-index, mixed e/f,
and pole terms in the actual concatenated Gram.

### 2026-11-29 continuation — B3-186 cutoff exhaustion test

An increasing strongly exhaustive family of cutoff projections compressing
a bounded positive multiplier with bottom `0` has least Rayleigh values
decreasing to `0`; the same is true for an unbounded multiplier if the cutoff
union is a core for its quadratic form. ACG's `P_t` are support cutoffs and
increase strongly to the identity. But the source's decomposition retains
mixed `Range(P_t) intersect Ker(P_hat_t)` pieces, whereas its conditioning
uses a finite selected near-self-dual pair span. Thus full-range degeneration
would not itself imply degeneration of the selected Gram. Boundedness/form
core and pair-span transfer remain unproved; no ACG finite-scale conclusion
follows. Details: `research/operators/B3-186-cutoff-compression-degeneration.md`.

**Next:** Check whether the fixed-index Mellin multipliers are bounded or
whether `P_t` is a core for the weighted form, then separately determine if
the selected near-self-dual pair span captures a low-Rayleigh vector. Keep
the full mixed/cross-index/pole Gram open.

### 2026-11-29 continuation — B3-187 regularity and form-core countermodels

ACG describes the fixed Hardy `H^2` Mellin boundary as smooth, but the cited
remark does not specify smooth extension to the compactified line. Ordinary
`C^infinity` smoothness on the finite line and `H^2` alone do not imply
boundedness: a convergent sum of separated Hardy reproducing kernels gives
such a smooth, unbounded boundary function. Also,
strongly exhaustive cutoffs need not be a form core: the Dirichlet sine
subspaces are dense in `L^2(0,1)` yet retain Rayleigh floor `pi^2` for the
Neumann energy form, whose true bottom is zero. These generic examples do
not model ACG's special eigenvectors, but they show why B3-186 cannot be
applied from Hardy smoothness and strong convergence alone. ACG's singular
vector equation or selected-frame localization must add the missing control.
Details: `research/operators/B3-187-regularity-and-form-core-obstructions.md`.

**Next:** Attempt to extract global boundary bounds or a weighted form-core
estimate from `(1-P_(1/t)) U P_t`'s singular-vector equation. In parallel,
test low-weight localization directly on the finite selected pair frame.
If neither transfer emerges, pivot back to the full mixed Gram and keep the
full-range conditional result separate.

### 2026-11-29 continuation — B3-188 semilocal Hankel rate audit

Compared ACG §8.3/Lemma 8.6's general semilocal claim
`kappa_n=O(n^(-1/2))` and “no better” with the cited Connes--Consani
quasi-inner-function paper. Its one-prime theorem establishes order `1/2`,
while its multi-prime Theorem 4.19 gives an upper bound of order `1/(2m)`
for `m` finite-prime factors. For `m>1` this weaker upper bound neither
contradicts nor proves the stronger ACG bound and gives no matching lower
bound. Thus the cited one-prime sharpness result alone does not verify ACG's
aggregate “no better” step. This is a citation/dependency gap, not a
counterexample: ACG's rate may still hold. The multi-prime upper bound also
does not settle Hilbert--Schmidt membership. No conclusion about regularity
of a fixed singular vector follows from these singular-value estimates.
Details: `research/operators/B3-188-semilocal-hankel-rate-audit.md`.

**Next:** Inspect the actual multi-prime Hankel block for a tail lower bound
or cancellation, while keeping fixed-eigenvector weighted regularity as a
separate open question. Do not claim RH or Hilbert--Pólya progress from this
source audit alone.

### 2026-11-29 continuation — B3-189 singular-rate form-domain countermodel

An exact abstract model closes the rate-only inference: on `ell^2`, choose
the closed form `q[x]=sum n^2|x_n|^2` and a unit vector proportional to
`(1/n)`, which is not in its form domain. Extending this vector to an
orthonormal basis and defining positive compact `K` diagonally with
eigenvalues `n^(-1/2)` gives exactly that singular-value rate while the
chosen vector is still an eigenvector of `K*K` outside `D(q)`. This does not
model ACG; it proves only that the singular-value rate cannot establish the
form regularity needed by B3-186 without an operator-specific mapping/core
argument. Details:
`research/operators/B3-189-singular-rate-eigenvector-form-obstruction.md`.

**Next:** Prove ACG-specific smoothing/form-core control or return to a direct
selected-frame low-weight concentration estimate; continue the separate
multi-prime aggregate singular-value audit.

### B3-188 follow-up — product-block dependency identity

For `2 x 2` block operators, `(AB)_(21)=A_(21)B_(11)+A_(22)B_(21)`. A
singular-ideal estimate on just `A_(21)` controls the first summand but says
nothing about the second unless `B_(21)` is also controlled or cancellation
is proved. The distributed-gamma factorization in the cited multi-prime
theorem controls all factors at order `1/(2m)` and supplies an upper bound,
not an aggregate lower rate. This sharpens the audit of ACG's alternate
product-block justification but does not invalidate its claimed rate. Details
are appended to `research/operators/B3-188-semilocal-hankel-rate-audit.md`.
The multi-prime upper order implies membership in Schatten `S_r` for every
`r>2m`; it gives no endpoint conclusion at `r=2m`, and in particular does not
settle Hilbert--Schmidt membership when `m>1`.

### 2026-11-29 continuation — B3-190 product-cancellation countermodel

Let `C=diag(n^(-1/2))` on `ell^2` and let `U` be its Julia rotation
dilation on `ell^2 direct_sum ell^2`. Both `U` and `U*` are unitary and their
lower-left blocks have exactly the singular values `n^(-1/2)`, while their
product `UU*=I` has zero lower-left block. This exact example shows that a
sharp rate for a factor's off-diagonal block does not generically provide a
lower rate for a product. It is not an ACG local-factor model; the actual
arithmetic product remains to be analyzed. Details:
`research/operators/B3-190-product-cancellation-sharp-rate.md`.

**Next:** Inspect the actual multi-prime block formula for cancellations or
an arithmetic mechanism yielding a matching lower bound.

### 2026-11-29 continuation — B3-191 prime-pole residue lower bound

For `rho_p(z)=(1-p^{-(1-z)})/(1-p^{-z})`, nonzero poles
`z_(p,n)=2 pi i n/log(p)` are disjoint across distinct primes, since an
intersection implies equality of nonzero powers of distinct primes. At a
`p`-pole, `|Res rho_p|=(1-1/p)/log(p)`, each other local factor has modulus
at least `(1-1/q)/2`, and the archimedean factor has modulus at least
`sqrt(log(p)/|n|)`. Hence each fixed-prime family contributes distinct full
symbol residues with a lower bound `C_(S,p)|n|^(-1/2)`. This source-specific
scalar estimate does not yield a singular-value lower bound for the sum;
cross-Gram interactions of the associated rank-one kernels remain open.
Details: `research/operators/B3-191-multi-prime-pole-residue-lower-bound.md`.

**Next:** Bound the cross-Gram interaction across distinct prime-pole
families, paying particular attention to near-resonances
`n/log(p) approx m/log(q)`.

### 2026-11-29 continuation — B3-192 resonant pole kernels

For distinct primes `p,q`, `alpha=log(q)/log(p)` is irrational and
Dirichlet approximation supplies infinitely many `|alpha*n-m|<1/n`. At the
corresponding p-pole, `|rho_q| >= (1-1/q)n/(2 pi)`, so after the p-residue,
archimedean factor and remaining local factors the full-symbol residue is
at least `c_(S,p,q)sqrt(n)`. The residue family is therefore not uniformly
of `n^(-1/2)` size. The Cayley image of a pole frequency `t` is
`x(t)=(2it+1)/(2it-3)`; normalized Hardy reproducing kernels satisfy the
exact overlap magnitude `1/sqrt(1+(t-s)^2)`. The resonant p/q frequencies
approach each other, so these kernel families are not a uniformly separated
Riesz sequence. This points to resonant clusters, with phases retained, as
the correct unit for aggregate operator analysis. No singular-value lower
bound follows yet. Details:
`research/operators/B3-192-resonant-prime-pole-kernels.md`.

**Next:** Compute the combined two-prime rank-one block at a near-resonant
pair, including exact phases, before claiming reinforcement or cancellation.

### 2026-11-29 continuation — B3-193 paired-pole operator cancellation

For the two-prime symbol `rho_infinity rho_p rho_q`, write
`rho_r(z)=a_r/(z-z_r)+h_r(z)` near a close pair of nonzero p/q poles. The
full residues satisfy the exact identity
`R_p+R_q=a_pa_q(rho_infinity(z_p)-rho_infinity(z_q))/(z_p-z_q)` plus terms
with bounded regular parts. Logarithmic differentiation of the gamma ratio
gives `|rho_infinity'(iT)|=O(T^(-1/2)log T)`, hence
`|R_p+R_q|=O(T^(-1/2)log T)` while each can be `O(T^(-1/2)/|d|)`. Under
the Cayley map, normalized Cauchy-kernel rank-one atoms are Lipschitz in pole
height and the residue phase is smooth. Therefore the paired two-atom
operator has norm `O_(p,q)(T^(-1/2)log T)`, including Dirichlet pairs where
individual residues are `Omega(T^(1/2))`. This is a bound for one grouped
pair only; it is not summable over all pairs and gives no aggregate Hankel
singular-value result. Details:
`research/operators/B3-193-near-resonant-pair-cancellation.md`.

**Next:** Prove a convergent grouping/summation theorem for the two-prime
residue expansion, then extend to multi-prime resonant clusters.

### 2026-11-29 continuation — B3-194 finite-prime pole clusters

For a fixed finite set of `m` prime lattices, sufficiently close
cross-prime poles form clusters of at most `m` points. A finite Laurent
expansion regroups each cluster's residue atoms exactly as operator-valued
divided differences. Hermite--Genocchi plus fixed-order gamma-factor and
normalized-kernel derivative bounds gives
`||K_C||=O_(S,eps)(T_C^(-1/2) log^(m-1) T_C)` for clusters at height at least
2. The proof explicitly handles omitted-prime poles relative to the hull,
other same-prime poles, and the finite-cluster-only scope. It does not prove
convergence or any Schatten estimate for the sum over clusters. Connes--
Consani §4.3 already treats near-coincident prime poles by splitting the
archimedean factor; no novelty or better global rate is claimed. Artifact:
`research/operators/B3-194-finite-prime-pole-clusters.md`.

**Next:** Audit the family synthesis/Bessel bound for divided-difference
atoms at separated cluster hulls, and prove the grouped sum represents the
source's full pole expansion before drawing any aggregate singular-value
conclusion.

### 2026-11-29 continuation — B3-195 cluster Schatten synthesis

For the B3-194 grouped finite-prime residue series, the normalized Hardy
kernel Gram matrix is exactly `(1+i(t-s))^(-1)`. Montgomery--Vaughan's
separated-points Hilbert inequality plus an `O(|t-s|^-2)` summable remainder
gives a uniform Bessel bound; all fixed derivative-kernel families are
Bessel by differentiated Gram-kernel Schur bounds. Hermite--Genocchi,
rank-one Bessel factorization, and the coefficient tail
`sum n^(-q/2)log^(q(m-1))n < infinity` for every `q>2` prove that the
grouped cluster series converges in `S_q` for all `q>2`. This is not yet
identified with the full semilocal Hankel operator; contour ordering and
the origin and archimedean residue terms remain to be checked. ACG already
states the weak order `1/2`, which implies this Schatten membership, so no
stronger rate or novelty is claimed. Artifact:
`research/operators/B3-195-cluster-schatten-synthesis.md`.

**Next:** Prove the contour-residue equality for the finite product under
cluster ordering; separately bound the nonzero archimedean residues and
identify the finite-rank contribution at zero.

### 2026-11-29 continuation — B3-196 contour identification

For each fixed negative Fourier coefficient, deform the Cayley Cauchy
integral from `Re(z)=1/2` to a half-integer line `Re(z)=-R`, with horizontal
cutoffs in the gaps between separated cluster hulls. The horizontal
integrals are `O_R,N(Y^-2)`. On the left edge, local factors decay as
`O_S(exp(-R sum log p))`; gamma reflection plus uniform Stirling bounds
the remaining weighted integral by `(C/R)^R`. The residue theorem therefore
identifies the B3-195 cluster-ordered prime-pole series with the actual
finite-prime residue contribution. Nonzero archimedean pole coefficients
decay factorially and give a trace-class series; the origin pole has order
at most `m+1` and gives finite rank. Thus the full finite-prime
semilocal Hankel off-diagonal belongs to `S_q` for every `q>2`. This is
consistent with ACG's stated weak order `1/2` and is not a weak-`S_2` or
Hilbert--Schmidt result; no novelty claim. Artifact:
`research/operators/B3-196-contour-identification.md`.

**Next direction:** Pivot to an independent proof/source audit of the
Suzuki canonical-system spectral correspondence. Focus on the gap between
Weyl atom weights `m_gamma` and one-dimensional scalar eigenspaces, and
whether the stored arithmetic multiplicity lift truly preserves the
required self-adjoint spectral correspondence.

### 2026-11-29 continuation — B3-197 boundary visibility of the multiplicity lift

An attempted B3-197 follow-up rederived the compressed-resolvent residue
rank identity and fiber-lift application already proved in B3-160. It is
retired as redundant and is not counted as a milestone. Artifact retained as
an audit pointer: `research/operators/B3-197-boundary-residue-rank-and-fiber-visibility.md`.

The targeted literature search also surfaced Kim et al., arXiv:2607.24830,
but this is already screened in STATE's 2026-11-28 literature refresh and
audited in B3-86. The source distinguishes the Friedrichs form operator from
the differentiation extension and says the zeta zeros are not eigenvalues
of the former; the operator numerics and classical Weil criterion do not
add a new multiplicity-sensitive HP correspondence. No new literature
finding is claimed.

**Next selected investigation:** Continue active B3-182. First seek a
source-specific uniform estimate for the Mellin mass of unit vectors in the
growing selected prolate subspace on the low-weight set
`{|M(e_n)|^2<a}`, or construct an actual source sequence that falsifies the
needed concentration bound. This is the prerequisite for the exact
weighted-observability lower bound in B3-185; later include cross-index,
mixed `e/f`, and pole terms only after their separate estimates.

### 2026-11-29 continuation — B3-198 ambient Hardy Gram collapse

For any nonzero upper-half-plane Hardy multiplier `E`, its integrable
boundary weight has essential infimum zero on the infinite line. Normalized
Hardy kernels test that weight at Lebesgue points and show that the
quadratic form `||EF||_2^2` has infimum zero on unit vectors in its natural
domain. Applied to the fixed ACG multiplier, the required essential-infimum
fact is B3-185's infinite-line estimate. This removes boundedness as a
requirement for collapse on the *whole* Hardy range. Finite-dimensional
exhaustion still requires a weighted form core, and ACG's selected,
scale-varying prolate spans are not shown to provide one. No actual-frame
counterexample or lambda-rate follows. Details:
`research/operators/B3-198-hardly-weighted-gram-collapse.md`.

**Next:** Test weighted-form approximation of normalized Hardy kernels by
the actual selected prolate spans along a specified growing-`lambda` path;
otherwise derive a source-specific localization/Remez estimate. B3-182 stays
active.

### 2026-11-29 continuation — B3-199 semilocal mixed-kernel injectivity

Extended Connes--Consani's non-Blaschke-pole argument from the archimedean
symbol to the full finite gamma-times-prime product: every pole at `z=-2n`
survives each local prime factor, and its disk preimages form a non-Blaschke
sequence. Therefore the full finite-product Hankel block is injective, and
ACG's mixed summand `Range(P_t) intersect Ker(P_hat_t)` vanishes for every
scale `t`. The deduction uses CC's published Hardy-pole implication and
ACG's scale identity; it is not a factorwise multiplication of Hankel
operators and is not claimed as novel. The mixed-space issue is closed, but
the weighted-form core needed for selected Gram collapse remains open. Full
argument and scope: `research/operators/B3-199-semilocal-mixed-kernel-audit.md`.

**Next:** Prove or refute weighted-form approximation of Hardy-kernel test
vectors by the actual selected prolate spans. B3-182 remains active.

### 2026-11-29 continuation — B3-200 strong exhaustion of selected spaces

For fixed base scale `sigma` and index `n0`, ACG's selected space is the
finite-rank spectral subspace `Q_t=1_(c,1](P_t P_hat_t P_t)` at
`t=lambda*sigma`, `c=kappa_n0(sigma)^2>0`. Both cutoffs tend strongly to the
identity as `t->infinity`, so `A_t=P_t P_hat_t P_t->I` strongly. The bound
`(1-c)|| (I-Q_t)x || <= ||(I-A_t)x||` proves `Q_t->I` strongly. This
establishes unweighted ambient exhaustion, not convergence in the Mellin
weighted form norm and not a lower bound for transported Gram matrices.
Details: `research/operators/B3-200-strong-exhaustion-of-selected-prolate-spaces.md`.

**Next:** Establish a source-specific estimate for `||E(I-Q_t)F||_2` on the
actual B3-182 form domain and transported vectors, or produce a counterexample
from those actual generators. Then resume cross-index, e/f and pole Gram
blocks. B3-199 has removed the mixed-space component.

### 2026-11-29 continuation — B3-201 weighted Hardy polynomial core

For any fixed Hardy multiplier `E`, let `w=1+|E|^2` and choose its outer
factor `D` with `|D|^2=w`. The graph domain of multiplication by `E` is
exactly `D^(-1)H^2`, with graph norm `||DF||_2`; analytic polynomials are
dense there by the classical weighted polynomial approximation theorem.
Thus B3-198's zero ambient infimum can be witnessed on the Cayley-polynomial
core. This does not show ACG's selected prolate spaces approximate that core
in weighted form norm. Details: `research/operators/B3-201-weighted-hardy-polynomial-core.md`.

**Next:** For each fixed Cayley-polynomial `P`, prove or refute existence of
selected ACG vectors `v_t` with `||v_t-P||_2+||E(v_t-P)||_2 -> 0`. This
source-specific weighted density is the remaining one-index transfer target;
afterward return to cross-index, e/f and pole Gram blocks.

### 2026-11-29 source-window correction to B3-182

Before the checkpoint was pushed, a source audit corrected B3-182: ACG
equation (67) tests generators only against functions supported on
`[lambda^-1,lambda]`, so their Riesz representatives are the generators
restricted to that window. B3-182's prior full-line Plancherel expressions
are unwindowed convolution-kernel products and are not the ACG conditioning
Gram without an additional argument; even their finiteness is not automatic
from two `H^2` boundary factors. The weighted angle criterion remains
abstract, but its transfer to ACG's frame and the claimed same-index frame
independence are withdrawn pending the windowed calculation. This is not an
ACG counterexample. See the correction and exact local Gram formula at the
start of `research/operators/B3-182-transported-conditioning-gram.md`.

**Next:** Establish local square integrability of the ACG generators,
derive their window-restricted Gram (including cross-index and `e/f` blocks),
then resume the form-density and conditioning questions using those actual
Riesz vectors. B3-201 remains an ambient Hardy-space result only.

### 2026-11-29 continuation — B3-202 windowed ACG Gram

ACG equation (67) generators are convolutions of normalized L2 pair modes.
Cauchy--Schwarz gives global L-infinity norm at most one, so their
restrictions to the finite Haar window have squared L2 norm at most
`2 log(lambda)`. These restrictions are exactly the conditioning
functionals' Riesz representatives. For any finite family using `K`
smoothing indices, its analysis map into selected e/f coefficients has
squared norm at most `4 K log(lambda)`, by Bessel and
`||theta(f)||<=||f||_1`. Artifact:
`research/operators/B3-202-windowed-acg-gram.md`.

This gives the true windowed Gram and a uniform-in-selected-mode-count upper
bound, but no lower bound or conditioning as lambda grows. The older
full-line Gram formula in B3-182 and its same-index source-frame
independence conclusion remain withdrawn. No ACG counterexample or novelty
claim. **Next:** Seek a lower bound for the actual restricted synthesis Gram,
or construct a sequence showing its conditioning degenerates; then revisit
B3-201's selected-space form approximation.

### 2026-11-29 continuation — B3-203 support-only obstruction

In log coordinates, `Range P_(lambda*sigma)` has support `x<=A`, while the
reflected base-scale support has `x>=B`, with `A+B=log(lambda)`. Unit smooth
bumps `a_j` with disjoint supports just below `A` and a unit bump `b` far
above `B` can be chosen so every convolution `a_j*b` lies strictly to the
right of the test window `[-log(lambda),log(lambda)]`. Thus all
window-restricted Gram entries vanish even though the one-sided supports,
unit norms, and convolution form agree with the cutoff geometry. This
falsifies support-only proofs of positive Gram lower bounds, but does not
respect the actual singular-vector equations or selected-index rule and is
not an ACG counterexample. Details:
`research/operators/B3-203-support-only-gram-obstruction.md`.

**Next:** In log coordinates, write the exact coupled singular-vector
equations for `(1-P_(1/t)) U P_t`; identify a source-specific quantitative
property that prevents the support-only escape, or establish that none of
the current ACG hypotheses supplies one. Do not infer a lower bound from
support geometry or the B3-202 upper Bessel estimate.

### 2026-11-29 continuation — B3-204 revised multiplicity-weight source audit

The current alphaXiv PDF of Skelly's *Localized Weil Operators Across the
Spectral Edge* (revised 5 Nov 2026) now displays the corrected linear
reflection on the conjugate-pair sampling space and the nonzero Riesz
projection denominator `m_zeta`. Those two main formula defects recorded in
B3-162 apply only to an earlier screened text and are superseded. The current
PDF still omits conjugations in its §5.3 self-adjointness justification and
Theorem 1.7(ii). Replacing them by the standard real-even Fourier identity
gives an algebraically consistent conditional weight limit for off-line as
well as real zeros, from the source's own equation (21) and Riesz-projection
convergence. See `research/operators/B3-204-revised-skelly-weight-audit.md`.

This updates source-status evidence and repairs a scoped derivation; it does
not independently verify Skelly's operator theorems. The global comparison
space remains zero-indexed and assumes finitely many off-line zeros, and the
weight limit has no finite-parameter error bound. No zero-free global
arithmetic operator or exact multiplicity eigenspace model results.

**Next:** Resume PWPB-03.163's zero-free effective local-weight certificate
question, using B3-164's one-band residual/certificate as the concrete seed.
Seek either a general effectivity theorem or a precise separation barrier;
do not use target zeros or their spacings as inputs.

### 2026-11-29 continuation — PWPB-03.163 / B3-205 block residual rank

Generalized B3-164's scalar residual localization to a finite orthonormal
trial block. If the Ritz spectrum lies inside an interval with buffer `d` to
the complement and the Hilbert--Schmidt block residual obeys
`||CV-VA||_HS<d`, the spectral projection onto that interval has rank at
least the trial dimension. The residual square is computable as
`tr(V*C^2*V-A^2)`, suggesting a multi-spline prime-side certificate using
the existing primitive Gram. The B3-205 N=2 Arb instance certifies a
two-dimensional block residual norm below `0.010435435`, with a strict
reciprocal-band buffer above `0.021079832`, for `I=[1/40,1/10]`. Under RH and
Suzuki's imported simple-spectrum global correspondence, this gives at least
two distinct positive zero ordinates in `[10,40]`, without zero ordinates in
the trial construction. An independent 80/100-digit Acb argument-principle
count gives six zeros with multiplicity in `0<=Re(s)<=1`, `10<=Im(s)<=40`,
with opposite orientations returning `+6` and `-6`. The abstract theorem
alone gives spectral-subspace rank, not distinct-point count; the result
does not recover analytic multiplicities. The first Actions attempt failed
on a Python matrix-indexing bug before the block computation; this was fixed
and the second run succeeded. Full proof, caveats and raw artifacts:
`research/operators/B3-205-block-residual-rank-certificate.md` and
`research/workbench/WB-0009/v1/reproductions/run-46328657181/`.

**Next:** Try a third positive Ritz vector in a narrower sub-band and see
whether its residual/buffer ratio remains certifiable. Then pivot from
distinct-value counting to a finite-window weighted multiplicity certificate.
