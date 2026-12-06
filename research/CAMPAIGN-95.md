# Campaign XCV — Theta differential pencil and sesquilinear realization

Date opened: 2026-11-27. Status: ACTIVE.

## HP-95.241 — Larger zero-residue deficiency vector

For the generic closed symmetric restriction `T0=A0|_{D_E}` on
`E0=K0⊕C`, let `phi_a=1_(a,infinity)t^(-3/2)` and
`p_a=P_(E0)phi_a`. The support-gap integration-by-parts identity from
HP-95.211 applies to every `k∈D_E`; since `k,A0k∈E0`, it gives
`<T0k,p_a>=<k,i p_a>`. HP-95.182's nonzero `K0` component ensures
`p_a≠0`, so `p_a∈ker(T0*−i)`. Cosine symmetry maps this deficiency space
bijectively to `ker(T0*+i)`, proving equal nonzero deficiency indices.
Von Neumann theory therefore gives self-adjoint extensions of `T0`.
Taking the cosine involution itself as the unitary from `N_+` to `N_-`
gives the explicit extension `Dom(T_J)=Dom(T0)⊕{u+Ju:u∈N_+}` with
`T_J(f+u+Ju)=T0f+i u-i Ju`; its domain is cosine-invariant and its action
anticommutes with cosine.
This is an abstract extension result only: it does not decide whether the
`K0` component alone survives, evaluate either projection, or produce a
zeta-zero spectral correspondence. Full derivation and scope:
`research/operators/HP95-241-larger-zero-residue-deficiency.md`.

**Next:** HP-95.242 tests whether the `K0` and `C` components separately
survive in the larger adjoint. This is still the exact Green-trace range
question from HP-95.174/.180/.210/.211; no approximate membership is enough.

## HP-95.242 — Graph criterion for the Green-trace range

The trace vanishes on the whole actual zero-residue domain exactly when
`P0(D_E)⊆Dom(S0)`, equivalently when the domain splits between `K0` and
`C`. Since both restrictions are closed, the closed graph theorem makes
this equivalent to boundedness of `P0` from the `T0` graph norm to the `S0`
graph norm. HP-95.174 expresses the same condition as separate source
regularity `h∈H0^1(I), h'∈D_a` for every exact annihilator/cancellation
pair. This is an acceptance criterion and analytic route, not yet a
decision of the trace. Full derivation:
`research/operators/HP95-242-graph-projection-domain-criterion.md`.

**Next:** derive the source regularity estimate from the exact coupled
equations, or give an exact admissible pair failing it. Approximate
solutions do not decide domain membership.

## HP-95.243 — Almost-every-scale endpoint-tail obstruction

For almost every `L`, the HP-95.213 baseline defect with any nonzero
classical endpoint pair is not in `H^(1/2)(0,2L)`. The proof uses shrinking
smooth endpoint tests: the unshifted term has a logarithmic pairing from
the classical zeta second moment, while Plancherel and the fourth moment
make translated pairings tend to zero for almost every scale along a
dyadic sequence. HP-95.216 places every permitted correction in
`H^(1/2)`, so the first HP-95.217 range equation fails in this class.
Details and limitations:
`research/operators/HP95-243-ae-endpoint-tail-regularity-obstruction.md`.

This does not cover the rough source class in HP-95.174 unless endpoint
regularity is independently proved. HP-95.242 remains open. **Next:**
investigate the exact coupled source equations directly, without importing
classical endpoint values.

## HP-95.244 — Exact rough zero-moment sources

For every fixed scale, an explicit even step source with a smooth moment
correction lies in the weighted source space, has both zero moments, and is
outside `H^1(I)`. The Fourier tail `O(1/|tau|)` and convexity bound make its
zeta-weighted norm finite. Modulated smooth sources separately show that
no uniform source-only regularity estimate is possible. This rules out
source regularity from the weighted condition and moments alone. It does
not construct a complementary evaluator channel or satisfy the coupled
generator-domain condition, so HP-95.242 remains open. Details:
`research/operators/HP95-244-rough-zero-moment-sources.md`.

**Next:** determine whether the evaluator annihilator and exact cancellation
can exclude these rough sources or match one with a complementary channel.

## HP-95.245 — Interior-jump first-channel obstruction

Generalized HP-95.243 from outer endpoint tails to finite interior jumps.
For piecewise-`C^2` sources with nonzero jumps at fixed normalized
positions, the source Fourier tail is a finite exponential sum over jumps.
At almost every scale, the local logarithmic pairing at each jump dominates
all oscillatory cross-terms, so the first-channel target is not in
`H^(1/2)` and no `H0^1` correction solves the range equation. This excludes
the HP-95.244 explicit step source for almost every scale, though it does
not settle general rough sources or HP-95.242. Full proof and limits:
`research/operators/HP95-245-interior-jump-range-obstruction.md`.

**Next:** extend the method to broader singular derivative measures, then
return to the exact rough-source coupled system beyond finite jumps.

## HP-95.246 — Countable-jump first-channel obstruction

Extended .245 to BV profiles with a countable atomic derivative and BV
density remainder, assuming at one nonzero jump the weighted sum
`sum_(j!=0)|d_j||lambda_j-lambda_0|^(-1/2)` is finite. This condition
permits accumulation at the selected jump when the heights decay. The
isolated-jump hypothesis is a simple sufficient case. Minkowski and
Borel–Cantelli then show that the aggregate cross-pairing is
`o(epsilon log(1/epsilon))` for almost every scale, while the selected
diagonal term retains its logarithmic lower bound. Thus the first-channel
defect is outside `H^(1/2)` and no allowed
`H0^1` correction solves that equation on a full-measure scale set.

This remains a manual derivation based on .243/.245 and classical second and
fourth moment bounds, with no independent human or Lean review and no
novelty claim. It does not handle cluster sequences failing the weighted
condition, singular-continuous derivative measures, or arbitrary rough
sources. It is not an exact HP-95.242 source/channel witness. Full statement
and argument:
`research/operators/HP95-246-countable-jump-range-obstruction.md`.

**Next:** test singular-continuous source measures, then return to the exact
coupled annihilator/domain equations;
the active HP-95.242 acceptance question is unchanged.

## HP-95.247 — Finite-energy atomless tails are regular for a.e. scale

For an atomless compactly supported derivative measure with finite Fourier
`s`-energy for some `s>0`, the scale average of the leading first-channel
`H^(1/2)` norm is bounded by
`E_s(mu) integral_1^infinity |zeta(1/2+it)|^4/t^(1+s) dt`, which converges
by the classical fourth-moment estimate. The pole-subtraction remainder
also belongs to global `H^(1/2)`. Thus for almost every scale the full
baseline defect is in `H^(1/2)`; the jump nonmembership obstruction does not
extend to this class. A difference of two separated Cantor measures gives
an atomless BV source with zero endpoint values, outside `H^1`, and in the
weighted source space after smooth moment correction.

This is a regularity result only. It does not put the defect in `Ran(T_L)`
or satisfy the second Hardy/Sonine condition, the coupled domain equations,
or HP-95.242. The energy identity is standard (Mattila, Theorem 3.10); the
scale average is manually derived, with no Lean or independent human review
and no novelty claim. Full proof:
`research/operators/HP95-247-finite-energy-singular-source-regularity.md`.

**Next:** test whether the explicit atomless source can satisfy the second
Hardy condition simultaneously with the first exact range equation. An
`H^(1/2)` target is only a necessary regularity gate, not range membership.

## HP-95.248 — Reflected-measure factorization for the second Hardy target

For a finite derivative measure `mu`, direct substitution of the .213
pole-subtracted baseline into the .217 transform gives
`J_LG0=A Q_L^sharp+c_L K_L`, where `Q_L^sharp(tau)=integral
exp(-i(2-lambda)Ltau)dmu(lambda)` is the transform of the reflected measure
supported inside `(0,2L)`, `A(tau)=chi(1/2-itau)zeta(1/2-itau)/(i(tau+i))`,
and `K_L` is the explicit pole term in the full note. The signs and support
follow directly from evaluating `G0(-tau)` and the Fourier convention.
No functional-equation simplification of the product is used. This exposes
the source profile in the second Hardy target but does not evaluate its
upper projection or solve either range equation.

Manual boundary algebra; no Lean proof, independent human review, or
novelty claim. Details:
`research/operators/HP95-248-reflected-measure-sonine-factorization.md`.

**Next:** characterize the upper-Hardy projection of `A Q_L^sharp+c_LK_L`
and its compatibility with `Pi_+J_L Fourier(H0^1)` and the first component
`T_Lu=-r0`.

## HP-95.249 — Real-space Hankel form of the second component

Let `k=F^-1 A` and `ell=F^-1 K0` for the .248 factorization. The zeta
second moment gives `A in L2`, hence `k in L2`; the rational decay gives
`K0,tau K0 in L2`, hence `ell in H1`. The inverse transform of the
baseline Sonine expression is exactly
`k*mu_L^sharp+c_L ell(.-2L)`. Its upper-Hardy projection is the negative-
half-line restriction, a Hankel-type tail integral over source positions
inside `(0,2L)`. The source-to-tail map is Hilbert-Schmidt on L2 densities
and bounded from finite measures with total variation norm.

These are mapping bounds, not an exact preimage or obstruction. The second
component remains coupled to `T_Lu=-r0`, all HP-95.174 source and domain
conditions, and the generic-scale gates. Manual Fourier derivation; no Lean
or independent human review, and no novelty claim. Details:
`research/operators/HP95-249-real-space-sonine-tail-operator.md`.

**Next:** characterize the joint adjoint of the first range map and this
negative-tail map, then test exact compatibility for the finite-energy
atomless source class.

## HP-95.250 — Improved approximate correction-cost upper bound

For a finite Fourier `s`-energy derivative measure, scale averaging gives
`L`-averaged squared tails `O(R^(-(1+s))log^4 R)` for both `G0` and
`conjugate(Z)G0`. Borel–Cantelli yields tail norms
`O_L(R^-((1+s)/2-gamma))` for every positive `gamma`, at almost every scale.
Inserting this into HP-95.234's shifted-mollifier construction improves its
generic `eta^-3 log^4` correction-cost upper envelope to
`kappa_L(eta)=O(eta^(-(1+2/(1+s)+epsilon)))` for every `epsilon>0`.

This is still only an upper bound and it diverges. HP-95.234's exact-range
criterion requires bounded cost; no lower bound or range decision follows.
The proof uses classical second/fourth moments and manual Borel–Cantelli,
with no Lean or independent human review and no novelty claim. Full details:
`research/operators/HP95-250-finite-energy-approximation-cost.md`.

**Next:** seek a target-specific lower bound for `kappa_L`, preferably from
the negative-tail/Sonine component as well as the interval component.

## HP-95.251 — First-channel regularity crossover

Sharpened HP-95.216: the convexity bound `|Z(tau)|<=C(1+|tau|)^(3/8)` gives
`T_L:H0^1 -> H^(5/8)(0,2L)`. For a finite-energy measure derivative, the
scale-average estimate for the leading baseline `H^sigma` norm converges
whenever `sigma<(1+s)/2`; pole remainders are in `H^sigma` for `sigma<3/2`.
Thus the baseline is `H^sigma` a.e. below `(1+s)/2`. For `s>1/4` this
includes `H^(5/8)`, so the HP-95.247 Cantor source passes the same
regularity gate as every correction output.

This is not range membership: the target may lie in `H^(5/8)` and still
fail to be in `Ran(T_L)`, and the second Sonine equation remains coupled.
Manual Fourier/Sobolev argument using classical moment estimates; no Lean
or independent human review and no novelty claim. Details:
`research/operators/HP95-251-five-eighths-regularity-crossover.md`.

**Next:** look for a range invariant or target-specific correction-cost
lower bound beyond Sobolev regularity, and retain the second Hardy equation.

## HP-95.252 — Bourgain regularity frontier

Applying Bourgain's unconditional exponent `13/84+epsilon` gives
`T_L:H0^1 -> H^sigma(0,2L)` for every `sigma<71/84`. This supersedes the
convexity-level `H^(5/8)` bound as the strongest correction-map regularity
recorded here. Comparing with the finite-energy baseline threshold
`sigma<(1+s)/2` moves the crossover to `s=29/42`. The Cantor example's
available energy exponents remain below it, and no range or compatibility
claim follows. Full derivation, citations and limitations:
`research/operators/HP95-252-bourgain-regularity-frontier.md`.

**Next:** use an exact range invariant or target-specific approximation-cost
estimate for the finite-energy atomless source. HP-95.242 remains open.

## HP-95.253 — Balanced codimension preserves deficiency indices

On the common generic scale, `Dom(T0)` is codimension two in the graph domain
of `S_K` because `R(Dom(S_K))=P1`; `E0` is also codimension two in `K_a`.
Since `T0` maps into `E0`, range codimension at `+/- i` shows exactly that
`n_±(T0)=n_±(S_K)`. Thus the zero-residue restriction adds no net deficiency
multiplicity. The common value is unknown, and this does not decide whether
the two components of the projected power vector separately survive in the
adjoint. Derivation and assumptions:
`research/operators/HP95-253-balanced-codimension-deficiency-invariance.md`.

**Next:** determine `n_±(S_K)` from the Sonine support constraints; separately
retain HP-95.242's Green-trace component-survival decision as the acceptance
question.

## HP-95.254 — Exact generic deficiency multiplicity and trace reduction

The resolvent of `A0+i` shows `Ran(S_L+i)` is exactly the kernel of the
regularized Mellin value at `s=3/2`; the converse checks the local constants
of both a function and its cosine transform. This gives `n_±(S_L)=1`.
Applying HP-95.253 twice, first across the two local-constant constraints
`L_a -> K_a`, then the two residue constraints `K_a -> E0`, gives
`n_±(S_K)=n_±(T0)=1` on the common generic set. The HP-95.241 projected
power vector spans the `+i` defect line, so the Green trace vanishes exactly
when its complementary projection `r_a=P_C phi_a` is zero. At that
checkpoint whether `r_a` vanished remained unknown; HP-95.257 now rules out
the zero branch under the common generic hypotheses. Full derivation and
assumptions:
`research/operators/HP95-254-exact-sonine-deficiency-index.md`.
The lead's second manual derivation rechecked the resolvent sign, the
`-2 c_g a^(-1/2)` regularization, the cosine-side square-integrability
exclusion, and the codimension transfer; it found no discrepancy. This is
not Lean or human verification.

**Disposition:** HP-95.257 proves `P_C phi_a!=0` on the common generic
scale set without evaluating the infinite projection. The still-open
follow-up is an explicit domain vector or a specific zero-jet witness with
quantified projection remainder.

## HP-95.255 — Zero-evaluator witness criterion for the Green trace

Writing `p_a=P_(E0)phi_a=q_a+r_a`, the `K0` component `q_a` lies in
`P_a=Y_a^perp` and is annihilated by every completed-Mellin zero jet.
Therefore `P_C phi_a=r_a` vanishes exactly when every indexed zero-jet
functional vanishes on `p_a`. A single rigorously nonzero jet value proves
the Green trace nonzero at that scale; finite vanishing tests cannot prove
the converse. HP-95.257 proves a witness exists on the common generic set
by contradiction, but does not identify it or evaluate `p_a`. Details:
`research/operators/HP95-255-evaluator-witness-for-green-trace.md`.

**Next:** seek one specific evaluator witness with a rigorous projection
remainder, while testing cancellation identities. Keep the full-family
quantifier for any claim that the trace vanishes.

## HP-95.256 — Self-adjointness forced in the zero-trace branch

Using `n_±(S0)=n_±(T0)=1`, the zero-trace/domain-splitting branch has a
stronger consequence: the restriction of `A0` to the complementary channel
`C` must itself be densely defined and self-adjoint, and `T0` must decompose
as the orthogonal direct sum of this channel operator with `S0`. Conversely,
such a split with a self-adjoint `C` restriction forces the Green trace to
vanish. HP-95.257 rules out this possibility on the common generic set by
using resolvent reduction and Hardy boundary uniqueness. Details:
`research/operators/HP95-256-complementary-channel-selfadjointness.md`.

## HP-95.257 — No nonzero reducing Sonine subspace

If the Green trace vanished, HP-95.256 would make the restriction to
`C=K_a intersect P_a^perp` self-adjoint. Its resolvent would then make `C`
a reducing subspace of the ambient Euler generator. In log-Fourier
coordinates such a subspace is `L2(E)` for a measurable set `E`. But every
element of `C` has one-sided log support, hence a Hardy `H2` Fourier
boundary value. Boundary uniqueness forces any nonzero such vector to have
Fourier support conull; this would make `C` the whole ambient space,
contradicting `C subset K_a` proper. HP-95.225 gives `C!=0`, so the
zero-trace branch is impossible and `P_C phi_a!=0` on the common generic
set. This proves existence, not an explicit domain vector or zero-jet
value, and does not cover exceptional scales without their own density and
index checks. Full proof and source scope:
`research/operators/HP95-257-no-reducing-sonine-subspace.md`.

**Next:** construct an explicit coupled domain vector or identify one
nonzero zero-jet witness with a controlled projection remainder; then
continue toward a true spectral correspondence.

## HP-95.258 — Canonical minimal graph-norm trace witness

The generic nonzero trace functional has a graph-Riesz representative. It is
the first component of the orthogonal projection of `(-i q_a,q_a)` onto
`Graph(T0) subset E0 direct-sum E0`. Dividing it by its squared graph norm
gives the unique minimum-graph-norm domain vector with normalized trace one.
This makes the existential coupled witness canonical and gives an exact
variational target for future source-coordinate approximation. Its projection
is not evaluated, and no effective lower bound or zero-jet value is known.
Details: `research/operators/HP95-258-canonical-minimal-trace-witness.md`.

**Next:** derive the variational projection equation in HP-95.174's
weighted-frequency coordinates; seek a graph-norm convergent scheme with a
remainder bound, or a rigorously nonzero indexed zero-jet value.

## HP-95.259 — Weighted-frequency graph projection

The graph-Riesz vector is the weighted projection of
`((tau-i)/(1+tau^2))*Z Fh_q` onto the exact closed image of the coupled
source/evaluator domain in `L2((1+tau^2)d tau/(2 pi))`. The formula follows
from `A0 <-> tau` and the linear-first convention. It identifies the exact
norm in which an approximation must converge and rules out using only the
finite Sonine projection or ordinary `L2` error. No graph-core or tail bound
is established, so this remains a variational reformulation rather than an
evaluated witness. Details:
`research/operators/HP95-259-weighted-frequency-graph-projection.md`.

**Next:** propose a finite constrained source/evaluator trial family, prove
or falsify its density in the coupled graph norm, and bound its residual
against the full domain image. Keep the HP-95.168 exceptional-scale gate.

## HP-95.240 — Quantitative rate for paired soft modes

For normalized modulations u_T=phi exp(iTx)/||phi exp(iTx)||_(H1), the
first paired output has direct bound O(T^(-5/8)) from the
|zeta(1/2+i tau)| <= C(1+|tau|)^(3/8) multiplier estimate and Schwartz
decay of Fourier(phi). The Hardy output is O(T^(-1)); therefore
||A_L u_T||=O(T^(-5/8)). This is quantitative approximate-kernel decay,
not a closed-range obstruction when the kernel is infinite-dimensional,
and it says nothing about the specific target's exact range.
Details: research/operators/HP95-240-quantitative-soft-mode-rate.md.

Next: test whether this high-frequency sequence stays separated from the
exact homogeneous kernel, or can concentrate toward it. Any conclusion
must handle the infinite-dimensional kernel and target-specific affine
condition; the rate alone is insufficient.

## HP-95.239 — High-frequency soft modes of the paired map

For any fixed scale, compactly supported modulations normalized in `H0^1`
are weakly null and sent to zero by `A_L`: the first channel is compact,
and the second has norm at most the Fourier `L2` norm, which is `O(T^-1)`.
This excludes coercivity on the full domain. It implies nonclosed range
conditionally if the kernel is finite-dimensional; at common generic scales
the kernel is infinite-dimensional and the argument is inconclusive. The
specific target's exact membership is unchanged. Details:
`research/operators/HP95-239-high-frequency-soft-modes.md`.

## HP-95.238 — Weakly null approximate eigenvectors for the full Toeplitz channel

For every unit-modulus `lambda`, rational upper-Hardy packets centered at
increasing frequencies and narrowed according to the gamma-phase slope give
a weakly-null approximate eigenvector sequence for `T_(m_L)-lambda I`.
Hence the full Hardy-space Toeplitz compression is non-Fredholm on the unit
circle. The packets lie individually in the reflected `H0^1` class, but
their Sobolev norms grow like their center frequencies, and the coupled
interval channel is uncontrolled. This does not imply non-Fredholmness or
range failure for `A_L`. Manual estimate; details:
`research/operators/HP95-238-essential-toeplitz-spectrum.md`.

## HP-95.237 — Unique stationary frequency of the gamma symbol

For the HP-95.236 Toeplitz symbol, the phase derivative is
`Re psi(1/4+i tau/2)-log(pi)-2L`. The trigamma series proves this is
strictly increasing for positive `tau`; it starts negative and tends to
infinity. Thus there is a unique positive stationary frequency, with
`tau_L~2pi/a^2` for `a=exp(-L)->0`, plus its negative counterpart. This
sets a possible wave-packet scale but gives no norm or range estimate.
Manual derivation from DLMF gamma-function formulas. Details:
`research/operators/HP95-237-unique-stationary-frequency.md`.

## HP-95.236 — Toeplitz representation of the Sonine channel

The second component of `A_L` is a Toeplitz compression with unimodular
symbol `m_L=exp(-2iLtau)chi(1/2-itau)` after reflecting the lower-Hardy data.
Stirling shows its phase grows like `tau log(tau/(2pi))-(1+2L)tau-pi/4`,
so the symbol has no limit at infinity; the standard continuous-symbol
Fredholm criterion is unavailable. The compression identity is exact, but
no range or index result follows. Manual reformulation; no operator
construction. Details:
`research/operators/HP95-236-toeplitz-form-of-sonine-channel.md`.

## HP-95.235 — Resolvent spectral criterion for exact range

With `B_L=A_L A_L*` and target spectral measure `mu_y`, exact paired range
membership is equivalent to finiteness of
`integral t^-1 d mu_y(t)` near zero. The Tikhonov correction and residual
have exact resolvent formulas, giving a spectral version of HP-95.234's
bounded-cost criterion. The target's small-spectrum mass is unknown. This
auxiliary positive operator is not a Hilbert–Pólya candidate. Manual standard
functional analysis; no exact preimage. Details:
`research/operators/HP95-235-resolvent-spectral-range-criterion.md`.

## HP-95.234 — Quantitative criterion for exact paired range membership

Define `kappa_L(epsilon)` as the least `H0^1` norm of a correction whose
paired output is within epsilon of the HP-95.217 target. Exact membership in
`Ran(A_L)` is equivalent to bounded correction cost as epsilon tends to
zero: a bounded sequence of approximate corrections has a weakly convergent
subsequence, and boundedness of `A_L` identifies its limit as an exact
preimage. If there is no exact preimage, the cost diverges. HP-95.219 proves
only feasibility at each positive tolerance, not a uniform cost bound. The
support-preserving mollifier has `O(delta^-1)` Sobolev cost and a rigorous
low-frequency plus `L2`-tail error envelope for `G0` and `conjugate(Z) G0`. Classical
second/fourth moments yield the nondecisive upper bound
`kappa_L(eta)=O(eta^-3 log^4(2/eta))`. Actual target behavior is unresolved.
Manual analysis. Full proof and envelope:
`research/operators/HP95-234-quantitative-exact-range-criterion.md`.

## HP-95.233 — Corrected critical-line evaluator scale

The Hermitian diagonal is the derivative limit
`2 Re(E_a'(rho) conjugate(E_a(rho)))`; the former HP-95.193 diagonal was
the analytic kernel diagonal and is withdrawn. Differentiating Burnol's
explicit structure function, using the compact-cosine `O_a(1/t)` tail,
gives
`||z_rho|| <= C_a |gamma|^(-1/4) sqrt(log(2+|gamma|)) exp(-pi|gamma|/4)`.
The corrected fixed-witness product leads to a separated-family dyadic
bound `O(T^(2M-5/2+epsilon) log T)`, which still grows. This does not yield
a frame bound. Manual derivation; no Lean or independent human review.
Details: `research/operators/HP95-233-corrected-critical-line-evaluator-scale.md`.

## HP-95.232 — Infinite-dimensional paired homogeneous kernel

At common generic scales, HP-95.222 identifies `ker(Atilde_L)` unitarily
with the zeta-weighted multiplier-domain part of `C_a`. HP-95.231's
frequency-generator-domain slice embeds in that space by the `3/8`
critical-line growth bound for zeta. Thus the exact homogeneous kernel is
infinite-dimensional on that generic set. This removes zero/finite
dimension as an obstruction but does not imply intersection with the affine
endpoint-tail class. Its embedded generator-domain subspace maps into
`H0^1`, so any affine intersection, if present, is infinite-dimensional.
Manual composition; no Lean or independent human review. Details:
`research/operators/HP95-232-paired-homogeneous-kernel-infinite-dimensional.md`.

## HP-95.231 — Infinite-dimensional graph-domain channel

For every `0<a<1`, `C_a intersect Dom(A_0)` is infinite-dimensional. On any
`N` distinct projected evaluators, HP-95.229 imposes two domain equations
and orthogonality to `U_a` imposes at most two more. Rank-nullity leaves at
least `N-4` coefficient degrees of freedom, and Burnol minimality makes
their map into finite evaluator sums injective. This is stronger than the
five-evaluator nonzero consequence, but does not imply intersection with
the prescribed endpoint-tail affine class. Manual proof; not Lean-checked
or independently human-reviewed. Details:
`research/operators/HP95-231-infinite-dimensional-graph-domain-channel.md`.

## HP-95.230 — Downstream Hermitian-kernel orientation audit

The direct Burnol-kernel uses are classified in the disposition table.
HP-95.100's argument used the analytic diagonal as a Hermitian norm and is
corrected: the rational-function nonvanishing follows from the Hermitian
diagonal plus minimality. The old HP-95.193/.194 exponents are withdrawn
and replaced by the corrected estimate in HP-95.233. The center-real
kernel formulas and the separate Suzuki kernel check are unaffected.
Details: `research/operators/HP95-230-hermitian-kernel-orientation-downstream-audit.md`.

**Next:** determine the small-error behavior of `kappa_L(epsilon)`, starting
with Sobolev costs of HP-95.219's approximants and seeking a bounded-cost
construction or a divergent lower bound. No discretized curve alone can
decide the limit, and no dimension-only inference is permitted.

## HP-95.229 — Finite evaluator combinations give graph-domain vectors

After correcting the Hermitian kernel orientation, a finite combination
`v=sum c_rho Z^a_(rho,0)` lies in `Dom(A_0)` exactly when
`sum c_rho E_a(conjugate(rho))=sum c_rho E_a(1-conjugate(rho))=0`.
The sufficiency follows by dividing the completed Mellin identity by its
nonzero Gamma completion factor and applying bare Mellin Plancherel to the
resulting multiplier. Any three distinct zero evaluators give a nonzero
solution. Imposing up to two additional orthogonality conditions to `U_a`
shows that five evaluators give a nonzero vector in
`C_a intersect Dom(A_0)` for every `0<a<1`. This is a manual argument, not
Lean-checked or independently human-reviewed. It does not satisfy the
endpoint-tail affine data. The initial version omitted a conjugate in the
kernel argument and is superseded by the corrected note:
`research/operators/HP95-229-finite-evaluator-combinations-are-domain-regular.md`.

HP-95.231 upgrades the nonzero conclusion to an infinite-dimensional
graph-domain slice, and HP-95.230 completes the direct-kernel convention
audit. The endpoint-tail affine intersection is the active next question.

## HP-95.228 — Individual projected evaluators are outside the generator domain

For the dense symmetric restriction `S_K=A_0|_(Dom(A_0) intersect K_a)`,
the projected evaluator `Z^a_(rho,0)` lies in `Dom(S_K^*)` with eigenvalue
`i(conjugate(rho)-1/2)`. If that vector lay in `Dom(S_K)`, it would be an
eigenvector of the ambient generator, which is multiplication by `tau` and
has empty point spectrum. Burnol's minimality ensures the evaluator vector
is nonzero, so every individual projected evaluator is outside `Dom(A_0)`
for every `0<a<1`. This does not exclude graph-regular combinations and
does not decide the `C_a` affine intersection. Details:
`research/operators/HP95-228-projected-evaluator-domain-forces-critical-line.md`.

## HP-95.227 — Direct dual-evaluator domain obstruction

For each simple zero, Burnol's explicit dual vector with Mellin transform
`zeta(s)/(s-rho)` at `a=1` is not in the generator domain: multiplying by
`s-1/2` leaves a factor asymptotic in modulus to one, while the critical-line
zeta function is not square-integrable by its classical second moment. This
does not address the different projected `Z^a_(rho,k)` vectors; HP-95.228
excludes each such vector separately. Next seek finite combinations whose
de Branges-kernel tails cancel in the weighted L2 norm, while tracking the
rank-two projection correction and the
actual `C_a`/annihilator constraints. Individual projected kernels are
excluded from the domain by HP-95.228. Details:
`research/operators/HP95-227-dual-evaluator-domain-obstruction.md`.

## HP-95.226 — Graph-domain slice negative control

An explicit even infinite-dimensional closed subspace for the multiplication
operator on `L2(R)` has trivial intersection with its graph domain. This
confirms that neither HP-95.225's infinite dimension nor parity symmetry
implies multiplier regularity. The construction is abstract and says nothing
decisive about the actual zeta-constrained channel. Next, exploit the actual
two Hardy conditions and interval annihilator in HP-95.217/.222 to construct
a graph-regular element or derive a zeta-specific obstruction. Details:
`research/operators/HP95-226-graph-domain-slice-negative-control.md`.

## HP-95.225 — Infinite dimension of the evaluator-orthogonal channel

Burnol's projected zero-evaluator family is an infinite minimal system in
`K_a` for every `0<a<1`. HP-95.183 identifies its closed span as
`K0^perp=C_a orthogonal-sum U_a`, while HP-95.87/.172 give
`dim(U_a)<=2`. Therefore `C_a=K_a intersect P_a^perp` is infinite-
dimensional at every such scale. The conclusion concerns the abstract
Hilbert channel only; it gives no multiplier-graph regularity, endpoint-tail
intersection, or Green witness. Details:
`research/operators/HP95-225-infinite-dimensional-evaluator-orthogonal-channel.md`.

HP-95.231 now proves that the multiplier-domain slice of `C_a` is
infinite-dimensional, using finite evaluator combinations rather than the
abstract dimension result alone. The prescribed endpoint-tail affine class
remains untested; do not infer intersection from dimension.

## HP-95.224 — Conditional source and parity transfer

For any nonzero endpoint pair, construct a smooth source with those endpoint
values and both zero Mellin moments by correcting two independent interior
bump moments. It lies in the weighted source space and outside the zero-trace
domain. At a common generic scale, any exact HP-95.217 paired preimage then
gives a Sonine evaluator-orthogonal channel, cancels the full generator tail,
and yields a pure-Green witness in at least one parity sector by the
HP-95.172 decomposition. This is conditional: HP-95.219/.221 approximate
preimages do not suffice, and exact paired membership remains open. Details:
`research/operators/HP95-224-source-and-parity-transfer.md`.

**Resolved structural prerequisite in HP-95.225:** `C_a` is
infinite-dimensional, so the remaining question is its intersection with the
zeta-multiplier graph domain and the prescribed endpoint-tail affine class.
An exact nonzero-endpoint solution on the common generic set would, by
HP-95.224, establish a pure-Green domain witness.

## HP-95.223 — Common generic-scale set audit

The source-density hypothesis from HP-95.104 and the open-dense,
full-measure parity-survival set from HP-95.131/.136 have a common dense,
full-measure intersection: remove HP-95.104's at-most-countable exceptional
set from the latter. Thus HP-95.222's generic-scale identification is
nonvacuous. This does not identify the exceptional set or certify any
prescribed parameter. Details:
`research/operators/HP95-223-common-generic-scale-set.md`.

**Resolved conditionally in HP-95.224:** once an exact paired solution at a
common generic scale exists, source moments and a matching parity witness
follow. Exact affine intersection remains the missing step.

## HP-95.222 — Homogeneous kernel as the evaluator-orthogonal Sonine channel

At the generic scales of HP-95.174, the graph-domain homogeneous kernel from
HP-95.220 is `C_a=K_a intersect P_a^perp` restricted to the
`conjugate(Z)C_c in L2` multiplier domain. The shift `G=exp(-iLtau)C_c`
turns its interval annihilator `(0,2L)` into `q_c=0` on `(-L,L)`; the paired
Hardy conditions are exactly `c in K_a`. Exact range membership is therefore
an endpoint-tail affine intersection with the existing `C_a` channel. An
arbitrary `C_a` element alone does not ensure the separate `K0` plus `C_a`
generator-domain cancellation. HP-95.224 proves that an exact paired
endpoint-tail solution supplies that cancellation at a common generic
scale. The intersection itself remains open. Details:
`research/operators/HP95-222-kernel-as-evaluator-orthogonal-sonine-channel.md`.

**Resolved prerequisite in HP-95.223:** the generic set where the source and
parity hypotheses both hold is dense and full measure. Exact endpoint-tail
membership in the multiplier-domain part of `C_a` remains open. HP-95.224
handles the summed-domain cancellation conditionally on such exact membership.

## HP-95.221 — Half-line multiplier graph core

For any measurable Fourier multiplier of growth order at most one,
`H0^1(0,infinity)` is dense in its half-line graph domain. Applied to
`Z(tau)=zeta(1/2+i tau)` with the `3/8` convexity exponent, right translation
and smooth convolution preserve support away from zero and converge in both
the `L2` and zeta-multiplier terms. Consequently the closure of the paired
map's range is unchanged when its domain is extended from `H0^1` to `X`.
This gives no closed-range or exact membership result and does not settle the
affine homogeneous-kernel intersection. Details:
`research/operators/HP95-221-halfline-multiplier-graph-core.md`.

**Resolved in HP-95.222:** at generic scales the homogeneous kernel is the
multiplier-domain slice of `C_a`. Graph-core density still does not decide
the affine intersection or imply density inside that kernel.

## HP-95.220 — Exact range as an affine homogeneous-kernel problem

Extend the paired map to `X_L={f in L2(0,infinity): Z Fourier(f) in L2}`.
The baseline target is the negative of this extended map applied to `v0`.
Therefore exact membership is equivalent to
`ker(Atilde_L) intersect (v0+H0^1(0,infinity)) != empty`. The homogeneous
kernel consists of the zero interval-annihilator and two-channel Sonine
functions in the multiplier graph domain. HP-95.219 gives zero output
distance but does not prove this affine intersection is nonempty. Details:
`research/operators/HP95-220-exact-range-as-affine-kernel-intersection.md`.

**Resolved formulation in HP-95.221/.222/.224:** the restricted and extended
maps have the same range closure, and at generic scales the homogeneous
kernel is the multiplier-domain part of `C_a=K_a intersect P_a^perp`. An
exact nonzero-endpoint affine intersection yields a pure-Green witness by
HP-95.224. The intersection remains open.

## HP-95.219 — Paired target is in the range closure

The HP-95.217 target is the negative of the paired map applied formally to
the inverse transform `v0` of the HP-95.213 baseline. Using only its `L2`
and multiplier-graph membership, shifting it right and convolving with
shrinking smooth kernels produces `H0^1` approximants converging in `L2`
and in the zeta-multiplier graph norm, using HP-95.215's `ZG0 in L2`. Hence the target belongs to
the norm closure of the paired range. This proves approximate solvability
only; it gives neither an exact preimage nor the remaining HP-95.174 source,
parity, and operator-domain conditions. Details:
`research/operators/HP95-219-paired-target-is-in-range-closure.md`.

**Resolved in HP-95.220:** exact membership is equivalent to the affine
intersection with the homogeneous kernel described there. Deciding whether
that intersection is nonempty and checking the remaining HP-95.174 conditions
remain open; do not infer exact solvability from the graph-norm approximation.

## HP-95.218 — Distributional adjoint test for the paired range

For the HP-95.217 paired map, `(phi, psi)` is in the adjoint kernel exactly
when the inverse Fourier distribution of `Z Fourier(phi_0)+2 pi J_L psi` is
supported in `(-infinity,0]`. The target pairing is the exact Hilbert-space
criterion for membership in the range closure; a nonzero pairing would rule
out approximate solutions. HP-95.219 proves this target is in the range
closure by a direct graph-norm approximation. Exact range membership remains
open.
Details: `research/operators/HP95-218-adjoint-test-for-paired-range.md`.

**Resolved in HP-95.219:** the target belongs to the range closure by a direct
graph-norm approximation. The distributional support criterion remains an
exact independent description of the adjoint kernel, but no longer needs to
be used to decide closure membership. Exact range membership remains open.

## HP-95.217 — Sonine as a second shifted Hardy condition

Under the half-line normalization, `c in K_a` is exactly the pair of
lower-Hardy support conditions `G in H2(C_-)` and
`J_LG=exp(-2iLtau)chi(1/2-i tau)G(-tau) in H2(C_-)`. For the affine tail
class `G=G0+Fourier(u)`, the generic-scale annihilator and Sonine conditions
become one simultaneous bounded-map range equation in
`L2(0,2L) direct-sum H2_+`. The first component is HP-95.216's compact
map; exact range membership remains open. This is an exact reformulation and
keeps the remaining HP-95.174 source/domain gates separate. Details:
`research/operators/HP95-217-sonine-as-second-hardy-condition.md`.

**Resolved in HP-95.219:** the specific target is in the paired range
closure. Exact range membership and the independent source, parity, and full
generator-domain conditions remain open.

## HP-95.216 — Compact interval annihilator correction map

For each `h in H0^1(0,infinity)`, the convexity estimate
`|Z(tau)|<=C(1+|tau|)^(3/8)` and Plancherel show
`Fourier^(-1)[conjugate(Z)Fourier(h)]` is bounded in `H^(1/2)(R)` by
`||h||_(H1)`. Restriction to `(0,2L)` is compact by Rellich. Thus the exact
annihilator correction is a compact-map range problem on the affine class;
its range is meagre in `L2(0,2L)`, but this says nothing decisive about the
specific baseline defect. The multiplier is defined throughout the class.
The Sonine intersection and exact range membership remain open. Details:
`research/operators/HP95-216-compact-annihilator-correction-map.md`.

**Resolved formulation:** HP-95.217 writes `c in K_a` as a second Hardy
projection condition and combines it with this compact correction map.
Exact membership in the paired range remains open.

## HP-95.215 — Baseline zeta multiplier domain

For the explicit HP-95.213 solution, expand
`conjugate(Z)G0=-[|Z|^2 Q/i + c conjugate(Z)/(tau+i/2)]/(tau-i)`.
Ingham's fourth-moment estimate makes the leading term square-integrable
after division by `tau`; the other term follows from convexity. Thus
`conjugate(Z)G0 in L2(R)`, and its interval inverse transform is an
ordinary `L2` restriction. This only validates the multiplier for the
baseline: the interval annihilator, Sonine membership, and full domain are
still open. Details:
`research/operators/HP95-215-baseline-multiplier-domain.md`.

**Resolved extension:** HP-95.216 proves the multiplier is defined for all
`H0^1` perturbations and the interval correction map is compact. Exact range
membership remains open.

## HP-95.214 — Affine Hardy–Sobolev solution class

For a fixed endpoint defect and one HP-95.213 solution `G0`, every lower-
Hardy solution of `tau G+F in L2(R)` is exactly
`G0+Fourier(H0^1(0,infinity))`. The difference has `tau H in L2`, which under
inverse Fourier transform is precisely an H1 zero extension and hence a
zero-trace half-line function. This identifies the full regular freedom
available to meet further constraints. HP-95.215–.216 show the multiplier
is defined across the affine class; the annihilator range and Sonine
conditions are not solved. Details:
`research/operators/HP95-214-affine-hardy-cancellation-class.md`.

**Next:** solve the annihilator range equation on this affine class. HP-95.216
proves the interval correction map is compact; the specific range and
Sonine intersection remain open.

## HP-95.213 — Support-only Hardy cancellation

After subtracting the sole lower-half-plane zeta pole at `z=-i/2`, the
quotient `G(z)=-[Z(z)(alpha-beta exp(-2iLz))/i +
(alpha-exp(-L)beta)/(z+i/2)]/(z-i)` belongs to `H2(C_-)`. The uniform
vertical-line estimate uses the classical convexity exponent `3/8` on
`1/2<=Re(1/2+iz)<=5/4` and absolute convergence beyond it. On the real axis
it satisfies the endpoint tail condition exactly modulo an `L2` remainder.
Thus the lower-Hardy support condition by itself permits every endpoint
pair. The Sonine constraint, interval annihilator and full generator domain
remain unsolved; this is not an operator witness. Full argument:
`research/operators/HP95-213-support-only-hardy-tail-is-solvable.md`.

**Next:** parameterize the full freedom in the Hardy tail solutions before
testing the interval annihilator. HP-95.214 completes that parameterization;
the multiplier domain is still required.

## HP-95.212 — Half-line Hardy normalization

Translate `I=(-L,L)` by `L`: the source becomes `g` on `(0,2L)`, and the
shifted complementary transform `G=exp(-iLtau)C_c` is the lower-Hardy
boundary of the log-coordinate channel supported on the positive half-line.
The annihilator interval becomes `(0,2L)`, while the coupled domain
condition remains `tau[Z Fg+G] in L2`. For smooth endpoint data, the exact
high-frequency defect is
`tau G+Z(alpha-beta exp(-2iLtau))/i in L2`. This is an equivalent
coordinate model only; the Sonine constraint `c in K_a` remains essential.
Details: `research/operators/HP95-212-half-line-hardy-normalization.md`.

**Resolved subquestion:** HP-95.213 shows lower-Hardy support alone permits
the tail for every endpoint pair. The exact annihilator and Sonine
constraints remain open.

## HP-95.211 — Trace carried by the complementary-channel output

On the generic zero-residue domain, integration by parts gives
`ell((A0+i)k)=0` for every actual `k in Dom(A0) intersect K_a`. Since
`(A0+i)k` lies in `E0=K0 orthogonal-sum C`, the Green trace from HP-95.180
is exactly a nonzero constant times
`-ell(P_C(A0+i)k)`. Thus trace existence is a scalar range question on the
complementary evaluator channel. It remains unresolved. Full derivation:
`research/operators/HP95-211-trace-as-complementary-channel-moment.md`.

**Next:** evaluate this moment on the actual `C`-channel range using
HP-95.174's annihilator system; require an exact domain witness or a proof
of universal vanishing.

## HP-95.210 — Adjoint-eigenvector criterion for trace vanishing

Let `T0=A0|D_E` act on `E0=K0 orthogonal-sum C`, and let `q_a=P0(1_(a,infinity)t^(-3/2))`, the nonzero `+i` deficiency vector of the smaller `K0` restriction `S0`. The Mellin trace on `P0(A0+i)D_E` vanishes identically iff `q_a in Dom(T0^*)` and `T0^*q_a=i q_a`. This is an exact reformulation of the range question, not its solution. Crucially, `S0` acts on `K0` and need not be dense when viewed on `E0`; standard extension theorems do not apply automatically. Details: `research/operators/HP95-210-trace-as-adjoint-eigenvector-survival.md`.

**Next:** use the weighted-source/annihilator model to prove or disprove this specific adjoint identity with an actual domain vector.

## HP-95.209 — Endpoint-forced cancellation tail

For a smooth zero-extended source on `(-L,L)`, integration by parts gives
`Fh(tau)=B_L(tau)/(i tau)+O_h(tau^-2)`, with
`B_L=alpha exp(iLtau)-beta exp(-iLtau)`. Since `Z(tau)/tau` is square
integrable by the standard critical-line pointwise bound, the coupled
domain condition in HP-95.174 is equivalent at high frequencies to
`tau C_c + Z B_L/i in L2`. Thus any endpoint-bearing source requires a
matching tail from the orthogonal channel. This does not construct an
admissible `c` or settle the Green-trace range. Full derivation and scope:
`research/operators/HP95-209-endpoint-forced-cancellation-tail.md`.

**Next:** test whether the exact annihilator equation for `C_c` allows this
tail while keeping `c` outside `Dom(A0)`, or forces separate regularity.
Approximate cancellation is insufficient.

## HP-95.208 — Exact evaluator increments as a one-sided tail test

For the nested finite projected-evaluator spans, Gram orthogonalization
decomposes the omitted projection energy exactly as
`delta_(a,N)^2 = sum_(j>N) |<x_a,h_(a,j)>|^2/||h_(a,j)||^2`, where `h_(a,j)`
is the innovation of evaluator `j` against its predecessors. Every finite
partial sum is a lower bound. Since `||q_a|| <= ||phi_a||=1/(sqrt(2)a)`, a
certified partial sum above `epsilon^2/(2a^2)` falsifies relative error
`epsilon` at that scale. This coarse bound does not decay at `a=1`, and no
finite partial sum bounds the remaining tail from above. The endpoint rate
and uniform estimate remain open. Derivation and exact scope:
`research/operators/HP95-208-evaluator-tail-increment-test.md`.

**Next:** check whether explicit evaluator/target Gram enclosures cross the
finite-scale threshold only if actual projected-zero Gram data are produced;
the repository currently has residue-witness computations, not those data.
Otherwise pursue HP-95.180/.174's actual domain-trace range and its exact
weighted-frequency cancellation condition; return to endpoint evaluator
tails only when a new analytic input is available.

## HP-95.207 — Relative evaluator-tail criterion

For finite projected-evaluator spans `G_(a,N) subset G_a`, the normalized
deficiency approximation error is bounded by the omitted projection tail
`delta_(a,N)/||q_a||`. This is exact and reduces the HP-95.205 modulus test
to a relative tail estimate; the existing HP-95.186 Gram formula computes
finite pieces but no uniform full-family remainder. Derivation:
`research/operators/HP95-207-normalized-evaluator-tail-criterion.md`.

**Next:** establish or falsify a bound for
`delta_(a,N(a))/||q_a||` as `a->1-`, with `N(a)` explicit, then check
Cauchy convergence of the approximant moduli. Pointwise convergence in N
for each fixed a is insufficient.

## HP-95.206 — Endpoint collapse is insufficient for phase transport

HP-95.199's nested strong-projection collapse does not determine whether
the normalized deficiency line satisfies HP-95.205's Mellin-modulus Cauchy
criterion. Two explicit orthonormal tail-space models give opposite
outcomes: one has constant modulus removable by a spectral phase, and the
other has disjoint moduli that no phase can make strongly convergent. Full
countermodels and scope are in
`research/operators/HP95-206-endpoint-collapse-does-not-control-phase-moduli.md`.

This is a limitation on the inference, not a counterexample for `K0(a)`.
It confirms that the actual projected-evaluator correction must be
quantitatively controlled. Next seek a norm-tail or frame estimate for the
infinite correction in HP-95.183/.186; finite Gram truncations alone do not
pass acceptance.

## HP-95.205 — Mellin spectral-phase transport criterion

For `y_a=q_a/||q_a||` from HP-95.182, write `Y_a=FW y_a` in the Mellin
Fourier representation of the dilation generator. Any measurable phase
multiplier `m_a(A)` is unitary, preserves `Dom(A)`, and carries the operator
domain and Green form at each scale. Such multipliers can produce a nonzero
strong defect-line limit if and only if `|Y_a|` converges strongly in `L2`.
The exact proof and scope are in
`research/operators/HP95-205-mellin-phase-transport-criterion.md`.

The criterion is derived, but the actual normalized moduli are unresolved:
HP-95.183/.186 express the vector using a Fredholm Sonine projection and an
infinite projected-evaluator correction, for which no norm-tail/frame bound
is known. Next test Cauchy convergence of those moduli. Even a positive
answer would only converge one defect line; full domain, resolvent, and
spectral correspondence remain separate obligations. Pure multiplicative
dilations are closed by HP-95.204.

## HP-95.204 — Every multiplicative dilation sends the defect channel weakly to zero

For arbitrary `a_n->1-`, positive dilation scales `c_n`, and unit vectors
in `D_(c_n)K0(a_n)`, prove weak convergence to zero by a three-regime
subsequence argument. Finite positive scale limits use HP-95.199; scales
vanishing or diverging send the cosine or physical gap to infinity. Thus
the full multiplicative-dilation transport family cannot retain a fixed
nonzero ambient defect direction. Details:
`research/operators/HP95-204-all-dilation-transports-escape-weakly.md`.

**Next:** close pure multiplicative dilations as a transport route and
select a genuinely different domain-compatible construction.

## HP-95.203 — Support-normalizing dilation still collapses the defect channel

The canonical dilation normalizing the physical gap sends the Fourier gap
to `a^2` and preserves the Mellin zero jets. These transported spaces are
nested and collapse strongly to zero by endpoint completeness. The
normalized deficiency line is weakly null after transport; dilation does
not produce a nonzero endpoint defect or resolvent limit. Details:
`research/operators/HP95-203-support-normalizing-dilation-collapse.md`.

**Next:** any alternative transport must be nontrivial in the limit and
carry explicit operator domains and Green forms.

## HP-95.202 — Fixed-complement padding has only a scalar strong-resolvent limit

The generic `(1,1)` restriction extensions on `K0(a)`, embedded into
ambient `L2` with a fixed scalar on `K0(a)^perp`, have resolvents converging
strongly to that scalar operator as `a->1-`. The estimate is uniform over
all internal extension choices because the projections onto `K0(a)` tend
strongly to zero. This excludes only the stated padding convention.
Details: `research/operators/HP95-202-trivial-padded-strong-resolvent-limit.md`.

**Next:** any operator limit proposal must specify scale-dependent maps of
domains and boundary forms; investigate whether these can be defined while
the subspaces collapse.

## HP-95.201 — Strongly convergent unitary transports cannot retain the defect line

Combining HP-95.199/.200 with strong-* convergence of unitaries proves that
no family of ambient unitaries converging strongly to a unitary can carry
the normalized deficiency line to a fixed nonzero endpoint direction. This
is conditional on that transport convergence and gives no general
strong-resolvent obstruction. Details:
`research/operators/HP95-201-obstruction-to-strong-unitary-transport.md`.

**Next:** investigate non-strongly-convergent transports only through their
operator domains and Green forms.

## HP-95.200 — Normalized deficiency lines escape weakly

Strong collapse of `K0(a)` implies every unit vector in `K0(a)` is weakly
null in the natural ambient `L2` embedding. The normalized HP-95.182 power
representative and its rank-one line projection therefore vanish weakly/
strongly where defined. There is no nonzero strong limit under the identity
embedding. Scale-dependent unitary transport is not excluded, but it must
also transport domains and Green forms. Details:
`research/operators/HP95-200-weak-escape-of-deficiency-lines.md`.

**Next:** test whether a canonical common-space unitary transport yields a
strong-resolvent limit; do not infer it from vector renormalization alone.

## HP-95.199 — Co-Poisson channel collapses at the endpoint

The spaces `K0(a)=K_a intersect P_a` are nested decreasing because Mellin
zero-jet conditions do not depend on scale. Burnol's Theorem 3.1 gives
completeness of the zeta evaluators in `L_1`, so their endpoint orthogonal
complement is zero. The monotone projection theorem proves
`Pi_(K0(a))->0` strongly as `a->1-`. The HP-95.182 power vector also tends
to zero in ambient norm. No rate, normalized deficiency-line limit, or
operator convergence is proved. Details:
`research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md`.

**Next:** HP-95.200 shows normalized lines escape weakly in the identity
embedding; transported resolvent convergence remains open.

## HP-95.198 — Strong common-space limit for Sonine projections

In the ambient `L2(0,infinity)`, the block-Fredholm formula for the
orthogonal projection onto `K_a` and a uniformly convergent Neumann series
give `Pi_(K_a)->Pi_(K_1)` strongly as `a->1`. Uniform contraction follows
from the continuously rescaled finite-cosine kernel and Burnol's strict
contraction at one. This covers the first Sonine projection only; the
zero-evaluator correction and de Branges operator resolvents remain open.
Details: `research/operators/HP95-198-strong-limit-sonine-projections.md`.

**Next:** HP-95.199 establishes strong convergence for the evaluator
correction as well; the missing issues are rates and operator domains.

## HP-95.197 — Uniform moving-scale phase asymptotic

Rescaling Burnol's finite cosine operators to `(0,1)` gives a norm-
continuous kernel family. Their strict contractions yield uniformly
bounded Fredholm resolvents near `a=1`; smooth integral equations give
uniform `C1` bounds and an `O(1/t)` tail. Thus the HP-95.195 phase formula
is uniform near one. Matching the zeta count within its `O(log T)` error
requires `1-a_T=O(log(T)/T)`. This is only a counting condition; no common
Hilbert space or operator limit is constructed. Details:
`research/operators/HP95-197-uniform-scale-phase-near-one.md`.

**Next:** HP-95.198 supplies strong convergence for the first Sonine stage;
the evaluator correction and operator resolvents are the remaining gates.

## HP-95.196 — Scale-one equidistribution obstruction

At `a=1`, Burnol's structure-function phase is `theta(T)+o(1)`. If a
fixed de Branges extension had exactly the zeta ordinates as spectrum, the
normalized phases at all ordinates would converge modulo one to a constant.
Arias de Reyna's unconditional `kappa=1` exponential mean tends to zero,
contradicting that convergence under RH. This does not require simplicity.
Together with HP-95.195, no fixed `0<a<=1` Burnol phase extension matches
the zeta zero set (unconditionally below one, conditional on RH at one).
Details: `research/operators/HP95-196-scale-one-phase-equidistribution-obstruction.md`.

**Next:** HP-95.197 gives uniform scale control and the necessary counting
rate; a genuine operator limit remains to be established.

## HP-95.195 — Fixed-scale Burnol phase-density obstruction

Burnol's explicit structure function and Riemann–Lebesgue imply
`phi_a(T)=theta(T)-T log(a)+o(1)`. For every fixed `0<a<1`, each
canonical de Branges phase spectrum therefore has a positive linear excess
in its counting function over the total multiplicity-counted zeta zeros.
This rules out exact spectral equality for the current subunit-scale
Sonine de Branges family without RH or simplicity. It does not exclude
`a=1`, variable-scale limits, or other spaces. Derivation and convention
audit: `research/operators/HP95-195-burnol-scale-phase-density-obstruction.md`.

**Next:** the endpoint phase congruence is tested in HP-95.196; any further
Burnol spectral route must use variable scales or change the candidate space.

## HP-95.194 — Negative-moment obstruction for the fixed witness

The historical exponents relied on HP-95.193's incorrect diagonal and are
withdrawn. HP-95.233 redoes the calculation with a corrected evaluator-norm
estimate; it still yields a growing dyadic upper bound on the published
RH-conditional well-separated subfamily. Full audit and corrected
calculation:
`research/operators/HP95-194-negative-moment-obstruction.md`.

**Next:** test the scale-one endpoint after the subunit-scale phase-count
obstruction; retain the conditional Suzuki model and weighted-source
domain questions as separate operator routes.

## HP-95.193 — Critical-line evaluator scale

WITHDRAWN pending rederivation: the displayed `K_Ea(rho,rho)` was the
analytic kernel, not the Hermitian norm kernel. The evaluator norm and
normalized-witness estimates are not established. Details:
`research/operators/HP95-193-critical-line-evaluator-scale.md`.

HP-95.233 now provides a replacement norm estimate; the old exponent and
moment calculation remain superseded.

## HP-95.192 — Off-critical evaluator norm bound

The support gap `f=0` on `(0,a)` and Mellin Cauchy–Schwarz give an exact
upper bound for the evaluator Riesz norm when `Re(rho)>1/2`; the Mellin
functional equation gives its counterpart for `Re(rho)<1/2`. Both bounds
blow up as the critical line is approached and do not settle the case
relevant under RH. Details:
`research/operators/HP95-192-off-critical-evaluator-norm-bound.md`.

**Next:** find a support-sensitive critical-line diagonal estimate, using
the HP-95.186 Fredholm formula or Burnol's de Branges kernel.

## HP-95.191 — Scale-invariant evaluator conditioning

Rescaling the finite Gram criterion shows normalized conditioning depends
on `||z_rho|| ||b_rho||`, not the raw biorthogonal witness norm alone.
HP-95.189's exponential raw-norm growth therefore does not reject its
fixed-profile family as a normalized frame witness. HP-95.186 supplies
finite evaluator diagonals but no asymptotics. Details:
`research/operators/HP95-191-scale-invariant-evaluator-conditioning.md`.

**Next:** combine the HP-95.186 Fredholm diagonal with the corrected
HP-95.188 witness norm and estimate their scale-invariant product.

## HP-95.190 — Completed Mellin norm correction

Corrected HP-95.188's norm formula: the uncompleted right Mellin transform
is unitary, so the Gamma completion must be divided out on the critical
line. The biorthogonal Gram inequality is unaffected; HP-95.189's
fixed-profile exponential leakage estimate was recalculated and survives.
Audit: `research/operators/HP95-190-completed-mellin-norm-correction.md`.

**Next:** continue HP-95.189's zero-dependent profile optimization using
the corrected quadratic norm.

## HP-95.189 — Fixed-profile witness leakage

Frequency-modulating one fixed compact log-source profile centers its
Mellin transform at each zero ordinate, but low critical-line frequencies
sample the profile's subexponential Fourier tail. For an explicit smooth
infinite-convolution profile, that leakage is exponentially amplified by
the Gamma normalization, making raw witness norms exponentially large
along any unbounded simple-zero sequence. This bounds raw witness norms;
the normalized conditioning effect remains open. Full derivation:
`research/operators/HP95-189-frequency-modulated-witness-leakage.md`.

**Next:** investigate zero-dependent profile optimization and whether a
support-constrained uncertainty bound controls its infimum.

## HP-95.188 — Biorthogonal witness norm criterion

Burnol's minimality proof explicitly constructs, for a simple zero, a
Sonine vector with Mellin transform zero at the other zeros and nonzero at
that one. Normalization gives a biorthogonal witness, and its norm bounds
finite Gram eigenvalues by `lambda_min >= 1/sum ||b_rho||^2`. No uniform
witness-norm estimate or multiple-zero jet construction is established.
Details: `research/operators/HP95-188-biorthogonal-witness-conditioning-criterion.md`.

**Next:** seek an admissible uniform choice of compactly supported test
functions in the witness formula; separately derive jet witnesses if
multiplicities are retained.

## HP-95.187 — Literature audit of evaluator minimality

Burnol 2004, Proposition 2.2 and Theorem 3.2, confirms that for `a<1` the
projected zeta evaluators in `K_a` are minimal but not complete. This makes
every finite Gram block of distinct evaluator indices strictly positive
definite, and identifies its complement as `K0`; it gives no uniform
conditioning rate. Primary-source notation audit:
`research/operators/HP95-187-burnol-minimality-finite-gram-audit.md`.

**Next:** seek quantitative lower bounds or decay for the smallest
eigenvalues of finite projected-evaluator blocks; finite invertibility
alone does not control the full projection.

## HP-95.186 — Projected-evaluator Fredholm Gram system

The Sonine block inverse gives exact finite Gram and target pairings for
the projected evaluator family. For `a<1/2`, each projected vector has an
explicit Neumann truncation error. This certifies finite Fredholm entries
but does not estimate the infinite evaluator correction. Full formulas:
`research/operators/HP95-186-projected-evaluator-fredholm-gram.md`.

**Next:** use the formulas to derive actual evaluator frame estimates;
separate the finite `U` channel and seek full-family small singular-value
control.

## HP-95.185 — Density versus an effective evaluator tail

An enumeration of the projected evaluators gives finite projections
converging strongly to the infinite correction and hence to `Pi0 phi_a`.
An explicit `ell2` construction shows dense span alone permits arbitrarily
slow prescribed convergence. This is an abstract limitation, not evidence
that Zetral's evaluator system is slow. Details:
`research/operators/HP95-185-no-universal-evaluator-tail-from-density.md`.

**Next:** derive actual projected Gram/target data and seek a quantitative
frame or coefficient estimate; separate HP-95.172's finite `U` channel
from the infinite `C` channel.

## HP-95.184 — Small-scale Sonine projection tail

For `a<1/2`, the full finite-cosine compression satisfies
`||B_a||<=2a` by its Hilbert–Schmidt norm. Truncating its Neumann series
gives an explicit whole-space `L2` error for `Pi_K phi_a`. This is only the
Sonine stage; no evaluator-correction tail or full deficiency-vector
approximation follows. Bound:
`research/operators/HP95-184-small-scale-sonine-projection-tail.md`.

**Next:** keep the projected-evaluator remainder separate and seek a frame
or completeness-rate bound before combining it with the Sonine estimate.

## HP-95.183 — Sonine/Fredholm and evaluator projection stages

The ambient projection onto `K0` factors as `Pi_K` followed by removal of
the closed span of projected zero evaluators. `Pi_K` has a compact
finite-cosine Fredholm formula; the evaluator correction is infinite
dimensional and is not supplied by HP-95.25's two-residue Gram matrix.
Full decomposition:
`research/operators/HP95-183-sonine-projection-evaluator-correction.md`.

**Next:** determine whether Burnol's evaluator system yields a stable
projected Gram/frame representation for the second correction; do not
interpret finite truncations as the deficiency vector.

## HP-95.182 — Projected power-function deficiency vector

For generic `a`, the `+i` deficiency vector of `S0` is spanned by the
ambient projection onto `K0` of `1_(a,∞)t^(-3/2)`. The proof uses the
Mellin eigenrelation at `s=3/2`, endpoint control from the graph domain, and
HP-95.180 to prove the projection is nonzero. The projection norm and
trace range remain unknown. Details:
`research/operators/HP95-182-projected-power-deficiency-vector.md`.

**Next:** compute or bound this projection using the Sonine/Fredholm
representation, then test the HP-95.180 Mellin functional on the actual
projected generator range. In HP-95.180, the pointwise nonzero-trace
equivalence applies to parity-pure vectors; a mixed-parity vector's scalar
tests only its `+i` boundary coordinate.

## HP-95.181 — Parity-paired Green traces

The adjoint projection identity gives
`gamma(A0 k)=[S0*P0k]`. The trace image is invariant under the induced
boundary complex structure and cosine parity, so it is either zero or the
entire two-dimensional Green quotient. Thus one witness forces both parity
lines to be full; the existence question remains. Full derivation:
`research/operators/HP95-181-parity-paired-green-trace.md`.

**Next:** the HP-95.180 Mellin criterion need only find one actual witness;
if it succeeds, apply `A0` and verify the opposite-parity partner.

## HP-95.180 — Mellin criterion for the Green trace

For a zero-moment co-Poisson source, the exponential source moment at
`-i` equals the ordinary Mellin transform of its image at `s=3/2`, divided
by `zeta(3/2)`. Therefore the Green trace is nonzero exactly when
`∫[P0(A0+i)k](t)t^(-3/2)dt` is nonzero for a parity-pure `k`; for a
mixed vector it tests only the `+i` coordinate. Absolute convergence is
proved; the value on the actual domain range remains open. Full argument:
`research/operators/HP95-180-half-plane-mellin-trace-criterion.md`.

**Next:** determine whether this Mellin functional vanishes on
`P0(A0+i)D_E`, parity by parity, using the residue graph and exact
frequency-cancellation system.

## HP-95.179 — Weighted source norm controls ordinary `L2`

HP-95.14's onto isometry to closed `P_a` makes `D_a` complete in the
weighted norm. The identity inclusion into `L2(I)` has closed graph because
`Z` is nonzero almost everywhere. Thus the HP-95.178 extended
`e^{-x}` functional equals the literal `Fh(-i)` for every `h in D_a`.
The embedding constant is not quantified; the trace range remains open.
Proof: `research/operators/HP95-179-weighted-source-controls-L2.md`.

**Next:** return to whether this moment is nonzero on the actual projected
generator-output range. Separately seek a quantitative fixed-scale
embedding bound, without assuming a uniform lower bound for `|Z|`.

## HP-95.178 — Localized exponential trace functional

The deficiency coordinate reduces to the bounded weighted-source extension
of the `e^{-x}` moment applied to `T_a^{-1}P0(A0+i)k`. The two `e^{±x/2}`
terms in the local adjoint profile vanish because the projected source is
in `K0`. This avoids needing the deficiency transform globally, but the
functional's range on actual domain vectors is still unknown. Full proof:
`research/operators/HP95-178-localized-exponential-trace-functional.md`.

**Next:** determine whether the now-identified literal moment `Fh(-i)`
vanishes on the actual projected generator-output range.

## HP-95.177 — Weighted-frequency trace pairing

For an actual zero-residue domain vector with total Fourier transform `H`,
the plus Green coordinate is the convergent integral
`(4 pi i)^(-1)∫(τ+i)H conjugate(C_+) dτ`. The local deficiency ODE fixes
only the restriction of the weighted source to `I`; it does not provide the
global `C_+` needed to decide nonvanishing. Full derivation:
`research/operators/HP95-177-weighted-frequency-trace-pairing.md`.

**Next:** seek an explicit weighted reproducing-kernel representation for
the global deficiency source. Keep the local profile and global trace
pairing distinct.

## HP-95.176 — Deficiency-coordinate test for the Green trace

HP-95.117's generic indices `(1,1)` and von Neumann decomposition express
the trace of `P0k` by two deficiency pairings. For actual zero-residue
domain vectors these reduce to `<A0k+i k,y_+>` and `<A0k-i k,y_->`;
cosine parity ties them to one scalar in each parity. The scalar's range is
unknown. Derivation: `research/operators/HP95-176-deficiency-coordinate-test-for-green-trace.md`.

**Next:** derive a source-coordinate representative for `y_+` from
HP-95.109/.117, then evaluate the scalar against HP-95.174's exact
cancellation system. Do not infer nonvanishing from approximating vectors.

## HP-95.175 — Invariant channels and domain coupling

The HP-95.174 distributional annihilator equation gives
`q_(A0c)=-i q_c'`, so `C=K_a intersect P_a^perp` is invariant on
`Dom(A0) intersect C` at the generic scales; `K0` is invariant by
HP-95.12. This does not force the zero-residue domain to split. A
reflection-compatible periodic-derivative example gives two invariant
orthogonal channels with even non-domain vectors whose sum is in the
operator domain. This is a negative control only, not a Zetral witness. The
actual Green-trace range remains unknown. Full argument:
`research/operators/HP95-175-invariant-channels-domain-coupling.md`.

**Next:** compute HP-95.173's trace range in the weighted source model.
Derive endpoint trace formulas from HP-95.174's annihilator and cancellation
conditions; neither channel invariance nor an abstract analogy decides it.

## HP-95.174 — Weighted-frequency cancellation system

In the generic Burnol source model, `K0` is represented by zero-moment
sources `h`; its generator domain is `h in H^1_0(I)` with `h'` in the
weighted source space. The evaluator channel `C=K_a intersect P_a^perp`
is characterized by `F^{-1}(conjugate(zeta) F(Wc))=0` on `I`, distributionally
and using generic smooth-source density. A pure-Green pair is exactly a
source/evaluator pair for which neither Fourier component has the generator
multiplier regularity, while their sum does:
`tau*(zeta*Fh+F(Wc)) in L2`. This gives an exact cancellation target but no
existence or obstruction result. Full derivation and parameter conditions:
`research/operators/HP95-174-frequency-cancellation-system.md`.

**Next:** derive endpoint/high-frequency behavior from the zero-moment
conditions and evaluator annihilator equation. Test whether sum-domain
regularity forces separate regularity; alternatively construct an exact
pair. Keep generic source density and the half-scale gate distinct.

## HP-95.173 — Dense zero-residue domain and Green trace

On the common generic set, a finite-dimensional right inverse of
`R|D_K` corrects any Hilbert approximation in `D_K` to one in
`D_K intersect E0`, where `E0=K0 orthogonal-sum C`. This domain is dense in
`E0`, and the restricted generator is closed symmetric. The Green-class
map `k -> [P0k]` is graph-norm continuous, with zero trace exactly when the
domain splits across `K0` and `C`. Its range remains unknown. Full proof:
`research/operators/HP95-173-zero-residue-domain-trace.md`.

## HP-95.172 — Orthogonal Sonine-channel splitting

Set `C=K_a intersect P_a^perp` and `U=P_K(P1)`. The Hilbert-space identity
`K_a=K0 orthogonal-sum C orthogonal-sum U` follows directly from
orthogonality and taking the orthogonal complement. Generically `U` is
two-dimensional, and `R|U:U->P1` is an isomorphism. Therefore `Rk=0` iff
`k=k0+c` with `k0 in K0`, `c in C`. HP-95.171's full-block witness is
exactly a pair with neither component in its own operator domain but whose
sum lies in `Dom(A0)`. This identifies the missing phenomenon as
graph-domain coupling; it does not prove coupling or splitting.

**Next:** characterize `Dom(A0) intersect K_a intersect (K0 orthogonal-sum C)`
in the weighted source/evaluator model. Try to construct an actual coupled
pair; if the zero-residue domain splits, proceed to the Green-slope
cancellation instead. Details: `research/operators/HP95-172-orthogonal-sonine-channel-splitting.md`.

## HP-95.171 — Pure-Green kernel criterion

For either parity on the common generic parameter set, its Green-augmented
image fills the two-dimensional block exactly when some actual
`k in Dom(A_0) intersect K_a` of that parity has `Rk=0` but
`[P0k]!=0` in `Dom(S0*)/Dom(S0)`. Equivalently,
`P_a k=P0k` while `P0k notin Dom(S0)`. This would settle generic
nonsymmetry by HP-95.170. If neither parity has such a vector, both images
are graph lines and the exact slope condition remains. No existence result
is established. Detailed derivation and falsification checks:
`research/operators/HP95-171-pure-green-kernel-criterion.md`.

**Next:** characterize the actual domain intersection
`Dom(A_0) intersect (K0 + (K_a intersect P_a^perp))` in the weighted
Mellin/source model. Check whether the `K0` component can leave
`Dom(S0)`. The generic hypotheses from HP-95.104/.131 remain required;
the half-scale density gate HP-95.168 remains open.

## HP-95.166 — Corrected half-scale parity-projection certificate

The corrected local Arb evaluator encloses both parity Mellin values at
`a=1/2` away from zero. Combined with HP-95.86, this proves
`0<alpha_±<1` there, so both individual residue marginal maps are onto
`P1` at the distinguished scale. The old HP-95.125 output remains withdrawn;
the post-fix output and source-level audit are persisted in
`experiments/results/hp95-166-corrected-half-scale-witness.txt` and
`research/operators/HP95-166-half-scale-parity-projection-witness.md`.
This does not prove joint surjectivity or settle the Green boundary form.

**Next:** analyze `Delta(1/2)` and the full HP-95.160 coupled annihilator.
Retain the distinction between separate onto marginals and the joint map.

## HP-95.167 — Derivative-marginal implication audited

Rechecked HP-95.136's operator annihilator argument from the adjoint identity:
the derivative-coordinate range has orthogonal complement
`P1 intersect K_a^perp`. The center adjoint-kernel line cannot intersect
`P_K(P1)` because it is nonzero on `K0`, while every vector in that projected
residue plane is orthogonal to `K0`. Therefore `0<alpha_±<1` is sufficient
for the derivative marginal to be onto, and HP-95.166 verifies that
condition at `a=1/2`. This is a separate marginal result; the coupled map
and Green boundary coordinate remain unresolved. Full scoped audit:
`research/operators/HP95-167-derivative-marginal-audit.md`.

**Next:** continue HP-95.160 on its established generic-scale set. Applying
the full Green quotient at `a=1/2` first requires HP-95.168's density gate.

## HP-95.168 — Half-scale density gate

The full HP-95.115/.117/.118/.160 Green-defect model requires density of
`Dom(A_0) intersect P_a`, presently proved only off an unidentified
at-most-countable exceptional set by HP-95.104. Burnol's Theorem 6.28 allows
strict endpoint inclusion at exceptional parameters and does not identify
whether `a=1/2` is one. The half-scale marginal results remain valid but do
not establish this additional domain-density premise. This is a missing
proof, not a negative result. Audit and backlog:
`research/operators/HP95-168-half-scale-density-gate.md`.

**Next:** investigate weighted endpoint approximation at `T=log 2`; retain
HP-95.160 as a separate generic-scale direction.

## HP-95.169 — Generic joint residue image

HP-95.90's dense-domain parity adjoint vectors restrict to exact adjoint
identities on `D_K`. They give two independent coupled annihilators of
`(Rk,R A_0k)`. Together with `R(D_K)=P1`, this determines the joint image as
a two-dimensional plane on the common generic set. The same constraints
annihilate the full six-coordinate image with zero Green functional, so
that image has codimension at least two. The Green pairing on its actual
image remains unevaluated; this gives no symmetry result. Full derivation:
`research/operators/HP95-169-generic-joint-residue-image.md`.

**Next:** compute the Green-augmented parity image and restrict HP-95.118's
full defect form to it. Do not specialize to `a=1/2` before the HP-95.168
density prerequisite is established.

## HP-95.170 — Green-cancellation dichotomy

On the actual generic parity image, each parity block is either a graph
line over its one-dimensional residue coordinate or the full
two-dimensional Green-plus-residue block. A full block forces a nonzero
cross defect. If both are graph lines, symmetry is equivalent to one exact
scalar cancellation between their Green slopes and the nonzero rank-two
coefficient `(i/2)(N_++N_-)`. Actual Green dimensions/slopes are still
unknown. Full derivation:
`research/operators/HP95-170-green-cancellation-dichotomy.md`.

**Next:** determine the actual `P0(D_K)` boundary image or produce domain
vectors realizing a second independent Green coordinate.

## HP-95.165 — Analytic exceptional-scale set

The exterior cosine Mellin correction is a full Mellin transform minus a
finite-interval integral. This representation proves the exact two-zero
determinant is real-analytic on `(0,1)`. Its HP-95.164 small-window
asymptotic is nontrivial, so center-mode membership can occur only on a
discrete, measure-zero scale set. It does not decide `a=1/2` or the full
annihilator. Details: `research/operators/HP95-165-analytic-exception-set.md`.

**Next:** rigorously enclose `Delta(1/2)` or prove an exact inequality;
independently solve the full HP-95.160 range equations and evaluate the
Green form on the actual image.

## HP-95.164 — Small-window center-mode determinant

The HP-95.163 candidate membership forces a 2-by-2 evaluator determinant
to vanish. Its leading small-window exponential polynomial has a nonzero
highest-frequency coefficient, so the center mode is excluded on a
relatively dense and positive-lower-density set of small logarithmic scales.
This does not settle the full annihilator or symmetry. An independent audit
corrected HP-95.28's reversed phase signs; its 3-by-3 determinant argument
survives with the extreme frequency now the largest. Full record:
`research/operators/HP95-164-small-window-center-mode-determinant.md`.

**Disposition:** real-analytic dependence and the discrete exceptional-set
conclusion are proved in HP-95.165. HP-95.166 separately resolves the
half-scale marginal projection gate; the determinant remains unevaluated.

## HP-95.163 — Center-mode candidate for a nonzero annihilator

The known `y0 in ker(S_L*)` belongs to HP-95.162's candidate space iff
`Q1 y0 in U=P_K(P1)`. If true, the Green class `[-Q0y0]` is nonzero, so the
full six-coordinate data image is proper. HP-95.128's `y0 notin U` does not
settle membership of its `K1` projection. This test remains unresolved;
even a positive result would not decide symmetry. Details:
`research/operators/HP95-163-center-mode-annihilator-test.md`.

**Next:** decide the exact plane membership in the weighted source/Pick
model. If false, test a distinct adjoint mode.

## HP-95.162 — Domain-subspace classification of the annihilator

For generic scales with `P_K|P1` injective, the full annihilator is
conjugate-linearly isomorphic to `E/Dom(S0)`, where both the `K1` value and
`K1` adjoint image of a vector in `Dom(S_L*) intersect K_a` must lie in
`U=P_K(P1)`. The `K0` adjoint equation is automatic by the boundary
projection identity. HP-95.169 shows `dim(E/Dom(S0))>=2` on the common
generic set; the exact quotient and symmetry remain unresolved. It is not
asserted at `a=1/2`. Full
derivation: `research/operators/HP95-162-domain-subspace-model-for-annihilator.md`.

**Next:** determine the exact dimension and representatives of
`E/Dom(S0)` by Mellin or weighted-source domain methods; retain the Green
form when evaluating symmetry.

## HP-95.161 — Finite-codimension reduction of the `B*` equations

The `h` variable in HP-95.160 is fixed on `K_a` by the second equation;
its only freedom is `v in K_a^perp`, which has dimension two and splits into
one dimension per parity. Thus the annihilator test becomes exact membership
in `B*(w+K_a^perp)` after removing the center component. This does not solve
the nonclosed-range membership or determine quotient symmetry. Details and
acceptance criteria: `research/operators/HP95-161-finite-codimension-range-reduction.md`.

**Next:** derive exact parity-sector range membership or a graph-norm
separating obstruction. Do not infer it from dense jet approximations.

## HP-95.160 — Full defect-data annihilator

Extended HP-95.138's adjoint characterization to the whole six-coordinate
data map in HP-95.118. Every annihilating functional is represented by a
Green-boundary class `b` and residue vectors `p,q`, and the exact criterion
is `P_K(q-b) in Dom(S_K*)` with
`S_K*P_K(q-b)=-P_K(S0*b+p)`. HP-95.140/.141 convert this to two coupled
bounded inverse-adjoint range equations after cosine parity. The system
has two explicit zero-Green nonzero solutions from HP-95.169, so the full
data image is proper (codimension at least two) on the common generic set.
Other annihilators and the restricted Green form remain open.
Full derivation:
`research/operators/HP95-160-full-defect-image-annihilator.md`.

## HP-95.159 — Zero-dependent theta-pair operator audit

The pair identity descends to a symmetric operator on the closure of the
transformed finite-solution span. The vectors `Lu_alpha` are nonzero and
linearly independent. Any positive pair form forces all zero parameters
real; conversely, under RH an arbitrary positive form can be manufactured
by orthogonalizing the zero-indexed vectors, yielding a diagonal
self-adjoint operator. This converse is circular, is not a zero-independent
construction, and does not encode analytic multiplicity. Full derivation
and bounded backlog:
`research/operators/HP95-159-operator-realization-of-theta-pair.md`.

## HP-95.158 — Infinite quantum graph prior-art audit

Egger–Steiner's zero-independent infinite quantum graph has square-root
eigenvalues `n` with divisor multiplicity `d(n)`, hence spectral zeta
`zeta(s)^2` and a multiplicity-counting `T log T` law. The operator-eigenvalue
support is the integers, only `O(T)` distinct points, so HP-95.112 rules out
matching the distinct zeta zeros by an affine rescaling. The graph encodes
zeros through its spectral zeta, not as operator eigenvalues. This is
established prior art, not a new Zetral operator. Full audit:
`research/operators/HP95-158-infinite-quantum-graph-prior-art.md`.

## HP-03.62.194 — Unconditional complex zero-jet profiles

For strongly convergent ordered zero-jet series of uniformly bounded order
over all complex Xi zeros, HP-03.62.136's coefficient-control lemma and the
fixed zero strip give step profile `O(b^(-1/4)(log(2/b))^(J+1))`.
Riemann-von Mangoldt summability also gives absolute tail control and strong
convergence of the finite exact-null truncations.
Although off-axis roots cost `b^(-1/4)`, the profile is still dominated by
HP-03.62.187's double-exponential residual on every fixed expanding-window
ratio `kappa<1`. This removes the RH assumption from HP-03.62.188's explicit
ordered mode-sum class, not from general null synthesis. Full derivation:
`research/operators/HP03-62-complex-polynomial-zero-jet-profile.md`.

## HP-03.62.193 — Audit of expanding-window cutoff residual

HP-03.62.187's fixed- and expanding-window estimates survive a scoped
manual audit, including the step choice `b_T=(pi/4)exp(-2T)` and the
remaining `exp(-(pi/2)exp(2(R-T)))` tail. The ambient example
`exp(exp(x))` has an actual continuity-seminorm lower bound
`c_N b^(N+1/2)exp(1/(4b))` for every fixed derivative order `N`, not merely
a large convenient integral majorant. It is not theta-null, so the
null-specific profile question remains open. Full audit:
`research/operators/HP03-62-cutoff-residual-audit.md`.

**Next:** use the exact null equation to prove a useful step-profile bound,
or construct a theta-null functional that defeats the expanding-window
decay criterion. Do not extrapolate the explicit divisor-mode profile in
HP-03.62.188.

## HP-03.62.192 — Independent audit of strong-dual mollification

HP-03.62.168 survives a scoped manual audit assuming HP-03.62.38's
regularity of `T_theta`. The weaker-step estimate gives an explicit
`O(epsilon)` strong-dual bound on each bounded test set; fixed
mollifications are smooth with sub-double-exponential growth, preserve the
null equation, and agree with their integration representatives by density
of compactly supported tests. This validates only the reduction to smooth
nulls. Full audit:
`research/operators/HP03-62-strong-dual-mollification-audit.md`.

This audit confirms the regularization reduction. The next question is
whether theta-nullity controls the step profile needed for expanding-window
cutoff residuals; HP-03.62.188 covers only an explicit divisor-supported
subclass.

## HP-03.62.191 — Audit of the predual synthesis equivalence

HP-03.62.39 survives a scoped manual audit of its strong-dual topology,
Hahn–Banach extension, double-annihilator, and Laplace-jet steps, assuming
the completeness/Montel result HP-03.62.38. The synthesis question is
therefore still exactly the predual division/cyclicity problem; no solution
or counterexample was obtained. Full audit:
`research/operators/HP03-62-predual-synthesis-equivalence-audit.md`.

## HP-03.62.190 — Independent audit of tempered-null strong synthesis

HP-03.62.189 survives an independent manual check of the Schwartz cutoff,
real-divisor support, finite jet-order, and strong-topology transfer steps.
In particular, continuity `T_theta -> S` alone sends bounded sets to
bounded sets, so no extra LF regularity step is needed for the strong
restriction. The audit does not cover non-tempered nulls or establish
general synthesis. Full record:
`research/operators/HP03-62-tempered-null-synthesis-audit.md`.

## HP-03.62.189 — Strong synthesis for tempered theta-null functionals

The Fourier support result HP-03.62.30 upgrades to strong-dual synthesis on
the tempered subspace: compact frequency cutoffs give finite exact zero-jet
null modes converging in `S'_beta`, hence in `T_theta'` on bounded LF sets.
This needs no RH or zero-separation estimate. It leaves the non-tempered
smooth nullspace, quantitative cutoff profiles, predual synthesis, and
operator correspondence open. Full proof and topology transfer:
`research/operators/HP03-62-tempered-null-strong-synthesis.md`.

Together with HP-03.62.40, which proves strong-dual synthesis for continuous
null features of at most exponential growth, this leaves the smooth
faster-than-every-exponential but sub-double-exponential regularizations
from HP-03.62.168 outside the covered classes.

**Next:** attack that precise growth gap, with a theorem for a stated class
or an exact null counterexample to strong divisor-mode approximation. The
tempered theorem above does not resolve it.

## HP-03.62.188 — Polynomial zero-jet profile and strong tails

Under RH, bounded-order zero-jet sums with polynomially bounded
coefficients have step order `d+2` and profile
`O((log(2/b))^(J+1))`. Their finite divisor-jet truncations converge
strongly in `T_theta'`, and their compact-cutoff residuals vanish uniformly
for `|t|<=kappa R`, each fixed `kappa<1`. This remains a divisor-supported
subclass; it neither controls arbitrary null functionals nor proves
predual synthesis. Full derivation:
`research/operators/HP03-62-polynomial-divisor-mode-strong-tail.md`.

**Next question:** obtain a step-profile bound from the exact null equation
for a general strong-dual null functional, or construct a null functional
outside this explicit mode class that violates the expanding-window
criterion. No general synthesis or Hilbert–Pólya result follows from HP-188.

## HP-95.157 — Conditional polynomial-Hardy quotient bound

Under the unresolved hypothesis that `Q=s(s-1)H_0` contains the full
completed-zeta divisor, `Q/xi` is entire and the polynomial-Hardy
factorization gives it finite exponential type at most `log(1/a)` for
`0<a<1`. This follows by adapting Burnol's two-half-plane bounded-type
argument; its `L2` Sonine hypotheses are not asserted. The bound and the
center value do not contradict the hypothesis, since symmetric nonconstant
finite-type multipliers remain possible. No divisor inclusion, RH result,
or operator correspondence follows. Full note:
`research/operators/HP95-157-conditional-polynomial-Hardy-quotient.md`.

**Disposition / next direction:** close this bounded quotient investigation
with no contradiction. The active strong-dual theta-null synthesis frontier
continues in HP-03.62.187–.188: the expanding-window cutoff estimate has
been applied to polynomially weighted divisor-mode functionals, whose step
profile is logarithmic. Whether arbitrary theta-null functionals have
adequate profiles remains open; this does not establish synthesis.

## HP-95.156 — Polynomial-Hardy growth extension

The endpoint-cleared Mellin transform has a degree-three polynomial times
an `H2` factor on the right half-plane, derived from Burnol's Theorem 4.8
for the two `L_a` center jets. Adapting the proof of Theorem 7.7 gives its
CRG indicator and leading zero density, despite the distribution not being
`L2`. This density is compatible with zeta and does not decide the divisor
test. Details:
`research/operators/HP95-156-polynomial-Hardy-growth-extension.md`.

## HP-95.155 — Burnol hypothesis audit

Burnol's §7 theorems require an `L2` Sonine function. HP-95.155 proves the
distribution in HP-95.154 is not L2 at any scale, using the center-jet
adjoint relation and ambient generator domain. HP-95.156 adapts the growth
argument via a polynomial-Hardy factorization; details:
`research/operators/HP95-155-burnol-sonine-hypothesis-audit.md`.

## HP-95.154 — Polynomially cleared Sonine distribution

The endpoint poles in `H_0` are removed by `s(s-1)`, which corresponds to
`D=E^2-1/4`. Applying `D` to `y_0+E y_1` kills its local constants and
commutes with cosine, producing a cosine-even Sonine distribution with the
same nontrivial zero divisor, but the distribution is not itself `L2`
(HP-95.155), so Burnol's §7 theorems do not apply directly. HP-95.156
recovers its leading growth density separately. Details:
`research/operators/HP95-154-endpoint-cleared-H0-sonine-distribution.md`.

## HP-95.153 — Small-scale obstruction to the Sonine route

The exact endpoint-pole coefficient of `H_0` is the Fredholm scalar
`(1/2)overline(m_1'(1/2)+2m_1(1/2))`; its small-window asymptotic is
nonzero due to the leading `-log(a)` term, so `H_0` is not entire there.
HP-95.154 shows `s(s-1)H_0` is nevertheless a Sonine distribution.
Details:
`research/operators/HP95-153-small-window-pole-obstruction.md`.

## HP-95.152 — Explicit kernel formula for `H_0`

The center-kernel combination simplifies to `2E_a'(c)A_a(s)` plus the
rank-two Fredholm correction. Burnol's Theorem 7.7 and Remark 19 put the
structure-function term at the same principal zero-density order as the
completed zeta function, so finite-type counting does not dispose of it.
Burnol's quotient criterion is not applicable unless `H_0` is shown to be
a Sonine transform. No divisor conclusion follows. Details:
`research/operators/HP95-152-fredholm-formula-for-H0.md`.

## HP-95.151 — Odd obstruction equals the `H_0` divisor condition

The odd residual `u=Bx+cB^*e` belongs to `P_a` exactly when `H_0` contains
the full nontrivial-zero divisor, including multiplicities. Consequently
full `T_d` invariance requires that divisor condition and (`d=0` or
`e in P_a`). The `e in P_a` branch remains open; nonzero pairing of `y_1`
with a vector in `P_a` does not rule out membership of `y_1` in `P_a`.
Details: `research/operators/HP95-151-invariance-obstruction-and-common-divisor.md`.

## HP-95.150 — Parity split of full-space invariance

The residual condition from HP-95.149 is `T_d p_0=u+d c e`, where `u` is
odd and `e` is even. Thus the parameter cannot repair failure of `u in P_a`;
if that membership holds, the allowed parameters depend only on whether
`e in P_a` (only `d=0` if not, all `d` if so). Both memberships remain open.
Details: `research/operators/HP95-150-parity-splitting-of-invariance-obstruction.md`.

## HP-95.149 — Generic co-Poisson inverse invariance

At generic scales, HP-95.104/.109 identify
`closure Ran(S_P)=P_a intersect y_0^perp`; continuity of `B=S_L^(-1)`
then gives `B(P_a intersect y_0^perp) subset P_a`. Thus `T_d` preserves
the center-vanishing slice for every real `d`. Full `P_a` invariance is
equivalent to the one-vector condition `T_d(P_P y_0) in P_a`, whose explicit
affine projection equation remains open. Details:
`research/operators/HP95-149-co-poisson-range-and-inverse-invariance.md`.

## HP-95.148 — Scalar domain equation

The inverse-adjoint decomposition gives an exact scalar criterion
`<P_(J_1)S_L^*y,v>+d<S_L^*y,e>=<y,e>` for membership in each
`Dom(A_d)`. It recovers the evaluator condition; `y_d=y_1+i d y_0` is a
domain vector for each `d`, and its boundary defect against `w_rho` is
`iH_d(rho)`. It does not show this family exhausts all extensions. Full
derivation:
`research/operators/HP95-148-scalar-boundary-condition-for-inverse-completions.md`.

## HP-95.147 — All-parameter injectivity audit

The coupling vector `v=B^*e` is not in `Ran(C)`, because
`C=B^*|_(J_1)`, `B^*` is injective, and `e` is orthogonal to `J_1`.
Therefore no block kernel can occur for any real `d`; every inverse
completion gives a self-adjoint extension. The same identities give
`T_0(i y_0)=y_1` and `A_(d=0)y_1=i y_0`; subtracting this identity shows
`y_1` belongs to no other extension domain. Full proof:
`research/operators/HP95-147-all-parameter-injectivity.md`.

## HP-95.146 — Common-parameter zero-divisor test

On the critical line, the common-parameter condition is equivalent to the
specific center-jet combination `H_d` vanishing at every zeta zero, while
`H_d(1/2)=||y_0||^2>0`. A finite-type density contradiction would be useful,
but no such growth bound is known and the ordinary Sonine class permits
`T log T` zero density. Full note:
`research/operators/HP95-146-common-parameter-zero-divisor.md`.

## HP-95.145 — Conditional reduction on the evaluator span

The resolvent shows that if one `A_d` contains all value-evaluators as
eigenvectors, their closed span reduces it and carries a pure-point
self-adjoint restriction. Burnol's source defines `Y_a` using all zero jets
and proves that indexed family minimal; if a zero is multiple, the
value-evaluator span is a proper subspace. Thus the restriction reaches all
of `Y_a` only under simplicity, which remains open. Full lemma and source:
`research/operators/HP95-145-resolvent-reduction-on-evaluator-span.md`.

## HP-95.144 — Kernel form of the extension parameter

HP-95.24–.26 express the HP-95.143 scalar condition as a logarithmic
center derivative of the full `L_a` evaluator kernel, with an explicit
rank-two Fredholm correction. This is an exact reduction; the values at
zeros, their constancy, and the center-kernel simultaneous-zero case remain
open. Full note: `research/operators/HP95-144-kernel-form-of-extension-parameter.md`.

## HP-95.143 — Evaluator boundary condition for `A_d`

The Riesz vector of evaluation at a zeta zero belongs to `Dom(S_L*)` with
eigenvalue `mu_rho=i(conjugate(rho)-1/2)`. Its compression block equation
for `A_d` follows automatically from the adjoint eigenvector identity. The
remaining scalar condition gives an individual parameter in terms of
`M(y_1;rho)/M(y_0;rho)` when the denominator is nonzero; critical-line zeros
give real individual parameters. Agreement across zeros and simultaneous
vanishing in the zero-denominator case are unevaluated. Thus HP-95.142
supplies extensions but not spectral correspondence. Full test:
`research/operators/HP95-143-evaluator-domain-test-for-extension-family.md`.

## HP-95.142 — Self-adjoint extensions by inverse completion

The bounded symmetric inverse on the center-evaluation kernel has bounded
self-adjoint completions for every real parameter, and HP-95.147 proves
each is injective. Their inverses extend `S_L`; this is not a
Hilbert–Pólya correspondence because evaluator inclusion and spectral
completeness remain open. Full proof:
`research/operators/HP95-142-self-adjoint-extension-by-inverse-completion.md`.

## HP-95.141 — Inverse-adjoint domain model

The exact HP-95.136 range makes `S_L` injective onto a closed codimension-one
subspace, hence its inverse `B` is bounded. The ambient adjoint domain is
exactly `Ran(B*) plus the center-evaluator line`, with adjoint action given
by the `B*` preimage. Projected center jets give a dense explicit subspace
of the nonclosed `Ran(B*)`; the odd projected residue lies in `J_1` and the
even one requires subtracting its center-evaluator component. Density does
not settle exact membership. Full derivation:
`research/operators/HP95-141-bounded-inverse-adjoint-domain.md`.

## HP-95.140 — Full adjoint-domain restriction identity

The finite-codimension local-constant constraint gives the all-scale
identity `Dom(S_K*)=K_a intersect Dom(S_L*)` and
`S_K*y=P_K S_L*y`. Thus the HP-95.138 coupled obstruction reduces to
ambient-adjoint domain and image tests for the two projected parity residue
vectors. HP-95.139 classifies the generalized zero-kernel but does not give
these full adjoint images. Full proof:
`research/operators/HP95-140-adjoint-of-finite-codimension-restriction.md`.

## HP-95.139 — Iterated range and adjoint zero chain

At every finite order, the range of `S_L^n` is exactly the common kernel
of the first `n` center Mellin jets. Independence of those bounded
functionals makes the range closed with codimension `n`; adjoint pairing
then gives the exact identity
`ker((S_L*)^n)=span{y_0,...,y_(n-1)}`. This completes the finite-order
generalized zero-kernel classification on `L_a`, but does not identify the
full adjoint domain or any nonzero spectral data. Full derivation:
`research/operators/HP95-139-range-filtration-and-adjoint-jets.md`.

## HP-95.138 — Joint residue/derivative image criterion

For the actual domain map `k -> (Rk, R A_0k)`, the orthogonal annihilator
consists exactly of `(p,q)` satisfying `P_Kq in Dom(S_K*)` and
`S_K*P_Kq=-P_Kp`. At generic scales neither coordinate axis can contain a
nonzero annihilator, by HP-95.136/.128 and injectivity of `P_K|P1`; a
remaining obstruction must couple both coordinates. HP-95.169 constructs
two exact independent coupled solutions, so the joint image is a
two-dimensional graph `graph(T)`, with `T^2=-(1/4)I`, on the common generic
set. The Green-augmented image and restricted defect form remain unresolved.
Full derivation:
`research/operators/HP95-138-joint-residue-derivative-annihilator.md`.

## HP-95.137 — Projection, sign, and scale-claim audit

The projection-complement equivalence in HP-95.124 and the residue/parity
sign conversion across HP-95.25, .89, .123, and .131 are consistent. The
generic analytic argument in HP-95.131 does not settle `a=1/2`. This audit
found that HP-95.120 still repeated the withdrawn HP-95.125 strict upper
bound at that scale; the claim is corrected. Only `alpha_±>0` is known at
the half-scale. Full audit:
`research/operators/HP95-137-audit-projection-signs-and-half-scale-claim.md`.

## HP-95.136 — Exact range of the Euler generator on `L_a`

The all-scale range of `S_L=A_0|_(Dom(A_0) intersect L_a)` is exactly the
kernel of center Mellin evaluation. Sufficiency divides the log-Fourier
transform by `tau`; the resulting `H1` vector solves the Euler equation,
and the two local-constant conditions follow from the physical ODE and
cosine anticommutation. Thus `ker(S_L^*)` is precisely the central
evaluation line. HP-95.135 transfers it to `K_a`; using HP-95.128, the
derivative-coordinate obstruction reduces to residue lines annihilated by
`P_K`. By density and finite dimensionality the zeroth-order residue
coordinate has the same obstruction. HP-95.131 makes both individual
coordinates onto `P1` for generic scales, but not yet at `a=1/2`; the joint
image and `K0` Green coordinate remain open. Manual conditional derivation:
`research/operators/HP95-136-range-of-L-space-Euler-generator.md`.

Next pair this generic coordinate result with the `K0` Green form and
rank-two term in the full quotient defect.

## HP-95.135 — Reduce the adjoint kernel by the local-constant boundary map

The adjoint kernel for the restriction to `K_a=ker Gamma` is exactly the
set of `y in K_a intersect Dom(S_L^*)` whose larger-space adjoint image
lies in `K_a^perp`. The two residue Riesz directions span an invariant
invertible block of `S_L^*`, yielding an explicit parity-preserving
isomorphism `ker(S_L^*) -> ker(S_K^*)` by a unique finite boundary
correction. This is all-scale and manual; it reduces but does not solve the
kernel classification. Full proof:
`research/operators/HP95-135-finite-codimension-adjoint-kernel-reduction.md`.

HP-95.136 resolves this larger-space kernel exactly; the quotient defect
remains open.

## HP-95.134 — Center-jet span kernel classification

For every finite order, co-Poisson sources with the two endpoint moments
zero prove independence of the center Mellin jets on `K0`. The adjoint acts
on their Riesz vectors by `S_K^* y_k=i k y_(k-1)`, so the only kernel vector
in the finite center-jet span is `y_0`; in particular no finite odd jet
combination is an odd kernel mode. This is manual and conditional on the
bounded holomorphic evaluator family and the Mellin multiplier identity.
Full note: `research/operators/HP95-134-center-jet-span-kernel.md`.

Compare full weighted source-domain adjoint solutions with this span;
other odd kernel modes remain open.

## HP-95.133 — Odd center jet is not an adjoint-kernel obstruction

The first Mellin derivative at the center is a bounded, nonzero odd
functional on `K_a`, but differentiating the Euler-generator multiplier
shows its Riesz vector satisfies `S_K^* y_1=i y_0`, where `y_0` is the
known nonzero even center-evaluation mode. Thus it is a generalized
adjoint mode, not an odd kernel vector. The nonzero restriction is witnessed
by co-Poisson sources with their two local-constant moments set to zero.
Manual argument conditional on the evaluator continuation and multiplier
identity; full note:
`research/operators/HP95-133-odd-center-jet-is-generalized-adjoint-mode.md`.

The remaining odd `ker(S_K^*)` is not classified. Search beyond the finite
center-jet chain and check the full adjoint condition in both parity sectors.

## HP-95.132 — Explicit audit bounds for the generic parity witnesses

The `O_s(a^5)` weighted Mellin functional estimate and `O(a^9)` source
remainder in HP-95.131 follow directly from the dilated kernel. Explicit
bounds are `8 pi^2 a^5/(sqrt(5)(1-Re(s)))` for `Lambda_s C_a` and
`(8/15) pi^4 a^9` in sup norm for the source remainder. This verifies the
critical-line `O(a^(9/2))` corrections and phase-selected nonidentity
argument by hand; it is not formalized or computer-assisted. Exact
exceptional scales were later restricted by HP-95.165, and HP-95.166
resolved the half-scale parity witness. Full audit:
`research/operators/HP95-132-audit-of-generic-parity-witness-estimates.md`.

The pinned `.#hp03` retry could not reach compilation because the Lix daemon
socket was unavailable; HP-95.166 later completed the corrected local run
after an approved host rerun. The independent parity adjoint-kernel analysis
remains active.

## HP-95.131 — Generic parity projection nonvanishing (2026-12-03)

Using HP-95.26's exact Fredholm Mellin formulas, for one fixed verified
critical-line zero the two parity Mellin witnesses are real-analytic in the
window parameter. Their small-window leading terms oscillate as
`a^(-1/2) Re(c a^(-i gamma))` and `i a^(-1/2) Im(c a^(-i gamma))`, with
errors `O(a^(9/2))`; phase-selected sequences show neither is identically
zero. Their witness zero sets are discrete, and the actual sets where
`alpha_±=1` are contained in those sets, possibly strictly. Together with
HP-95.86, both parity projections into `K_a` are nonzero for an open dense,
full-measure set of scales. The special scale `a=1/2` and all operator
correspondences remain open. Full argument and assumptions:
`research/operators/HP95-131-generic-parity-projection-nonvanishing.md`.

Next independently audit the dilated-kernel Mellin bounds and phase
sequences, then test whether either exceptional zero set contains `1/2`.

## HP-95.130 — Mellin-side scale family (2026-12-03)

Burnol's Proposition 4.1 gives `widehat L_a=H_A intersect JH_A` with
`A=1/a`; changing scale modulates each constituent Hardy boundary space.
Their orthogonal projections have norm distance one at distinct scales,
so a direct norm-analytic perturbation argument for the constituent spaces
fails. This does not prove discontinuity of the intersection, `Y_a`, or
`P_a`. Since `P_(Y_a)=P_(L_a)-P_(P_a)`, both moving projections require
separate control. Exact derivation and scope limits:
`research/operators/HP95-130-mellin-scale-family-and-hardype-projection.md`.

HP-95.131 bypasses this projection-family issue for generic scales. Study
the eigenspace-at-one compression or weighted Fourier model to classify
the discrete exceptional set, especially at `a=1/2`.

## HP-95.129 — Small-window Fredholm compression (2026-12-03)

Under unitary dilation to `(0,1)`, the HP-95.25 compact compression is an
entire Hilbert-Schmidt operator family. Its first surviving small-window
term is rank one, `C_a=-4 pi^2 a^5(v tensor v)+O(a^9)`, and the source
vector has leading term `-(4/3) pi^2 a^5 v`. Thus the HP-95.25 Fredholm
scalar has positive leading coefficient `(64/405) pi^4 a^10`. This is not
the parity projection scalar `alpha_±` and does not prove its generic
nonvanishing. Full bounds and the gap are documented in
`research/operators/HP95-129-small-window-fredholm-compression.md`.

The same full-space dilation conjugates `F` to `D_(a^(-2))F`, which has
operator-norm distance `2` between distinct scales. Therefore norm
analyticity of the compact compression alone does not give a norm-analytic
family of full evaluator projections; additional compact structure in
`Y_a` is still to be investigated.

Next represent the zero-evaluator span `Y_a` on a fixed Hilbert space and
test analytic dependence of its orthogonal projection; do not transfer
analyticity of the compact compression to `P_a` without proof.

## HP-95.128 — Central adjoint mode misses the residue channel (2026-12-03)

The center Mellin functional is nonzero on `K0=K_a intersect P_a`, by
choosing a co-Poisson source whose zeroth and first moments vanish but whose
half-moment does not. Thus its Riesz vector is not in
`K1=K_a orthogonal-complement K0`. Since `P_K(P1)` lies in `K1`, the known
center vector contributes no obstruction to the projected derivative
range. Other even modes and all odd adjoint-kernel modes remain open.
Proof: `research/operators/HP95-128-center-mode-excluded-from-projected-channel.md`.

Next characterize other vectors in `ker(S_K^*)`, particularly its odd part.

## HP-95.127 — Full residue-coordinate image at `a=1/2` (resolved by HP-95.166)

The two-by-two compression in HP-95.120 is diagonal in parity with
eigenvalues `alpha_±`. HP-95.86 gives strict positivity, and HP-95.166's
corrected Arb evaluation gives strict upper bounds. Therefore
`R(D_K)=P1` at this scale. The joint derivative map and Green-boundary
coordinate remain unresolved. The argument is in
`research/operators/HP95-127-residue-domain-image-at-half.md`.

Next characterize the derivative coordinate `R A_0(D_K)` and the Green
boundary trace, preserving the `K0` residual.

## HP-95.124 — Audit of finite projection witness (2026-12-03; completed by HP-95.166)

The proposed implication from a nonzero Mellin zero-jet value to nonzero
co-Poisson projection was invalid. HP-95.86 independently proves both
parity projections into `P_a` are nonzero at every scale. The old HP-95.125
values remain withdrawn, but HP-95.166's corrected rerun establishes
`alpha_±<1` and nonzero `K_a` projections at this scale. The first
comparison zero is
locally isolated with FLINT/Arb; see
`experiments/results/hp95-124-first-zero-local.txt` and
`experiments/results/hp95-125-parity-projection-witness.txt`. Details:
`research/operators/HP95-124-finite-witness-for-nonzero-parity-projection.md`.

Next test these nonzero `K_a` vectors against `ker(S_K^*)`; do not infer
quotient symmetry or spectral correspondence.

## HP-95.125 — First-zero parity scalar bounds (2026-12-03; original run withdrawn)

The earlier recorded Arb outputs remain withdrawn: an independent audit
found that the evaluator generated `-P0 q` rather than `P0 q`. The corrected
source was rerun successfully in HP-95.166, verifying the strict upper
bounds at `a=1/2`; HP-95.86 supplies `alpha_±>0` at every scale. Historical
output and audit status:
`experiments/results/hp95-125-parity-projection-witness.txt`.

Use HP-95.166 for accepted corrected evidence; retain this entry as the
disposition of the original failed run.

The corrected evaluator is verified in HP-95.166; continue with the joint
annihilator and Green-coordinate questions.

## HP-95.123 — Parity projection scalars (2026-12-03)

The projected residue generators have exact formulas
`P_Kr_±=r_±-alpha_±beta_±`, where
`alpha_±=||r_±||²/||beta_±||²`. Vanishing is equivalent to the corresponding
eigenvalue-one case in HP-95.120. HP-95.166 establishes strict upper bounds
at `a=1/2`; exact values and adjoint-kernel membership remain open. Details:
`research/operators/HP95-123-parity-projection-scalars.md`.

Test the certified nonzero parity vectors against `ker(S_K^*)` and continue
the full coupled annihilator analysis.

## HP-95.122 — Parity localization of the derivative obstruction (2026-12-03)

The center Mellin evaluator at `1/2` is fixed by the cosine involution.
HP-95.128 later proves its Riesz vector is orthogonal to the projected
residue channel, so it contributes no obstruction there. Other even modes
and odd adjoint-kernel vectors remain possible. Details:
`research/operators/HP95-122-parity-localization-of-derivative-obstruction.md`.

Characterize the remaining parity components of `ker(S_K^*)`; do not infer
range surjectivity merely from excluding the known center mode.

## HP-95.121 — Derivative-channel range criterion (2026-12-03)

The orthogonal complement of `R A_0(D_K)` in `P1` is
`{p : P_Kp in ker(S_K^*)}`. The center Mellin evaluator is a nonzero
element of `ker(S_K^*)`, so the full range `A_0(D_K)` is not dense in
`K_a`. HP-95.128 later proves this mode misses `P_K(P1)`; other adjoint
modes remain possible. Details:
`research/operators/HP95-121-derivative-channel-range.md`.

Next characterize adjoint-kernel vectors other than the center mode that
could meet the projected residue channel, and compare that obstruction with
HP-95.127's full residue-coordinate image.

## HP-95.120 — Residue-coordinate image criterion (2026-12-03)

For `D_K=Dom(A_0) intersect K_a`, HP-95.114 density implies
`R(D_K)=R(K_a)`. This equals all of `P1` iff
`P1 intersect K_a^perp={0}`, equivalently iff the two-dimensional
compression `P_(K_a^perp)P_(P_a)|_(K_a^perp)` has no eigenvalue one. The
matrix is not evaluated. Details:
`research/operators/HP95-120-residue-channel-domain-image.md`.

HP-95.121 supplies an exact adjoint-kernel criterion for the derivative
coordinate; the Green-boundary image remains open.

## HP-95.119 — Three-by-three parity defect block (2026-12-03)

HP-95.118's six-dimensional defect data split into three even and three
odd coordinates. Von Neumann parity on the `(1,1)` Green boundary quotient
and the one-even/one-odd `P1` channel imply same-parity defect vanishes.
Symmetry is equivalent to the cross block vanishing on the actual parity
domain images, which are not yet known. Details:
`research/operators/HP95-119-parity-defect-three-by-three.md`.

HP-95.120 gives an exact criterion for whether the `Rk` coordinate fills
its two-dimensional channel; the other image coordinates remain open.

## HP-95.118 — Finite-dimensional quotient-defect compression (2026-12-03)

At generic scales the full quotient defect factors through at most six
coordinates: the two-dimensional Green quotient of `S0` plus the two
rank-two channel projections of `k` and `A_0k`. The symmetry question is
equivalent to vanishing of a fixed sesquilinear form on the image of the
actual domain under this data map. This image is not characterized, so no
symmetry conclusion follows. Derivation:
`research/operators/HP95-118-finite-dimensional-defect-compression.md`.

HP-95.119 splits its data into three-dimensional parity spaces and isolates
one cross block; characterize those image subspaces next.

## HP-95.117 — Exact generic `K0` deficiency index (2026-12-03)

For generic scales from HP-95.104, `S0=A_0|_(Dom(A_0) intersect K0)` has
indices `(1,1)`. The defect of a `K0` deficiency vector factors through the
two moment constraints. The corresponding Riesz subspace is invariant under
the larger co-Poisson adjoint, and its adjoint minus `i` is invertible;
correcting there lifts the vector into the known one-dimensional larger
deficiency space. Projection supplies the lower bound. Details:
`research/operators/HP95-117-exact-k0-deficiency-index.md`.

Next evaluate the actual Green boundary form and compare with HP-95.113's
rank-two channel. This does not by itself establish quotient symmetry.

## HP-95.116 — Generic deficiency bound for `K0` (2026-12-03)

At every generic scale covered by HP-95.104, the symmetric `K0` restriction
has equal deficiency indices and `1 <= n_+=n_- <= 3`. A nonzero deficiency
vector survives projection from the larger co-Poisson restriction because
its local source profile `e^(-x)` is independent of the two moment profiles
`e^(+/-x/2)`. Conversely, constrained smooth tests give a three-dimensional
ODE solution space, and negative-Sobolev regularity plus HP-95.115 density
makes the coefficient map injective. Exact indices and possible cancellation
with HP-95.113's rank-two term remain open. Full derivation:
`research/operators/HP95-116-generic-k0-deficiency-bound.md`.

HP-95.117 sharpens the bound to the exact indices `(1,1)` by a finite-
dimensional adjoint correction. The constrained-test derivation is retained
in its note as an independent upper-bound proof.

## HP-95.115 — Generic `K0` residual as an adjoint boundary form (2026-12-03)

For parameters covered by HP-95.104, finite-dimensional correction gives
`Dom(A_0) intersect K0` dense in `K0=K_a intersect P_a`. The restriction
`S0=A_0|K0` is densely defined and symmetric. For Sonine-domain `k`,
`P0k` lies in `Dom(S0^*)` with `S0^*P0k=P0A_0k`, so the missing residual in
HP-95.113 equals the Green boundary form of `S0^*` on these projected
vectors. Essential self-adjointness of `S0` would force that residual to
vanish; its indices and boundary form are not determined. Full derivation:
`research/operators/HP95-115-k0-residual-boundary-form.md`.

HP-95.116 first bounded the indices by `(n,n)`, `1<=n<=3`; HP-95.117 then
proved they equal `(1,1)`. Next determine possible cancellation with the
rank-two channel.

## HP-95.114 — Hilbert density of Sonine operator-domain vectors (2026-12-03)

For every `0<a<1`, `Dom(A_0) intersect K_a` is dense in `K_a`: approximate
in `L_a` using HP-95.18, then subtract a linear combination of two fixed
smooth co-Poisson domain vectors to cancel the two continuous local
constants. This closes the Hilbert-density gap noted in HP-95.86. It gives
neither graph-norm density nor density in `K_a intersect P_a`, and it does
not remove HP-95.113's quotient-defect residual. Full proof:
`research/operators/HP95-114-sonine-domain-density.md`.

Next use actual cross-parity Sonine domain vectors to address the full defect,
including its residual term; graph-core control is still required for any
vanishing proof on the whole domain.

## HP-95.113 — Rank-two quotient defect domain audit (2026-12-03)

The quotient metric decomposition in HP-95.87 is valid, but the full
symmetry defect is not just its rank-two boundary term. Direct substitution
in HP-95.20 gives an additional residual
`delta_0(k,l)=<P_(K0)k,A_0l>-<A_0k,P_(K0)l>`, where
`K0=K_a intersect P_a`. Invariance of `K0` on `Dom(A_0) intersect K0`
does not imply its orthogonal projection preserves the domain or that this
residual vanishes. An abstract periodic-derivative example falsifies that
inference, but does not provide a Zetral defect pair. HP-95.89's parity
Gram decomposition remains valid; its two-scalar defect formula must
include `delta_0`. Full audit:
`research/operators/HP95-113-rank-two-defect-domain-audit.md`.

Next prove domain reduction/reduction of `P_(K0)` or evaluate the residual
on an actual cross-parity operator-domain pair.

## HP-95.112 — Zero-density obstruction to direct divisor matching (2026-12-03)

Because the source Riesz vectors in HP-95.110 have support in a fixed
finite interval, their Fourier transforms and `Delta_a` have finite
exponential type. Jensen's formula gives only `O_a(T)` zeros in a disk of
radius `T`. Littlewood's theorem gives superlinear growth even for distinct
xi zeros (as stated in Suzuki 2023, Lemma 2.1). Hence even the zero set of
`Delta_a` cannot equal the xi zero set under a fixed nonconstant affine map.
This applies a known obstruction to the present characteristic; it is not
a novelty claim. Infinite-channel, non-finite-type, and nonlinear
encodings remain unexcluded. Full argument and scope limits:
`research/operators/HP95-112-zero-density-obstruction.md`.
The same Jensen estimate applies to any fixed-size determinant whose
entries have polynomially bounded finite exponential type.

The direct affine zero-set-identification branch for `Delta_a` is closed. Next
investigate the independent quotient symmetry defect HP-95.20 and its
evaluator-vector domain obstruction.

## HP-95.111 — Real-rootedness of the extension characteristic

The boundary-coefficient equation in HP-95.110 extends to every complex
parameter: `k_lambda` lies in the self-adjoint extension domain iff
`Delta_a(conjugate(lambda))=0`. Any nonreal zero would produce a nonreal
eigenvalue, so every zero of `Delta_a` is real. Conversely its real zeros
are exactly the extension spectrum; eigenspaces are one-dimensional.
This is a real-rooted entire function built from the zeta-weighted source
space, not yet identified with xi or Burnol's zero evaluators. Full
conjugation and domain audit:
`research/operators/HP95-111-characteristic-real-rootedness.md`.

Next compare its zeros and normalization with the zeta evaluator system;
real-rootedness alone says nothing about RH.

## HP-95.110 — Scalar characteristic equation

For each complex `lambda`, the weighted source Hilbert space has a Riesz
vector `k_lambda` representing evaluation at `conjugate(lambda)`; the
source derivative identity proves `S_0^*k_lambda=lambda k_lambda`. For
real `t`, graph projection onto the one-dimensional von Neumann boundary
channels gives the exact eigencondition

    Delta_a(t)=(1-it) ehat_-(t)-(1+it) ehat_+(t)=0,

where `e_+=k_i` and `e_-` is its cosine transform. The entire function
`Delta_a` has type at most `log(1/a)`, and its real zero set is exactly the
simple spectrum of the compact-resolvent parity extension. Its weighted
Riesz transforms are unevaluated and no zeta-zero correspondence is
established. Full sign/domain proof:
`research/operators/HP95-110-scalar-extension-characteristic.md`.

Next compute or structurally identify these two transforms and compare
the real zero condition in both directions with Burnol's evaluator system.

## HP-95.109 — Generic deficiency index one and compact resolvent

The local source distribution attached to `k in ker(S_0^*-i)` satisfies
`g'=-g` on `I=(-log(1/a),log(1/a))`. The zeta growth bound places `g` in
`H^(-1/4)`. If its one exponential coefficient vanishes, `g` annihilates
all `H^1_0(I)` sources; HP-95.104's density then forces `k=0`. Thus the
upper deficiency index is at most one. HP-95.90 and constancy of deficiency
dimension in the upper half-plane give exactly one; cosine gives the same
lower index. The HP-95.105 parity extension has a one-dimensional boundary
summand, so HP-95.106's compact base graph embedding yields compact
resolvent. Its spectrum is discrete and sign symmetric generically, but
simple as an operator spectrum and not yet related to zeta zeros. Full
derivation, sign audit, assumptions,
and falsification checks:
`research/operators/HP95-109-generic-deficiency-index-one.md`.

Next derive the actual scalar eigencondition for this extension and prove
or disprove a two-way correspondence with Burnol's zero evaluators,
including multiplicities.

## HP-95.108 — Closed restriction and exact source graph domain

Because the ambient dilation generator and `P_a` are closed, and the
restricted action preserves `P_a`, `S_0=A_0|_(Dom(A_0) intersect P_a)` is
already closed. In the weighted source model, its domain is exactly the
admissible sources whose distributional zero-extension derivative also
lies in the zeta-weighted source space; the action is `-i h'`. This removes
the redundant closure notation in HP-95.105, but does not calculate the
adjoint or deficiency indices. Full proof and assumptions:
`research/operators/HP95-108-closed-restriction-source-domain.md`.

HP-95.109 carries out the adjoint-equation analysis using negative
Sobolev regularity and generic domain density, proving the index is one.

## HP-95.107 — Deficiency compression criterion for compact resolvent

On the upper deficiency space, the cosine compression
`C=P_(N_+)F|_(N_+)` is a self-adjoint contraction and the parity boundary
map satisfies `J_F^*J_F=2(I+C)`. Thus the extension has compact resolvent
exactly when `I+C` is compact. This turns the unresolved boundary question
into a concrete angle/spectral test: every orthonormal deficiency sequence
must have `u+Fu -> 0`, while a weakly null sequence with boundary images
bounded below disproves compactness. No deficiency parametrization or
outcome is yet known. Full derivation and acceptance requirements:
`research/operators/HP95-107-parity-boundary-compression.md`.

HP-95.109 resolves this compactness gate through the one-dimensional
deficiency space. The separate HP-95.20 quotient-defect campaign remains
active.

## HP-95.106 — Compact graph embedding and boundary criterion

Burnol's weighted Paley–Wiener results imply every source in the maximal
co-Poisson generator domain has zero extension in `H^1(R)` and vanishing
endpoint traces. A closed-graph estimate controls the source `H^1` norm by
the operator graph norm. The zeta growth bound and Rellich compactness then
show that the original restriction has compact graph embedding at every
scale, as does its closure. For any von Neumann extension, compact
resolvent is equivalent to compactness of the boundary embedding
`J_U(u)=u+Uu`; finite deficiency is sufficient, while infinite deficiency
alone decides nothing. HP-95.109 later proves generic deficiency one and
compact resolvent for `J_F`; the zeta-zero correspondence remains open.
Full proof and references:
`research/operators/HP95-106-compact-source-graph-embedding.md`.

The next gate is the scalar eigencondition and its comparison with the
zeta-zero evaluator system; continue HP-95.20 separately.

## HP-95.105 — Parity-coupled self-adjoint extension at generic scales

Combining HP-95.104's generic density result with HP-95.90's nonreal
adjoint eigenvectors proves the co-Poisson restriction has equal, nonzero
deficiency indices outside an at-most-countable exceptional set. The
cosine involution gives a unitary pairing of the deficiency spaces, hence
a specified parity-coupled von Neumann extension with spectrum symmetric
under sign. This is an extension of `A_0` on `P_a`, not the quotient
operator in HP-95.20. No explicit deficiency basis, compact resolvent,
discrete spectrum, or zeta-zero correspondence is known. Full derivation:
`research/operators/HP95-105-parity-coupled-self-adjoint-extension.md`.

HP-95.109 later proves the deficiency dimension is one and the extension
has compact resolvent. The quotient defect remains independent.

## HP-95.104 — Generic density of the co-Poisson generator domain

Burnol's Theorem 6.14 gives `W_a=W'_a` outside an at-most-countable
exceptional set; his earlier paper identifies `W'_a=P_a intersect K_a`.
Matching the two source moments by a smooth interior co-Poisson source
reduces any `p in P_a` to this zero-moment subspace. Therefore
`Dom(A_0) intersect P_a` is dense in `P_a` for every nonexceptional `a`.
This verifies the density assumption used by HP-95.90/.102 generically,
but neither characterizes the exceptional set nor resolves density at a
specified parameter. It is a transfer of prior work, not a novelty claim.
Full proof, assumptions, and next tests:
`research/operators/HP95-104-generic-copoisson-domain-density.md`.

Next investigate the exceptional-parameter question and continue the
HP-95.20 quotient defect for parameters where density is established.

## HP-95.103 — Recent Suzuki multiplicity-test literature audit

Reviewed version 2 (2 Dec 2026) of a finite arithmetic simplicity criterion
built on Suzuki's existing Weil-form compression operator. Independently
checked the core Schatten trace-defect inequality and its fixed-moment
limit. The criterion is an exact equivalence, not an all-zero simplicity
proof; the reported certificate through `97.632` was not reproduced. The
PDF's arXiv identifier points to an unrelated item, so retain the Hexagon
record as the source. This is prior-art tracking and a bounded proof audit,
not a new Zetral operator or advancement of HP-95.20. Full record:
`research/operators/HP95-103-suzuki-multiplicity-trace-test-literature-audit.md`.

Return to HP-95.20's cross-parity quotient-domain defect; do not spend more
time on this trace criterion absent a specific open consequence.

## HP-95.102 — Boundary Riesz vectors are not restriction-domain vectors

Assuming the open density condition `closure(Dom(A_0) intersect P_a)=P_a`,
the symmetric restriction's adjoint sends the two boundary Riesz vectors
into `+i/2` times the other. The local-constant identities show that any
linear combination in the restriction domain must have both coefficients
zero. Thus the two-dimensional boundary plane is disjoint from the domain
except at zero. This confirms these are adjoint boundary data, not valid
test vectors; the quotient defect is still unresolved. Full
conditional derivation:
`research/operators/HP95-102-boundary-riesz-vectors-excluded-from-generator-domain.md`.

Next characterize the restriction's graph boundary form and use actual
domain vectors for the HP-95.20 cross-parity defect.

## HP-95.101 — Weighted boundary evaluations are bounded and independent

The local constants of the co-Poisson source and its cosine transform are
the source evaluations `-Fh(-i/2)` and `-Fh(+i/2)`. The L2 constant windows
bound each evaluation by `a^(-1/2)` in the full zeta-weighted source norm;
test functions show the two functionals are independent. Therefore the
Riesz representatives and positive-definite 2-by-2 boundary Gram matrix
used in HP-95.88/.89 exist, with parity eigenvalues in `(0,2/a]`. This
removes an existence gap but does not evaluate the matrix, generator
pairings, density, or HP-95.20 symmetry defect. Details:
`research/operators/HP95-101-weighted-boundary-pick-audit.md`.

The same audit corrected the Burnol 2007 source numbering in HP-95.14/.88:
Theorem 3.17 is the Mellin multiplier identity; Proposition 3.21 and
Remark 3.23 concern the reciprocal cosine relation.

Next compute or falsify HP-95.20's cross-parity defect on a verified domain
core, and pursue the weighted generator pairings and density gate.

## HP-95.100 — Kernel quotient has the expected exponential scale

The explicit kernel formula decomposes a three-section combination as
`E_a(s)R_+(s)-E_a(1-s)R_-(s)` with nonzero proper rational factors. Burnol's
formula gives `E_a(s)/Lambda(s)=a^(1/2-s)(1+O(1/s))` on the positive real
ray. This is the same exponential scale forced for the conditional xi
quotient by HP-95.99. The Hermite–Biehler bound does not control the phase or
decay of the reflected term enough to infer cancellation or contradiction.
Thus type alone is not a minor test. Details:
`research/operators/HP95-100-kernel-quotient-leading-scale.md`.

Next return to HP-95.20's cross-parity symmetry defect and seek an exact
domain pair or a verified graph core. Keep the kernel minor as a separate
falsification route.

## HP-95.99 — Critical-line evaluators have exact support endpoint

Extended Burnol's projection formula to critical-line Mellin evaluators:
the finite-interval cosine data continue as compactly supported
distributions, the sinc resolvent acts continuously on them, and the
resulting evaluator tail is a power `t^(-w)` plus an entire correction.
Monodromy proves that every nonzero finite combination of distinct
critical-line evaluators has lower support endpoint `a`; the functional
equation gives the same endpoint for its cosine transform. Hence
`a(D)=a`, and HP-95.98's conditional xi quotient has exact type
`log(1/a)`. This is compatible with the kernel's scale, not a contradiction.
The proof and its precise boundary passage are in
`research/operators/HP95-99-boundary-evaluator-support.md`.

HP-95.100 completed the type-scale comparison, finding matching scale but
no contradiction because the reflected-term phase remains uncontrolled.
The rank-two premise and operator conclusion remain unresolved.

## HP-95.98 — Xi quotient forced by the rank-two kernel condition

For any fixed triple `S` of simple zeta zeros, the rank-two condition
forces a nonzero combination of `K_a` kernel sections to vanish at all
other zeta zeros. The function `G_S(s)=2 xi(s)/product_(rho in S)(s-rho)`
is a completed Mellin transform from `K_1`: its bare transform is a partial
fraction combination of `zeta(s)/(s-rho)`, and its residues at `0,1`
vanish. Burnol's zero-set quotient theorem therefore forces `D_S/G_S` to
be entire of finite exponential type. This strengthens the failed
density-only argument but does not contradict the support inequality. If
`lambda_D,mu_D` are the lower support endpoints of the section combination
and its cosine transform, its quotient type is exactly
`max(log(1/lambda_D),log(1/mu_D))`, bounded above by `log(1/a)` and below by
`log(1/a(D))`. Full proof and source anchors:
`research/operators/HP95-98-rank_two_minor-xi-quotient.md`.

HP-95.99 proved `a(D)=a` for the finite combinations at issue, and HP-95.100
found no contradiction at exponential-type scale. A new phase/coefficient
estimate or a certified nonzero minor would be needed to revive this route.
Current priority is the direct HP-95.20 quotient-domain defect.

## HP-95.97 — Audit of a zero-density shortcut for the rank-two minor

After correcting HP-95.24's Hermitian orientation, the determinant uses
rows `K_Ea(conjugate(rho),sigma)`. Reparameterizing its row variable by
`z=conjugate(rho)` still gives a Sonine-space element which essential
self-adjointness would force to vanish at all but finitely many zeta zeros.
This does not force
identical vanishing: Burnol's Theorem 7.7 allows nonzero Sonine transforms
the same principal `T log T` zero-density scale, and Proposition 7.9 only
gives finite exponential type for a quotient under a zero-set inclusion.
The finite-type shortcut is rejected; no minor or operator property was
decided. Burnol's minimality theorem further shows that the all-but-finite
zero pattern itself is realizable in `K_a`; the outstanding restriction is
membership in the finite span of the three kernel sections. Full audit:
`research/operators/HP95-97-sonine-kernel-density-shortcut-audit.md`.

Next test the finite-section-span condition, use a valid support-parameter
zero-set inclusion, or certify one nonzero rank-two minor.

## HP-95.96 — Kernel-vector norm equals the `xi` logarithmic derivative

The exact paired Hadamard product gives
`sum_{gamma in Gamma} m_gamma/(gamma^2+4)=(1/2)xi'(5/2)/xi(5/2)`.
Consequently the total mass of HP-95.95's cyclic spectral measure is
`xi(5/2)xi'(5/2)/(2 pi)`. Direct evaluation of the de Branges kernel
diagonal at `2i` gives the same norm, checking the spectral normalization
independently. Full derivation:
`research/operators/HP95-96-kernel-mass-log-derivative-check.md`.

Next continue the independent Burnol quotient construction and preserve
this as the exact mass checksum for any write-up.

## HP-95.95 — Fixed de Branges kernel vector gives exact multiplicity weights

At `z_0=2i`, the global de Branges reproducing kernel has nonzero inner
product with every eigenfunction `E F_gamma`, since its value is
`i sqrt(m_gamma/pi) xi(5/2)/(2i-gamma)`. Its scalar spectral atom is
`m_gamma |xi(5/2)|^2/(pi(gamma^2+4))`, so a fixed cyclic-vector measure
recovers the full divisor multiplicity exactly. No zero list is used to
select the vector, but the model depends on `xi`, and eigenspaces remain
simple. Full normalization audit:
`research/operators/HP95-95-canonical-kernel-cyclic-measure.md`.

Next continue Burnol's independent quotient-domain/defect construction;
keep this xi-based spectral-measure correspondence distinct from a
prime-local operator or geometric multiplicity claim.

## HP-95.94 — Cyclic spectral measure recovers zero multiplicities

In Suzuki's weighted sampling model, the scalar spectral measure of a
global Weil vector `[f]` has atom `m_gamma |f_hat(gamma)|^2` at each distinct
zero ordinate. Exponential tilting of any fixed compactly supported smooth
bump gives a vector whose transform is nonzero on the entire real axis for
all but countably many tilt parameters; this yields a cyclic vector without
using zeta-zero data to select it. Its measure recovers the complete divisor
after normalization. This does not change the simple geometric eigenspaces,
and no particular parameter is computed. Exact derivation and scope:
`research/operators/HP95-94-cyclic-spectral-measure-encodes-divisor.md`.

Next determine whether this standard spectral-measure encoding satisfies
the project's multiplicity requirement. If so, consolidate HP-95.74/.75/.94;
otherwise retain geometric multiplicity as a separate open problem and
continue the Burnol quotient route.

## HP-95.93 — Landau positivity does not itself give zero spectrum

For a positive-coefficient Dirichlet series, weighting the coefficients at
any point right of convergence gives an exact diagonal self-adjoint
semigroup realization with eigenvalues `log n`. Its matrix coefficient
equals the Dirichlet series only in a right half-plane. For `zeta`, the
nontrivial zeros lie beyond that semigroup representation and are not the
spectrum of this operator. This falsifies the naive operator extraction
from Landau positivity, not all possible Hilbert–Pólya approaches. Derivation
and limitations: `research/operators/HP95-93-landau-series-semigroup-test.md`.

Next return to the explicit Burnol quotient defect/domain and the distinct
weighted-source core gate. Require any candidate to establish the actual
zero/eigenvalue correspondence.

## HP-95.92 — RH proof landscape update; operator objective remains open

The Lean FRO and Mathlib Initiative publicly certify Alpöge's formal RH
proof, with detailed external kernel/build/statement checks documented by
Andrew Sutherland at MIT. Zetral has not independently rebuilt or audited
that proof. Its published architecture does not provide the Hilbert–Pólya
operator, trace formula, or spectral correspondence sought by this campaign.
The RH status changes the context, not the operator acceptance criteria.
Sources, scope limits and the next structural comparison are in
`research/operators/HP95-92-rh-proof-landscape-update.md`.

Next map the readable proof's named positive forms and compressions to
Zetral's candidate operator framework. Accept only an explicit domain and
proved spectral correspondence, or a precise documented obstruction.

## HP-95.91 — Finite-symbol separator route fails for a precise reason

For any bounded nonnegative multiplier positive a.e., no nonzero `L2`
source supported in `I` can satisfy `F^-1(m Fh)=0` on `I`, by pairing the
`L2` output with `h` and using Plancherel. This covers finite Dirichlet
polynomial symbols. It does not cover `m=|zeta|^2` on its full form domain:
the output may only be in negative Sobolev space, and a separator must be
rougher than every `H^s`, `s>1/6`. No limiting pairing theorem is available.
Full argument and limits:
`research/operators/HP95-91-finite-symbol-separator-audit.md`.

Next determine whether a uniform topology can preserve the positive pairing
as finite symbols approach the zeta multiplier; otherwise pivot away from
finite truncations.

## HP-95.90 — Conditional adjoint boundary pair on `P_a`

On `Dom(A_0) intersect P_a`, the local-constant combinations satisfy
`ell_+(A_0p)=-i ell_-(p)/2` and `ell_-(A_0p)=-i ell_+(p)/2`. If this domain
is dense in `P_a`, the two residue Riesz vectors belong to the adjoint
domain, and their sum/difference have eigenvalues `+i/2` and `-i/2`.
This density is unresolved (HP-95.14); these are not yet deficiency vectors
of a verified densely-defined restriction and do not settle the quotient
defect. Full conditional derivation:
`research/operators/HP95-90-conditional-copoisson-deficiency-pair.md`.

Next settle the fixed-support weighted-source density gate. If it passes,
use the adjoint boundary pair to inform the quotient domain calculation.

## HP-95.89 — Parity-diagonal two-dimensional defect channel

The cosine involution swaps `r_1=P_P b_1` and `r_0=P_P b_0`, so their Gram
matrix is `[[d,c],[c,d]]` with `c` real and `d>|c|`. The range splits into
one even and one odd line. The normalized two-scalar expression is only the
rank-two component; HP-95.113 shows the full defect also contains the
`K0` residual. Full derivation:
`research/operators/HP95-89-parity-diagonal-boundary-channel.md`.

Next determine whether the `K0` projection reduces the generator or evaluate
its residual on actual cross-parity domain vectors. Then compute the parity
Riesz pairings in the weighted source model, checking adjoint domains.

## HP-95.88 — Weighted source-space boundary Pick matrix

Under HP-95.14's isometry, the two local-constant functionals on `P_a` are
the negative Fourier-Laplace evaluations at `-i/2` and `i/2`. Their Riesz
vectors are the two generators of `P1` in HP-95.87, so the missing projected
Gram matrix is exactly their two-point Pick matrix in the zeta-weighted
support-constrained Fourier space. This is a precise characterization, not
an evaluation; the multiplier-domain pairings also remain open. Full details:
`research/operators/HP95-88-weighted-paley-wiener-boundary-kernel.md`.

Next derive the weighted reproducing kernel or a decisive bound and prove
the generator-domain statement needed for the defect calculation.

## HP-95.87 — Rank-two metric correction plus residual domain term

Since `L_a=K_a+P_a` and `P_a/(P_a intersect K_a)` is two-dimensional, let
`P1=P_a orthogonal-complement (P_a intersect K_a)` and `R=P_(P1)`. The
original quotient inner product on Sonine representatives is
`<k1,l1>-<Rk1,Rl1>`. HP-95.113 corrected the full defect to the rank-two
term plus a residual on the `K0` projection; invariance of `K0` alone does
not eliminate it. Full derivation:
`research/operators/HP95-87-finite-rank-quotient-defect.md`.

The space `P1` is spanned by the restrictions' Riesz vectors `r_j=P_P b_j`,
where `b_j` are HP-95.25's residue Riesz vectors; its projection is
`B(B^*B)^(-1)B^*`. HP-95.25's ambient Gram matrix is not the projected Gram
matrix. Next calculate `r_j`, their Gram matrix, and graph-valid generator
pairings.

## HP-95.86 — Quotient classes have Sonine-domain representatives

For a smooth co-Poisson image `C_a g`, the two local constants are
`(-g_hat(1),-g_hat(0))`, by the co-Poisson formula and completed Mellin
residues at 1 and 0. These two source moments are independent, so the smooth
images span `L_a/K_a` and `L_a=K_a+P_a`. Subtracting a smooth co-Poisson
vector from any `Dom(A_0) intersect L_a` vector gives a representative in
`Dom(A_0) intersect K_a` of the same quotient class and action. This does
not preserve the intrinsic K-quotient metric and does not settle symmetry.
Full derivation:
`research/operators/HP95-86-co-poisson-residue-domain-reduction.md`.

Next derive the original quotient metric on these representatives and test
the reduced cross-parity defect.

## HP-95.85 — Independent rational-twist audit and literature refresh

Recomputed HP-95.84 from BCHB's original Theorem 1. The fixed two-term
coefficient sequences meet the theorem hypotheses; `(1,1)` and `(1,i)`
separately recover the real and imaginary twisted-moment leading terms,
including the `1/sqrt(pq)` normalization. The endpoint quadratic coefficient
is strictly positive for each nonzero endpoint pair at `2L=log(p/q)`.
This confirms only the smooth fixed-rational-radius statement. A bounded
recent-literature screen found no replacement zero-independent zeta
operator. Full audit and paper triage:
`research/operators/HP95-85-independent-audit-and-literature-refresh.md`.

Next resume HP-95.20 with an explicit cross-parity operator-domain test
pair; keep the Jensen–Pólya route as a qualitative alternative.

## HP-95.84 — Rational-log resonances have strict endpoint coercivity

For coprime `p>q`, the two-term Dirichlet-polynomial mean-square theorem,
polarized in its coefficients, gives
`M_log(p/q)(T)=(1/sqrt(pq)+o(1))T log T`. The coefficient is strictly less
than one. Substitution into HP-95.79's endpoint Fourier asymptotic proves
that every nonzero endpoint pair has infinite Euler graph norm at
`L=(1/2)log(p/q)`; zero-endpoint sources are finite and graph-approximable by
HP-95.78. This settles the rational `exp(2L)` resonances, not all fixed
radii. Full derivation and prior-art source:
`research/operators/HP95-84-rational-twist-endpoint-trace.md`.

Next return to the quotient symmetry defect. The residual endpoint question
is only on a dimension-zero exceptional set and does not displace the main
operator investigation.

## HP-95.83 — Exceptional endpoint radii have dimension zero

Sharpened HP-95.80's almost-every-frequency twisted-moment result. Its
Plancherel/fourth-moment estimate gives bad-set measure
`O_epsilon((log T)^2/T)`. Since `M_omega(T)` is Lipschitz in `omega` with
constant at most `T M_0(T)=O(T^2 log T)`, a maximal separated-set argument
covers each bad set by `O_epsilon((log T)^2)` intervals of length
`O_epsilon(1/T)`. Hausdorff–Cantelli then gives a dimension-zero limsup
exceptional set. Outside it, the HP-95.80 smooth endpoint trace conclusion
holds. No fixed exceptional radius is resolved and the full maximal-domain
core question remains open. Full proof:
`research/operators/HP95-83-zero-dimensional-exceptional-radii.md`.

Next return to the Burnol quotient defect; do not numerically search the
dimension-zero exceptional set.

## HP-95.82 — Adjoint evaluator chains split across parity blocks

The known zero-evaluator eigenvectors and generalized chains of the
quotient adjoint split into coupled even/odd block-adjoint vectors under
HP-95.81's cosine involution. In block notation `T*=[[0,A*],[B*,0]]`; for an
adjoint eigenvector of eigenvalue `lambda`, its parity components satisfy
`B* v_+=lambda v_-` and `A* v_-=lambda v_+`. The same split holds for
generalized chains, including their domain conditions. This identifies the
adjoint block data relevant to a future extension, but does not prove either
symmetry inclusion or put evaluator vectors in `Dom(T)`. Full derivation:
`research/operators/HP95-82-adjoint-evaluator-parity-blocks.md`.

Next compute the actual defect on one even and one odd vector in the
operator domain. Keep adjoint-domain evaluator data separate from those test
vectors.

## HP-95.81 — Quotient symmetry reduces to the cross-parity block

HP-95.21's cosine-transform involution `J` preserves the dense quotient
domain and anticommutes with the induced Euler operator. The exact
HP-95.20 symmetry defect therefore vanishes on same-parity pairs and is
determined by its even–odd block. With `T_(+-)` and `T_(-+)` the two
off-diagonal restrictions, symmetry is exactly
`T_(+-) subset T_(-+)^*` and `T_(-+) subset T_(+-)^*`, including domain
inclusion. This is an exact algebraic reduction, not a symmetry proof or
counterexample. Full derivation:
`research/operators/HP95-81-quotient-defect-parity-reduction.md`.

Next compute that block on explicit domain vectors, checking both domain
membership and projection pairings. The evaluator vectors from HP-95.19 are
currently known only in the adjoint domain and cannot be inserted as domain
test vectors without an additional proof.

## HP-95.80 — Almost-every-radius smooth trace theorem

Plancherel in the fixed oscillation frequency and Ingham's fourth moment
show that the zeta twisted second moment is `o(T log T)` along dyadic heights
for almost every frequency. Combining this with the endpoint Fourier
asymptotic proves that, for almost every interval radius, every smooth
source with a nonzero endpoint value has infinite graph norm. HP-95.78 gives
the converse for zero endpoint values and graph approximation. This is an
almost-every-parameter result for smooth sources only; it does not settle the
maximal weighted domain for any fixed radius. Full proof and sources:
`research/operators/HP95-80-almost-everywhere-endpoint-trace-core.md`.

Next pivot to the exact HP-95.20 quotient symmetry defect, retaining the
fixed-radius HP-95.76 density question as unresolved.

## HP-95.79 — Unequal endpoint magnitudes force infinite graph norm

For a smooth source on `[-L,L]`, integration by parts gives leading Fourier
boundary term `(alpha exp(iLt)-beta exp(-iLt))/(it)`. The global zeta
second-moment asymptotic plus `|integral |zeta|^2 exp(2iLt)| <= integral
|zeta|^2` proves the graph norm diverges whenever `|alpha| != |beta|`.
Consequently, finite graph norm forces equal endpoint magnitudes for this
smooth class. The balanced nonzero case needs a fixed-frequency twisted
second-moment estimate and remains open; arbitrary maximal-domain sources
need not have traces. Full proof:
`research/operators/HP95-79-endpoint-trace-twisted-second-moment.md`.

Next resolve the equal-magnitude case or pivot if the needed twisted moment
is not accessible.

## HP-95.78 — Endpoint-vanishing smooth sources are graph approximable

For every `G` smooth on the closed source interval and zero at both
endpoints, the zero extension is in `H^(4/3)`. The explicit critical-line
bound `zeta(1/2+it)=O(t^(1/6)log t)` gives the pointwise weight bound by
`C(1+t^2)^(4/3)`. Inward compression and mollification therefore approximate
`G` by `C_c^infinity(I)` in the co-Poisson Euler graph norm. This is a proper
subcase only; it neither handles nonzero endpoint traces nor proves that the
class is dense in the full maximal weighted domain. Full proof:
`research/operators/HP95-78-vanishing-endpoint-source-core.md`.

Next determine whether arbitrary finite-graph-norm sources have boundary
regularity/trace conditions sufficient to reduce to this class. Keep the
HP-95.77 adjoint-domain criterion as an alternative proof route.

## HP-95.77 — Endpoint density as an adjoint-core problem

Rewrote the HP-95.76 graph weight as the modulus square of the complex
Fourier multiplier `m(t)=(1+t^2)^(1/2)zeta(1/2+it)`. For the stronger
maximal-source graph norm including `||G||_2`, interior smooth functions are
a core exactly when the interior-test and maximal adjoint domains coincide.
This is a sufficient route to the original weighted density question; failure
in this stronger norm would not settle the weaker norm. The dual comparison
is unevaluated. Burnol's original source class was checked to allow support
on `[a,A]` with `g in L^2`. Full formulation and limitations:
`research/operators/HP95-77-copoisson-endpoint-core-duality.md`.

Next attempt the adjoint-domain comparison or an explicit separator. If this
is not tractable, pivot to HP-95.20's exact quotient symmetry defect.

## HP-95.76 — Co-Poisson graph-core Mellin reduction

The graph norm of the co-Poisson Euler image is exactly the weighted Fourier
norm with weight `(1+tau^2)|zeta(1/2+i tau)|^2` on the logarithmic source.
For sources already supported away from the endpoints, interior mollification
is graph-convergent by dominated convergence. The full endpoint localization
step is open; zeta zeros invalidate a generic translation-moderate-weight
argument but do not disprove density in the source-supported class. This is
not a proof of the quotient defect identity. Full reduction:
`research/operators/HP95-76-copoisson-graph-core-mellin-reduction.md`.

Next prove endpoint density in this weighted space or give a counterexample.
Then calculate the HP-95.20 quotient defect; source graph-core information
alone does not settle it.

## HP-95.75 — Arithmetic norming weights recover divisor multiplicities

Audited Suzuki arXiv:2611.33001v1, Proposition 2.3, against the local
explicit formula and inverse-compression result in arXiv:2610.32704v1.
Under RH, local eigenvalues are simple and converge monotonically to each
distinct zero ordinate, while their arithmetic weights
`1/J_a(gamma_(a,n),gamma_(a,n))` converge to the analytic multiplicity
`m_gamma_n`. A finite-index argument using `gamma_(a,n)>=gamma_n` then gives
vague convergence on compact spectral windows of the local arithmetic
spectral measures to `sum_gamma m_gamma delta_gamma`. This recovers the full
divisor as a weighted spectral-measure limit, not as eigenspace dimension.
The central projection argument was rederived; its prior Hilbert–Schmidt
convergence input was not independently reproved. No computation or Lean
formalization was needed. Full scope and a conditional quantitative
resolvent reduction: `research/operators/HP95-75-local-weil-norming-weights.md`.

Next investigate the independent Burnol quotient symmetry defect in
HP-95.20. Prove it vanishes on the full stated domain or produce an explicit
nonzero defect; only then proceed to self-adjoint extensions. Keep the
effective norming-weight rate as a secondary bounded follow-up, and retain
the distinction between geometric multiplicity and arithmetic weights.

## HP-95.74 — Certified RH activates the Weil/de Branges model

Suzuki's conditional global construction becomes applicable after composing
with the Lean FRO/Mathlib-certified RH theorem. The Weil completion carries
a self-adjoint operator unitarily equivalent, with domains, to multiplication
on the de Branges space generated by `E(z)=xi(1/2-iz)+xi'(1/2-iz)`. Its
spectrum is the set of distinct zero ordinates. Suzuki's localized arithmetic
Weil forms yield finite-interval self-adjoint operators whose positive
eigenvalues decrease to the distinct positive ordinates. This is a
source-level application of prior art, not new construction by Zetral.
The scalar sample norm weights each ordinate by its zero multiplicity but
does not give multiplicity in the operator eigenspace; the RH formal proof
does not assert simplicity. Thus it is an operator for the zero set, not yet
the full zero divisor. Exact domains, finite arithmetic data and limitations:
`research/operators/HP95-74-formal-RH-activates-weil-debranges-model.md`.

Next investigate whether a positive arithmetic form can yield independent
jet channels at repeated zeros without taking zero locations or multiplicity
as input. Continue the Burnol quotient defect/core line independently.

## HP-95.73 — External formal RH proof status update

The Lean FRO and Mathlib Initiative's 2026-11-21 joint statement reports
that a Lean proof of Mathlib's RH theorem was checked by Lean's kernel and
independent proof checkers, and certifies the statement and proof. Liu's
2026-11-27 manuscript gives a written proof following the condensed route;
the independent reading guide labels its exposition a working draft without
human refereeing. Zetral did not rebuild or audit the archive. The external
proof changes the program's status language and priorities, but it does not
construct a Hilbert–Pólya operator or resolve the quotient's domain and
spectral questions. The HP-95.72 counting obstruction remains valid under
its explicit hypotheses. Source/status record:
`research/literature/2026-11-formal-rh-proof-status.md`.

Next continue the operator campaign, beginning with an independent check of
the quotient defect/core gate rather than another route to proving RH.

## HP-95.72 — Spectral-counting obstruction to exact Hardy/quotient transfer

The `Delta`-completion of the Manzur–Noor Hardy group has generator
`A e_n=(log n)e_n`, hence `floor(exp(T))` eigenvalues in `[0,T]`. If a
self-adjoint extension of the Burnol quotient Euler operator contains every
zero-evaluator vector in its domain and acts there by the induced rule, those
vectors are a complete eigenfamily, forcing the zero ordinates to be its
full spectrum. The Riemann–von Mangoldt count `O(T log T)` contradicts the
Hardy generator's exponential count under unitary equivalence. This is a
conditional obstruction to that exact transfer only; it does not rule out a
weaker invariant-subspace map or a different Hilbert–Pólya operator. Full
scope and assumptions: `research/operators/HP95-72-spectral-counting-transfer-obstruction.md`.

Next pivot to the quotient defect form or maximal weighted-source core;
require an explicit map and domain action for any renewed transfer attempt.

## HP-95.71 — Manzur–Noor Hardy operator and self-adjoint completion (2026-12-02)

Audited the recent bounded group whose adjoint vertically translates
zeta-evaluation kernels and whose invariant-subspace criterion is equivalent
to RH. Independently checked its norm estimate, group law, and strong
continuity. Completing the weaker `||Delta f||_2` norm makes the group
unitary and yields a self-adjoint generator diagonal with eigenvalues
`log n`, not zeta-zero ordinates. The original RH invariant-subspace
criterion is in the standard Hardy norm and does not transfer automatically.
This is prior art and an operator comparison, not a Hilbert–Pólya result.
Full derivation and next gate:
`research/operators/HP95-71-hard-space-zero-shift-operator-audit.md`.

## HP-95.70 — Parity equation is an additive boundary factorization (2026-12-02)

The exterior cosine/sine transform is the sum/difference of the Fourier–
Laplace transforms of right- and left-supported distributions, analytic in
opposite half-planes. Thus the real separator identity does not give
`M(z)C_u(z)=V(z)` in one half-plane, and the tempting off-axis growth/pole
comparison is invalid without an additive Wiener–Hopf theorem in the exact
distribution classes. This is a scope audit, not separator nonexistence.
Full derivation and next gate:
`research/operators/HP95-70-parity-factorization-growth-audit.md`.

## HP-95.69 — Concentrating-packet test of restricted cutoff (2026-12-02)

For a fixed smooth profile concentrated at scale `epsilon` around an
interior cut, both the full source and its half-line truncation have q energy
`Theta(log(1/epsilon))`. The upper bound uses the global zeta second moment
and the truncated transform's `1/t` tail; the lower bound uses the
second-moment asymptotic on a proportional frequency interval. Hence this
natural packet family does not yield an unbounded cutoff ratio. It proves
neither boundedness nor the core theorem. Full calculation:
`research/operators/HP95-69-concentrating-cutoff-packet-test.md`.

## HP-95.68 — A2 obstruction to ambient weighted cutoffs (2026-12-02)

At any critical-line zero of multiplicity `m>=1`, the weight
`|zeta(1/2+it)|^2` vanishes to order `2m`, so its reciprocal is not locally
integrable and the weight is not `A_2`. By Hunt–Muckenhoupt–Wheeden, the
ambient weighted Hilbert/Riesz projections are unbounded. Thus the standard
ambient weighted-projection theorem cannot justify spatial half-line
cutoffs. The fixed-type Paley–Wiener restriction may behave differently;
this gives no core non-density result. Full proof, scope and next test:
`research/operators/HP95-68-a2-cutoff-obstruction.md`.

## HP-95.67 — Roughness required of any dual separator (2026-12-02)

Combining HP-95.45's q-density of supported `H^s` sources for every
`s>1/6` with HP-95.15's dual criterion excludes every separator in those
Sobolev classes: orthogonality to the smooth interior core and q-convergence
force q norm zero. Thus a nonzero separator, if one exists, must be outside
all `H^s`, `s>1/6`. This is a rigorous corollary, not a full source-core
result or a separator construction. Full argument and limits:
`research/operators/HP95-67-rough-separator-necessary-condition.md`.

## HP-95.66 — Recent local-value literature scope audit (2026-12-02)

Inspected two recent primary sources on zeta values in short intervals.
Their typical-center, shifted-line, logarithmically growing interval, or
positive-upper-density conclusions do not establish HP-95.65's uniform
positive-proportion lower bound on every fixed short critical-line interval.
This gap is not evidence against the condition. Full scoped audit:
`research/operators/HP95-66-local-value-distribution-audit.md`.

## HP-95.65 — Thick-set coercivity criterion (2026-12-02)

Proved that if `|zeta|^2 >= c(1+log^+|t|)` on a uniformly positive
proportion of every interval of a sufficiently small fixed length, then
`q_zeta` controls `r_log` on `H_log(I)`. The proof uses a local `H^1`
sampling inequality and absorbs the weighted derivative via bounded source
multiplication. The condition is not verified for zeta, and the result
does not establish finiteness on all of `H_log(I)` or inclusion of the
maximal q-domain in `H_log(I)`. Full criterion and limits:
`research/operators/HP95-65-thick-set-reverse-embedding.md`.

Next investigate the thick-set hypothesis and keep the full-domain and
forward-embedding gates distinct.

## HP-95.64 — Unconditional logarithmic-domain core (2026-12-02)

Proved `C_c^infinity(I)` dense in the maximal supported Fourier space with
logarithmic weight by first compressing the source inward and then
mollifying. Dilation is strongly continuous in `L2((1+log^+|t|)dt)`, and
the mollifier multiplier converges by dominated convergence. This removes
the third/smooth-core assumption from HP-95.61 without Suzuki's RH-
conditional Weil identification. The maximal q-domain inclusion and the
forward zeta-weight estimate remain unresolved. Full proof:
`research/operators/HP95-64-log-domain-interior-core.md`.

Next investigate either zeta-weighted inequality directly; preserve the
dual-separator route.

## HP-95.63 — Modulated-source necessary local test (2026-12-02)

For a fixed nonzero `phi in C_c^infinity(I)`, the modulations
`h_T(x)=exp(iTx)phi(x)` satisfy `r_log(h_T)/log T -> 2 pi ||phi||_2^2`.
Therefore the reverse inequality `r_log <= C q_zeta` forces every
corresponding fixed Schwartz-window translate of `|zeta|^2` to have
logarithmic lower mass uniformly at all large centers. This is necessary,
not sufficient, and no failure sequence is known. A targeted read of
Kovaleva (2025) found shifted-square correlations averaged over long center
intervals, which do not give this pointwise local bound. Full derivation and
limits: `research/operators/HP95-63-modulated-source-necessary-test.md`.

Next seek uniform local lower-moment control or a rigorous violating
sequence; retain the forward embedding and dual separator as independent
routes.

## HP-95.62 — Closed-graph criterion and local-moment audit (2026-12-02)

The maximal-domain inclusion from HP-95.61 is equivalent to the reverse
inequality `r_log <= C q_zeta` on the full q-domain, by the closed graph
theorem and the known continuous injective embeddings into L2. A smooth-test
bound alone cannot be used without already knowing the core. A bounded
primary-source audit of Ivić (2009, 2013) found estimates for smoothed
quantities on long intervals and for zeta mean-square error terms, but not
the required uniform unit-interval mass of `|zeta|^2`. This audit is not
exhaustive and neither gate is resolved. Full proof and source ranges:
`research/operators/HP95-62-closed-graph-domain-gate.md`.

Next seek a direct reverse inequality or a rigorous supported
counterexample; investigate more recent fixed-length mass literature.

## HP-95.61 — Two-gate reduction for the weighted source core (2026-12-02)

Proved a conditional reduction: if the maximal zeta-weighted source domain
embeds into the logarithmic Paley–Wiener domain and the zeta weight has
uniform unit-interval mass `O(log(2+|n|))`, then the zeta norm is bounded by
the log norm on that domain. This follows from the unit-interval Sobolev
inequality and boundedness of smooth compactly supported multiplication in
the logarithmic Fourier norm. Suzuki's smooth core (under its RH setting),
completeness of the HP-95.14 domain, and HP-95.43's L2 embedding then yield
the desired core. Both analytic gates are open; no density result is
claimed. Full proof:
`research/operators/HP95-61-local-mass-core-reduction.md`.

Next audit uniform fixed-length second-moment bounds and test the maximal
domain inclusion independently. Keep the separator/endpoint approach open.

## HP-95.60 — Weil-form transfer audit (2026-12-02)

Suzuki's local Weil form and HP-95.14's co-Poisson norm are different
formulas: discrete sampling at zeta-zero ordinates versus the continuous
critical-line multiplier integral. The cited Suzuki paper does not identify
them or mention the co-Poisson map. Therefore its local form-core theorem
does not by itself prove HP-95.15. A possible transfer requires equality of
the maximal supported domains and a fixed-interval norm comparison; smooth
core comparison alone is not enough. Full audit and criteria:
`research/operators/HP95-60-weil-form-transfer-and-weighted-core.md`.

Next test the required weighted Paley–Wiener embedding via local interval
mass bounds for `|zeta|^2`, and try to falsify it with rigorous supported
packets. This does not replace the separate dual-separator route.

## HP-95.59 — Suzuki's Weil–de Branges unitary prior-art audit (2026-12-02)

Direct inspection of Suzuki arXiv:2610.32704v1 §2.3, equations
(2.8)–(2.13), found the exact conditional unitary from the global Weil
completion to `H(E)` and the self-adjoint operator identity, including
domains and local inverse compression. It accommodates zero multiplicities
as sampling weights and does not require simplicity. A Lagarias comparison
cross-checks the simple-zero normalization, including the factor-two
difference in completed `xi` conventions. This is already established
literature under RH, not a new Zetral construction or RH result. It does not
settle HP-95's unconditional weighted-source core or quotient boundary
questions. Full audit:
`research/operators/HP95-59-conditional-weil-debranges-unitary.md`.

Resume the HP-95.14/.15 weighted source-core question; keep Suzuki's
RH-conditional global Weil space distinct from the unconditional
critical-line multiplier domain.

## HP-95.58 — Lagarias de Branges prior-art audit (2026-12-02)

The exact de Branges Hilbert–Pólya construction is already in Lagarias:
`E=A-iB` with `A(z)=xi(1/2-iz)` and
`B(z)=i xi'(1/2-iz)=-A'(z)`. Theorem 1 says its de Branges property is
equivalent to RH; the strict form additionally requires simple zeros. Under
that condition the associated self-adjoint differential operator has the
zero ordinates as its spectrum. Thus this is conditional prior art, not a
new Zetral operator. The unresolved constructive task is to obtain the
positive canonical Hamiltonian/reproducing kernel from arithmetic or Weil
data without assuming the Hermite–Biehler inequality. Full source and sign
audit: `research/operators/HP95-58-lagarias-debranges-prior-art-and-gap.md`.

Next compare the candidate de Branges reproducing kernel with the existing
Weil-form compression on a finite test family, derive the exact identity
that would be needed for a full correspondence, and try to falsify the
normalization before attempting any positivity claim.

## HP-95.57 — Naive two-sided completion has only continuous spectrum (2026-12-02)

For arbitrary full-line compact sources, Fourier transforms are dense in
`L2(R,|zeta|^2dt)` by a tempered-distribution orthogonal-complement
argument. The pole-cancelled subspace remains dense: translate a fixed
correction bump far left, which leaves q norm unchanged and multiplies its
pole moment by `exp(R/2)`. Multiplication by zeta identifies the completion
with ordinary `L2(R)`. The self-adjoint frequency operator has spectrum
`R`, no point spectrum, and purely absolutely continuous spectral
measures. Therefore unrestricted doubling restores self-adjointness only
by losing the zeta-zero point spectrum. This does not rule out a
boundary-coupled proper subspace or the Burnol quotient. Full proof:
`research/operators/HP95-57-two-sided-source-completion-is-ac-spectrum.md`.

Next construct or rule out a nontrivial two-sided boundary coupling with
an exact zero-evaluation spectral correspondence.

## HP-95.56 — Conditional no-extension result for the Hardy half-line generator (2026-12-02)

Under RH, HP-95.54 gives `1/s` in the pole-cancelled image closure `K`.
The closure is invariant under the right-shift semigroup
`U_aF=exp(-a(s-1/2))F`. Shifting `1/s` produces tail exponentials whose
differences span a dense set under the half-plane Mellin/Paley–Wiener
isometry, so `K=H^2`. A smoothing and graph-Riemann-sum argument proves
the smooth source images are a core for the semigroup generator. Thus the
HP-95.55 symmetric operator closes to `-i d/dy` on `H^1_0(0,infinity)`,
with deficiency indices `(1,0)`; no self-adjoint extension exists. This
blocks only the one-sided Hardy candidate, conditionally on RH, and does
not affect the Burnol quotient or other operators. Full proof:
`research/operators/HP95-56-hardieuler-no-selfadjoint-extension-under-rh.md`.

Next investigate two-sided/doubled Hardy or de Branges-type domains and
require an explicit zero-evaluation correspondence.

## HP-95.55 — Hardy-source Euler deficiency audit (2026-12-02)

On the closure of pole-cancelled images `zeta(s)B_h(s)`, source
differentiation `h -> -i h'` induces the same boundary multiplier
`-i(s-1/2)` as HP-95.12's Euler generator. It is symmetric on the dense
smooth source image. A two-bump source with `B_h(1)=0` and
`B_h(3/2)!=0` makes Hardy evaluation at `3/2` nonzero; its Riesz
representer is an adjoint eigenvector at `+i`. Therefore this realization
is not essentially self-adjoint. The opposite deficiency index, possible
self-adjoint extensions, and any zero/spectrum correspondence remain
open. This is a domain-specific obstruction for an existing differential
expression, not a new operator or an RH result. Full audit:
`research/operators/HP95-55-hardieuler-deficiency-obstruction.md`.

Next compute the other deficiency index or test a two-sided Hardy
realization. Keep this operator distinct from the Burnol quotient until a
unitary intertwiner is proved.

## HP-95.54 — Pole-cancelled Hardy source criterion (2026-12-02)

For `h in C_c^infinity((0,infinity))`, set
`B_h(s)=integral h(y)exp(-(s-1/2)y)dy` and impose `B_h(1)=0` to cancel
zeta's pole. The products `zeta(s)B_h(s)` then lie in `H^2(Re(s)>1/2)`.
Using HP-95.53's exact log-tail approximation, HP-95.44's BV-to-smooth
weighted density and HP-95.43's continuity of the moment functional,
every Bagchi generator `G_k` lies in the closure of this pole-cancelled
source family. Conversely, every such product vanishes at any zeta zero
to the right of the critical line, and Hardy point evaluation is bounded.
Thus RH is equivalent to `1/s` belonging to the closure of these
pole-cancelled growing-window co-Poisson images. This is a source-side
repackaging of Bagchi's known criterion, not a novelty claim, fixed-window
core theorem or Hilbert–Pólya operator. Full derivation:
`research/operators/HP95-54-pole-cancelled-hard-core-rh-criterion.md`.

Next determine whether this formulation contributes a useful operator
domain model beyond the inherited Hardy criterion, and separately continue
the fixed-window parity separator investigation.

## HP-95.53 — Growing-window Nyman–Beurling bridge (2026-12-02)

The recent Manzur–Quintero Hardy-space paper prompted an exact comparison
with Zetral's weighted source map. For `G_k=zeta(s)(k^(-s)-k^(-1))/s`,
the factor before zeta is the Mellin transform of
`b_k=(1-1/k)1_(0,1/k)-(1/k)1_(1/k,1)`. Its log-coordinate source is
supported on a positive half-line. Truncating at `L>log k` gives the exact
weighted squared error `(1-1/k)^2 exp(-L) C_zeta`, where
`C_zeta=integral |zeta(1/2+it)|^2/(1/4+t^2) dt` is finite by the second
moment bound. Hence each Hardy generator is a limit of co-Poisson weighted
images as the interval grows; under RH, Bagchi's theorem places `1/s` in
the closure of the union of these growing-window image spaces. This is
one-way and does not solve any fixed interval's core or separator problem.
No converse, pole-cancelled Hardy subspace equivalence, computation, Lean
check, novelty claim or spectral correspondence has been established. Full
derivation and scope audit:
`research/operators/HP95-53-growing-window-nyman-copoisson-bridge.md`.

Next investigate whether a converse holds under a pole-cancellation
constraint and whether a bounded map transfers this result to a fixed
window. A growing-window-only result cannot pass the current core gate.

## HP-95.52 — Parity reduction to half-interval equations (2026-12-02)

Since the log interval is symmetric and `m=|zeta|^2` is real even, any
nonzero separator yields a nonzero real even or odd separator. Derived the
exact cosine/sine transform equations on `(0,L)`, with q energies
`8*integral_0^infinity m|C_u|^2` and
`8*integral_0^infinity m|S_u|^2`, respectively, under the project Fourier
normalization. Their kernels are `K(x-y)+K(x+y)` and
`K(x-y)-K(x+y)`. Combining with HP-95.51, their transform equations match
the zeta-weighted interior cosine/sine transforms to matching exterior
transforms supported in `[L,infinity)`. The equations are distributional;
no endpoint pairing or source-core result follows. Next analyze these
parity-sector transform equations. Full derivation:
`research/operators/HP95-52-parity-reduced-separator-equations.md`.

## HP-95.51 — Exterior Sobolev reduction for the dual separator (2026-12-02)

For every `h in D_I` and every `s>1/6`, the output
`F^(-1)(|zeta|^2 Fh)` belongs to `H^(-s)`: factor it as
`conj(zeta)*(zeta Fh)` and apply the
`|zeta(1/2+it)| << (1+|t|)^(1/6+epsilon)` growth bound. If it vanishes on
`I`, its support splits into left/right half-line `H^(-1/4)` distributions;
there can be no isolated delta derivatives at either endpoint. This yields
a one-sided additive factorization equation with compact-support entire
factor `Fh`, but leaves one-sided endpoint singularities and does not solve
the equation. Burnol's cited `L1`-density theorem does not directly give the
weighted source core. Full derivation and scoped literature audit:
`research/operators/HP95-51-exterior-sobolev-separator-reduction.md`.

## HP-95.50 — Broadly averaged fourth-weight packet ratio (2026-12-02)

For any fixed nonzero `phi in C_c^infinity(I)`, broad modulation averages
and the classical second/fourth zeta moments imply some `T in [X,2X]` has
`Q_2(T)/Q_1(T) >= c_phi log^3 X`, where `Q_1` is the usual q energy and
`Q_2` is the fourth-weight energy of `exp(i T x) phi`. The argument averages
over modulation height, so it needs no lower bound on every fixed-width
height interval. This shows the stronger multiplier norm is not uniformly
controlled on these modulated packets. Combining the ratio with HP-95.14
completeness, HP-95.43's continuous embedding into `L2(I)`, and the closed
graph theorem proves nonconstructively that the fourth-weight domain is a
proper subset of the original source domain. No explicit source in the
difference or dual separator is constructed. Resume the separator equation
on that nonempty rough complement. Full proof and primary references:
`research/operators/HP95-50-modulation-fourth-weight-ratio.md`.

## HP-95.49 — Second-multiplier-domain exclusion (2026-12-02)

Plancherel and positivity exclude every HP-95.15 dual separator satisfying
`|zeta|^2 Fh in L2`, equivalently the fourth-weight source integral is
finite. This does not follow from the original domain, which only requires
`zeta Fh in L2`, and no inclusion in that stronger domain is established;
the inverse `F^(-1)(|zeta|^2 Fh)` is only known to be distributional for a
general source, so pairing it with an arbitrary `L2` source is not
justified. This makes the missing regularity explicit but does not improve
the full density result. Full proof and domain audit:
`research/operators/HP95-49-second-multiplier-domain-exclusion.md`.

## HP-95.48 — Zeta-kernel distributional scaling law (2026-12-02)

For `K=F^(-1)|zeta(1/2+i .)|^2`, the classical second-moment formula gives
`epsilon K(epsilon .)-log(1/epsilon)delta_0 ->
 F^(-1)[log(|tau|/(2 pi))+2 gamma]` strongly in tempered distributions,
with an explicit `O(epsilon^(1-theta))` seminorm rate. Therefore K is not a
locally finite Radon measure, and the dual separator is a genuine
distributional convolution problem. This scaling limit does not give
pointwise remainder control, endpoint pairings on all of `D_I`, or density.
Full derivation:
`research/operators/HP95-48-zeta-kernel-scaling-law.md`.

## HP-95.47 — Anti-locality transfer audit (2026-12-02)

The direct use of global unique continuation for Lévy operators does not
solve the HP-95.15 dual equation. A separator has `T_m h=0` on `I`, but
anti-locality requires `h=0` there as well; a possible full-support
separator has no such common open zero set. Moreover, the zeta weight is
not a scalar shift of a symmetric negative-definite Lévy symbol because it
is positive at zero and vanishes at nonzero critical-line ordinates. This
closes that transfer only. Next analyze `K*h=0` with `K=F^(-1)|zeta|^2` and
endpoint distributions explicit. Full scope audit:
`research/operators/HP95-47-antilocality-transfer-audit.md`.

## HP-03.62.186 — Canonical Hamiltonian convention audit (2026-12-02)

Resolved the apparent reciprocal mismatch between Suzuki's introduction
equation (1.5) and Theorem 6.2. The former is a left-acting column system;
the latter is a right-acting fundamental-matrix equation. Its second-row
equation reproduces the same `A',B'` system exactly. No candidate correction
is needed. This is a convention audit, not independent verification of the
source theorem or the global unitary. Full calculation:
`research/operators/HP03-62-canonical-hamiltonian-convention-audit.md`.

## HP-95.46 — Baire-generic source roughness (2026-12-02)

For each `s>0`, the positive-order Sobolev sources form a meager subset of
`D_a(q_a)`; their union over all `s>0` remains meager. HP-95.40's
modulation average rules out continuous inclusion into any `H^s`, and
HP-95.43 supplies the `L2` embedding needed to show bounded `H^s` balls are
closed in `D_a` and have empty interior. Thus q-generic sources are outside
every positive Sobolev class. This does not imply those classes are
q-nondense, so HP-95.45 does not resolve full density. Full proof:
`research/operators/HP95-46-baire-generic-source-roughness.md`.

Manual Baire/closed-graph argument; no numeric/Lean check, independent
human review, novelty claim, or RH conclusion. Next test q-density through
the HP-95.15 dual separator equation.

## HP-95.45 — Subcritical Sobolev source core (2026-12-02)

The classical critical-line estimate `|zeta|<<epsilon |t|^(1/6+epsilon)`
implies `q(h)<=C||h||_(H^s)^2` for every `s>1/6`. Inward compression and
mollification in `H^s` show that every `H^s` source supported in the closed
interval is q-approximable by smooth sources supported strictly inside.
This includes a class beyond BV but does not establish that the class is
q-dense in the full admissible domain. Full proof:
`research/operators/HP95-45-subcritical-sobolev-source-core.md`.

Classical growth bound plus Sobolev approximation; source cited in note.
No Lean/numeric verification, independent human review, novelty claim or RH
result. Next test q-density of this Sobolev class in all of `D_a`.

## HP-95.44 — BV boundary-layer decay (2026-12-02)

For every compactly supported bounded-variation source, the canonical
boundary-layer error has weighted squared norm
`O_I((||h||_infinity+TV(h))^2 delta log(2/delta))`. The proof splits at
frequency `1/delta`: the low band uses the `L1` mass of the layer, and
dyadic high bands use its `1/|tau|` Fourier decay and the global zeta
mean-square bound. Hence BV sources, including endpoint-jump functions,
are q-approximable by strict-interior sources and then by smooth sources.
This does not show BV is q-dense in all of `D_a`. Full proof:
`research/operators/HP95-44-BV-boundary-layer-density.md`.

Manual dyadic estimate and diagonal approximation; no numerical/Lean check,
independent human review, novelty claim or RH conclusion. Next prove or
refute q-density of BV in the full admissible space.

## HP-95.43 — Order-zero weighted source coercivity (2026-12-02)

The HP-95.14 isometry from the weighted source space onto closed `P_a`
implies completeness in `q_a`. The inverse source map into `L2(I)` has
closed graph, because simultaneous `q_a` and `L2` limits agree after
Fourier transformation and zeta is nonzero almost everywhere. Hence
`||h||_2<=C_a||h||_(q_a)` for a nonconstructive constant on each fixed
interval. This does not control positive derivatives, smooth-core density
or first-moment density. Full proof:
`research/operators/HP95-43-closed-graph-source-lower-bound.md`.

Direct closed-graph argument based on HP-95.14; no numerical/Lean
verification, effective constant, independent human review, novelty claim,
or RH result. Next investigate endpoint approximation and whether this
embedding yields a boundary trace or an effective lower constant.

## HP-95.42 — Failure of Sobolev coercivity (2026-12-02)

Modulating a fixed supported source gives a sequence with zeta-weighted
source norm `O(log T)` but every fixed positive-order derivative norm of
order `T^m`. Therefore the weighted norm plus `L2` cannot dominate a fixed
Sobolev norm; the proposed route to transfer HP-95.41 is impossible.
This is not a nondensity result: the examples themselves remain in the
first-moment domain. Full proof:
`research/operators/HP95-42-no-sobolev-coercivity-of-zeta-source-norm.md`.

Manual consequence of HP-95.40 with an elementary modulation calculation;
no numeric/Lean result, novelty claim or RH conclusion. Next seek weighted
approximation directly or a continuous annihilator.

## HP-95.41 — Uniform modulation-band lower bound (2026-12-02)

Extended HP-95.40 from each fixed source profile to families with explicit
Sobolev control at modulation scale `X`. The mean-square formula gives a
uniform lower bound on `|u|<=X/2`; Plancherel bounds the omitted transform
mass by `(2/X)^(2m)||phi^(m)||^2`. This gives average `Q_0` lower bound
`(log X-C)(||phi||^2-(2/X)^(2m)||phi^(m)||^2)` and the corresponding
`Q_1` bound with factor `X^2/4`. It does not establish arbitrary-source
density or boundary coupling. Full derivation:
`research/operators/HP95-41-uniform-modulation-band-bound.md`.

Manual analytic derivation; no finite verification, Lean proof, independent
human review, novelty claim, or RH conclusion. Next test whether the actual
zeta-weighted source norm controls this Sobolev scale; alternatively try
sources whose Fourier mass escapes the central band.

## HP-95.35 — Simple-zero weighted benchmark (2026-12-02)

For the source multiplier `m(tau)=tau-gamma`, proved that the weighted
source norm is gauge-equivalent to `H1_0(I)`, while the analogous
first-moment domain is `H2_0(I)`. Since `C_c^infty(I)` is dense in
`H1_0(I)`, the source-density gate holds despite the multiplier's simple
zero. This rules out the simplistic explanation that any real zero of the
weight forces nondensity. It does not transfer to zeta's growth and
infinitely many zeros, or establish Burnol graph density. Full proof:
`research/operators/HP95-35-simple-zero-weight-model.md`.

Direct Plancherel/Sobolev argument; no Lean/numerics, independent human
review, novelty claim or RH conclusion. Next isolate the zeta-specific
obstacle to a polynomial-symbol core theorem, or compute a fixed-scale
symmetry defect.

## HP-95.34 — Boundary-coupling counterexample (2026-12-02)

Gave an explicit self-adjoint periodic derivative on an interval for which
both complementary domain intersections are dense and invariant, yet their
split sum is not graph-dense: the continuous interface trace vanishes on the
split sum but not on the full domain. The quotient derivative's symmetry
defect is the same endpoint boundary form. Thus HP-95.32's source-density
gate is necessary but cannot alone settle HP-95.30. This abstract example
does not establish a boundary trace or defect for Burnol's `P_a`.
Full note: `research/operators/HP95-34-boundary-coupling-counterexample.md`.

Direct `H1` trace and integration-by-parts proof; no Lean/numerics,
independent human review, novelty claim, or RH conclusion. Next investigate
whether the actual source normal equation admits an analogous boundary
functional; otherwise evaluate a nonzero defect directly.

## HP-95.33 — Audit of the explicit density constant (2026-12-02)

Re-derived the determinant coefficient bound and the level-set argument in
HP-95.29. The ungrouped coefficient `l1` sum is `8 P S`, the unique extreme
frequency coefficient has magnitude `P Delta`, and the Cesaro mean-square
plus threshold estimate gives `m/(4B^2) >= Delta^2/(256 S^2)`. Frequency
collisions only lower the grouped `l1` upper bound. No algebraic error was
found. Scoped lead audit only: it does not recheck HP-95.28's analytic error,
evaluate a zero tuple or threshold, or establish an all-scale obstruction.
Full note: `research/operators/HP95-33-independent-audit-density-constant.md`.

No Lean, numerical evaluation, independent human review, or RH result. Resume
the unresolved source-density/symmetry-defect investigation.

## HP-95.32 — Necessary source-density gate (2026-12-02)

Showed that graph-density of the split domain implies density of
`P_a intersect D_L` in `P_a`, because `D_L` is dense in `L_a` and the
orthogonal projection is continuous from the graph norm to `L_a`. In source
coordinates, this requires density of
`D_a^(1)={h in D_a : tau*zeta_c*hhat in L2}` in the weighted norm. Burnol's
co-Poisson theorem and the smooth-image generator calculation do not settle
this gate; the direct source density remains open. This is necessary, not
sufficient, for graph density. Full note:
`research/operators/HP95-32-necessary-source-density-gate.md`.

Manual functional-analysis proof; targeted check of Burnol 2004 Definition 4
and Theorem 3.1. No Lean, numerical computation, independent human review or
novelty claim. Next attempt source-density (2) or evaluate the actual
HP-95.30 defect.

## HP-95.31 — Graph-domain source criterion (2026-12-02)

Identified the split domain in HP-95.30 exactly as
`{f in D_L : Bf in D_L}`, where `B` is the orthogonal projection onto
`P_a`. The source normal-equation solution `h_F` then gives the equivalent
condition `tau*zeta_c*hhat_F in L2`. This isolates the extra first-moment
integrability needed for the graph-core argument. The associated operator
from the graph space `D_L` to itself is closed, but closedness does not imply
its domain is dense. No first-moment estimate or separating functional is
known, so the graph-density question, symmetry defect, and RH remain open.
Full note: `research/operators/HP95-31-graph-domain-source-criterion.md`.

Manual domain and closed-graph calculation; no Lean, numerical computation,
independent human review, or novelty claim. Next seek a graph-norm estimate or
separator for the weighted source condition; otherwise compute a nonzero
HP-95.30 defect.

## HP-95.30 — Source normal equation and split graph core (2026-12-02)

Represented the projection of `f in L_a` onto `P_a` by the unique weighted
source solution `q_a(h_F,k)=<F_f,U_a k>`, with
`U_a h=zeta(1/2+i tau) Fh`. This yields a weak distributional normal equation
on the log-support interval and an exact source formula for the symmetry
defect. It does not yet compute the defect. The defect vanishes on the split
domain `(Dom A_0 intersect P_a)+(Dom A_0 intersect Y_a)` without assuming
that `Y_a` is invariant: cross terms transfer by symmetry to the invariant
co-Poisson component. Graph-density of this split domain in the full
generator domain would imply symmetry, and is weaker than projection-domain
invariance. Full derivation:
`research/operators/HP95-30-source-normal-equation-and-split-core.md`.

Manual normal-equation and graph-continuity calculation; no Lean, numeric
computation, independent human review or novelty claim. Next prove or refute
the graph-density criterion, or calculate a nonzero source-equation defect.

## HP-95.29 — Explicit density bound (2026-12-02)

Expanded the leading `3x3` determinant into at most 48 exponential terms.
For two disjoint positive zero triples, let `Delta=|det(1/(gamma_i+delta_j))|`
and `S=sum_pi product_i (gamma_i+delta_pi(i))^(-1)`. The unique extreme
frequency coefficient has magnitude `P Delta`, while the grouped coefficient
`l1` norm is at most `8 P S`; the Cesaro mean-square coefficient sum is at
least `P^2 Delta^2`. Hence HP-95.28's bad-scale lower density is explicitly
at least `Delta^2/(256 S^2)>0`, independent of the Gamma factors. This is
symbolic and may be very small; no numerical zeros or effective scale are
provided. Full derivation:
`research/operators/HP95-29-explicit-log-density-bound.md`.

Manual expansion/triangle-bound audit; no Lean, numerical computation,
independent human review or novelty claim. Next attack the fixed-scale
symmetry defect in HP-95.20.

## HP-95.28 — Small-window scale obstruction (2026-12-02)

Derived `E_a(w)=g(w)a^(-i tau)+O_tau(a)`, `w=1/2+i tau`, directly from
Burnol's Fredholm equations, with explicit uniform bounds on the
finite-window resolvents and exterior cosine-transform Mellin tail. For
fixed disjoint triples of positive ordinates, the leading cross-minor is a
nonzero exponential polynomial: its unique extreme-frequency coefficient
is a nonzero Cauchy determinant. Consequently the exact cross-minor is
nonzero on a relatively dense, positive-lower-density set of logarithmic
scales. If RH fails or a
zero is multiple, essential self-adjointness is already impossible at every
scale; if RH holds with simple zeros, the cross-minor argument excludes a
relatively dense set. The lower-density constant is explicitly
`m/(4B^2)` in terms of the grouped leading frequencies. Thus the bad-scale
set has positive lower density unconditionally, though no effective scale
or numerical constant is identified and isolated scales may remain. Full derivation:
`research/operators/HP95-28-small-window-cross-minor.md`.

Manual proof from Burnol's 2002 structure-function formula plus HP-95.22–27;
second internal derivation check, no Lean/numerics or independent human
review. No novelty claim or RH result. Next independently audit the density
bound and investigate a fixed-scale obstruction through the actual quotient
symmetry defect.

## HP-95.27 — Cross-minor obstruction (2026-12-02)

Under essential self-adjointness, any two disjoint triples of distinct zeta
zeros must give a zero 3-by-3 cross-minor of the Sonine evaluator kernel.
The rank-two residue correction factors through `C^2`, so it cannot cancel
a cross-block with rank three. A rigorously nonzero minor would refute
essential self-adjointness of this quotient candidate. No minor has been
evaluated; this is a necessary finite-dimensional test, not an RH result.
Full proof and limits: `research/operators/HP95-27-cross-minor-obstruction.md`.

Manual rank argument from HP-95.23/.24; no Lean, numerical computation,
independent review or novelty claim. Next produce rigorous enclosures for one
cross-minor or derive analytic nonvanishing from the de Branges kernel. Under
the conditional RH premise, the Hermitian entries are
`K_Ea(conjugate(rho_i),sigma_j)` and reduce to
`2 Im(conjugate(E_a(rho_i))E_a(sigma_j))/(delta_j-gamma_i)`. The
denominators are nonzero for disjoint triples but can have either sign and
can be small. The earlier sum-phase formula is withdrawn; see the corrected
HP-95.27 note.

## HP-95.26 — Mellin value vectors via Fredholm series (2026-12-02)

Applied the cosine/Mellin functional equation to the explicit projected
residue vectors in HP-95.25. This gives closed formulas for `m_0(rho)` and
`m_1(rho)` throughout the full critical strip, with every term an absolutely
convergent Mellin integral. Although Mellin evaluation is unbounded on
arbitrary `L2(0,a)` for `Re(s)>=1/2`, the cosine compression smooths once;
the Fredholm series therefore converge after evaluation with geometric
tails. The formulas are exact but no zero-pair value or nonzero Gram entry
is obtained. Full derivation:
`research/operators/HP95-26-zero-mellin-vector-series.md`.

Manual Mellin/block-operator calculation from Burnol 2002/2004; no Lean,
numerics, independent human review, novelty claim or RH result. Next combine
with the explicit `E_a` formula and seek a rigorous off-diagonal sign.

## HP-95.25 — Fredholm formula for the residue Gram matrix (2026-12-02)

Identified the residue-evaluator Riesz vectors with `a^(-1/2)` times the
projections of the normalized constant window and its cosine transform
onto `L_a`. Burnol's mean-zero-subspace description gives an explicit
projection using the inverse block operator `[[I,C],[C,I]]`. The resulting
2x2 Gram matrix has equal diagonal entries and one off-diagonal scalar,
expressed by convergent series in `C` with explicit geometric tail bounds.
The elementary term is `Si(2 pi a^2)/(pi a)`. No numerical value or
zero-evaluator Gram entry has been computed. Full proof:
`research/operators/HP95-25-residue-gram-fredholm-formula.md`.

Manual block-operator derivation using Burnol 2002/2004; no Lean/numerics,
independent human review, novelty claim or RH result. HP-95.26 now gives
`m(rho)` by convergent Mellin/Fredholm series; use it in the orthogonality
test next.

## HP-95.24 — Rank-two correction to the Sonine evaluator Gram kernel (2026-12-02)

Burnol's `Z^a_rho` evaluator in `K_a` is the orthogonal projection of the
`Y^a_rho` evaluator in `L_a`, and `dim(L_a/K_a)=2`. The exact Gram identity
is `G_La(rho,sigma)=K_Ea(conjugate(rho),sigma)+overline(m(rho))^T G^(-1)m(sigma)`,
where `K_Ea` is Burnol's de Branges Sonine kernel, and `G` and `m(rho)` are
the residue-evaluator Gram matrix and values at 0 and 1. The bilinear-to-
Hermitian kernel convention requires conjugating the first argument. The
initial formula omitted this conjugate and is superseded. The finite terms
remain unevaluated; no nonorthogonality result follows yet. Full derivation and sources:
`research/operators/HP95-24-rank_two_gram_decomposition.md`.

The rank-two identity and kernel translation are direct deductions from the
orthogonal projection and Burnol's source conventions. `G` is reduced to a
compact Fredholm series in HP-95.25. Compute `E_a` and `m(rho)` next, then
test the rank-two cancellation condition from HP-95.23. No nonorthogonality
result or RH claim.

## HP-95.23 — Evaluator Gram orthogonality test (2026-12-02)

If the quotient operator is essentially self-adjoint, HP-95.22 forces RH
and simple zeros; self-adjointness then requires distinct zero-evaluator
Riesz vectors to be pairwise orthogonal in the quotient norm. A nonzero
off-diagonal Gram entry would falsify essential self-adjointness of this
candidate. Burnol's completeness/minimality theorem does not settle
orthogonality. Proposition 4.1 characterizes the Mellin image of `L_a` as an
intersection of two reflected Hardy-type spaces, giving a functional model
for the Gram-kernel calculation but no entries. No Gram entry has been
computed. Full scope and next calculation:
`research/operators/HP95-23-evaluator-orthogonality-test.md`.

Manual deduction plus direct primary-source inspection; no Lean/numerics,
independent human review or novelty claim. Next derive or bound the
zero-evaluator Gram kernel in the Hardy-intersection model.

## HP-95.22 — Essential self-adjointness criterion (2026-12-02)

The adjoint zero-evaluator eigenvectors and generalized chains from
HP-95.19 imply a sharper conditional gate: if the dense quotient operator
is essentially self-adjoint, its unique self-adjoint closure automatically
contains every evaluator vector. Their adjoint eigenvalues then force every
zeta zero onto the critical line, and the generalized chains force
simplicity. Their dense span would be a complete eigenvector family. This
does not prove essential self-adjointness or the unresolved symmetry defect;
equal deficiency indices alone do not imply zero indices. Full argument:
`research/operators/HP95-22-essential-self-adjointness-criterion.md`.

Manual deduction from HP-95.19 and elementary self-adjoint operator theory;
no Lean/numerics, independent human review or novelty claim. Next resolve
the actual quotient defect, then test whether the symmetric operator has
zero deficiency indices.

## HP-95.21 — Conditional Fourier extension of the quotient (2026-12-02)

Burnol's Mellin functional equation and the zeta functional equation make
the Fourier involution preserve `L_a` and `P_a`; it induces a unitary `J`
on the quotient and anticommutes with the Euler action. If (and only as a
conditional premise) the quotient defect vanishes, the graph closure is
closed symmetric, `J` exchanges its two deficiency spaces, and von Neumann
theory supplies a self-adjoint extension with parameter `J|N_+`. This does
not resolve the actual defect or establish evaluator-domain inclusion,
discreteness, or a zero-spectrum identity. Full note:
`research/operators/HP95-21-fourier-symmetry-of-quotient.md`.

Manual check using Burnol Proposition 2.2 and standard extension theory; no
Lean/numerics, independent human review or novelty claim. Next resolve the
HP-95.20 defect form before promoting this extension candidate.

## HP-95.20 — Quotient closability and symmetry defect (2026-12-02)

The evaluator Riesz vectors from HP-95.19 span the quotient densely and lie
in `Dom(T^*)`; thus the adjoint domain is dense and `T` is closable. Its
graph closure is closed and retains those adjoint identities. The exact
symmetry defect is
`<P f,A_0 g>-<A_0 f,P g>` for the orthogonal projection onto `P_a`.
Symmetry is equivalent to vanishing of this form; projection-domain
invariance is a sufficient, unproved condition. Full argument:
`research/operators/HP95-20-closability-and-quotient-defect.md`.

Direct deduction from HP-95.12 and .17–.19; no Lean/numerics, independent
human review or novelty claim. Next calculate the actual defect or establish
projection-domain invariance.

## HP-95.19 — Zero evaluators in the quotient adjoint (2026-12-02)

HP-95.18 proves the quotient operator domain dense. Therefore the Mellin
zero-jet identities from HP-95.12 place the quotient Riesz evaluator vectors
in `Dom(T^*)`: eigenvalues are `i(conjugate(rho)-1/2)`, and multiplicity
jets form generalized chains with coefficient `ik`. This is a genuine
adjoint point-spectrum correspondence. It yields no RH implication unless
the quotient is self-adjoint or a self-adjoint realization is proved to
contain these vectors in its domain. Symmetry, closedness, extension,
evaluator inclusion and spectral completeness are still open. Full note:
`research/operators/HP95-19-zero-evaluators-in-quotient-adjoint.md`.

Signs checked with the linear-first Hilbert inner product; no Lean/numerics,
independent human review or novelty claim. Next compute the actual defect
form and investigate a zero-independent self-adjoint realization.

## HP-95.18 — Density of the generator domain in `L_a` (2026-12-02)

Burnol's strict filtration `L_a=closure(union_{b>a}L_b)` plus dilation
covariance yields `closure(Dom(A_0) intersect L_a)=L_a`: approximate by a
strictly larger-window vector and average over a small dilation interval,
which keeps both physical and cosine-transform constant windows above `a`
and smooths the orbit into the generator domain. Consequently the induced
Euler action on `L_a/P_a` is densely defined, in addition to being
well-defined. This does not prove quotient symmetry or closedness. Full
proof: `research/operators/HP95-18-density-of-generator-domain-in-La.md`.

Manual functional-analysis proof using Burnol's stated filtration; no
Lean/numerics, independent human review or novelty claim. Next derive the
actual projected-domain defect form.

## HP-95.17 — Quotient symmetry domain audit (2026-12-02)

Showed by a concrete self-adjoint example that an invariant closed subspace
does not guarantee a symmetric quotient operator. For `-i d/dx` on the full
line and `M=L2(0,infinity)`, domain invariance holds, but the quotient
operator on `L2(-infinity,0)` has domain `H1(-infinity,0)` and nonzero trace
boundary form. Therefore HP-95.12 establishes well-definedness of the
Burnol quotient action, not symmetry. This does not imply the Burnol
quotient itself is nonsymmetric. Full audit:
`research/operators/HP95-17-invariant-subspace-quotient-symmetry.md`.
For `P_a`, domain preservation by the projection onto `P_a^perp` is a
sufficient condition for the formal quotient symmetry identity; quotient
domain density must also be established separately.

Manual trace/domain calculation; no Lean/numerics, independent human review
or novelty claim. Next compute the actual defect form for `P_a` with the
projected domain and evaluator span.

## HP-95.16 — Ambient weighted-convolution obstruction (2026-12-02)

At a critical-line zero of multiplicity `m`, `w(t)=|zeta(1/2+it)|^2`
vanishes to order `2m`. Narrow `L2` packets centered at that zero have
weighted norm `Theta(epsilon^m)`; any fixed nonzero Schwartz convolution
produces size `Omega(epsilon^(1/2))` on a region where the weight is
positive. Hence convolution is unbounded on ambient `L2(w dt)`, ruling out
generic weighted-Young estimates for source cutoffs. The test packets are
not shown to be in the fixed-interval Paley-Wiener range, so this is not a
density obstruction. Proof and scope:
`research/operators/HP95-16-weighted-convolution-unboundedness.md`.

The estimate is elementary given Hardy's critical-line zero theorem; no
computation/Lean, independent human review or novelty claim. Next seek a
cutoff estimate exploiting fixed interval support, or analyze the HP-95.15
dual equation directly.

## HP-95.15 — Interior core and endpoint boundary layer (2026-12-02)

For each admissible source supported strictly inside the log interval,
compactly supported mollification converges in the zeta-weighted Fourier
norm by dominated convergence. Thus the full core problem reduces exactly
to density of the union of admissible strict-interior source domains; the
simple endpoint truncation estimate is a sufficient condition, not known
necessary. The dual annihilator is the distributional equation
`F^{-1}(|zeta|^2 Fh)=0` on the source interval for an admissible nonzero
`h`. Neither that equation nor the boundary-layer estimate has been
resolved. Full proof and limitations:
`research/operators/HP95-15-interior-core-and-boundary-layer.md`.

Dominated-convergence argument manually checked. No Lean/numerics,
independent human review or novelty claim. Next: seek a cutoff commutator
estimate and analyze possible boundary-supported solutions of the dual
equation.

## HP-95.14 — Exact admissible co-Poisson source domain (2026-12-02)

Burnol's 2004 source shows admissible co-Poisson sources in `L_a` are
supported on `[a,1/a]` and lie in `L2`; Burnol 2007 Theorem 3.23 gives the
distributional Mellin-Plancherel formula for `L2` inputs. Applying the
unitary inversion `g(t) -> g(1/t)/t` transfers that theorem to the
co-Poisson map used here. Therefore `P_a` is exactly the image of the
log-supported source domain whose Fourier transform times zeta lies in
`L2`, with output norm (1) in the full note. Smooth-image density is now
equivalent to a precise weighted Fourier core equality. The derivation does
not settle that equality or the quotient operator's symmetry. Primary source
passages were inspected; manual proof, no Lean/numerics, independent human
review or novelty claim. Full note:
`research/operators/HP95-14-admissible-copoisson-domain.md`.

## HP-95.13 — Weighted Mellin formulation of co-Poisson density (2026-12-02)

In logarithmic coordinates the smooth co-Poisson image norm is exactly the
Fourier norm weighted by `|zeta(1/2+it)|^2`. This makes the open density gate
an interval-supported weighted Fourier core problem. Burnol's theorem
`P_a=Y_a^perp` establishes closedness of `P_a`, not density of smooth-source
images. Ordinary source approximation and log-mollification do not prove
range-norm convergence/support preservation; no counterexample or separator
has been proved. Full derivation and scope:
`research/operators/HP95-13-weighted-mellin-density-gate.md`.

The Mellin-Plancherel normalization was independently derived. Primary-source
definition and formula were checked; Burnol's 2007 square-integrability
discussion remains to be audited theorem by theorem. No Lean/numerics,
independent human verification or novelty claim. Next establish the full
admissible boundary-Mellin domain, then prove weighted inward approximation
or a dual-annihilator obstruction; separately test symmetry of the quotient
operator.

## HP-95.12 — Euler generator on the co-Poisson subspace (2026-12-02)

Burnol's co-Poisson map `C_a` intertwines the Euler generator exactly:
`(t d/dt+1/2) C_a g = C_a((t d/dt+1/2)g)` for smooth sources supported in
`(a,1/a)`. The endpoint constant is accounted for, and the uncompleted
right-Mellin formula `C_a(g)_hat(s)=zeta(s)g_hat(s)` shows preservation of
every zeta zero jet. More
generally, the natural generator domain intersected with `L_a` preserves
`L_a` and its co-Poisson subspace `P_a=Y_a^perp`. On the quotient
`L_a/P_a`, zero evaluators have formal dual eigenvalues
`-i(rho-1/2)`, with derivative-evaluator Jordan chains at multiple zeros.
A self-adjoint realization containing these evaluators in its domain and
retaining the Mellin action would force RH and simplicity. Density, closure,
self-adjointness and this domain inclusion remain open. Full calculation and
limitations:
`research/operators/HP95-12-euler-generator-on-copoisson-space.md`.

This is a direct consequence of Burnol's co-Poisson Mellin identity and
standard dilation calculus; no novelty claim, Lean/numerical verification or
independent human review. Next prove or disprove graph density of smooth
co-Poisson images and characterize the quotient adjoint domain.

## HP-95.11 — Fourier-selected extension and Burnol prior art (2026-12-02)

The Fourier involution gives a canonical unitary parameter `F|N_+` between
the deficiency spaces of the closed symmetric Sonin-generator restriction.
Von Neumann's formula therefore defines a concrete self-adjoint extension,
whose spectrum is symmetric about zero; this symmetry alone supplies no
spectral identification. Literature audit also found Burnol's distinct
Fourier/Sonine Schrödinger systems from finite-Fourier Fredholm determinants.
Their discrete spectra encode the zeros of Sonine structure functions with
the same leading zero density as zeta, but no exact zeta-divisor identity is
established. Full audit and formulas:
`research/operators/HP95-11-fourier-selected-extension-and-burnol-prior-art.md`.

The extension calculation is a standard von Neumann construction specialized
to this Fourier symmetry. Burnol sources were inspected directly; no
independent human review or Lean/numerical work. No novelty claim. Next test
whether the Fourier/Sonine differential action descends to Burnol's
zeta-related co-Poisson quotient, beginning with invariance and domains.

## HP-95.10 — Sonin-generator domain density (2026-12-02)

Proved `Dom(A) intersect S_lambda` dense in the even Sonin space. Burnol's
fixed-window projection/Fredholm decomposition, parameterized by the window
through a norm-continuous finite Fourier kernel, makes the Sonin projections
strongly continuous. Projecting to a slightly larger zero window and
convolving over a small interval of dilation parameters then gives domain
vectors in the original Sonin space converging in `L2`. Fourier conjugation
interchanges the deficiency spaces of the resulting closed symmetric
restriction, so their indices are equal and abstract self-adjoint extensions
exist. This does not identify an extension or its spectrum with zeta zeros.
Full proof: `research/operators/HP95-10-sonin-generator-domain-density.md`.

The continuity and smoothing arguments were manually checked; no Lean or
numerical verification and no independent human review. Burnol's cited
projection structure is prior art; no novelty claim is made for it. Next:
characterize the deficiency spaces or extension parameters and test for a
zero-independent spectral correspondence. A graph core remains open.

## HP-95.09 — GNS measure-class obstruction (2026-12-02)

HP-95.08 makes the Sonin correction integrable in log scale, so the
archimedean trace GNS measure is a nonzero absolutely continuous measure
with continuous density. Stirling/digamma asymptotics give a logarithmically
growing archimedean density tail, while the correction transform vanishes at
infinity. The zeta zero-counting measure is nonzero pure point; assuming RH,
it lives on the same real ordinate axis. Thus the trace's GNS measure itself
cannot equal the zero divisor. Close only this direct-identification route;
other operator, determinant or intertwining correspondences are unaffected.
Full argument: `research/operators/HP95-09-gns-measure-is-not-zero-divisor.md`.

The measure-class deduction is elementary from HP-95.08 and the classical
zero-counting law. It inherits the unreviewed source derivative-energy lemma;
no Lean/numerical or human verification. The next operator question is now
recorded in HP-95.10.

## HP-95.08 — Log-scale integrability of the Sonin correction (2026-12-02)

Using the dilation coefficient formula, an integration-by-parts `1/u` tail
for the Fourier transform of each compact prolate, and Stroschein's published
derivative-energy concentration theorem with the full-line/compact
normalization conversion, obtained polynomial-in-mode coefficient constants.
These are summable against the superexponential CC eigenvalue bound. Hence
`|epsilon(exp(x))| <= C |x| exp(-|x|/2)` and `epsilon(exp(.))` is in `L^1`.
This upgrades the Sonin-trace GNS measure from a tempered distribution to an
absolutely continuous measure with continuous density. It is not the Xi zero
divisor and supplies no zero correspondence or Hilbert–Pólya operator.
Full derivation: `research/operators/HP95-08-sonin-correction-log-integrability.md`.

The integral formula and estimate are checked directly; the derivative-
energy theorem itself is imported from a 2024 master's thesis and has not
been independently reviewed or formalized. No numerical/Lean verification,
human review, or novelty claim. Next audit the theorem proof and compare the
continuous density with the explicit-formula zero measure.

## HP-95.07 — Prolate correction boundedness (2026-12-02)

The correction series in Connes–Consani Theorem 7 has terms bounded by
`|lambda(n)|/sqrt(1-lambda(n)^2)` since the scaling representation is unitary.
Their published eigenvalue bound makes these coefficients absolutely
summable. The series converges uniformly; its matrix coefficients are
continuous, so `epsilon` is bounded and continuous. Its log-scale Fourier
transform is tempered, but the bound does not prove L1 decay or an absolutely
continuous GNS measure. Full argument:
`research/operators/HP95-07-prolate-correction-boundedness.md`.

Next: seek uniform summable tail/derivative estimates or a rigorous
obstruction to deriving log-scale L1 decay from known PSWF bounds.

## HP-95.06 — GNS spectral measure of the Sonin trace (2026-12-02)

Connes–Consani Theorem 7 gives the positive-definite trace
`tau_S(f)=Tr(vartheta(f)S)=W_infinity(f)+integral f(rho^-1)epsilon(rho)d*rho`.
GNS/Bochner theory therefore yields a positive spectral measure on the
Mellin dual `R`; distributionally its Fourier side is
`2 theta'(t)+F_Mellin(epsilon)(t)`. The source's Corollary 2 compares this
quadratic form with a zero sum only by a local inequality and a finite
correction. It does not identify the GNS measure with the Xi divisor or
complete the semilocal all-prime step. Full reduction:
`research/operators/HP95-06-sonin-trace-gns-spectrum.md`.

Next: control the correction transform and test whether semilocal terms
yield exact zero-divisor correspondence. Absolute continuity is not assumed.

## HP-95.05 — Sonin-compressed scaling trace prior-art audit (2026-12-02)

Connes–Consani, arXiv:2006.13771v1, already construct a positive trace from
the scaling action compressed by the Sonin projection and prove a local
archimedean Weil-positivity comparison. Their theorem is not the same as a
self-adjoint generator restricted to Sonin space; they explicitly note that
the full scaling action does not restrict. The trace inequality and its
zero-sum comparison do not identify a GNS spectral measure with the Xi
divisor or prove the all-prime semilocal result. This is important prior art,
not a novelty claim. Full audit:
`research/operators/HP95-05-scaling-compression-trace-prior-art.md`.

Next: identify the GNS measure/operator of the Sonin-compressed trace,
compare it with the explicit Xi divisor, and isolate terms needed in the
finite-place semilocal formula. HP-95.07 establishes bounded continuity of
the prolate correction, but not log-scale L1 decay. Keep HP-95.04
generator-domain density as a separate parallel question.

## HP-95.04 — Infinitesimal generator domain invariance (2026-12-02)

Refined HP-95.03: finite dilations change the two Sonin windows, but the
generator `A=-i(x d/dx+1/2)` maps `Dom(A) intersect S_lambda` into
`S_lambda`. This follows distributionally from the physical zero interval
and the Fourier-conjugation identity `F A F^(-1)=-A`. Thus the restriction is
symmetric on its natural domain. Its domain's density, self-adjointness or
extensions, and the Hadamard-quotient zero correspondence remain open. This
is not a construction of an RH operator. Full derivation:
`research/operators/HP95-04-sonin-generator-domain-invariance.md`.

Next: prove or disprove density of the domain intersection, then calculate
deficiency indices or construct a self-adjoint realization if warranted.

## HP-95.03 — Sonin dilation covariance (2026-12-02)

For the unitary dilation `T_a f(x)=a^(1/2)f(ax)`, the Fourier transform is
`a^(-1/2) Ff(xi/a)`. Hence the Sonin conditions with physical and Fourier
gaps both `lambda` are sent to gaps `lambda/a` and `a lambda`, respectively.
Thus the finite group does not preserve a fixed-window Sonin space. HP-95.04
separately shows that the infinitesimal generator preserves its natural
domain intersection symmetrically; density and self-adjointness remain open.
The source's positive Sonin/de Branges spaces are not intertwined in the
paper with its Hadamard quotient zero-spectrum operator. Full calculation:
`research/operators/HP95-03-sonin-dilation-window-covariance.md`.

Next: analyze the orthogonal compression to a fixed Sonin space or controlled
varying-window family. Require a closed dense domain, self-adjointness or an
exact obstruction, and an explicit zero-correspondence theorem.

## HP-95.02 — Semilocal quotient-spectrum audit (2026-12-02)

Audited Connes–Consani–Moscovici, *Zeta zeros and prolate wave operators*,
arXiv:2310.18423v2, §3.6, Proposition 3.4. Its exact zero-spectrum theorem
concerns multiplication by `s` on a quotient of the Hadamard topological
ring of entire functions of order at most one. It is not a positive Hilbert
space theorem. A self-adjoint realization preserving that spectrum would
imply RH because self-adjoint spectra are real, but the quotient result does
not construct the necessary positive norm, domain, or adjoint relation. This
is a category distinction, not a defect in the stated theorem. Full audit:
`research/operators/HP95-02-semilocal-prolate-quotient-audit.md`.

Next: inspect the paper's Sonin/de Branges Hilbert spaces for a zero-independent
compression or quotient operator and a rigorous intertwining to the
Hadamard quotient. Require explicit spaces, domains, positivity, and
intertwining; zero-defined norms or domains do not qualify. No RH result,
operator construction, independent human review, or novelty claim is made.

## Precise question

Can Hedenmalm's theta-based boundary-value pencil be realized as a genuine
self-adjoint operator pair in a positive Hilbert space without defining the
space from the zeta zeros? In particular, does the natural gauge-weighted
space make the pair symmetric, and what exact domain, kernel quotient,
completeness and spectral-correspondence conditions remain?

## Literature and evidence

Primary source: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
arXiv:2606.17494v1 (2026-06-16), §§2.2–4.2. The Mellin identity represents
`Xi(alpha)` as the transform of the positive theta-derived kernel. The paper
sets `D^x f=(t/i)f'`, `L_phi f=D^x f+f D^x phi`, and proves a boundary-value
solution exists precisely at zeros of `Xi`, including complex parameters in
the critical strip. It then explicitly leaves the construction of a suitable
sesquilinear structure open. Its `H_finite` is defined as the finite span of
functions indexed by the zeros themselves; consequently that space is
zero-dependent as currently formulated.

Literature refresh (2026-12-02): arXiv lists Connes–Consani–Moscovici,
*Zeta Spectral Triples*, as v1 from 2025-11-27; its abstract describes
rank-one self-adjoint perturbations, numerical spectral convergence, and a
determinant limit whose proof would establish RH. A newer 2026-10 arXiv item
on zeta spectral statistics and physical applications is numerical and does
not present an operator realization. This was an abstract-level screen, not
a full source audit or novelty assessment for the 2026-10 item:
https://arxiv.org/abs/2511.22755
https://arxiv.org/abs/2610.04571.

Full CCM source inspection (2026-12-02), arXiv:2511.22755v1 §§5–8, now
confirms the distinction: the finite-parameter determinant has real zeros
only under simple-even least-eigenvalue hypotheses; the prolate proxy's
Mellin transform converges locally uniformly to Xi. Section 7's fixed-window
determinant limit and subsequent eigenvector approximation are proposed
steps, not proved results. The approximation of the prolate proxy by the
Weil-form least eigenvector is explicitly open. The conditional quantitative
bridge and exact norm threshold are recorded in
`research/operators/HP95-01-ccm-eigenvector-to-zero-correspondence.md`.
This is a scoped source audit, not independent human review or a novelty
assessment.

The proposed `L_phi` is gauge-conjugate to dilation differentiation. In
logarithmic coordinate `x=log t`, put `D=-i d/dx` and
`phi(x)=phi_00(e^x)`. Then `L=e^(-phi) D e^(phi)`. The natural weight
`H_2=L^2(R,e^(2phi) dx)` makes `L` unitarily equivalent to `D`. It does not
automatically make the pair `(L D,L)` symmetric in the paper's seminorm
`<u,v>_1=<Lu,Lv>_2`.

## HP-03.1 — Natural-weight formal symmetry test

On compactly supported smooth functions, the unitary `U f=e^phi f` maps
`L` to `D` and `D` to `A=D-Dphi`. Hedenmalm's symmetry identity becomes

    <D A g, D h> = <D g, D A h>.

For the standard `L^2(dx)` inner product and formal self-adjoint `D`, this
requires

    A* D^2 = D^2 A.

Since `V=Dphi=-i phi'` is imaginary-valued, `A=D-V` and `A*=D+V`; hence the
difference is

    A*D^2-D^2A = V D^2 + D^2 V.

Its second-order principal coefficient is `2V`, nonzero wherever `phi'` is
nonzero. The source's theta asymptotics show `phi` is nonconstant, so the
identity fails as a differential-operator identity on `C_c^infinity(R)`.
This rules out the most direct formal local realization with that core. It
does **not** rule out Hedenmalm's identity restricted only to `H_finite`, since
density/core inclusion of that zero-defined space has not been established.
No other positive weight or nonlocal inner product has been excluded.

## HP-03.2 — Classification of positive local weights on a test core

The calculation extends to any strictly positive smooth local density
`rho(x) dx`. Put `s=(1/2)log rho`, so multiplication by `e^s` is unitary
from the weighted space to ordinary `L²(dx)`. Under this map,

    L -> B=D-iq,       D -> A=D+i s',       q=phi'-s'.

The pair identity on `C_c^infinity` is equivalent to
`A* B* B = B* B A`. Since

    B*B = D² + q²-q',

the difference of the two sides is

    -i [ (q²-q')' + s'(D²+q²-q') + (D²+q²-q')s' ].

The coefficient of `D²` in this differential expression is `2s'`; hence
formal symmetry forces `s'=0`, so the density must be constant. With
`s'=0`, it further requires `(phi'^2-phi'')'=0`, or equivalently that
`phi'^2-phi''` be constant. The theta series and its differentiated
large-`t` asymptotics give, for `x=log t -> +infinity`,
`phi'(x)~2 pi e^(2x)` and `phi''(x)~4 pi e^(2x)`, so
`phi'^2-phi''~4 pi^2 e^(4x)` is not constant. Thus no strictly positive
smooth local `L²(rho dx)` weight makes the pair formally symmetric on the
common compactly supported smooth core.

This is a formal no-go for that local-weight/test-core class, not a no-go for
arbitrary nonlocal Hilbert metrics or for the identity restricted to
`H_finite`. Domain boundary conditions can change identities on a smaller
domain, but cannot make a differential identity hold on all compact tests if
that core is included. The derivation is manual and needs independent
operator review; no numerical work or Lean formalization was used.

## HP-03.3 — Geometric multiplicity of the boundary problem

The reduction in the source's proof is
`L_phi(Du+alpha u)=0`, hence
`Du+alpha u=C exp(-phi)`. This is a first-order inhomogeneous equation.
For real `alpha`, the condition at `0+` fixes the homogeneous integration
constant and the condition at infinity imposes `C Xi(alpha)=0`; the complex
variant uses weighted endpoint conditions. In both theorems the solution is
unique up to scalar at each zero location, independently of the analytic
order of that zero. The equation detects the
zero set, but the geometric eigenspace dimension does not encode its
analytic order. Hedenmalm notes that uniqueness lends weak support to
simplicity (Remark 3.3.2(a)); it is not a proof. HP-03.13 shows that
parameter derivatives form an admissible root chain of length equal to the
analytic order for the boundary pencil. Whether this pencil-chain
multiplicity is realized as algebraic multiplicity of a closed/self-adjoint
operator remains open. This is not a claim that any zeta zero is multiple.

## HP-03.4 — Closability and kernel of the natural gauge form

In `H_2=L²(e^(2phi)dx)`, the map `Uu=e^phi u` is unitary and
`U L U^(-1)=D=-i d/dx`. The form

    q[u]=||L u||_(H_2)^2

therefore becomes `q[g]=||Dg||_(L²)^2` with form domain `H¹(R)`. It is a
closed nonnegative form because `q[g]+||g||²` is the usual `H¹` norm; its
associated self-adjoint operator is `D²=-d²/dx²`. The form has trivial kernel
inside `H_2`: `Dg=0` forces `g` constant, and the only constant in
`L²(R,dx)` is zero. The formal vector `e^(-phi)` is not in `H_2`, since its
weighted squared norm is `integral_R 1 dx=+infinity`.

This resolves closability for the natural gauge choice but does not solve the
zeta pencil: the induced comparison operator is the free Laplacian, and
HP-03.1 shows `(L D,L)` is not symmetric in this form on the test core. The
source's zero-defined `H_finite` and its null-vector discussion concern a
different, not-yet-specified ambient domain. No spectral correspondence
follows from this form calculation.

## HP-03.5 — Kernel-vector domain obstruction for arbitrary positive metrics

Let `k=e^(-phi)`, so `Lk=0`. Suppose `H_2` has a positive-definite inner
product and the pair identity

    <L D u,L v>_2 = <L u,L D v>_2

is required for `u=k` and `v=Dk`, with `k,Dk,D²k` in the operator domain
and the positive `H_2` realization faithfully representing nonzero functions.
Then the identity gives

    ||L Dk||_2² = <Lk,L D²k>_2 = 0.

But direct calculation with `D=-i d/dx` and `L=D-i phi'` gives
`Dk=i phi' k` and `L Dk=phi'' k`. The theta asymptotics imply
`phi''` is not identically zero, so `L Dk` is a nonzero function, a
contradiction. Thus no choice of positive (including nonlocal) `H_2` metric
can satisfy the pair identity on a domain containing these three vectors.

This is a domain obstruction, not a universal no-go: the source defines
`H_finite` from zero-indexed eigenfunctions, and it is not known here whether
that smaller space contains or approximates `k,Dk,D²k` in the relevant graph
topology. Any construction that evades this lemma must make that domain
exclusion explicit and still establish density, closability and full spectral
correspondence. The argument is an exact manual calculation; no Lean proof
was used.

## HP-03.6 — The zero-generated span evades the pointwise kernel test

For a zero `Xi(alpha)=0`, the source's formula in `x=log t` is

    u_alpha(x)=e^(-i alpha x) integral_(-infinity)^x e^(i alpha y)k(y)dy.

Using the full Mellin integral `Xi(alpha)=0` rewrites this as the negative
upper tail. Hence

    u_alpha(x)/k(x)
      = - integral_0^infinity e^(i alpha r)
             exp(-(phi(x+r)-phi(x))) dr.

The theta asymptotics imply `phi''(x)>0` eventually and `phi'(x)->infinity`.
For `alpha` fixed, convexity and `|e^(i alpha r)|<=e^(|Im alpha|r)` give,
for large `x`,

    |u_alpha(x)/k(x)| <= 1/(phi'(x)-|Im alpha|) -> 0.

Every finite linear combination in `H_finite` therefore has ratio to `k`
tending to zero. Meanwhile `k/k=1`, `(Dk)/k=i phi'` is unbounded, and
`(D²k)/k=phi''-phi'^2` is unbounded. Thus none of the three vectors used in
HP-03.5 lies in the literal finite span. This makes the domain escape real,
not merely hypothetical, and explains why HP-03.5 does not directly rule out
Hedenmalm's proposed restricted identity.

It does not show `H_finite` is dense, closed, or a core in any zero-independent
Hilbert space, nor that its completion retains the pair identity. Those are
the next tests. This is a source-based manual estimate, not a novelty claim.

## HP-03.7 — The similarity metric does not factor through `L`

In the gauge variable `g=e^phi u`, the differential part is
`A=e^phi D e^(-phi)`. The transported metric
`||g||_M²=integral e^(-2phi)|g|² dx` makes `A` formally equivalent to the
self-adjoint `D`. But Hedenmalm's first form must factor through `Lu`, which
becomes `Dg`; it therefore annihilates constants. The transported metric does
not: the constant function has finite, strictly positive `M`-norm because
`e^(-2phi)` is integrable. Thus it cannot be written as
`<Dg,Dh>_(H_2)` on a domain containing constants.

Subtracting the rank-one projection onto constants produces a semidefinite
quotient form, but `A1=i phi'` is nonconstant, so `A` does not descend to that
quotient. This natural similarity-based nonlocal candidate therefore fails
the required factorization/domain invariance. It is another restricted
negative result, not a no-go for every nonlocal metric or for the source's
zero-defined space.

## HP-03.8 — Translation-invariant nonlocal metric obstruction

In the theta gauge `g=e^phi u`, write `A=e^phi D e^(-phi)=D+i phi'` and let
the proposed `H2` metric on `Lu` data be a strictly positive Fourier
multiplier `K=m(D)`. The pair identity on `C_c^infinity` is equivalent, as a
distributional operator identity, to

    A* Q = Q A,       Q=D K D.

Since `Q` commutes with `D`, this requires the anticommutator
`phi' Q+Q phi'` to vanish. Its convolution kernel is
`(phi'(x)+phi'(y)) kappa(x-y)`. The theta asymptotic makes `phi'` positive
on a right half-line. For every compact set of differences `x-y`, both
arguments can be moved into that half-line, where the multiplier of
`kappa` is nonzero; distributional division then forces `kappa=0`. This
contradicts strict positivity of `m` away from frequency zero. Thus the
common-core identity excludes this full translation-invariant multiplier
class, including bounded nonlocal Fourier metrics.

This is a scoped analytic no-go, not a universal nonlocal-metric theorem.
It does not apply to variable-coefficient kernels or to a smaller domain
that omits `C_c^infinity`; in particular, density and closability of the
source's zero-generated span remain open. Full derivation and falsification
checks: `research/operators/HP03-8-translation-invariant-metric-obstruction.md`.

## HP-03.9 — Classification of positive formal symmetrizer kernels

For a positive distribution-kernel form on the common compact-test core,
formal symmetry of `A=D+i phi'` gives

    (partial_x+partial_y+phi'(x)+phi'(y)) K(x,y)=0.

Conjugating by `exp(phi(x)+phi(y))` shows every solution has the form
`K(x,y)=w(x)w(y)kappa(x-y)`, where `w=exp(-phi)`. Positivity and the
Bochner–Schwartz theorem represent `kappa` by a positive tempered measure
`nu`. If the form factors through `D` on a domain containing constants,
then `K1=0`, so `Xi(xi) d nu(xi)=0`: any nontrivial positive measure is
supported on real Xi zeros. Absolutely continuous measures give only the
zero form. Finite atomic measures on real zeros give positive, symmetric,
finite-rank examples and admit a positive finite-rank factorization through
`D`; these examples explicitly depend on the zero set and have no established
density, closability, completeness or multiplicity correspondence.

The constant-mode hypothesis is material. The source's literal
zero-generated span excludes the formal constant gauge mode, and no result
here proves that its completion contains it. Full derivation and the
finite-rank falsification example:
`research/operators/HP03-9-positive-symmetrizer-kernel-classification.md`.

## HP-03.10 — Action of zero-supported forms on source eigenfunctions

For real zeros `alpha`, the gauge eigenfunction is
`g_alpha=exp(phi)u_alpha`. Its source equation is
`(A+alpha)g_alpha=-i`, while `v_gamma=w exp(i gamma x)` satisfies
`A* v_gamma=gamma v_gamma`. Therefore the sampling functional
`F_gamma(g)=<g,v_gamma>` obeys
`(gamma+alpha)F_gamma(g_alpha)=-i Xi(gamma)=0` at real zero `gamma`; only
the sample `gamma=-alpha` can survive. The surviving integral is
`F_(-alpha)(g_alpha)=i Xi'(alpha)`. Consequently an atomic zero-supported
symmetrizer makes distinct real-zero eigenfunctions orthogonal but has
squared seminorm `c_(-alpha)|Xi'(alpha)|^2`. It annihilates any source
eigenfunction at a multiple zero. Thus a positive-definite version on the
source span would require simplicity as well as positive atom weights.

This is an explicit zero-dependent sampling form, not a zero-independent
operator. It overlaps the known RH-conditional Clark/zero-divisor model in
B3-09 and B5-07; it supplies no density, closability, completeness or
multiplicity result. Source and prior-art audit:
`research/operators/HP03-10-zero-sampling-form-on-eigenfunctions.md`.

## HP-03.11 — Closability of the full real-zero sampling form

Let `Gamma_R` be the distinct real zeros of `Xi` and `m_gamma` their
multiplicities. On the dense derivative-data subspace
`D(C_c^infinity) subset L²`, define

    R_0(Dg)=(sqrt(m_gamma) <g,w exp(i gamma .)>)_(gamma in Gamma_R).

For compactly supported smooth `g`, the sampled Fourier transform is rapidly
decreasing, and the Riemann–von Mangoldt count makes this an `ell²` sequence.
For each finite-support target vector, the adjoint is represented by a finite
linear combination of the primitives
`h_gamma=i integral_-infinity^x w(y)exp(i gamma y)dy`, each in `L²`.
Finite-support vectors are dense in the target, so `R_0` is closable. The
resulting densely defined positive form on derivative data is closable; its
closure defines a nonnegative self-adjoint *metric-form operator* (not a
zeta-zero spectral operator).

Cutoff approximation in `H¹` and Schwartz convergence of `w g_alpha` show
that the derivative data of every source zero eigenfunction lies in the
closed form domain. Its sample vector is supported only at `gamma=-alpha`
for a real zero, with value `i Xi'(alpha)`; it vanishes for every nonreal
zero and at any multiple real zero. Consequently the closed form satisfies
the source pair identity on the finite zero-generated span, but only in its
quotient data space. That space is zero-dependent and may identify nonzero
data with zero; the construction is not faithful and proves neither RH nor
an independent HP operator. Full derivation and domain qualifications:
`research/operators/HP03-11-closable-all-real-zero-form.md`.

## HP-03.12 — Theta boundary formula for the real-zero measure

The required multiplicity-weighted positive measure can be specified
without enumerating ordinates as the distributional boundary value

    nu_R = -(1/pi) Im (Xi'/Xi)(x+i0)
        = sum_{gamma real, Xi(gamma)=0} m_gamma delta_gamma.

Local factorization at a real zero gives the positive Poisson-kernel limit
`m_gamma delta_gamma`; away from real zeros the logarithmic derivative has
real boundary values. The Riemann–von Mangoldt count makes this measure
tempered. Thus the HP-03.11 form has a theta-transform definition with no
explicit zero list, but the formula is exactly the real-zero divisor in
analytic form. It omits nonreal zeros and leaves the quotient non-faithful
when RH fails or a real zero is multiple. Finite-epsilon regularizations
need not be positive. This is a representation identity, not an independent
construction; it overlaps B5-07's Clark/zero-divisor model. Details:
`research/operators/HP03-12-boundary-log-derivative-measure.md`.

## HP-03.13 — Root chains record analytic zero order

The analytic family
`u(alpha,x)=exp(-i alpha x) integral_-infinity^x exp(i alpha y)w(y)dy`
satisfies `P(alpha)u(alpha)=0` for every parameter, where
`P(alpha)=L(D+alpha)`. If `alpha_0` is an Xi zero of order `m`, its Taylor
coefficients `u_j=(1/j!) partial_alpha^j u|_(alpha_0)` satisfy
`P(alpha_0)u_0=0` and
`P(alpha_0)u_j+L u_(j-1)=0`. The vanishing of `Xi^(r)(alpha_0)` for
`r<m` makes the first `m` vectors satisfy both endpoint conditions; the
next canonical derivative has right boundary residual `Xi^(m)(alpha_0)/m!`.
Thus geometric uniqueness is compatible with analytic multiplicity. This
does not prove algebraic multiplicity for a self-adjoint realization or
assert a multiple zeta zero exists. Full derivation:
`research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.

## HP-03.14 — The real-zero form collapses lower root-chain vectors

At a zero `alpha_0` of order `m`, the normalized parameter derivatives
`u_j=(1/j!) partial_alpha^j u|_(alpha_0)` give pencil root vectors for
`0<=j<m`. In gauge variables `g_j=u_j/w`, the differential recurrence and
the adjoint sampling identity imply

    (gamma+alpha_0) F_gamma(g_0)=-i Xi(gamma)=0,
    (gamma+alpha_0) F_gamma(g_j)=-F_gamma(g_(j-1)).

Thus every real-zero sample vanishes unless `gamma=-alpha_0`. At the matching
real zero, integration by parts in the finite parameter-derivative expansion
gives `F_(-alpha_0)(g_j)=i Xi^(j+1)(alpha_0)/(j+1)!`. The derivative vanishes
for `j<m-1` and is nonzero for `j=m-1`. Since `Xi` is even, the matching
real zero has the same multiplicity. Therefore the multiplicity-weighted
HP-03.11 form has rank one on the `m`-vector chain. If `alpha_0` is nonreal,
there is no matching real sample and the whole chain is null.

This is conditional on a zero of the indicated type and does not assert that
any multiple or off-line zero exists. It falsifies faithfulness only for the
specific real-zero-divisor form on these pencil vectors; other metrics and a
zero-independent operator realization remain open. Domain membership uses
the HP-03.11 cutoff/Fourier-Schwartz argument extended to finitely many
parameter derivatives. Full note: `research/operators/HP03-14-root-chain-form-degeneracy.md`.
The sample identity was independently rederived. No numerical computation,
Lean proof, or independent human review was performed.

## HP-03.15 — Suzuki finite-interval limit audit

Precise question: do Suzuki's finite-interval screw-function spaces and
operators fall under Zetral's existing B5-14/15 strong-resolvent limit, or
can their local characteristic-function conjecture be connected rigorously
to the global Weil completion?

Under RH, Weil's criterion gives a nonnegative form, and Suzuki's positivity
of each `A_a` permits `lambda=0`. Because the interval test spaces are nested
and carry the exact same Weil form, their completions embed isometrically
into one another and densely into the global Weil completion. The minimal
differentiation operators agree on their common test core. This follows
directly from definitions; it is not a self-adjoint extension or convergence
theorem. B5-14/15 concern different normalized shifted/heat Clark models
embedded in Hardy space, so their strong-resolvent results do not transfer.
Suzuki's global de Branges identification uses zero-sampling data and does
not by itself make raw off-real Fourier evaluation continuous. His §7.9
explicitly leaves the kernel convergence topology open and notes possible
blowup. Full audit: `research/operators/HP03-15-finite-interval-screw-limit-audit.md`.

The next experiment is analytic: under RH, seek either (a) compact-uniform
bounds for `J_a(z,z)=sup |vhat(z)|^2/Q_W(v)` plus convergence of the
normalized deficiency vectors, or (b) a sequence `v_a` with `Q_W(v_a)->0`
and a fixed nonzero off-real Fourier value. The former could support the
conjectured limit; the latter falsifies local boundedness. Prerequisites are
Suzuki's finite/global form identifications and the exact local-to-global
maps. Expected information gain is high because it tests the missing bridge
between a recent operator construction and the claimed Xi-related limit.
Acceptance requires a stated topology and proof of the normalized limit
matching Corollary 1.6, or a rigorous countersequence/obstruction. Verify
constants, embeddings and use of RH; numerical scans are not probative.

## HP-03.16 — Forced blowup of raw nonreal evaluation

Under RH, the global Weil sampling isometry gives
`Q_W(v)=sum_gamma m_gamma |vhat(gamma)|^2` for compactly supported smooth
`v`. If evaluation at a fixed nonreal `z_0` were bounded in this norm, the
Riesz theorem would represent it by a weighted square-summable sequence on
real zero ordinates. The resulting Fourier series defines a tempered
distribution, by the multiplicity-count bound `O(T log T)`. Fourier duality
would identify that tempered distribution with `exp(i z_0 x)`, which grows
exponentially on one tail and is not tempered. Therefore evaluation is
unbounded. Rescaling gives `v_n` with `vhat_n(z_0)=1` and `Q_W(v_n)->0`;
their support radii must tend to infinity. Hence Suzuki's raw local kernel
satisfies `J_(a_n)(z_0,z_0)->infinity` on a sequence `a_n->infinity`.

This proves the raw-kernel blowup anticipated as a possibility in Suzuki
§7.9 is necessary under RH. It does not rule out the analytic normalization
allowed in Corollary 1.6, establish a normalized kernel limit, or imply
strong-resolvent convergence. The key dependencies are the global sampling
isometry and the weighted Riemann-von Mangoldt bound; the temperedness
estimate and rescaling were independently checked. No numerical or Lean
work was used and no novelty claim is made. Full proof:
`research/operators/HP03-16-nonreal-evaluation-unboundedness.md`.

### Current-source correction — Suzuki arXiv:2610.32704v1

The earlier HP-03.15 audit read Suzuki's 2606.09096v4 heuristic discussion,
but the author had already published a newer preprint on 23 Oct 2026. The
newer paper proves, under RH, monotone local eigenvalue convergence to each
distinct ordinate (Theorem 1.1), locally uniform convergence of the
normalized spectral function to the distinct-zero canonical product
(Theorem 1.2), and the normalized `Xi/(Xi+Xi')` limit including multiple
zeros (Corollary 5.1). Thus the open-conjecture claims in HP-03.15 and the
normalization task in HP-03.16 are superseded; the raw-evaluation blowup
remains a compatible explanation for why normalization is necessary. Full
comparison: `research/operators/HP03-15-finite-interval-screw-limit-audit.md`.

The earlier falsification designs below that ask to establish the
characteristic-function limit are historical and closed by this source
check. The active question is multiplicity: can a zero-independent domain or
fiber construction preserve the analytic root chains of HP-03.13 while
retaining self-adjointness, completeness and no extra spectrum? Begin with
the exact domains in Suzuki's v1 and the pencil-chain vectors; determine
whether the global sampling quotient collapses their lower jets, and test
any proposed construction against the primary-source operator domains.

## HP-03.17 — Strong-resolvent convergence after zero extension

Let `M_a` be the image of the local Weil space in the global completion,
`P_a` its orthogonal projection, and `A_a` the phase-pi local
self-adjoint differentiation extension. Extend `A_a` to the global space by
the direct sum of `j_a A_a j_a^*` on `M_a` and zero on `M_a^perp`. For
nonreal `z`, its resolvent is

    j_a(A_a-z)^(-1)j_a^* - z^(-1)(I-P_a).

Suzuki's Remark 4.1 gives norm convergence of the first term to the global
resolvent, and the nested dense spaces give `P_a -> I` strongly, so the
second term vanishes strongly. This proves strong-resolvent convergence on
one global Hilbert space. The source notes that transported resolvents omit
the complement term; this zero-extension argument is an additional direct
consequence, not attributed as an explicit theorem of the paper. It is
RH-conditional, not norm-resolvent convergence, and not an RH proof. Full
derivation: `research/operators/HP03-17-zero-extension-strong-resolvent-limit.md`.

## HP-03.18 — Local spectral norming weights recover multiplicity

A fresh primary-source search found Suzuki, *The Local Weil Explicit Formula
and Related Structures*, arXiv:2611.33001v1, submitted 2026-11-24. Under RH,
Theorem 1.1 represents the Weil distribution using local self-adjoint
eigenvalues with weights `1/J_a(t,t)`. Proposition 2.3 proves, for each fixed
positive distinct ordinate `gamma_n`,

    gamma_(a,n) -> gamma_n,
    J_a(gamma_(a,n),gamma_(a,n)) -> 1/m_(gamma_n).

Thus the reciprocal local kernel diagonal recovers analytic multiplicity in
the spectral measure even though each operator eigenspace stays one
dimensional. An independent audit of the projection proof and a quantitative
stability inequality are recorded in
`research/operators/HP03-18-spectral-norming-weights-recover-multiplicity.md`.
The bound is in terms of the local/global rank-one projection error and
eigenvalue gap; no arithmetic rate for either is obtained. An abstract
Hilbert-Schmidt diagonal model shows that strong projection convergence and
Hilbert-Schmidt compactness alone permit arbitrarily slow rates, so the
available qualitative compression theorem cannot give an effective rate by
itself. An arithmetic-specific estimate remains open. Next: independently
audit arXiv:2611.33001v1 Theorem 1.3, its RH-equivalent uniform
reproducing-kernel diagonal bound, as a distinct analytical criterion. HP-03.19
reconstructs both implications, exposes the imports (Weil/Yoshida positivity,
continuity of `lambda_a`, compact resolvent and form-core approximation), and
derives a stronger fixed-rational-frequency blow-up witness when RH fails.
The criterion is equivalent to strict coercivity at each positive-range
endpoint; it is not a finite arithmetic certificate. Full audit:
`research/operators/HP03-19-kernel-diagonal-criterion-for-RH.md`. Next:
seek quantitative upper and lower bounds for the kernel supremum near a first
zero eigenvalue, using the fixed-frequency near-null witness and the source's
upper estimate `sup_t J_a(t,t)<=2a/lambda_a`.

## HP-03.20 — Spectral gap alone does not force kernel blow-up

For a positive compact-resolvent operator on `L^2(-a,a)`, the ground-state
term gives `sup_t J(t,t) >= ||hat(phi_1)||_infinity^2/lambda_1`; the lower
bound needs control of the Fourier amplitude, not just `lambda_1`. An
oscillatory chirp ground state `phi_N=psi exp(iNx^2)` has uniformly small
Fourier supremum by the second-derivative van der Corput estimate. Assigning
it eigenvalue `1/N` and the orthogonal complement eigenvalues `2,3,...`
produces positive compact-resolvent operators with `lambda_1->0` but
`sup_t J(t,t)<=C_psi^2+2a`. Thus no general gap-only lower rate exists.
This does not apply to the structured Weil family, whose endpoint blow-up
uses its critical null mode. Full derivation:
`research/operators/HP03-20-no-gap-only-kernel-lower-bound.md`. Next: test
whether local Weil lowest eigenvectors converge, after rescaling, to a
nonzero first-boundary null vector.

## HP-03.21 — Two-sided local-kernel growth at the first boundary

Suzuki's scaled lower-semicontinuity proof in arXiv:2606.09096v4 §4.4
actually gives relative compactness of every sequence of normalized scaled
lowest eigenvectors as `a` approaches a finite positive endpoint with
`lambda_a -> 0`. Any limit is a normalized endpoint null mode. Without
assuming simplicity, a compactness contradiction plus Fourier uniqueness
gives a bounded frequency window and an amplitude lower bound uniform over
all nearby lowest eigenvectors. In the local Weil kernel, the ground-state
spectral term then yields `sup_t J_a(t,t)>=c/lambda_a` for some existential
`c>0`; HP-03.19 supplies the matching `2a/lambda_a` upper bound. This
sharpens qualitative blow-up to a two-sided order estimate near a first
crossing. It is an audited deduction from the cited compactness proof, with
no effective constant, simplicity claim, RH proof, or novelty claim. Full
argument and assumptions:
`research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`. Next test
Mosco or collectively compact resolvent convergence of the scaled forms,
including moving prime translations and cutoff changes.

## HP-03.22 — Norm-resolvent convergence at a finite positivity boundary

On the fixed interval `(-1,1)`, Suzuki's scaled closed forms decompose as a
fixed closed logarithmic form plus a bounded perturbation. On compact
neighborhoods of a finite positive boundary, only finitely many prime shifts
occur. Each shift is strongly continuous; at a cutoff the new overlap
operator tends strongly to zero as its translated overlap interval shrinks
to a point, although its operator norm need not tend to zero. The integral
term is norm-continuous. Thus the common-domain forms Mosco-converge. Their
compact form embedding makes the shifted resolvents collectively compact;
strong resolvent convergence then upgrades to norm-resolvent convergence.
Contour projections for the isolated endpoint eigenvalue zero converge in
operator norm, with preserved finite rank. No endpoint simplicity or
arithmetic zero correspondence follows. Full assumptions and proof:
`research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.
Next search for an arithmetic interpretation of endpoint nullity/parity,
while returning to the unresolved zero-independent-domain and completeness
problem for Hedenmalm's theta pencil.

## HP-03.23 — November 2026 uncertainty-operator route audit

Audited Andrews–Connes–La Gatta, arXiv:2611.13129v1. The prolate
uncertainty operator gives explicit approximate radical directions and an
analytical upper bound on the local Weil eigenvalues. The matching lower
Fuchs-ladder estimate is a stated hypothesis; its first-eigenvalue lower
bound already implies Weil positivity for every window and hence RH.
Finite Galerkin ground-state Mellin transforms have real zeros under
simplicity/evenness, but the passage to zeta zeros needs convergence to the
theta target, whose estimate is conditional on Weil positivity. The paper's
positive complement theorem leaves a finite transition-and-pole Schur block;
an asymptotic lower bound there would imply RH. Zetral's fixed-low/moving
block records do not currently establish those uniform-in-index hypotheses,
and do not refute them for zeta. The computations in the source remain
source-reported and were not independently reproduced. Full audit:
`research/operators/HP03-23-recent-uncertainty-operator-route-audit.md`.
Next derive the exact transition-and-pole estimates in Zetral notation and
test whether any part follows from existing analytic bounds.

## HP-03.24 — Fixed-low estimates do not prove the transition bound

Compared the uniform-index requirements for `(R2)` and the transition-and-
pole Schur block in arXiv:2611.13129v1 with Zetral's HP-02 bounds. The
decompositions are different: the preprint uses prolate/near-self-dual
directions, while HP-02 uses an ordinate-dependent diagonalization of the
prime-side contrast pencil. HP-02's source bounds are fixed-pair/fixed-index;
HP-02.7 shows coarse counts and sine separation do not control its moving
inverse-metric sum. No change-of-basis estimate links these to the preprint's
uniform-in-index Gram and Schur bounds. The HP-02.1 2x2 countermodel
falsifies the generic inference from fixed-corner convergence to growing-
block control, but says nothing negative about actual zeta data. Thus the
existing records establish no part of `(R2)` beyond concepts already present
in the source. Full dependency audit:
`research/operators/HP03-24-no-transfer-from-fixed-low-bounds.md`.
The selected next route is the distinct zero-independent-domain and
root-chain multiplicity problem for Hedenmalm's theta pencil.

## HP-03.25 — Local pair symmetry excludes joint graph cores

After conjugating a positive smooth local density to ordinary `L^2`, write
the source pair as `<BAf,Bg>=<Bf,BAg>` with the first- and second-order
expressions `B` and `BA`. If a candidate domain were dense in the joint graph
norm `||f||+||Bf||+||BAf||` on a common domain containing `C_c^infinity`,
continuity would extend symmetry to all compact tests. HP-03.8's formal
commutator calculation shows this is impossible for the theta coefficients.
Thus any such symmetric local realization must be graph-non-core; ordinary
`L^2` density alone is not ruled out. Nonlocal metrics are outside the
result. Full statement and proof:
`research/operators/HP03-25-local-pair-cannot-be-a-joint-graph-core.md`.
HP-03.26 establishes density of the full root-chain family in one
zero-independent Sonine completion. The outstanding question is whether the
theta-pencil pair is closable and symmetric on that dense domain.

## Falsification and next designs

1. Independently re-derive the boundary-value/zero correspondence, including
   complex parameters, endpoint conditions and multiplicities; separate this
   from a spectral theorem.
2. **Completed as HP-03.2:** all positive smooth local weights fail formal
   pair symmetry on the common compactly supported smooth core. Extend this
   audit only if the candidate domain does not contain that core; in that case
   compute the exact boundary form on the proposed domain.
3. **Completed for the natural gauge space as HP-03.4:** the graph form is
   closed and its kernel is trivial because `e^(-phi)` is excluded from
   `H_2`. Determine whether any zero-independent domain containing the
   source's eigenfunctions can also accommodate the formal null vector and
   yield a positive quotient.
4. **HP-03.13:** the analytic pencil has a boundary-admissible canonical
   root chain through order `m-1` at a zero of order `m`. Determine whether
   a zero-independent closed operator domain preserves these chains and
   their multiplicity, or whether completion collapses them.
5. **HP-03.5–.7, HP-03.26:** the literal finite span excludes the kernel test
   vectors pointwise, while the simple transported similarity metric fails to
   factor through `L`. Burnol's completeness theorem now gives density of the
   full root-chain span in `H_comp`; test pair closability and symmetry there.
6. Seek a Mellin/Fourier or de Branges representation in which the pair
   identity becomes an explicit positive kernel identity. Check whether its
   construction imports the zero set or RH.
7. Search prior literature on weighted dilation operators, Sturm–Liouville
   pencils, generalized self-adjoint operator pairs and the exact theta
   kernel before any novelty statement.
8. **Completed as HP-03.8 for Fourier-multiplier metrics:** symmetry on the
   compact-test core forces a translation-invariant convolution kernel to
   vanish. HP-03.9 classifies the remaining distribution-kernel symmetrizers
   under the stated assumptions; next test factorization and zero-independent
   density on the source domain.
9. **HP-03.9:** the distribution-kernel equation classifies positive formal
   symmetrizers as theta-weighted positive convolution kernels. Determine
   whether a theta/prime-side definition of their spectral measure can be
   zero-independent, and analyze closability and completeness on the actual
   zero-generated domain; do not infer RH from the zero-supported examples.
10. **HP-03.10:** the atomic class samples `g_alpha` diagonally with value
    `i Xi'(alpha)` and is degenerate at multiple zeros. Continue by testing
    whether a measure derived from prime-side data, without enumerating
    zeros, can satisfy the kernel equation and yield a closed nondegenerate
    form on a zero-independent domain.
11. **HP-03.11:** the full real-zero divisor gives a densely defined
    closable metric form and satisfies the pair identity on the source span
    after quotienting its nullspace. This is zero-dependent and non-faithful.
    Next test whether any theta/prime-side definition can avoid inserting the
    divisor while retaining injectivity, then investigate a qualitatively
    different operator route if that obstruction is intrinsic.
12. **HP-03.12:** `-(1/pi) Im Xi'/Xi(x+i0)` defines the same positive
    real-zero divisor directly from theta Mellin data. This avoids listing
    zeros but not divisor dependence, and finite smoothing is not positive.
    Stop refining this representation; next investigate a distinct
    arithmetic/nonlocal operator construction and its prior art.

## Expected information gain

Either obtain an explicit positive space/domain and genuine spectral
correspondence, or rule out natural local realizations and sharpen the exact
remaining functional-analytic problem. This route is analytically distinct
from the finite Prime–Weil matrices and the normalized Clark endpoint models.

## Acceptance and verification

Acceptance requires a precise densely defined operator pair (or a rigorous
no-go for a stated class of weights), positivity/closability, boundary-domain
analysis, the full zero-spectrum correspondence with multiplicity and no
extraneous spectrum, and a clear account of dependence on unknown zeros/RH.
For any positive construction, prove the operator's self-adjointness and
completeness rather than infer it from the boundary-value equation. Verify
the integration-by-parts algebra independently; formalize compact algebraic
identities in Lean only after the analytic domains are settled. Current
HP-03.1 is a manual formal-operator calculation, not a realization theorem.

## HP-03.26 — Sonine completion of the theta-pencil root chains

The log-coordinate Fourier transform sends Hedenmalm's solution family to
`i Xi(xi)/(sqrt(2 pi)(xi-alpha))`; its normalized parameter derivatives at a
zero of order `m` map to the quotients
`i Xi(xi)/(sqrt(2 pi)(xi-alpha)^(j+1))`, `0 <= j < m`. Writing
`rho=1/2+i alpha`, `s=1/2+i xi`, and
`c(s)=s(s-1)pi^(-s/2)Gamma(s/2)/2` identifies these, up to nonzero constants,
with `c(s) zeta(s)/(s-rho)^(j+1)`.

Burnol's 2004 Theorem 3.3 proves that `zeta(s)/(s-rho)^l`, for all nontrivial
zeros with `1 <= l <= m_rho`, form a complete minimal system in the
zero-independent co-Poisson/Sonine space `widehat{L_1}`. Since `c` is bounded
on the critical line, the transformed family is complete in
`H_comp=closure(c widehat{L_1})` in critical-line `L^2`. Inverse Fourier
transform gives a zero-independent closed subspace of `L^2(dx)` in which all
Hedenmalm root chains are dense, including hypothetical off-line chains and
the full analytic multiplicities. The result imports Burnol's completeness
theorem; the transform crosswalk is derived here. No claim of novelty is
made.

This does not show `H_comp` is the natural gauge space or that either `L` or
`LD` is closed there. It does not establish the pair identity,
self-adjointness, or a spectral correspondence. Full derivation and limits:
`research/operators/HP03-26-sonine-completion-of-theta-root-chains.md`.

HP-03.27 carried out the pullback and reduced symmetry to the quotient Gram
matrix. HP-03.28 now falsifies this metric analytically using opposite real
zeros. The broader nonlocal-metric question remains open.

## HP-03.27 — Pullback metric and exact symmetry test

The theta tail estimate extends HP-03.6 to every analytic root-chain vector:
`u_j/w -> 0` at both ends. Thus the formal kernel vector `w` is not in the
finite root-chain span and `L` is injective there. Pulling the `H_comp` inner
product back by `L` gives a positive metric on `L(V)` whose completion is the
zero-independent space `H_comp`. The induced operator is
`A u_(alpha,0)=-alpha u_(alpha,0)` and
`A u_(alpha,j)=-alpha u_(alpha,j)-u_(alpha,j-1)` for higher chain entries.
The pair identity is exactly symmetry of `A` in this metric.

This yields sharp tests: symmetry excludes off-line roots and any multiple
root chain in this positive faithful realization. If every zero is simple
and real, it is equivalent on the dense eigenvector span to orthogonality of
distinct source vectors in `H_comp`, with Gram entries
`(2 pi)^(-1) integral Xi(xi)^2/((xi-alpha)(xi-beta)) d xi`. Burnol's theorem
proves completeness, not orthogonality. This is a candidate metric and
reduction, not a realized operator. Full proof:
`research/operators/HP03-27-pullback-metric-and-gram-test.md`.

HP-03.28 falsifies the `H_comp` metric. HP-03.29 then uses the HP-03.9
positive formal-kernel classification and the root-span orthogonality
equations to prove that any such symmetrizer must be supported on the real
Xi-zero divisor, even when the domain excludes the constant gauge mode.
This closes the formal theta-weighted convolution-kernel class as an
independent construction. Kernels satisfying symmetry only on the
non-core root span remain open.

## HP-03.28 — Opposite-zero Gram obstruction

For simple real zeros, symmetry in the HP-03.27 pullback metric requires the
completed quotient vectors to be pairwise orthogonal. The opposite pair
`alpha,-alpha` has Gram
`(2 pi)^(-1) integral Xi(xi)^2/(xi^2-alpha^2) d xi`. Since `Xi^2` is an even
Schwartz function of positive mass `M`, the integral is
`-M/(2 pi alpha^2)+o(alpha^-2)` as positive zeros `alpha` tend to infinity;
the two poles are removable at zeros. Thus sufficiently large opposite
pairs are not orthogonal. Together with the nonreal-eigenvalue and
multiple-chain obstructions, this falsifies symmetry of the pullback metric
for every possible zero configuration. The argument also excludes a stated
Fourier-diagonal quadratic-form class but not singular or variable-coefficient
nonlocal metrics. Full proof:
`research/operators/HP03-28-opposite-zero-gram-obstruction.md`.

This closes only the HP-03.26/27 metric candidate, not Campaign XCV. No
Hilbert–Pólya operator or general no-go has been established.

## HP-03.29 — Root-span orthogonality forces divisor support

For the positive formal symmetrizers `K(x,y)=w(x)w(y)kappa(x-y)` classified
in HP-03.9, Bochner–Schwartz gives a positive tempered spectral measure `nu`.
On the root span, the pair identity requires distinct real source vectors to
be orthogonal. Their Gram entries are divided differences of
`C(z)=integral Xi(xi)^2/(xi-z) d nu(xi)`. If all zeros are real, the
Riemann–von Mangoldt theorem gives an unbounded positive sequence; a weighted
tail expansion gives `C(alpha)=-M/alpha+O(alpha^-2)`, where
`M=integral Xi^2 d nu`. Orthogonality makes `C` constant on zeros, hence zero;
the asymptotic forces `M=0`, so `nu` is supported on the real Xi-zero set.
Thus the constant-mode domain hypothesis in HP-03.9 is unnecessary for this
formal kernel class. This is zero-divisor dependence, not a Hilbert–Pólya
construction, and does not cover kernels that are symmetric only on the
non-core source span. Full proof:
`research/operators/HP03-29-orthogonality-forces-zero-supported-measure.md`.

HP-03.30 resolves the coefficient-map question: explicit positive weights
make its adjoint domain dense for any bounded injective image of a complete
minimal family. On the theta-root span, under simple real zeros, this gives a
zero-dependent faithful closable pair metric and a self-adjoint diagonal
closure. It does not define the metric from theta/prime data or give it a
distribution kernel.

## HP-03.30 — Closability does not force formal-kernel extension

For any complete minimal family in a Hilbert space, the biorthogonal
coefficient map from its algebraic span to weighted `ell^2` is closable:
the adjoint domain contains every finitely supported sequence. Its positive
form makes the family orthogonal. Consequently any real diagonal operator
on that family is symmetric in the induced form completion. This is a
rigorous abstract counterexample to the proposed inference that positivity,
density and closability alone force continuity on compact tests or the
HP-03.9 distributional kernel PDE.

Applied to HP-03.27's root family, this construction requires simple real
zeros for pair symmetry. HP-03.26 transfers completeness through the gamma
multiplier; it need not transfer minimality. The weighted construction in
HP-03.30 therefore supplies a zero-dependent closable diagonal metric
without assuming image minimality. It does not produce a distribution kernel
or a zero-independent operator.

An individual Burnol biorthogonal vector lies in `Ran(T*)` exactly when its
image has a biorthogonal vector; this is a sufficient route to diagonal
orthogonalization, not necessary for closability. The direct criterion is
density of the adjoint domain for the weighted coefficient map. Then test
whether any resulting form has a distribution-kernel realization. Full
argument and limits:
`research/operators/HP03-30-closability-does-not-force-formal-kernel.md`.

A second abstract diagnostic shows why the range test cannot be skipped:
multiplication by `x` on `L^2(0,1)` is bounded, injective and has dense range,
yet it maps an orthonormal basis containing the constant function to a
complete nonminimal family. This does not decide the gamma multiplier case.
For this sufficient minimality route, polar decomposition sharpens the
zeta-specific test to
`h_n^* in Dom((T*T)^(-1/2))`, where `T*T` is the Sonine compression of
multiplication by `|c|^2`. Its truth for Burnol's dual evaluator vectors is
open. However, image minimality is not necessary for closable
orthogonalization: on `T(c_00)` the inverse multiplier is closed and makes
the image basis orthogonal. For a diagonal coefficient map on the actual
theta-root span, closability is exactly density of its adjoint domain in
`ell^2`; the individual dual-vector range condition is sufficient but
stronger. The explicit weights in HP-03.30 make this adjoint domain dense.

## HP-03.31 — Conditional self-adjoint closure of divisor sampling

Under RH and simplicity, the HP-03.11 all-real-zero sampling map sends each
source root vector `Dg_alpha` to the single coordinate
`i Xi'(alpha)e_(-alpha)`. Since `Xi'(alpha)` is nonzero and the real zero
set is symmetric, the finite source-root span maps bijectively onto
`c_00(Gamma)`. The divisor sampling form is therefore positive definite on
that span, though it is only semidefinite on all derivative data.

Transported to pair data `Lu_alpha`, the metric has squared weights
`|Xi'(alpha)|^2`, and the pair operator acts diagonally by `-alpha`. Under
the coordinate isometry to `ell^2(Gamma)`, it is multiplication by the real
ordinate `gamma`. Its closure is self-adjoint on
`{f: sum_gamma gamma^2|f(gamma)|^2<infinity}`, has exactly `Gamma` as
spectrum, and has no extra spectral points; the finite root span is a core.
This proves a conditional operator correspondence for this
zero-dependent completion, not an independent Hilbert–Pólya construction.
Off-line roots are annihilated and multiple chains are degenerate as shown in
HP-03.11/14, so RH and simplicity are assumptions, not conclusions. Full
audit: `research/operators/HP03-31-zero-dependent-self-adjoint-closure.md`.

The next investigation is HP-03.32 in `research/BACKLOG.md`: test the full
bounded-equivalence class of metrics on `H_comp` using opposite-zero
near-cancellation.

## HP-03.32 — Equivalent-metric obstruction by opposite-zero collapse

Under RH and simple zeros, the Fourier Gram formula gives
`||u_alpha||^2 = M/(2 pi alpha^2)+o(alpha^-2)` and
`<u_alpha,u_-alpha> = -M/(2 pi alpha^2)+o(alpha^-2)` along positive zeros.
The two normalized vectors therefore sum to zero in `H_comp` in the limit.
Any positive metric making distinct real eigenvectors orthogonal and
equivalent to the `H_comp` norm would assign their sum a norm bounded below
and tending to zero simultaneously. Thus no bounded coercive symmetrizer
exists on this completion under those assumptions. This improves HP-03.28's
failure of one canonical metric to a no-go for the full equivalent-norm
class. It leaves unbounded and weaker non-core metrics open. The note
`research/operators/HP03-32-equivalent-metric-riesz-obstruction.md` gives the
tail estimates, exact comparison argument, assumptions and prior-art limits.

HP-03.33 closes the general weight-growth subquestion by showing that
closability alone imposes no normalized weight-growth bound; actual image
minimality remains the open application test. This is not an RH proof or an
RH-independent Hilbert--Pólya construction.

## HP-03.33 — Closability does not force normalized weight growth

For any complete minimal family, the coefficient operator into `ell^2` is
closable for every positive diagonal weight sequence: its adjoint domain
contains the finite sequences by biorthogonality. Choosing weights equal to
ambient squared norms makes every normalized root vector have unit form norm.
Conditionally, if the theta-root family is simple-real and minimal in
`H_comp`, opposite normalized vectors may cancel in `H_comp` while their sum
has form norm squared `2`; closability alone therefore imposes no normalized
weight-growth bound.

This conclusion is conditional for the actual roots: Burnol gives minimality
before the gamma multiplier, but HP-03.26 transfers only completeness to
`H_comp`. HP-03.30 supplies some closable form without image minimality but
does not establish the norm-matched weights or a theta/prime-side metric.
HP-03.34 reduces the Burnol-dual range condition `h_alpha^* in Ran(T*)` to
boundedness of completed Mellin evaluation in the gamma-weighted image norm.
The inequality remains open. Full argument:
`research/operators/HP03-33-closability-does-not-force-weight-growth.md`.

## HP-03.34 — Burnol dual range as weighted evaluation

Burnol's Theorem 3.3 identifies the duals of the complete minimal quotient
system as triangular combinations of completed-Mellin evaluators; in the
simple-zero case the pairing is explicit up to a nonzero normalization.
By the adjoint-range/Riesz criterion, a dual evaluator lies in `Ran(T*)`
exactly when its evaluation functional is bounded by the `H_comp` image norm
`||TF||`, whose boundary weight is the square of the completed gamma factor.
For simple zeros this is the inequality
`|M F(rho)|^2 <= C_rho (2 pi)^(-1) integral |c F|^2`; multiplicities require
the corresponding finite derivative-evaluation block. This is an exact
reduction, not an established estimate. On the critical line,
`cF=s(s-1)MF/2` and `|s(s-1)|=t^2+1/4`, so the image norm is exactly
`(8 pi)^(-1) integral (t^2+1/4)^2 |MF|^2`. This is an exact polynomially
weighted boundary-norm formulation; it does not by itself prove continuity,
because `MF` is restricted by both Sonine/Hardy conditions. The next step is
to prove the embedding or construct an admissible violating sequence. Full
details and normalization boundaries:
`research/operators/HP03-34-dual-range-as-weighted-evaluation.md`.

## HP-03.35 — Compact gamma map and singular-value criterion

Burnol's continuity theorem for completed-Mellin evaluators and their
derivatives implies equicontinuity of the unit ball on each compact segment
of the critical line. Uniform boundedness plus Arzela--Ascoli makes the
truncated gamma map compact. Stirling gives
`|c(1/2+i t)|=O((1+|t|)^(7/4)e^(-pi|t|/4))`, so the operator-norm tail
vanishes; hence the full map `T:H_S -> H_comp` is compact. It is injective
with dense, nonclosed range, and `T*T` has positive singular values tending
to zero. The adjoint-range question is therefore the exact summability test
`sum |<h,e_n>|^2/sigma_n^2 < infinity` for the Burnol dual evaluator `h`.
Compactness confirms the inverse is unbounded, but does not decide membership
for any named evaluator. Full proof and scope:
`research/operators/HP03-35-compact-gamma-map.md`.

HP-03.36 gives the exact graph-norm reformulation
\[
\frac1{8\pi}\int (t^2+1/4)^2|MF(1/2+it)|^2dt
=\frac14\|(-d^2/dx^2+1/4)g\|_2^2,
\]
where \(g\) is the inverse Fourier transform of the completed-Mellin
boundary value. Thus the image norm is equivalent to an \(H^2\) norm in the
dual logarithmic variable. Normalized shrinking bumps show point evaluation
is unbounded on the unrestricted weighted boundary space, but they have not
been verified against Burnol's two simultaneous Hardy conditions and are
not counterexamples in \(H_S\). Full note:
research/operators/HP03-36-log-frequency-reformulation.md.

Next, seek an admissible sequence or prove the embedding using both Hardy
conditions. The actual dual-range question remains unresolved.

Each bounded-frequency truncation of `T` is Hilbert--Schmidt, with squared
norm `(8 pi)^(-1) integral_I (t^2+1/4)^2 ||E_t||^2 dt`. Global
Hilbert--Schmidt status would follow if the corresponding evaluator-norm
integral over all ordinates converges. Burnol's pointwise evaluator theorem
does not establish the needed global growth bound.

## HP-03.37 — Mellin dilation and reciprocal gap constraint

The weighted completed-Mellin norm is invariant under the unitary dilation
`U_lambda f(t)=lambda^(-1/2)f(t/lambda)`, while evaluation at `w` scales by
`lambda^(1/2-w)`. This initially suggests an admissible off-line blow-up.
However, on the cosine-Sonine space `K_b`, the two support gaps become
`lambda*b` and `b/lambda`; a fixed source vector remains in `K_1` only for
`1/b <= lambda <= b`. Thus the naive unbounded-dilation counterexample is
invalid. A global embedding at an off-line `w` would imply that the weighted
evaluation norm on `K_b` decays at least as
`b^(-|Re(w)-1/2|)`. No matching lower bound is yet known. Critical-line
evaluators are unaffected in magnitude by dilation. Full note:
`research/operators/HP03-37-scale-covariance-and-sonine-gap.md`.

Next: reduce the weighted evaluator question to the fixed Sonine space K_1
and its finite-codimension extension.

## HP-03.38 — Exact kernel reduction

Burnol's explicit structure function gives the ordinary de Branges kernel
diagonal. But exact scale inclusions U_b K_b and U_(1/b) K_b subset K_1
imply K_b(w,w) <= b^(-2|Re(w)-1/2|) K_1(w,w). The analogous weighted
evaluator decay follows automatically if evaluation is bounded on K_1.
Therefore a slower-decaying kernel lower bound cannot falsify the embedding;
this large-gap test is non-discriminating. The unresolved problem is
boundedness in the weighted norm on fixed K_1 and extension to L_1. Full
disposition:
research/operators/HP03-38-sonine-kernel-scale-test.md.

## HP-03.39 — Restricted adjoint range and quotient correction

For bounded injective T between Hilbert spaces, a functional represented by
h on a closed subspace K is bounded in the weaker norm ||Tf|| exactly when
h belongs to Ran(T*) + K-perp. The forward implication represents the
functional on closure(TK) by Riesz; the converse is immediate. Burnol
Proposition 4.5 gives dim(L_1/K_1)=2, so boundedness on K_1 permits two
quotient corrections to the evaluator vector. The full L_1 inequality
requires the uncorrected vector h itself to lie in Ran(T*); a K_1 bound
does not verify its values on the quotient. Exact criterion and proof:
research/operators/HP03-39-restricted-adjoint-range.md. Evaluator membership
and the coefficients of the two corrections remain unresolved.
Equivalently, compress T to K_1: the bound is
`P_K h_w in Ran((T|K_1)*)`, with a singular-series criterion for the
restricted operator. The unrestricted evaluator still uses the separate
uncompressed range test.
Burnol's existing theorem identifies the compressed zero-evaluator vector
with `Z^1_{rho,k}` and proves completeness after an allowed two-vector
deletion in the original K_1 norm; it does not decide this weighted-image
range question. The endpoint correction coefficients are given by a 2x2
Gram inverse. The functional equation gives equal diagonal Gram entries and
a real off-diagonal entry, reducing its constants to A and B. The
cross-evaluations and singular tails remain unknown.

## HP-03.40 — All-point obstruction for the weighted evaluator

**Question.** Is completed-Mellin point evaluation bounded in the HP-03.34
weighted image norm on the fixed Sonine space `K_1`? If not, does the
counterexample satisfy both support gaps and decide the adjoint-range tests?

**Result.** For every `w in C`, evaluation on `K_1` is unbounded. Fix `b>1`
and a nonzero evaluator vector in `K_b`; its Mellin dilates stay in `K_1`
for `x in (-log b,log b)`. The weighted boundary norm is an L2 norm of
characters against a finite measure with exponential moments for every
`eta<pi/2`, while evaluation on the orbit is the exponential character
`exp((1/2-w)x)`. If it were bounded, Riesz representation would express
that exponential on an interval as the Fourier transform of an L1 density.
Analytic continuation and Riemann-Lebesgue contradict this. Therefore there
are `f_n in K_1` with `M f_n(w)=1` and `N(f_n)->0`.

**Range consequence.** Burnol defines `L_1` point evaluators for `w!=0,1`;
0 and 1 instead give residue functionals. At every `w!=0,1`, the K_1
counterexample rules out `P_K h_w in Ran((T|K_1)*)`, rules out
`h_w in Ran(T*)+K_1^perp`, and hence rules out `h_w in Ran(T*)`. Thus the
full and compressed point-evaluator tests in HP-03.39 are negatively
resolved at every nontrivial zeta zero, independently of RH. Burnol's
complete minimal quotient system maps to a complete but nonminimal system
under `T`: simple-zero members fail minimality by the point-evaluator range
test. HP-03.43 resolves the two L_1 residue cases; HP-03.44 proves every
nonzero finite jet combination is unbounded, so every dual vector in every
multiple-zero block also fails the range test. Thus every image member is
nonminimal. This is specific to the compact gamma-image metric and does not
rule out other HP operators.

**Audit status.** Manual functional-analysis proof; the admissibility check
uses both reciprocal Sonine gaps exactly. The exponential moment follows
from Mellin Plancherel and Stirling. The Fourier representation is
holomorphic on a strip, and Riemann-Lebesgue applies to its L1 density.
Burnol Theorem 2.1 gives entire transforms on `K_b`, so all complex `w`
are valid there; Proposition 2.2 distinguishes the L_1 residue points.
No computation or Lean formalization was required; independent human review
is outstanding. No novelty claim is made. Primary source:
https://arxiv.org/abs/math/0203120v7. Full derivation:
`research/operators/HP03-40-critical-line-evaluator-obstruction.md`.

**Disposition and next question.** HP-03.39 is closed for point evaluators;
its 2x2 endpoint Gram constants need not be computed for this question.
Investigate whether any zero-independent, positive nonlocal metric can make
the theta pencil pair symmetric on a dense, non-core domain while preserving
the full root chains. Start with the exact transformed pair on `H_comp` and
derive necessary Gram identities involving theta-defined test vectors; try
to falsify them on a finite root-chain subspace without assuming RH. Do not
count divisor-built metrics or the HP-03.30 abstract coefficient forms as
independent constructions. Acceptance: either an explicit positive
zero-independent form and closed self-adjoint realization with proved
spectral correspondence, or a no-go theorem that clearly states a broader
metric/domain class than HP-03.25, .29, and .32. Verification: independent
line-by-line derivation, source crosswalk, and an adversarial counterexample
attempt. The current obstruction does not answer this next question.

## HP-03.41 — Unconditional failure of the `H_comp` pullback candidate

The exact root-chain operator induced by the HP-03.27 pullback metric cannot
be symmetric, regardless of RH or zero simplicity. If any zero is nonreal,
its eigenvector has a nonreal eigenvalue. If a multiple zero is real, its
length-two canonical root chain contradicts symmetry. In the remaining case
all zeros are simple and real; HP-03.44 makes every image vector nonminimal,
while symmetry would force the complete family of distinct-real-eigenvalue
vectors to be orthogonal, hence minimal. This exhaustive case split rules
out the candidate metric itself, not other metrics or different operator
representations. Full derivation:
`research/operators/HP03-41-hcomp-pullback-metric-no-go.md`.

**Next direction.** The scalar Herglotz criterion is already present in
B4-01/B3-09. HP-03.42 records the exact sign crosswalk and closes that
duplicate. Continue with a genuinely different zero-independent
theta-defined metric or domain; do not reopen the scalar Clark/Herglotz
model without a new arithmetic transfer.

## HP-03.42 — Herglotz criterion crosswalk (prior art)

Re-derived the conditional paired-zero expansion of
`-Xi'/Xi` and verified its positive Herglotz measure. A source crosswalk
then found it is exactly B4-01's Lagarias/Hinkkanen function
`i xi'(1/2-iz)/xi(1/2-iz)` and B3-09's zero-divisor measure. This is a
sign/normalization audit of existing work, not a new criterion or operator.
The scalar multiplication model remains divisor-defined and does not prove
RH. Full derivation and limits:
`research/operators/HP03-42-herglotz-xi-log-derivative.md`.

## HP-03.43 — Endpoint residue evaluators

For each residue at `s=0,1`, Burnol's continuity and density results give a
source `f in L_b` with nonzero residue for some `b>1`. Its Mellin dilates
remain in `L_1` on an open interval. The endpoint residue scales as
`exp(x/2)` or `exp(-x/2)`, while the weighted norm is again a Fourier-character
norm. Riesz representation, strip analyticity and Riemann-Lebesgue contradict
boundedness. Hence both unrestricted L_1 residue functionals are unbounded
in the image norm; their restrictions to K_1 are identically zero and have
zero compressed vectors. Proof:
`research/operators/HP03-43-residue-evaluator-obstruction.md`.

## HP-03.44 — Every finite derivative jet

For any fixed `w` and any nonzero finite combination of completed-Mellin
derivatives at `w`, its value on a fixed admissible dilation orbit is a
nonzero polynomial times `exp((1/2-w)x)`. That cannot be the Fourier
transform of an L1 density, so every such jet combination is unbounded in
the weighted image norm on K_1. This makes every Burnol dual vector in every
zero multiplicity block fail `Ran(T*)`; consequently each vector in the
gamma-image quotient system is nonminimal. Full proof:
`research/operators/HP03-44-finite-jet-evaluator-obstruction.md`.

## HP-03.45 — Finite multipoint Mellin-jet obstruction

The same exact dilation orbit extends the weighted evaluator obstruction to
any finite linear combination of derivatives at finitely many distinct
points, provided the resulting functional is nonzero on `L_1`. Its orbit is
a nonzero exponential polynomial. If it were bounded in the HP-03.34 image
norm, Riesz representation and the exponential moment would make that orbit
the Fourier transform of an L1 density, hence decaying at both infinities;
the exponential-polynomial asymptotics rule this out. Reflection-related
coefficient lists that are identically zero on `L_1` are explicitly excluded.
The full manual proof is `research/operators/HP03-45-multipoint-jet-obstruction.md`.
This only broadens the obstruction for the compact gamma-image metric; it
does not rule out other positive metrics. This was followed by HP-03.46,
which audits the completed tempered-kernel symmetrizer class below.

## HP-03.46 — Tempered-kernel completion and Gaussian audit

For every positive tempered spectral measure in the classified
theta-weighted convolution-kernel family, smooth cutoffs of the constant
gauge mode converge in the form seminorm because `w` and its Fourier
transform are Schwartz. Thus the constant mode belongs to the natural
completion of compactly supported tests. If the completed form factors
through `D`, positivity forces its spectral measure onto the real Xi zeros;
an absolutely continuous measure then gives the zero form. An explicit
Gaussian measure yields a self-adjoint multiplication closure with purely
continuous spectrum, but its positive norm on the constant mode violates
the source pair's factor-through requirement. In this model the Xi zeros
mark solvability of a forcing-vector equation, not eigenvalues. These results
show that excluding the constant only from the operator domain is
insufficient when compact tests remain: the cutoff derivatives tend to zero
as distributions but have nonzero limiting target norm. An escape must omit
that test space or use a target without continuous distributional embedding.
Full records:
`research/operators/HP03-46-tempered-kernel-completion.md` and
`research/operators/HP03-46-gaussian-symmetrizer-continuous-spectrum.md`.

## HP-03.47 — Bounded metrics on `H_comp` are insufficient

Combining HP-03.44's memberwise nonminimality with the pair's orthogonality
condition rules out every bounded positive form on `H_comp` that is faithful
on the source root chains: in the all-simple-real case, boundedness carries
orthogonality through approximations of each nonminimal vector by the other
root vectors and forces its norm to vanish. The nonreal and multiple-root
cases also violate faithfulness. This strengthens HP-03.32 from
coercively-equivalent forms to all bounded forms. Unbounded forms and other
ambient spaces remain open. Proof:
`research/operators/HP03-47-bounded-form-nonminimality-no-go.md`.

## HP-03.48 — Closed gamma-uncompression form

The inverse of the bounded injective gamma map `T:H_S -> H_comp`, on its
dense range, is a closed operator. Its squared graph form
`q(Tf)=||f||_(H_S)^2` is therefore a faithful closed positive form on
`H_comp`, defined from the fixed Sonine space rather than the zero divisor.
On the root vectors it restores Burnol's source norm. For distinct simple
real roots, pair symmetry is an exact Gram test: every off-diagonal integral

    integral_R |zeta(1/2+i xi)|^2 / ((xi-alpha)(xi-beta)) d xi

must vanish. Burnol proves completeness and minimality, not this
orthogonality; the test remains open. Even if it passes, extending the
associated pair through `L` as zero-independent closed differential operators
remains a separate obligation. Full derivation and conditional spectral
statement: `research/operators/HP03-48-gamma-uncompression-form.md`.

## HP-03.49 — Second-moment formula scope audit

Checked two candidate analytic shortcuts for the opposite-root Gram value.
Coffey's explicit formula for
`integral |zeta(sigma+it)|^2/(sigma^2+t^2) dt` ties the kernel parameter to
the zeta line and gives a positive denominator at `sigma=1/2`; it cannot be
substituted into the fixed-line, sign-changing `t^2-a^2` integral. The
Atkinson square-mean formula controls the tail and proves convergence, but
its cumulative error does not carry the local pointwise zero cancellation
needed across the moving singularity. Thus neither shortcut determines the
sign of `H(a)`. This is a scoped negative finding; the Gram question remains
open. Full audit: `research/operators/HP03-49-second-moment-scope-audit.md`.

## HP-03.50 — Shifted-zeta positive-kernel audit

Dutta, Ghoshal and Rajkumar define the finite-T kernel

    K_zeta(alpha,beta;T)=(1/(2T)) integral_{-T}^T
      zeta(1/2+i(alpha+t)) zeta(1/2-i(beta+t)) dt.

For real shifts this is positive semidefinite, and its diagonal is strictly
positive even at a zero of zeta because the translated feature function is
not identically zero. Their Theorem 1.4 gives a distributional
point-evaluation limit on a restricted analytic test class. This does not
identify the discrete zero set as a spectrum; the naive null-feature
interpretation fails. At finite `T`, the continuous feature map is
norm-continuous with strictly positive diagonal Gram. Nearby distinct
features are nonorthogonal, so no symmetric operator can assign distinct
real eigenvalues to every feature in the continuous family. This does not
settle the discrete Xi-zero subfamily. A non-translation-covariant
construction or a discrete-only domain remains open; HP-03.51 excludes the
full-orbit derivative and shift-covariant variants in their stated classes.
Theorem 1.3 supplies a sharper fixed-pair test:
for `d=alpha-beta != 0`,

    K_zeta(alpha,beta;T) = zeta(1+i d)
      + zeta(1-i d)/(1-i d) (T/(2 pi))^(-i d) + o(1).

The two main terms have unequal magnitudes by the zero-free theorem on
`Re(s)=1`; hence each fixed distinct pair is nonorthogonal for all sufficiently
large `T`. Analyticity in `T` shows each pair has only finitely many positive
exceptional window lengths. A common exceptional `T` for all zero pairs is
not excluded. Full audit:
`research/operators/HP03-50-shifted-zeta-kernel-audit.md`.
Under the simple-real-zero condition required by a faithful symmetric model,
the Taylor expansion at `T=0` gives a nonzero `T^2` leading Gram coefficient.
Thus each fixed pair's finite exceptional set is contained in a compact
interval bounded away from both endpoints `0` and `infinity`. Comparing
those intervals for two pairs is the next falsification target.

## HP-03.51 — Derivative-feature and shift-generator audit

The direct parameter-derivative feature `partial_alpha Phi_alpha(t) =
i zeta'(1/2+i(alpha+t))` does not repair the natural shift construction.
Ingham's mean-square theorem gives `integral_1^X |zeta'(1/2+it)|^2 dt ~
X(log X)^3/3`, so every fixed translate fails to belong to full-line
Lebesgue `L2`, unconditionally. On a finite interval the feature is a valid
vector, but the full continuous orbit cannot lie in one self-adjoint
finite-interval momentum domain: its quasi-periodic boundary condition would
impose a fixed imaginary period on zeta, contradicted by the Dirichlet-series
coefficients at `n=2,3`. Finally, any operator commuting with a unitary shift
group on an invariant domain preserves eigenvalues along the shift orbit;
it cannot label translated zero features by distinct ordinates. This does
not cover non-covariant operators, general distribution norms or a domain
restricted to zero-indexed features. Full derivation and citations:
`research/operators/HP03-51-derivative-feature-shift-generator-audit.md`.

## HP-03.52 — Explicit small-window cutoff for a fixed pair

For distinct simple critical-line zeros `rho_alpha,rho_beta`, write
`g(t)=zeta(1/2+i(alpha+t))zeta(1/2-i(beta+t))`,
`c2=zeta'(rho_alpha)conjugate(zeta'(rho_beta))`, and
`M_r=sup_{|t|<=r}|g^(4)(t)|` for any `0<r<1/2`. Taylor's integral
remainder and cancellation of the odd cubic term give

    |K_zeta(alpha,beta;T)-c2*T^2/3| <= M_r*T^4/120,  0<T<=r.

Thus, when `M_r>0`, the Gram entry cannot vanish for
`0<T<min(r,sqrt(40*|c2|/M_r))`; if `M_r=0`, it is nonzero through `T=r`.
The exact normalization was checked from the second and fourth moments of
the interval. This makes the small-window endpoint amenable to a rigorous
interval certificate, but no such computation was run. The large-window
endpoint remains ineffective in the source asymptotic. Full note:
`research/operators/HP03-52-explicit-small-window-cutoff.md`.

## HP-03.53 — Effective large-window cutoff audit

For a fixed shift difference `d!=0`, define
`delta_d=|zeta(1+i d)|(1-1/sqrt(1+d^2))>0`. If one had an explicit
normalized error bound `C1(d)T^(-1/4)+C2(d)log(T)/T`, then
`|K_zeta|>=delta_d-(C1+C2)T^(-1/4)`, so
`T>=max(1,(2(C1+C2)/delta_d)^4)` would give the concrete upper cutoff.
The exponent follows from Theorem 1.3 with epsilon `1/12`; normalization is
by `2T`. The cited arXiv theorem and proof do not provide numerical values
for these constants: they contain implicit O/`ll` estimates, including the
Riemann–Siegel remainder and convexity/divisor bounds. This does not prove
that constants cannot be extracted. Full audit and exact threshold:
`research/operators/HP03-53-effective-large-window-cutoff-audit.md`.

## HP-03.54 — Moving-endpoint uniformity audit

In Dutta–Ghoshal–Rajkumar's proof of Theorem 1.3, Eq. (46) bounds
`sum_{x/2<k<x} d(k)/(x-k)` by `O(x^epsilon log x)`, with `x=T/(2 pi)`.
For `x=N+delta`, `0<delta<1/2`, the term `k=N` is present and is at least
`1/delta`; hence this divisor-sum bound is not uniform over real `T` as
printed unless a near-endpoint treatment or restriction is supplied. This
does not refute Theorem 1.3: the underlying oscillatory integral may admit
another uniform estimate. More importantly, the fixed-shift asymptotic used
here follows independently from the Ingham formula quoted in that paper,
with normalized error `O_{alpha,beta}(T^(-1/2) log^2 T)`; direct conjugation
shows both halves of the symmetric window contribute the same two main
terms. Thus HP-03.50's qualitative result remains independently supported,
while its quantitative constant is still implicit. Derivation and scope:
`research/operators/HP03-54-shifted-moment-endpoint-audit.md`.

**Disposition.** HP-03.39 is now closed for all point evaluators, finite jets,
and both endpoint residues. The restriction to K_1 of endpoint residues is
trivial, while full-space membership fails. HP-03.46 closes the compact-core
completion case within the classified tempered-kernel family. HP-03.48 finds
one concrete unbounded zero-independent form, but its opposite-root Gram
entry is now certified nonzero at a local simple pair, so it is not a
symmetrizer. HP-03.49 is closed at that falsification scope; it does not
settle other Gram pairs or candidate forms. HP-03.50 finds a
positive shifted kernel but its limit is a continuous approximate identity,
not a zero-spectrum theorem. Its stronger asymptotic and analyticity restrict
each fixed zero pair to finitely many possible exceptional window lengths.
Next make the fixed-shift Ingham constants effective or compare the two-pair
exception sets analytically; separately, a near-endpoint treatment is needed
to justify the uniform divisor-sum estimate in Dutta–Ghoshal–Rajkumar Eq.
(46). Direct derivative-feature and shift-covariant routes are excluded in
their stated classes. Also retain the fixed-line Gram route as an
alternative. Any
surviving metric still needs extension through `L` and exact spectral
correspondence. The
results are manual and await
independent human review; they do not rule out another metric or prove RH.

The HP-03.49 result is independently consolidated in
`research/operators/HP03-49-opposite-pair-certificate.md`: local interval
replay gives `H(a)>1` and the exact evenness identity yields
`G_48(a,-a)=H(a)/a>1/15`. The Nix smoke and 131,072-panel computation passed
locally; this is a same-implementation replay, not an independent code
implementation or external review. This conclusively falsifies the HP-03.48
pair-symmetry condition at one pair only.

## HP-03.55 — Mellin-Hilbert form of the opposite-root Gram value

The unresolved opposite-root entry from HP-03.48 has the exact logarithmic
scale representation

    H(a)=integral_R |zeta(1/2+i a exp(v))|^2 / sinh(v) dv,

for a positive real zero `a`, with no principal value needed because the zero
removes the apparent singularity. Equivalently it is the antisymmetric
log-frequency difference integral. On Schwartz functions the corresponding
principal-value convolution has Fourier multiplier
`i pi tanh(pi xi/2)`, so it is bounded and skew-adjoint on `L2(dy)`. The
zeta-derived function is not in that L2 space; the multiplier theorem is not
applied to it. This is an exact reformulation, not a sign theorem: positivity
of the zeta modulus square gives no sign under the odd kernel. No numerical
work was run. Next: construct a reproducible interval quadrature and explicit
tail bound at a certified simple positive zero, or derive an analytic sign
criterion; a nonzero enclosure would falsify this candidate form's
opposite-pair symmetry only. Detailed derivation and prior-art scope:
`research/operators/HP03-55-mellin-hilbert-form-of-opposite-root-gram.md`.

## HP-03.56 — Stieltjes realization and crossing test

Push `F(x)dx`, `F(x)=|zeta(1/2+ix)|^2`, forward by `u=x^2`, obtaining
`dmu=rho(u)du`, `rho=F(sqrt(u))/(2sqrt(u))`. The convexity tail makes
`M(z)=integral dmu(u)/(u-z)` convergent and Herglotz. At a positive real zero
`a` of any order, the density vanishes to order at least two at `lambda=a^2`;
the boundary value equals the HP-03.48 quantity divided by `2a`, and its
derivative is the strictly positive integral `integral rho/(u-lambda)^2`.
Thus a hypothetical opposite-root symmetry zero must be an upward crossing.
An exact compactly supported positive toy density with a quadratic zero has
zero boundary real part, so positivity and local order alone cannot prove
nonvanishing. The multiplication operator on `L2(mu)` is self-adjoint with
continuous spectrum `[0,infinity)` and no eigenvalues; the vector `1` is not
in `L2(mu)` because the total measure diverges by the classical second
moment. Hence `M` is a generalized resolvent pairing, not a scalar resolvent
diagonal of a Hilbert vector, and supplies no HP correspondence. Full scope
and calculations: `research/operators/HP03-56-stieltjes-operator-audit.md`.
Next useful step: pursue global zeta information that could determine the
boundary values, or pivot to a zero-independent operator with an actual
discrete spectrum; local positivity alone is decisively insufficient.

## HP-03.57 — Rank-one extension candidate from critical-line modulus

The HP-03.56 positive measure admits an explicit rank-one extension model.
Let `dnu=dmu/(1+u^2)`, `H=L2(nu)`, `A=M_u`, and use the generalized
perturbation vector `phi(u)=sqrt(1+u^2)`. The classical second moment gives
`phi in H_-1 \ H`; restricting `A` to the kernel of this functional gives a
closed symmetric operator with deficiency `(1,1)`. Its normalized deficiency
vector has spectral measure `dnu/N`, so the weighted measure in the
rank-one eigenvalue criterion is exactly `dmu/N`. This deficiency vector is
cyclic for scalar multiplication, so the criterion covers the full extension
on `H`. Selecting the extension
parameter with cotangent `-C/N`, where
`N=int dmu/(1+u^2)` and `C=int u dmu/(1+u^2)`, makes its point spectrum
exactly

    { a^2 : a>0, zeta(1/2+i a)=0, H(a)=0 }.

The inclusion in one direction uses the zero's local order for the
integrability condition; the reverse direction excludes nonzeros by the
divergence of `int dmu/(u-lambda)^2`, excludes negative values by positivity
of `M(lambda)`, and excludes zero by the origin singularity. This is a
genuine self-adjoint extension, not merely a generalized resolvent. It is
defined from critical-line zeta values and not a tabulated zero list, but
that is still potentially an encoding of the target. It gives no evidence
that `H(a)=0` for any zero, and it cannot represent repeated zero
multiplicity. Full derivation and source hypotheses:
`research/operators/HP03-57-rank-one-extension-candidate.md`.

**Next decisive test.** Prove `H(a)=0` analytically for every positive real
zero, or rigorously falsify it at the first certified zero. A certified
nonzero enclosure would show this one parameterized extension omits that
ordinate; it would not refute all HP constructions or RH. Any certificate
must use a certified root enclosure, exact root-factor treatment at the
singular point, interval quadrature, an explicit tail estimate, and hosted
CI replay under a pinned environment.

HP-03.58 completed locally in the pinned `.#hp03` Nix shell. A local sign
change and derivative enclosure certify a simple positive zero near 14.1347;
Arb interval quadrature plus a root-neighborhood derivative bound and a
nonnegative-tail argument give `H(a)>1`. This falsifies complete
correspondence for HP-03.57's selected rank-one extension parameter at this
zero only. A preliminary tail computation had an incorrect power of `R` and
was withdrawn; the corrected implementation and final enclosures are
recorded in `research/operators/HP03-58-local-H-integral-certificate.md`.
The development/verification workflow is local-first; historical CI setup
details below are not acceptance criteria.

### HP-03.58.1 — Endpoint-tail estimates

Derived explicit tail enclosures for this test without finite numerical
verification. Summation by parts in the alternating eta series gives
`|zeta(1/2+ix)|^2 <= 15+10sqrt(2)` on `0<=x<=1`, hence for
`r<=min(1,a/2)` the small tail is at most
`8(15+10sqrt(2))r/(3a)`. Lehman's published critical-line bound for
`x>=128pi`, together with `R>=2a`, gives the large tail at most
`256a/(3sqrt(2pi R))`. The often-repeated extension of Lehman's inequality
to `x>=0.2` relies on a direct finite computation and is not used. These
are tail lemmas only; no root or integral computation was run. Full derivation
and source details: `research/operators/HP03-58-explicit-tail-bounds.md`.
Next: verify the pinned FLINT shell on hosted CI, inspect its root-isolation
guarantees, then certify a zero interval and test root-factorized quadrature
on `[r,R]`.

### HP-03.58.2 — Pinned FLINT/Arb toolchain smoke (historical setup)

The locked Nixpkgs source provides `flint3` 3.2.1, with
`acb_dirichlet_hardy_z_zero` and `acb_dirichlet_zeta_zero`; no `python-flint`
package is present. A separate `hp03` development shell was added to keep
FLINT out of the existing Node default shell. The hosted workflow checks
finite Hardy-Z and complex-zeta zero balls and overlap at real part `1/2`.
Nix evaluation passed. First hosted run 46516588103 built FLINT but failed C
compilation because direct Arb/Acb/Fmpz headers were missing; its failure
artifact was retrieved and inspected, and those includes are now present.
Exact v3.2.1 source inspection shows index 1 follows the fixed Gram-law
branch; that routine output alone is not accepted as an independently audited
root certificate. The local C verifier expands the ordinate ball by `2^-24`,
evaluates `Z` at outward-rounded endpoints, requires opposite definite signs,
and evaluates the derivative Taylor coefficient over the full interval,
requiring it to exclude zero. The strengthened verifier and integral were
compiled and run locally in `.#hp03`; see
`research/operators/HP03-58-local-H-integral-certificate.md`. No hosted
success is claimed. The earlier workflow setup is historical only. Details:
`research/operators/HP03-58-flint-toolchain.md`.

### HP-03.59 — Test parameter-uniform correspondence in the rank-one family (complete at bounded scope)

**Question.** Can any single boundary parameter in the HP-03.57 rank-one
extension family include two distinct positive critical-line zeros? The
eigenvalue condition fixes `M(a^2+i0)=c_theta`. Since `H(a)=2aM(a^2+i0)`,
the normalized `M` values, not raw `H` values, must be compared.

**Hypothesis and evidence.** The same extension parameter can include two
zeros only if their normalized boundary values agree. A local certificate
for disjoint `M(a_n^2+i0)` intervals would rule out full correspondence for
every parameter in this family. This remains a zeta-dependent model and
cannot establish RH or a zero-independent operator.

**Design.** Independently check the rank-one parameter convention in
HP-03.57. Extend the local FLINT/Arb verifier to a second positive zero seed,
again requiring a local endpoint sign change and derivative enclosure away
from zero, without using global zero indexing as proof. Bound the same
integral with root factorization and interval ranges. Compare the two Arb
enclosures exactly. Attempt to falsify the conclusion by auditing parameter
normalization, singular-point treatment, denominator signs and tail
inequalities. Use only the pinned local `.#hp03` shell for builds and
verification; do not rely on hosted CI.

**Acceptance.** Either prove the normalized `M` intervals disjoint, which
excludes one common extension parameter for both zeros, or obtain overlap and
record that this test is inconclusive. Preserve the full interval outputs,
compiler command, source theorem, and any failed computations. No novelty or
RH claim without separate review.

**Result (2026-11-30).** The HP-03.57 criterion fixes one real level
`M(a^2+i0)=c_theta`; the parameter selected there has `c_theta=0`. Since
`H(a)=2a M(a^2+i0)`, the `H` values themselves cannot be compared across
different ordinates to decide whether one parameter works. The final C
verifier therefore divides the full Arb `H` interval by the certified
positive interval `2a`. At 128 bits and 131072 panels it certifies

    M(a_1^2+i0) in [0.17578812572174, 0.38339286320843],
    M(a_2^2+i0) in [0.035110679804347, 0.079688423662446].

These intervals are disjoint by more than `0.0960997`. Thus no one boundary
parameter in this rank-one family includes both locally certified simple
critical-line zeros, and no member has complete critical-line zero
correspondence. The same integral source was replayed for each zero at
65536 panels; those intervals are also recorded in
`research/operators/HP03-58-local-H-integral-certificate.md`. The second
zero's broad-neighborhood/coarse-panel attempt was inconclusive and was
preserved there, not counted as evidence. This is a computationally
certified restricted negative result, conditional on the cited extension
criterion and second-moment bound. No RH conclusion, independent code audit,
Lean proof, human review or novelty claim follows.

### HP-03.60 — Analytic asymptotics for the normalized boundary value (complete at bounded scope)

**Question.** Does `M(a_n^2+i0)` have an analytic asymptotic or effective
bound as positive critical-line zeros `a_n` tend to infinity? In particular,
can the mean-square main term plus a controlled local contribution near the
zero show `M(a_n^2+i0) -> 0`, or otherwise force infinitely many distinct
boundary values without checking each zero numerically?

**Evidence and hypothesis.** HP-03.59 gives two certified disjoint values,
but that finite calculation does not describe the sequence. The Stieltjes
measure has cumulative second moment
`mu([0,T^2]) = integral_0^T |zeta(1/2+ix)|^2 dx`; its leading term is
`T(log(T/(2pi))+2 gamma-1)`. A scaling calculation against
`(u-a_n^2)^(-1)` suggests cancellation of the leading `log(a_n)` term and
decay on the order of `1/a_n`, but the principal-value singularity and the
second-moment remainder may invalidate a naive averaging argument.

**Expected information gain.** A proved limit or bound would generalize the
two-point obstruction to infinitely many zeros and eliminate dependence on
finite numerical comparisons for this extension family. A precise failure
would locate the local zero or error-term input that the asymptotic route
needs.

**Design / falsification.** Derive the Mellin-convolution kernel for the
Stieltjes boundary transform after subtracting the second-moment main term.
Split at `|x-a_n|=Delta_n`; use local Taylor factorization at the zero on the
near interval and explicit second-moment/short-interval estimates elsewhere.
Track the principal-value cancellation exactly. Attempt counterexamples by
constructing nonnegative densities with the same global second-moment
asymptotic but different local boundary values. Reject any inference from
mean-square growth alone that does not control the singular neighborhood.

**Dependencies.** HP-03.56/.57/.59; explicit second-moment remainder;
local derivative bounds for zeta at zeros; Mellin transform of the principal
value kernel.

**Acceptance.** Prove a zero-sequence asymptotic/bound with all hypotheses
explicit, or produce a rigorous obstruction showing the stated global
moment information is insufficient. Label conditional and conjectural steps;
do not overgeneralize from the two computed zeros. Work local-first in
`.#hp03` for all C/Arb computation. No GitHub Actions development loop.

**Progress (2026-11-30, HP-03.60.1).** Constructed two explicit positive
model measures with exactly the same critical-line second-moment main term
and only `O(1)` difference in cumulative mass. Both have quadratic density
zeros at `lambda_n=16^n`, but localized mass-`n 2^(-n^2)` bumps placed at
`lambda_n +/- 2^(-n^2)` make their Stieltjes boundary values tend to `+infty`
and `-infty`, respectively. Thus global second-moment asymptotics, even
with an error smaller than the classical zeta error allowance, do not
determine these local boundary values. This does not model all zeta
structure or say anything directly about actual zeta zeros. Full derivation:
`research/operators/HP03-60-moment-asymptotic-insufficiency.md`.

**Disposition.** Global moment asymptotics alone are insufficient, but HP-03.61
adds the zeta-specific local convexity estimate and proves a zero-sequence
decay bound. See the next investigation and its separate proof note.

### HP-03.61 — Local zeta control near critical-line zeros (complete at bounded scope; review pending)

**Question.** Which explicit local estimates on `zeta'(1/2+i a_n)` and
short-interval second moments are sufficient to control the near-pole
contribution to `M(a_n^2+i0)` uniformly as `a_n` grows?

**Evidence / hypothesis.** At a zero, local factorization cancels the
Stieltjes singularity and gives a near-window contribution bounded by a
derivative supremum times the square of the window width. The model
counterexample HP-03.60.1 shows global cumulative moments alone do not
control this term; genuine zeta-specific local input is necessary.

**Design.** Starting from `|zeta(1/2+ix)| <= M_n |x-a_n|` on
`|x-a_n|<=Delta_n`, derive the exact contribution to `H` and `M`, then
combine known convexity/Cauchy bounds with any available zero-spacing or
short-interval moment estimates. Optimize `Delta_n` against the complementary
principal-value integral and the second-moment remainder. Attempt to falsify
each proposed estimate by tracking its dependence on `a_n` and multiplicity.

**Expected information gain.** A uniform vanishing bound would close the
near-pole gap in HP-03.60; an explicit lower threshold showing known estimates
are too weak will prevent unsupported asymptotics and guide a different
zero-independent operator route.

**Dependencies.** HP-03.56/.59/.60; explicit zeta derivative bounds;
short-interval second moments; local multiplicity behavior.

**Acceptance.** Prove an explicit near-window bound and demonstrate whether
it tends to zero under named unconditional or conditional hypotheses, or
prove a precise insufficiency statement for the available bounds. No RH or
operator correspondence claim from local estimates alone.

**Result (2026-11-30, HP-03.61.1).** Combining the classical convexity bound
and Cauchy derivative estimate in a fixed neighborhood of each zero with the
explicit second-moment remainder on dyadic annuli proves
`M(a_n^2+i0)=O_epsilon(a_n^(-1/2+epsilon))` for every positive
critical-line zero sequence, without simplicity or RH. The proof splits off
the removable root neighborhood, dyadic middle annuli, and two far tails.
The asymptotic shows that a nonzero fixed boundary level in HP-03.57 can
match only finitely many line zeros; the zero level misses the locally
certified first zero because HP-03.58 gives `M(a_1^2+i0)>0`. Thus the entire
one-parameter extension family has no full positive critical-line zero
correspondence. This does not rule out other operators or establish RH. Full
argument: `research/operators/HP03-61-zero-sequence-boundary-decay.md`.
Manual proof, literature priority, independent review and Lean formalization
remain open.

### HP-03.62 — Non-core metrics on the theta root-chain span (active)

**Question.** Can a positive metric on Hedenmalm's algebraic root-chain
span be realized by a fixed, zero-independent kernel or form when it is not
continuous on the common compact-test core? Can positivity and the pair
identity force such a form to encode the real zero divisor, or is there a
genuinely theta-defined non-core construction?

**Existing evidence.** HP-03.9 already classifies positive distributional
kernel symmetrizers on the common compact-test core as
`K(x,y)=w(x)w(y)kappa(x-y)`. HP-03.29 shows that within this class, pair
symmetry on the source root span forces the positive Fourier measure to be
supported on real Xi zeros (assuming all zeros are real). HP-03.30 constructs
abstract positive closable diagonal forms on complete root families, but
these use the eigenvector-indexed family and do not yield a fixed
theta-defined kernel. HP-03.47 excludes every bounded positive faithful form
on `H_comp`. The remaining gap is an unbounded or weaker non-core form
outside the known formal-kernel class; do not reopen the common-core PDE
classification.

**Result (HP-03.62.1).** A positive kernel feature representation makes
the root-vector form a Gram matrix of `v_alpha=integral u_alpha Phi`.
Pair symmetry forces distinct simple-real roots to map to orthogonal
vectors. A finite-dimensional feature space can therefore give positive
norm to at most finitely many roots and cannot be faithful on the full
infinite family. HP-03.9/.31's divisor-supported model is an infinite-rank
counterexample to extending this obstruction to arbitrary feature rank, but
is explicitly zero-dependent. Full proof and hypotheses:
`research/operators/HP03-62-finite-feature-obstruction.md`.

**Result (HP-03.62.2).** If the variable feature map satisfies
`Phi in L^2(R;K)`, its analysis map is bounded from `L^2(R)` to `K` by
Bochner Cauchy–Schwarz. The induced positive form is therefore bounded on
`H_comp`, and HP-03.47 excludes faithfulness when the pair identity holds.
This rules out square-integrable feature maps at every feature rank; it does
not rule out locally square-integrable or otherwise unbounded maps. Full
argument: `research/operators/HP03-62-square-integrable-feature-obstruction.md`.

**Result (HP-03.62.3).** Assuming RH and simple zeros, HP-03.44 supplies
root-omitting approximants `v_n -> u_alpha` in `H_comp` for each root. If a
positive form on the root span is closable, faithful and symmetrizes the
pair, then `q[v_n] -> infinity` for every such approximating sequence. A
bounded-form subsequence would be weakly compact in the closed form norm and
converge weakly to `u_alpha`, contradicting pair orthogonality and
faithfulness. This is a necessary blow-up condition, not a no-go for
unbounded forms. Full proof and limits:
`research/operators/HP03-62-closable-form-blowup.md`.

**Result (HP-03.62.4).** For the fixed Sonine quotient family, a uniformly
equivalent positive metric makes it orthogonal if and only if the normalized
family is a Riesz basis in the original Sonine norm. Burnol proves complete
minimality, not this stronger property. A negative Riesz-basis result would
exclude the entire equivalent-Sonine metric class; a positive result would
still need a zero-independent theta/prime specification. Full reduction:
`research/operators/HP03-62-sonine-equivalent-metric-riesz-criterion.md`.
The first falsification test is the normalized primal/dual norm product using
Burnol's completed-Mellin evaluators; its unboundedness is sufficient to
disprove the Riesz property, while boundedness alone is not sufficient.

**Result (HP-03.62.5).** Every Riesz basis has complete mixed systems formed
from any subset of its primal vectors and the complementary biorthogonal
vectors. The proof uses a bounded invertible synthesis operator and
orthogonality of complementary coordinate supports. Burnol's 2011 paper on
this same zeta quotient/evaluator system proves codimension at most one for
its admissible mixed systems but explicitly leaves open whether codimension
one occurs. Thus it gives a targeted test, not a Riesz obstruction. Next,
seek an explicit split with a nonzero orthogonal vector, or establish
completeness for all such splits; check every Mellin-space and
multiplication-domain hypothesis. Full note:
`research/operators/HP03-62-hereditary-completeness-gate.md`.

**Result (HP-03.62.6).** Burnol's Theorem 2 implies any orthogonal vector to
an admissible mixed system that lies in `Dom(M_s)` must vanish: its zero
multiplicities force it into the closed span of the selected quotient
vectors, to which it is also orthogonal. Thus a one-dimensional mixed-system
defect, if it exists, must lie outside the `s`-multiplier domain, requiring an
infinite second spectral moment on the critical line. This is a regularity
constraint, not proof of a defect or its absence. Full derivation:
`research/operators/HP03-62-mixed-defect-regularity.md`.

**Result (HP-03.62.7).** If the normalized quotient family is a Riesz basis
in `widehat{L_1}`, its normalized biorthogonal evaluators, projected onto
Burnol's codimension-two `widehat{K_1}`, must form a frame with exact excess
two. This yields an explicit necessary two-sided bound for the normalized
projected evaluation coefficients. Burnol's completeness/minimality after
deleting two projected evaluators does not itself imply uniform frame bounds.
The implication is proved directly from bounded invertible synthesis and
orthogonal projection; it gives a concrete analytic falsification test, not
a Riesz decision. Record and limits:
`research/operators/HP03-62-projected-evaluator-frame-criterion.md`.
Using Burnol's complete-minimal result after an allowed pair deletion, this
frame condition is equivalent to the deleted projected evaluator system
being a Riesz basis. The forward implication restricts the full surjective
frame synthesis map to the deleted-coordinate complement; completeness and
minimality make this restriction dense and injective, hence a bounded
isomorphism because the full kernel is finite-dimensional. Conversely, a
Riesz basis plus two added vectors is a frame. The deleted system's Riesz
bounds remain unknown.

**Result (HP-03.62.10).** Burnol's explicit structure function and the
absolute convergence of its correction integral on every half-plane
`Re(w)>0` imply by Riemann–Lebesgue that the correction factor and its first
derivative tend to `1` and `0` respectively along the critical line. The
Gamma factor therefore gives phase speed
`phi_1'(x)=0.5 log(|x|/(2 pi))+o(1)`. This excludes the bounded-phase
version of the Baranov–Belov–Borichev mixed-defect theorem for `K_1`, and
the growth persists under Burnol's allowed structure-function
normalizations. Full proof:
`research/operators/HP03-62-sonine-phase-growth.md`.

**Correction (HP-03.62.11; prior transfer withdrawn).** The proposed
application of Baranov–Belov–Borichev Theorem 1.5 is invalid: besides its
phase-ratio conditions, that theorem assumes `phi' in L^infinity(R)`,
contradicted by HP-03.62.10. The phase-density comparison with the
Riemann–von Mangoldt count is only a density calculation and implies no
mixed-system completeness. The full record preserves the failed inference
and a secondary numerator ambiguity in the theorem's displayed density
definition. No BBB hereditary-completeness consequence for `K_1` is claimed:
`research/operators/HP03-62-phase-density-mixed-completeness.md`.

**Result (HP-03.62.12).** The withdrawal above does not rule out all
biorthogonal-completeness criteria. Baranov–Belov Theorem 1.2 (2011) applies
to a de Branges space when the weights `b_n=1/(pi phi'(t_n))` on an
orthogonal kernel basis have a polynomial lower bound and divergent sum.
The phase asymptotic gives `b_n >= c/log(2+|t_n|)`; phase-lattice counting
gives `#{|t_n|<=T} ~ T log T/pi`, hence the sum diverges. Thus every exact
kernel system in `K_1` has a complete biorthogonal family. Applied to
Burnol's pair-deleted projected evaluators, this is conditional on RH and
simple zeros. It proves no mixed-system completeness or Riesz bounds. Full
transfer and assumptions: `research/operators/HP03-62-biorthogonal-completeness-polynomial-phase.md`.

**Negative audit (HP-03.62.13).** A current Lamzouri preprint proves that
unconditionally a positive proportion of consecutive zeta-zero gaps are at
most `2 pi * 0.7892/log T`. Mapping these through the Sonine phase gives an
upper bound of about `0.7892 pi` on many phase gaps. This does not falsify a
Riesz family: the Riesz obstruction needs phase gaps tending to zero (or a
direct uniform synthesis failure), while the theorem gives a fixed upper
bound and no such lower-gap sequence. The needed gap criterion and exact
kernel-correlation comparison are recorded at
`research/operators/HP03-62-small-gap-riesz-obstruction-audit.md`.

**Result (HP-03.62.14).** The Sonine space `K_1` is outside both classes
in the Baranov–Belov–Borichev classification of de Branges spaces where
every `M`-basis of kernels is strong. Its orthogonal-basis Clark weights
are `mu_n=pi/phi_1'(t_n)~2pi/log|t_n|`, with divergent total mass, while
phase-lattice inversion gives `t_n~2pi n/log n`, so the orthogonal spectrum
is not lacunary. Thus the ambient space admits some nonhereditarily
complete `M`-basis. This does not identify that basis with Burnol's
pair-deleted zeta evaluators; their system-specific hereditary completeness
and Riesz property remain open. Full theorem transfer:
`research/operators/HP03-62-ambient-spectral-synthesis-classification.md`.

**Result (HP-03.62.15).** A sharper ambient-space consequence follows from
Baranov–Belov–Borichev Theorem 1.3. The phase-lattice data are power
separated, and `mu_n |t_n|^N -> infinity` for every fixed `N>0`; their
criterion therefore rules out an infinite supremum of mixed defects over
all kernel `M`-bases of `K_1`. Yet a subsequence with
`sum mu_(n_k)<infinity` exists, so the same theorem supplies some M-basis
with defect at least one. Thus the ambient defect envelope is finite but
nonzero (with no explicit maximum from this application). Burnol's selected
zeta system still has defect at most one and its actual defect is unresolved.
Full derivation: `research/operators/HP03-62-ambient-defect-envelope.md`.

**Result (HP-03.62.16).** For any complete minimal system whose biorthogonal
family is also complete, every mixed system with a finite primal side or a
finite dual side is complete. The proof subtracts the finite primal expansion
and invokes completeness of the biorthogonal family; the dual case is
symmetric. Consequently no finite or cofinite split of Burnol's projected
zeta-evaluator system can realize the possible codimension-one defect. Under
RH and simplicity, a conjugation-invariant witness would need infinitely many
conjugate pairs on each side. This leaves genuinely infinite/infinite splits
open. Proof and hypotheses: `research/operators/HP03-62-finite-mixed-swaps-complete.md`.

**Result (HP-03.62.17).** For Burnol's full zeta quotient system, the split
that uses quotients at upper-half-plane zeros and complementary dual vectors
at lower-half-plane zeros is admissible. The antiunitary real structure maps
it to the complementary split. Therefore a defect, if present, has a
conjugate one-dimensional partner; the two defect lines must be distinct,
since a common vector would be orthogonal to the complete primal system.
Conjugation does not prove completeness. This result is for Burnol's full
system, not automatically the pair-deleted Sonine evaluator family. Full
argument: `research/operators/HP03-62-sign-split-symmetry.md`.

**Negative test (HP-03.62.18).** For the upper/lower sign split, vanishing
at every lower-half-plane zero does not by itself put a vector in
`Dom(M_s)`: each fixed upper quotient `zeta(s)/(s-rho)` has those lower
zeros but fails the multiplier domain by the classical second moment. It
also fails the other half of the mixed constraints, so this is not a defect
counterexample. The actual problem requires the upper quotient
orthogonalities and lower-zero vanishing jointly. Note:
`research/operators/HP03-62-sign-split-domain-test.md`.

**Negative result (HP-03.62.19).** A natural theta-only variable kernel
family also fails: `K_a(x,y)=integral exp(a r)w(r-x)w(r-y)dr`. For every
nonzero real `a`, its root Gram entries reduce to differences of a Cauchy
transform of the positive density `|Xi(x+i a/2)|^4`. If all pairings among
three distinct real roots vanished, three equations would force that
Cauchy-transform value to be real at a point off the real axis, contradicting
its strict imaginary-part sign. The untilted endpoint `a=0` is excluded by
HP-03.29's translation-kernel support theorem. Thus this full one-parameter
smooth positive family cannot symmetrize the real root system. Derivation:
`research/operators/HP03-62-exponential-shift-feature-obstruction.md`.

**Negative result (HP-03.62.20).** The same theta autocorrelation with any
strictly positive measurable shift weight `m(r)<=C exp(A|r|)` also fails
pair symmetry under RH. The scaled root convolutions satisfy
`alpha h_alpha -> -i k` in `L2(m dr)`, where `k` is the fixed inverse Fourier
transform of `Xi^2/sqrt(2 pi)`. Hence for consecutive distinct positive
zeros `alpha_n,alpha_(n+1)`,
`alpha_n alpha_(n+1) q_m(u_alpha_n,u_alpha_(n+1)) -> ||k||_(L2(m))^2>0`.
This rules out all finite positive mixtures of exponential tilts and, more
generally, every exponentially bounded shift weight; no cancellation among
mixtures can repair the off-diagonal Gram entries. The proof uses Fourier
modulation and a three-region tail estimate:
`research/operators/HP03-62-exponential-growth-shift-kernel-no-go.md`.

**Analytic frontier (HP-03.62.21).** The shared limiting profile is exactly
`k=w*w`. Theta inversion and the leading positive-tail expansion, followed
by a Laplace saddle at the midpoint of the convolution, give
`k(r)~2 pi^4 exp(4|r|-2 pi exp(|r|))`. Thus for the model
`m(r)=exp(lambda exp(|r|)-beta|r|)`, `k` lies in `L2(m dr)` precisely when
`lambda<4 pi`, or `lambda=4 pi` and `beta>8`. This is not an extension of
the root-image convergence by itself; HP-03.62.22 below supplies a separate
real-variable extension for the subcritical weight class. Full derivation:
`research/operators/HP03-62-common-limit-tail-frontier.md`.

**Conditional no-go (HP-03.62.22).** The exact root equation gives
`alpha h_alpha+ik=i h_alpha'`. Using the two zero-cancelled integral
representations of `u_alpha`, Riemann–Lebesgue gives pointwise decay of
`h_alpha'`; theta-tail bounds give an integrable weighted majorant. This
extends `alpha h_alpha -> -ik` and the adjacent-root nonorthogonality to
weights dominated by `exp(lambda exp(|r|)-beta|r|)` for `lambda<4 pi`, and
for `lambda=4 pi, beta>8`, under RH. It does not address larger weights.
Full derivation: `research/operators/HP03-62-subcritical-superexponential-no-go.md`.

**Root-image tail frontier (HP-03.62.23).** A fixed-root endpoint Laplace
estimate followed by the same midpoint saddle as for `k` gives
`h_alpha(r)~ -k(r)/(2 pi e^r)` as `r->+infinity` and
`h_alpha(r)~+k(r)/(2 pi e^{|r|})` as `r->-infinity`. Hence for the exact
model weight `exp(lambda e^{|r|}-beta|r|)`, a root image is in `L2(m dr)` iff
`lambda<4 pi`, or `lambda=4 pi, beta>6`. This rules out treating the
above-threshold model as a finite-valued `L2(m dr)` Gram form when
`lambda>4 pi` or at critical `beta<=6`. The remaining gap is critical
`6<beta<=8`, where root images are finite but the common limit is not. This
does not determine pair orthogonality. Full derivation:
`research/operators/HP03-62-supercritical-root-image-tail.md`.
In the remaining critical band `6<beta<=8`, HP-03.62.22's pointwise limit
and Fatou's lemma further imply `||alpha h_alpha||_(L2(m dr))->infinity`.
This divergence is compatible with orthogonality and does not close the band.

**Conditional no-go (HP-03.62.24).** In the joint limit
`r,alpha->infinity`, the midpoint saddle predicts
`h_alpha(r)~ -k(r)/(2 pi e^r-i alpha)`. For root pairs `a<b` with `b/a->1`,
the leading scaled cross term has strictly positive real part. Its weighted
positive-tail integral grows as `a^(8-beta)` for `6<beta<8` and as `log(a)`
at `beta=8`. Riemann–von Mangoldt and a local `O(log T)` multiplicity bound
give infinitely many adjacent distinct-root pairs with ratio tending to one.
The uniform convolution error is controlled by an endpoint integration by
parts, an inner saddle window, and the theta majorant on its complement.
Under RH this rules out pair symmetry for the exact model band
`lambda=4 pi, 6<beta<=8`, completing the exact two-parameter model-weight
classification together with HP-03.62.22–.23. The proof is manual, without
Lean or external human review, and does not extend to arbitrary positive
weights or kernels. Full derivation and internal audit:
`research/operators/HP03-62-critical-band-pairing.md`.

**Negative result (HP-03.62.25).** The joint tail phase and compact high-root
limit combine to exclude every strictly positive measurable common-shift
weight `m` for which all root images are in `L2(m dr)`, with no growth or
regularity assumption. For close relative positive roots, the real part of
the cross product is positive on every positive radius; reflection makes
the weighted real pairing positive for asymmetric `m` as well. This subsumes
all model weights and sparse-shell weights in the common-translate feature
class. Full proof: `research/operators/HP03-62-arbitrary-shift-weight-no-go.md`.

**Negative result (HP-03.62.26).** The positive infinite-rank Laplace/Hankel
kernel `K(x,y)=w(x)w(y)integral exp(t(x+y))d mu(t)` also fails: the exact
feature transform is `-i W(t)/(alpha+i t)`, and every distinct positive-root
Gram entry has a strictly positive real integrand. Full computation:
`research/operators/HP03-62-laplace-feature-kernel-obstruction.md`.

**General obstruction (HP-03.62.27).** For a strongly `C^1` Hilbert-valued
feature `Psi` satisfying the stated `U||Psi||`, `U||Psi'||` integrability
and boundary conditions, the exact root ODE gives
`alpha v_alpha -> -i integral w Psi`. If this theta mean is nonzero, every
pair of high positive root images has a positive limiting scaled Gram
entry. Thus any candidate in this regular class must have zero theta mean or
violate a stated regularity condition. Full theorem and examples:
`research/operators/HP03-62-nonzero-mean-feature-obstruction.md`.

**Negative result (HP-03.62.28).** A zero-mean centered Fourier feature
`Psi_s(x)=e^(isx)-Xi(s)/Xi(0)` was tested. It annihilates the constant mode
and has infinite rank, yet its root image is exactly
`i s Xi(s)/(alpha(s-alpha))`; for all high positive roots its Gram
integrand is strictly positive. Full note:
`research/operators/HP03-62-centered-fourier-feature-obstruction.md`.

**Next precise question.** Iterate the root ODE asymptotic through higher
feature derivatives. Does every regular zero-independent feature with a
first nonzero weighted moment `integral w Psi^(j)` have a common high-root
profile and hence fail orthogonality? If so, characterize the exceptional
features with all such moments zero; test whether analyticity forces their
Fourier support onto Xi zeros (and therefore reintroduces divisor dependence).
Keep general variable kernels, Burnol mixed-completeness and Sonine
Riesz-basis routes distinct. Pair orthogonality alone is insufficient for a
self-adjoint realization; retain density, closability and full spectrum
requirements.

**Disposition (HP-03.62.29).** Iteration gives the exact recurrence
`i alpha v_alpha^(k)-v_alpha^(k+1)=M_k`. If `M_0,...,M_(j-1)=0` and
`M_j!=0`, then `alpha^(j+1)v_alpha -> (-i)^(j+1)M_j`, so the scaled
cross-Gram entries for any two high positive roots tend to `||M_j||^2>0`.
This closes the finite-order case under the listed smoothness, integrability
and boundary assumptions. HP-03.62.30 strengthens the remaining boundary:
the explicit theta series makes convolution against a tempered distribution
analytic in a strip, so all moments zero forces Fourier support on real Xi
zeros without a separate analyticity assumption. Non-tempered features
remain unclassified. Full derivations:
`research/operators/HP03-62-higher-feature-moment-obstruction.md` and
`research/operators/HP03-62-tempered-flat-moment-classification.md`.

**Disposition (HP-03.62.31).** The same theta strip estimates show that
convolution is analytic for locally integrable features growing as
`exp(o(exp(2|x|)))`, a class that includes all exponential growth. Flat
moments force the full real theta convolution to vanish. Exponential modes
show the nullspace is nontrivial exactly at Xi zeros, but Fourier support
classification for general non-tempered features is still open. Full note:
`research/operators/HP03-62-sub-double-exponential-flat-moment-rigidity.md`.

**Disposition (HP-03.62.32).** Platonov's spectral-synthesis theorem for
function spaces of exponential growth applies to the closed, translation-
invariant kernel of theta convolution on `C_*^(0)(R)`. Its only exponential
monomials are `x^k exp(-i alpha x)` for Xi zeros `alpha`, with
`k<m_alpha`; hence every exponential-growth solution is a limit in that
function-space topology of divisor modes. This does not cover the faster-
than-exponential part of HP-03.62.31 or imply convergence in a Hilbert norm.
Full proof and source audit:
`research/operators/HP03-62-exponential-growth-spectral-synthesis.md`.

**Disposition (HP-03.62.33).** In compact-open `C(R)`, the span of all Xi-zero
exponential monomials is dense: a compactly supported measure annihilating
them would have an exponential-type Fourier transform with at least
`N(T)~T log T` zeros counted with multiplicity, impossible for a nonzero
exponential-type entire function, which has `O(T)` zeros. The theta
convolution nullspace is therefore dense but proper
(`A1=Xi(0)/sqrt(2 pi)>0`) and not closed in this topology. Schwartz
compact-open synthesis cannot be applied to it. Full proof:
`research/operators/HP03-62-compact-open-nullspace-not-closed.md`.

**Next precise question.** Determine whether the complete strong dual of the
weighted test space admits a spectral-synthesis theorem applicable to its
theta-convolution kernel. By HP-03.62.39 this is the concrete question
whether Xi-divisor zero jets of the bilateral Laplace transform characterize
the closure of theta-kernel translates in `T_theta`. The test-space limit is
proved complete by HP-03.62.38. Then test surviving features against the
root-image Hilbert norm and pair orthogonality.
Keep faithfulness, density, closability and exact spectral correspondence as
required operator criteria; continue the independent Burnol
mixed-completeness and Sonine Riesz-basis routes.

**Framework progress (HP-03.62.34).** The weighted test steps
`T_a={phi: sup exp(a exp(2|x|))|phi^(k)|<infinity for every k}` contain
`w` for `a<pi`. Translations map between levels, every feature with
`log|Psi|=o(exp(2|x|))` acts continuously on the inductive-limit test space,
and pairing with translated `w` is analytic in the source strip. This is a
candidate dual framework where theta convolution is continuous into the
holomorphic functions and has a closed invariant nullspace. HP-03.62.36
proves this strong dual complete by bornological duality. HP-03.62.35 shows
the test-space limit is non-strict; HP-03.62.38 proves it complete by the
Frechet-Montel `(wQ)` criterion. Spectral synthesis in the dual remains
unproved. Full estimates:
`research/operators/HP03-62-double-exponential-test-space.md`.

**Topology and literature audits (HP-03.62.35–.37).** The weighted stages
are not strict: translated bumps converge in the weaker induced topology
while their stronger-stage seminorms diverge. The strong dual is nevertheless
complete, since the Hausdorff locally convex inductive limit of Frechet
spaces is bornological and the strong dual of a bornological space is
complete. Platonov's free-growth Theorem 4.1 cannot be transferred directly:
its ambient space must contain all `C^infinity(R)`, while a smooth function
with positive-tail growth `exp(exp(3x))` has no continuous extension to any
weighted step. This is only a hypothesis mismatch, not evidence that
spectral synthesis fails. Notes:
`research/operators/HP03-62-weighted-limit-strictness-audit.md`,
`research/operators/HP03-62-strong-dual-completeness.md`, and
`research/operators/HP03-62-free-growth-synthesis-obstruction.md`.

**Test-space completeness (HP-03.62.38).** Each weighted Frechet step is
Montel: bounded sets have uniformly vanishing weighted-derivative tails by
the first-order weighted derivative equation, and Arzela-Ascoli gives
compactness on bounded intervals. A localized Taylor interpolation estimate
then verifies Vogt's `(wQ)` condition with fixed lower-stage seminorm index
zero. The standard criterion for inductive limits of Frechet-Montel spaces
proves `T_theta` complete despite the non-strict inclusions. This closes the
topological-completeness gate only; synthesis remains open. Full proof:
`research/operators/HP03-62-weighted-limit-completeness.md`.

**Strong-synthesis reduction (HP-03.62.39).** The complete LF-space is
regular; since its stages are Montel, bounded sets are relatively compact in
the limit. Hence `T_theta` is Montel and reflexive. Strong-dual density of
the Xi-zero exponential monomials in the theta-convolution nullspace is
equivalent to the predual identity that the Laplace-transform zero-jet
subspace equals the `T_theta`-closure of the translates of `w`. This is a
precise Paley–Wiener division/cyclicity problem; it is not yet solved. Full
reduction:
`research/operators/HP03-62-strong-synthesis-predual-criterion.md`.

**Strong synthesis for exponential-growth features (HP-03.62.40).** The
smooth exponential-growth LF space is itself covered by Platonov's
Theorem 1.1. Its divisor-mode approximants converge also in the strong
`T_theta'` topology: regularity puts bounded test sets in one weighted step,
and local uniform convergence plus a common exponential envelope makes the
tail uniformly negligible. Compact smoothing preserves the theta kernel and
converges strongly, so this applies to continuous exponential-growth
features. The faster sub-double-exponential part of the strong dual remains
open. Full argument and topology checks:
`research/operators/HP03-62-exponential-growth-strong-synthesis.md`.
Next analytical gate: in the predual criterion, quantify when an entire
quotient `L_phi/L_w` with the Xi zero divisor belongs to a transform class
that yields approximation by translates in `T_theta`; seek either a weighted
division estimate or a counterexample with the required transform growth.
Do not infer the strong-dual result for faster-growth features from
compact-open synthesis.

**Compact-measure quotient class (HP-03.62.41).** If the entire quotient
`L_phi/L_w` is the bilateral Laplace transform of a finite compactly
supported measure `mu`, then `phi=w*mu`. Compact-supported translates of
`w` form a continuous `T_a`-valued map for a common sufficiently weak step,
so its integral is in the translate closure. This settles a concrete
sufficient subclass, not all entire quotients allowed by zero-jet
vanishing. Full estimates:
`research/operators/HP03-62-compact-measure-quotient-synthesis.md`.

**Compact-distribution quotient class (HP-03.62.42).** Extend `mu` from a
finite measure to any compactly supported distribution of finite order. Its
Laplace transform obeys the compact-support polynomial exponential-type
bound, and `mu*w` is a `T_theta`-limit of finite translate sums: smooth `mu`
in its compact parameter, obtain convergence in one common weighted Frechet
step, then approximate each smooth convolution integral by finite sums. This
includes derivatives of point masses. It does not show the quotient forced
by zero-jet vanishing has compact support type. Full proof:
`research/operators/HP03-62-compact-distribution-quotient-synthesis.md`.

**Real-axis quotient growth (HP-03.62.43).** For `phi in T_a`, the explicit
incomplete-gamma bound for `L_phi(s)` and a saddle lower bound for positive
`L_w(s)` give `|L_phi(s)/L_w(s)| <= C(1+|s|)^A exp(R_a |s|)` on the real
axis, with `R_a=(1/2)log(pi/a)`, whenever the quotient is entire. This is
insufficient for compact-support Paley–Wiener: `cos(sqrt(z))` obeys such a
real-axis bound but violates the polynomial imaginary-axis bound. Next seek
vertical-axis control after zero cancellation or an actual weighted-test
counterexample. Full audit:
`research/operators/HP03-62-real-axis-quotient-growth.md`.

**Analytic translate quotient beyond compact support (HP-03.62.44).** The
holomorphic `T_a`-valued translate curve yields Cauchy bounds
`p_(a,k)(w^(m))<=C_k m! delta^(-m)`. Thus
`phi=sum_m w^(m)/(2m)!` converges in `T_a`; each derivative is a finite-
difference limit of translates, and its quotient is the entire function
`cos(sqrt(lambda))`. Its imaginary-axis growth excludes compactly supported
distribution representation. This is an explicit element of the translate
closure outside HP-03.62.42's sufficient class, not a general synthesis
result. Next determine the multiplier class obtained from analytic
translation and compare it to all entire quotients allowed by the Xi divisor.
Full proof and limitations:
`research/operators/HP03-62-analytic-translate-quotient.md`.

**Coefficient class from analytic translation (HP-03.62.45).** For an
entire `G(lambda)=sum b_m lambda^m`, the weighted coefficient condition
`sum |b_m|m!delta^(-m)<infinity` implies convergence in a common `T_a` of
`sum (-1)^m b_m w^(m)`, membership in the closed translate span, and
transform quotient `G`. Every entire function of order less than one meets
this condition. The criterion is sufficient only; its necessity and
coverage of arbitrary Xi-divisor quotients are open. A large point-mass
translate explicitly fails the coefficient condition while lying in the
translate span, falsifying necessity. Full proof and scope:
`research/operators/HP03-62-analytic-multiplier-class.md`.

Also retain the Burnol mixed-completeness
and Sonine Riesz-basis routes as distinct parallel questions.
Keep the sign-split mixed-completeness route open in parallel; its joint
constraints and multiplier-domain gap are recorded in HP-03.62.17–.18. Then
determine whether any kernel result transfers to a full self-adjoint
realization. In parallel, establish or disprove the Riesz-basis
property of the normalized
Burnol quotient family. The projected-frame route
now reduces to proving or disproving that one allowed pair-deleted evaluator
system is a Riesz basis in `widehat{K_1}`; seek uniform Riesz bounds or a
sequence violating one. In particular, attempt the sharper spacing test
`liminf (gamma_(n+1)-gamma_n) log(gamma_n)=0`; the current small-gap result
does not imply it. Mixed-system completeness remains open; do not
infer it from biorthogonal completeness or apply BBB Theorem 1.5, whose
bounded-phase hypothesis fails. The primal/dual norm-product test remains
independent. If the Riesz property fails, all uniformly
equivalent Sonine metrics are excluded. Before importing the
Baranov–Belov–Borichev sparse-split results, determine whether their
zero-density defect mechanisms can occur in the specific Sonine kernel
system. Independently continue
testing theta-defined unbounded feature maps outside the square-integrable
class: what conditions on `Phi` make
`v_alpha=integral u_alpha Phi` mutually orthogonal, nonzero and complete
for all distinct real Xi zeros? First test smooth kernels
`K(x,y)=w(x)w(y)H(x,y)` with polynomial-growth derivatives and convergent
root pairings. Derive their off-diagonal constraints, and either prove
rigidity without assuming the common-core PDE or construct a positive
counterexample. For any candidate feature operator `A_0` on the root span,
first verify density of `dom(A_0^*)`, the exact closability criterion. Any
candidate must also be checked for zero-independence, faithfulness, dense
form domain and complete spectral correspondence. Under RH and simplicity,
also check the required blow-up on every root-omitting approximation from
HP-03.44.

**Expected information gain.** Rigidity would show that the formal-kernel
obstruction is not merely a compact-core artifact within a useful regularity
class. A counterexample would identify why the formal kernel equation needs
the compact-test core and might suggest a new construction. Neither result
alone establishes RH.

**Acceptance / verification.** Prove rigidity under explicit pairing and
growth hypotheses, or exhibit a positive kernel meeting the class and all
pair-orthogonality constraints. Check positivity and every root-chain
pairing analytically; distinguish a quadratic-form result from a
self-adjoint realization. No finite numerical fit or abstract
eigenvector-indexed orthogonalizer counts as a zero-independent
construction. Independent audit is required before calling a manual result
verified.

## HP-03.62.47 — Compactly supported complex distributions

Extended the compact complex-measure averaging statement to finite-order
distributions with compact support in the holomorphy strip. Their action on
the holomorphic translate curve remains in the closed real-translate span;
the quotient is the Fourier–Borel transform of the distribution and has
exponential type with a polynomial order factor. A conjugate-symmetric
derivative-point-mass example yields a real feature with quotient
`-2 lambda cos(epsilon lambda)`, which cannot be a compactly supported
real-distribution transform. The local family is already covered by
HP-03.62.45 after a finite disk decomposition; this is a technical extension
of .46, not an expansion of the local multiplier class. Full proof and
limitations: `research/operators/HP03-62-complex-distribution-translates.md`.

## HP-03.62.48 — Unbounded positive translate obstruction

If a finite positive measure on real shifts has unbounded support on either
tail, its convolution with the theta kernel lies in no weighted step
`T_a`. For each proposed `a`, a positive-mass interval sufficiently far out
has theta tail coefficient smaller than `a`, and positivity prevents
cancellation. The proof extends to finite real signed measures eventually
one-signed on an unbounded tail: the opposite-signed part supported on the
bounded side has strictly faster theta decay. Thus positive and eventually
one-signed unbounded-shift averages cannot be predual elements even when
their measures have all exponential moments. Oscillatory signed or complex
cancellation, the general zero-jet quotient, and any operator construction
remain open. Full proof:
`research/operators/HP03-62-unbounded-positive-translate-obstruction.md`.

## HP-03.62.49 — Oscillatory signed average test

Tested the finite signed density
`dmu(t)=1_(t>=0) exp(-exp(2t)) cos(exp(2t))dt`, which has unbounded support,
all exponential moments and an entire Laplace transform. Modified-Bessel
steepest descent gives its theta convolution size
`exp(7x/4-c exp(x))` along a sequence, so it remains outside every `T_a`.
This falsifies one natural oscillatory cancellation profile, not all signed
or complex averages. Exact derivation and caveats:
`research/operators/HP03-62-oscillatory-shift-test.md`.

## HP-03.62.50 — Smooth positive-kernel moment/divisor dichotomy

For a smooth positive kernel `H` whose diagonal mixed derivatives have
polynomial growth, its canonical RKHS feature map has polynomial growth in
every derivative. The existing finite-moment root-ODE theorem then says a
first nonzero theta moment gives a positive high-root Gram limit, ruling out
pair orthogonality. If all moments vanish, scalarizing the feature map and
using theta-strip analyticity forces Fourier support into the real Xi
divisor. This extends .27–.30 to the specified RKHS kernel class without
assuming the formal common-core PDE. The all-moments-zero divisor branch
remains possible and is the known zero-dependent construction; features
outside the growth hypotheses remain open. Full proof and scope:
`research/operators/HP03-62-smooth-kernel-moment-dichotomy.md`.

## HP-03.62.51 — Subcritical double-exponential feature boundary

For smooth Hilbert-valued features whose every derivative is bounded by
`C_k exp(c exp(2|x|))` with one `c<pi`, the first-nonzero-moment obstruction
still excludes high-root orthogonality. If every moment vanishes, the
theta convolution is holomorphic only on the bounded real lens forced by the
growth/decay gap; this does not give global Xi-divisor support. The open gate
is whether root-ODE constraints extend local vanishing, or whether a
non-tempered flat feature can retain faithful root images. No operator claim.
Full note: `research/operators/HP03-62-subcritical-double-exponential-feature-boundary.md`.

## HP-03.62.52 — Kernel-level subcritical growth criterion

If a smooth positive kernel has diagonal mixed derivatives bounded by
`C_k exp(2c exp(2|x|))` with a single `c<pi`, its canonical RKHS feature map
lies in the HP-03.62.51 growth class. Therefore a first nonzero theta moment
precludes distinct high-root orthogonality; all moments zero gives only local
convolution vanishing for genuinely double-exponential growth. This makes
the obstruction directly checkable from the kernel and adds no operator
construction. Full note:
`research/operators/HP03-62-subcritical-kernel-growth-dichotomy.md`.

## HP-03.62.53 — Critical-coefficient moment obstruction

At the exact theta-tail growth coefficient `pi`, the root-ODE finite-moment
argument still applies if all feature derivatives satisfy
`exp(pi exp(2|x|)-beta|x|)` with `beta>9/2` (or the recorded polynomial
endpoint refinement). A mixed-derivative diagonal bound gives the same
result for canonical RKHS features. When all moments vanish, root images are
superalgebraically small, but the complex shift lens has no interior and
there is no global divisor-support conclusion. Detailed proof and tail audit:
`research/operators/HP03-62-critical-double-exponential-moment-boundary.md`.

## HP-03.62.54 — Critical shift-domain falsification

The feature `Phi(x)=exp(pi exp(2x)-x^2)` on the positive tail (smoothly
continued as 1 on the negative tail) lies in every stated critical derivative
envelope with beta>9/2. Its moments are finite and M_0>0, but its shifted
theta convolution converges for real shifts t<=0 and diverges for t>0.
Thus the critical growth bound alone gives no two-sided analytic shift
neighborhood. This is not a flat-moment or operator counterexample. Full
calculation: `research/operators/HP03-62-critical-shift-domain-test.md`.

## HP-03.62.55 — Supercritical oscillatory feature integral

For a fixed root, the asymptotic `|u_alpha(x)|~w(x)/(2 pi exp(2x))` implies
that a feature norm bounded below by `exp(a exp(2x))`, `a>pi`, is not Bochner
integrable. A scalar feature with phase `exp(i exp(d exp(3x)))` nevertheless
has a convergent one-sided improper integral by integration by parts, despite
divergent absolute norm. Its rank-one Gram family cannot make root images
orthogonal. This is a regularization/topology obstruction, not an operator
candidate. Full calculation:
`research/operators/HP03-62-supercritical-oscillatory-feature-integral.md`.

## HP-03.62.56 — Distributional root-moment dichotomy

Fourier division at a real Xi root shows `alpha*u_alpha -> -i w` in Schwartz
topology. Pairing this limit and the exact root ODE against any
Hilbert-valued tempered distribution proves the finite-first-nonzero-moment
orthogonality obstruction; if all distributional moments vanish, HP-03.62.30
gives Fourier support on the real Xi divisor. One integration by parts also
shows the HP-03.62.55 fast-phase scalar feature is tempered, correcting its
earlier characterization as lacking a canonical test-space functional. It
escapes Bochner integrability only. Non-tempered continuous functionals and
operator domains remain open. Full derivation:
`research/operators/HP03-62-tempered-distribution-root-moment-dichotomy.md`.

## HP-03.62.57 — Weighted-step dual moment dichotomy

For every continuous Hilbert-valued functional on the fixed test step T_a,
0<a<pi, the weighted root functions satisfy alpha*u_alpha -> -i*w in
T_a. Pairing the root ODE gives the same first-nonzero-moment obstruction as
in the tempered case. If every moment vanishes, the theta convolution is
identically zero on the bounded connected domain where translates belong to
T_a; this is exactly annihilation of the admissible local translate family,
not yet global Xi-divisor synthesis. Full proof:
`research/operators/HP03-62-weighted-step-dual-moment-dichotomy.md`.

## HP-03.62.58 — Inductive-limit dual moment dichotomy

For any continuous Hilbert-valued functional on `T_theta`, restriction to
each continuous Frechet-step inclusion transfers the weighted root limit and
moment recurrence from .57. A first nonzero moment still obstructs
high-root orthogonality. If all moments vanish, the convolution is
holomorphic throughout `|Im z|<pi/4` by the local-in-one-step holomorphic
translate estimate in .34, so the identity theorem gives annihilation of
every real theta translate. This upgrades the fixed-step local nullspace
description to the translation-stable LF dual. It does not prove
Xi-divisor support for non-tempered functionals or solve the predual
division problem. Next: seek an explicit non-divisor annihilator or a
weighted division theorem. Full manual proof:
`research/operators/HP03-62-inductive-dual-moment-dichotomy.md`.

## HP-03.62.59 — Full-strip LF holomorphy audit

The local-in-one-stage translate claim used by .58 was audited from the
theta series and inversion. On a compact subset of the open strip, the two
tail coefficients are uniformly positive; choosing `a_n<b<c_K` absorbs
all derivative prefactors in the weighted Frechet seminorms. Pointwise
holomorphy plus locally uniform seminorm bounds gives Frechet-valued
holomorphy. Thus composition with a continuous LF-dual functional is
holomorphic on the full connected strip. There is no common stage asserted
for the entire unbounded strip, and no divisor synthesis conclusion. Full
estimate audit:
`research/operators/HP03-62-LF-strip-holomorphy-audit.md`.

## HP-03.62.60 — Compact-open topology obstruction

An explicit sequence of high-frequency compactly supported bumps has
bilateral Laplace transforms converging to zero locally uniformly on C,
while the continuous LF seminorm `sup exp(|x|)|phi(x)|` remains a fixed
positive constant. Therefore compact-open analytic synthesis alone cannot
prove the `T_theta` predual closure criterion. Yulmukhametov's theorem on
weighted analytic spaces of bounded convex domains and classical `H(C)`
synthesis are relevant prior art, but neither transfers without weighted
tail control and an explicit transformed-operator identification. This is
not a counterexample to synthesis. Full construction and literature scope:
`research/operators/HP03-62-compact-open-topology-obstruction.md`.

## HP-03.62.61 — Necessary growth of Laplace transforms

For `phi in T_a`, the exact incomplete-gamma integral bound gives
`|L_phi(lambda)| <= p_(a,0)(phi)[a^(-r/2)Gamma(r/2)/2+E_1(a)/2]`,
`r=|Re lambda|`. Thus the real-direction logarithmic growth rate is at
most `(r/2)log(r/(2ae))+O(log r)`; integration by parts gives rapid decay
on the imaginary axis. These necessary bounds identify an anisotropic
entire-function setting for future division estimates, but do not
characterize the transform image or control `L_phi/Xi`. Next derive the
induced transform seminorms and examine usable Xi lower-bound contours. Full
proof:
`research/operators/HP03-62-Laplace-image-growth.md`.

## HP-03.62.62 — Exact transform topology and zero-free contour

For each `T_a`, the bilateral Laplace image is characterized exactly by its
Schwartz restriction to the imaginary axis and finiteness of the inverse
Fourier weighted-tail seminorms; these seminorms equal the original `p_(a,k)`.
On the unconditional zero-free lines `Re λ=±c`, `c>3/2`, the Mellin identity,
functional equation, Euler product, and Stirling give
`|L_w(±c+iτ)| ~= (1+|τ|)^(7/4+c/2)e^(-π|τ|/4)`. Thus division loses an
explicit exponential factor and the known Schwartz decay of `L_phi` is
insufficient by itself to control the quotient. The next gate is weighted
inverse-Fourier control of `L_phi/L_w` or a zero-jet counterexample. Full
derivation:
`research/operators/HP03-62-transform-topology-and-zero-free-contour.md`.

## HP-03.62.63 — Strictly subcritical quotient indicators synthesize

For a zero-jet `phi in T_a`, the quotient `Q=L_phi/L_w` is entire of order
at most one. Real-axis growth from .43 and zero-free-line bounds from .62,
combined with sector/strip Phragmen-Lindelof, show both vertical indicators
are at most `pi/4`. If both are strictly smaller, a second quadrant
Phragmen-Lindelof argument puts `Q` in an exponential-type class whose
Fourier-Borel analytic-functional carrier lies in a compact rectangle
strictly inside `|Im z|<pi/4`. Representing that functional by a finite
complex measure on a compact neighborhood and applying .46 gives
`phi` in the real-translate closure. Thus only critical-indicator
saturation can evade this route. No saturated counterexample or general
synthesis theorem is established. Full proof:
`research/operators/HP03-62-subcritical-quotient-synthesis.md`.

## HP-03.62.64 — Boundary-carried quotient test

Constructed `Q_+=exp(-i*pi*lambda/4)G(lambda)`, with `G` the Laplace
transform of a nonzero compactly supported smooth real density. `F=L_wQ_+`
is entire, has the full Xi zero divisor, and its restriction to the Fourier
axis is Schwartz: the exponential gamma decay is exactly canceled on one
half-axis, where `G(i*tau)` supplies rapid decay. The quotient has indicator
`pi/4` in one vertical direction. This is not yet an element of `T_theta`:
the exact inverse-Fourier weighted-tail seminorms are unresolved. A scoped
prior-art audit found that Odinokov's real compact-support exponential-type
synthesis theorem and Semenov's weighted-`L2` hereditary-completeness result
do not directly establish anything for this weighted Frechet/LF topology.
The candidate is the Schwartz limit of the inward complex-shift averages,
which are already in the translate closure; this weaker convergence does not
control the defining weighted seminorms.
Next obtain a two-tail representation/asymptotic for the inverse transform
and decide step membership. Do not call it a counterexample without proving
membership and nonsynthesis. Full note:
`research/operators/HP03-62-boundary-carrier-test.md`.

## HP-03.62.65 — Explicit Gevrey boundary obstruction

For `f(v)=exp(-1/(v-v_-)-1/(v_+-v)^2)` on `(v_-,v_+)`, define the associated
compact smooth real density in `u` by `rho(u)=2 exp(5u/2)f(exp(-2u))`.
Changing variables in Hedenmalm's theta series gives an absolutely convergent
boundary formula for the averaged translate. The left-end saddle of its
Fourier integral is unique and nonzero; the right endpoint is flatter, the
`n=1` theta mode dominates, and the `3i/A` correction is lower by `A^-1`.
Thus `|phi_+(x)|~C exp(3x-sqrt(2*pi)exp(x))`, which makes its zeroth `T_a`
seminorm infinite for every `a>0`. The selected boundary model is outside
`T_theta`; no synthesis counterexample results. The asymptotic and the
boundary interchange are manual and need independent audit. Next test all
compact smooth real carriers or construct a different saturated quotient
that passes the exact weighted seminorms. Full derivation:
`research/operators/HP03-62-gevrey-boundary-average-obstruction.md`.

## HP-03.62.66 — Compact smooth boundary-carrier no-go

For every nonzero compactly supported smooth complex density, the saturated
boundary average misses all `T_a` steps. The exact dilation sum is
`H(A)=sum_n n^4 K(n^2 A)`; Möbius inversion recovers `K`. If the average had
the double-exponential tail of one `T_a`, then the Fourier transform of the
nonzero compactly supported `q=-2f'+3f/v` would decay exponentially on the
positive ray. After translating the support to a half-line, the Wiener-Paley
logarithmic-integral theorem for bounded analytic functions rules this out.
This closes the smooth compact-complex-density boundary-average family, not
the saturated quotient problem generally. Manual proof; independent review
pending. Next consider noncompact analytic-functional carriers. Full note:
`research/operators/HP03-62-mobius-boundary-carrier-no-go.md`.

## HP-03.62.67 — Compact distribution boundary-carrier no-go

The .66 obstruction extends to every compactly supported distribution
carrier, provided its boundary Fourier multiplier defines a tempered
distribution and its inverse is assumed to lie in `T_theta`. If it did,
compact smooth mollification would remain in a weaker positive step by the
weighted translation estimate, while the mollified carrier is a nonzero
compact smooth density for small mollifier scale. Fourier convolution then
identifies the result with the boundary model excluded by .66. This avoids
any claim that smooth carriers are dense in the inductive-limit topology.
Noncompact carriers and general saturated quotients remain open. Manual
argument; independent review pending. Full proof:
`research/operators/HP03-62-compact-distribution-boundary-no-go.md`.

## HP-03.62.68 — Regular noncompact half-line-carrier no-go

The compact-support hypothesis can be removed for boundary densities whose
change-of-variables kernels `f` and `g=f/v`, extended by zero to the negative
axis, are smooth with every derivative in `L1`. The theta dilation sum and
Möbius inversion remain absolutely convergent. A `T_a` tail would force
one-sided exponential decay of the Fourier-Laplace transform of the
nonzero `L1` function `q=-2f'+3g`, supported on `[0,infinity)`, contradicting
the same half-plane logarithmic-integral condition. The Gaussian density
`rho(u)=exp(-u^2)` is an explicit noncompact example in this class. This
excludes a carrier class, not arbitrary saturated quotients. Manual proof;
independent review pending. Next examine tempered half-line distributions
and whether polynomial normalization preserves the one-sided obstruction.
Full note:
`research/operators/HP03-62-half-line-carrier-no-go.md`.

## HP-03.62.69 — Polynomially bounded half-line Fourier transform

Proved a distributional extension under an explicit transform-side
hypothesis: if `q` is tempered, supported on the positive half-line, and its
Fourier transform is a polynomially bounded function with exponential decay
on the positive ray, then `q=0`. Divide the transform by
`(1+i*pi*t)^M`; this is convolution with a one-sided exponential kernel, so
support is preserved and the normalized transform lies in `L2`. The
half-line Paley-Wiener theorem puts it in `H2`, whose logarithmic-integral
condition contradicts the one-sided exponential decay. Applied to the theta
boundary formula, this excludes carriers yielding nonzero `q=-2f'+3g` under
the specified absolute dilation/Möbius and Fourier-inversion hypotheses. The
`q=0` singular-carrier branch remains open. Manual proof; independent review
pending. Full note:
`research/operators/HP03-62-tempered-halfline-transform-no-go.md`.

## HP-03.62.70 — The `q=0` carrier audit

The exceptional kernel in .69 is explicitly solvable. On `v>0`, `q=0`
forces `f=Cv^(3/2)` distributionally; the inverse logarithmic change gives
`rho(u)=2C exp(-u/2)`, which is not tempered unless `C=0`. Hence the
exceptional branch is absent for tempered original-variable carriers under
the .69 transform hypotheses. Non-tempered analytic functionals remain
unclassified. Full calculation:
`research/operators/HP03-62-q-zero-kernel-audit.md`.

## HP-03.62.71 — Independent theta-dilation identity audit

Re-derived Eq. (1.2.3)'s analytic continuation, the `u` to `v` change of
variables, the `n^4` dilation weights, the Möbius inverse and the sign in
`q=-2f'+3g`. The correction term scales as `n^2/A` on both sides, confirming
that the `n^4` factor applies to the full `K(n^2A)`. Uniform integration by
parts also justifies the Abel boundary exchange in the regular carrier class.
No coefficient error was found. The Gevrey contour/saddle calculation and
the conditional distributional hypotheses were not independently verified.
Full audit:
`research/operators/HP03-62-theta-dilation-identity-audit.md`.

## HP-03.62.72 — Distributional `H2` transfer audit

Independently checked .69's one-sided convolution argument. The gamma kernel
has transform `(1+i*pi*t)^(-M)`, convolution is defined because addition is
proper on the two positive supports, and the polynomially normalized
boundary transform is in `L2` for `M>N+1/2`. The resulting nonzero
half-line-supported `L2` function has an `H2` lower-half-plane transform; its
logarithmic-integral condition contradicts the assumed positive-ray
exponential decay. No defect was found under the stated hypotheses. This
does not validate the separate distributional hypotheses in the theta
application. Audit:
`research/operators/HP03-62-distributional-H2-transfer-audit.md`.

## HP-03.62.73 — Gevrey endpoint saddle audit

Independently recomputed the left saddle `s=(i*xi)^(-1/2)`, its
`xi^(-3/4) exp(-sqrt(2*xi))` scale and nonzero coefficient; the right saddle
has scale `exp(-3 xi^(2/3)/2^(5/3))`. A lower-half-plane connector contributes
`O(exp(-delta*xi))`. The `I_g/I_f` ratio, `n=1` theta-mode dominance and
prefactor `A^(9/4)` yield the claimed tail
`exp(3x-sqrt(2*pi)exp(x))`. No leading-order error was found. The contour
error is still manual and should be made publication-grade before treating
this as independently proved. Full audit:
`research/operators/HP03-62-gevrey-saddle-audit.md`.

## HP-03.62.74 — Pontryagin spectral-weight notation audit

Audited Skelly's November 2026 alphaXiv preprint on Suzuki's localized Weil
operators. The stated definition `w_t=1/[u_{t,a},u_{t,a}]` is undefined for
non-real eigenvalues because their root spaces are neutral; the later Riesz
projection and multiplicity proof instead use the conjugate cross-pairing
`[u_{t,a},overline(u_{t,a})]`. This appears to be a repairable statement
error, not a refutation of the intended result. The local operator and
counting results remain distinct from its conditional global convergence
theorem, which assumes finitely many off-line zeros and does not prove RH.
Full audit:
`research/operators/HP03-62-pontryagin-weight-notation-audit.md`.

## HP-03.62.75 — Global Pontryagin-space foundation audit

The §5.1 sequence-space definition was checked on a conjugate pair. As
printed, `Jx(zeta)=overline(x(bar-zeta))` is conjugate-linear, while the
claimed `P_+-P_-` is complex-linear; the displayed pairing is not a
Hermitian Pontryagin form. Equation (19)'s non-real Riesz projection also
uses the neutral self-pairing as denominator. Removing the overline from
the coordinate swap and pairing against the conjugate coordinate repairs
both algebraic mismatches and matches the later proof, so this is a source
definition/formula error, not a no-go for the intended construction. The
global theorems are not established from the printed definitions until
corrected or independently reconstructed. Full audit:
`research/operators/HP03-62-pontryagin-space-foundation-audit.md`.

## HP-03.62.76 — Conditional compression identity

Under the corrected linear coordinate swap `J0 x(zeta)=x(bar-zeta)` and
assuming the local Weil sampling map extends to an isometric embedding into
the corresponding global Pontryagin space, Fourier differentiation gives
`j_a^{[*]}D^{-1}j_aD_a u=u` exactly on the smooth compactly supported core.
This checks the algebraic heart of the compression route, conditional on
the sampling/form-domain hypotheses. It does not verify those hypotheses or
Kato convergence, and the limit space remains zero-defined in the
finite-off-line-zero argument. Full derivation:
`research/operators/HP03-62-corrected-compression-identity.md`.

## HP-03.62.77 — Sampling-map source audit

Under the corrected Hermitian sequence-space form and the explicit
finite-off-line-zero hypothesis, independently checked the source's
sampling-map injectivity, upper bound, lower bound and density argument.
Littlewood zero gaps plus Beurling sampling give the strict density threshold
`D/2>a/pi`; Titchmarsh's unit-interval multiplicity bound and a Schwartz
reproducing kernel yield the logarithmically weighted upper sum. The
finite-exception exponential-polynomial argument gives dense range. No RH
is used, but finiteness of off-line zeros is essential. The source's local
form-domain/log-norm equivalence and later norm equivalence remain separate
gates. Full audit:
`research/operators/HP03-62-sampling-map-audit.md`.

## HP-03.62.78 — Logarithmic form-domain audit

Independently checked the explicit kernel proof of the localized Weil form
domain. The comparison with `K_a(xi)~log(2+|xi|)` is correct, but its
displayed translation-difference identity omits
`2||u||_2^2 integral_(2a)^infinity k(x) dx`, since the shifted supports are
disjoint for `x>2a`. This is a fixed-`a` bounded `L2` term, absorbed by the
stated form-equivalence constants; the logarithmic form domain and core
claim survive. Full derivation:
`research/operators/HP03-62-log-form-domain-audit.md`.

## HP-03.62.79 — Proposition 5.4 closed-range audit

Under the corrected Hermitian pairing and finite-off-line-zero hypothesis,
combined the upper sampling estimate, the lower real-zero sampling bound,
the finite-dimensional negative-coordinate bound, and the local form-norm
equivalence. This gives an explicit two-sided comparison between
`||Su||_ell2^2` and `Q_W(u)+C||u||_2^2`, hence a lower bound in the local
form majorant norm and a closed range equal to `M_a`. For `a` outside `E`,
the spectral gap also removes the form radical. This verifies the step
conditionally; it neither repairs the printed global pairing nor proves
RH. Next: audit Proposition 5.5's negative-index stabilization and
exceptional-set boundedness, then Proposition 5.7. Full derivation:
`research/operators/HP03-62-proposition-5-4-closed-range-audit.md`.

## HP-03.62.80 — Proposition 5.5 index and exceptional-set audit

Checked the two deductions under the corrected global pairing and sampling
hypotheses. Density approximates a basis of the finite global negative
subspace; openness of negative definiteness puts a full-index negative
subspace in every sufficiently large local image. If exceptional `a_n`
escaped to infinity, normalized local radical vectors would be weakly null
against every fixed local image, while their finite-dimensional negative
projection has norm squared exactly `1/2`, a contradiction. Thus the
negative index stabilizes and `E` is bounded under the stated assumptions.
No RH consequence is unconditional. Next: audit Proposition 5.7's uniform
projections and Hilbert–Schmidt limit. Full audit:
`research/operators/HP03-62-proposition-5-5-exceptional-set-audit.md`.

## HP-03.62.81 — Proposition 5.7 projection-convergence audit

The fixed maximal-negative-subspace decomposition gives uniformly bounded
Pontryagin projections and strong convergence to the identity. Found an
adjoint-order typo in the printed right Hilbert–Schmidt limit:
`C(Pi-I)` equals `((Pi^*-I)C^*)^*`, not `((Pi-I)C^*)^*`. Since
`Pi^*=J Pi J` also converges strongly, the corrected identity proves the
needed limit and hence `Pi C Pi -> C` in Hilbert–Schmidt norm. This repairs
the convergence argument conditionally; it does not fix the global pairing
or prove RH. Next audit the compact-operator spectral perturbation and
annular exclusion. Full audit:
`research/operators/HP03-62-proposition-5-7-projection-convergence-audit.md`.

## HP-03.62.82 — Compact spectral-limit audit

Checked the Kato compact-operator step under Proposition 5.7's corrected
Hilbert–Schmidt convergence. Each reciprocal zero is an isolated simple
coordinate eigenvalue, so Riesz projection rank gives one algebraically
simple local eigenvalue. The compact annular exclusion, together with an
operator-norm bound beyond its outer edge, rules out extra eigenvalues in a
fixed finite local spectral region; reciprocal zero modes only represent
the `t`-infinity tail. This is conditional and zero-dependent, not an
independent RH proof. Next audit the spectral-weight and entire-function
limits in the rest of Theorem 1.6. Full note:
`research/operators/HP03-62-compact-spectral-limit-audit.md`.

## HP-03.62.83 — Theorem 1.6(ii) spectral-exhaustion audit

The `kappa` upper off-line zeros produce `kappa` algebraically simple local
upper eigenvalues, exhausting the stabilized negative index in Theorem 1.3
and leaving zero negative index on the real roots. Real root spaces are
therefore positive. To conclude they are one-dimensional, the proof needs
Theorem 1.2(ii)'s one-dimensional deficiency kernel as well as Lemma
2.1(iii)'s exclusion of Jordan chains; the latter alone is insufficient.
With both facts, all real eigenvalues are simple and of positive type. This
is conditional and zero-dependent. Next audit Theorem 1.6(iii)'s tail and
canonical product. Full note:
`research/operators/HP03-62-theorem-1-6-ii-spectrum-audit.md`.

## HP-03.62.84 — Theorem 1.6(iii) product-limit audit

The Hilbert–Schmidt eigenvalue inequality bounds the reciprocal-square sum
of local roots. Subtracting the finite inside spectrum, already matched by
Theorem 1.6(i), gives a uniform tail bounded by the convergent zero-side
tail. Evenness and Hadamard factorization yield genus-zero products with
one factor per distinct `±` pair; finite product convergence plus the
uniform tail estimate gives local uniform convergence. No defect found
under the preceding conditional hypotheses. The limit does not recover
multiplicities. Next audit the spectral-weight convergence independently.
Full note:
`research/operators/HP03-62-theorem-1-6-iii-product-limit-audit.md`.

## HP-03.62.85 — Theorem 1.7(ii) spectral-weight audit

Riesz-projection convergence yields the multiplicity limit after using the
cross-pairing for nonreal eigenvalues and a real-even test transform `H`:
both local and global pairings are respectively `w_t H(t)^2` and
`m_zeta H(zeta)^2`. The source prints a conjugate at `t` in one place where
`overline(H(bar t))=H(t)` is required. This repairs a conjugation error; the
weight theorem remains conditional on the corrected pairing, prior
spectral convergence, and finite off-line set. Full audit:
`research/operators/HP03-62-theorem-1-7-ii-weight-limit-audit.md`.

## HP-03.62.86 — Lemma 5.9 tightness audit

The two test transforms have no common real zero and satisfy
`|H_1(t)|^2+|H_2(t)|^2 >= c/(1+t^2)`. Positivity of large-`a` real weights
and bounded convergence of the finite nonreal contribution give uniform
weighted summability. Subtracting the finitely many matched inside zeros
gives tight tails. Found a conjugate omission in the printed limiting
formula: for odd `u_2`, the un-conjugated real-axis product is negative;
restoring `overline(H_j(bar zeta))` makes it `|H_j|^2` and repairs the
proof. Full audit:
`research/operators/HP03-62-lemma-5-9-tightness-audit.md`.

## HP-03.62.87 — Theorem 1.7(iii) Cauchy-limit audit

Paired `±t` terms cancel the regularizers and have kernel
`2z/(t^2-z^2)=O_K((1+|t|^2)^-1)`. Finite poles converge by Theorems
1.6(i) and 1.7(ii); the corrected Lemma 5.9 tight tails and the order-one
zero-side sum make both remainders uniformly small. The logarithmic
derivative sign is correct. This yields locally uniform convergence only
off `R union Z`; Proposition 6.7's negative-square count remains separate.
Conditional, zero-dependent result. Full audit:
`research/operators/HP03-62-theorem-1-7-iii-cauchy-limit-audit.md`.

## HP-03.62.88 — Proposition 6.7 signature audit

The local summability proof checks by the two-test frame. A source-level
defect appears in §6.3: the displayed diagonal weighted form is not
generally Hermitian and does not have the claimed conjugate-pair index.
Replacing it by the conjugate-cross form gives a Hermitian pair block of
signature `(1,1)`, matches the subsequent Cauchy-kernel Gram formula, and
recovers exactly `kappa(a)` negative squares. The theorem needs this
correction to be valid. Full audit:
`research/operators/HP03-62-proposition-6-7-signature-audit.md`.

## HP-03.62.89 — Theorem 6.5 kernel-count audit

Under the corrected cross-pair form, the regularized Cauchy transform's
Pick kernel is exactly the Gram kernel of `k_z(t)=(z-t)^-1`. The
accumulation-point identity theorem and the escaping non-Blaschke argument
both prove sampled-kernel density in the majorant Hilbert space. This makes
finite Pick matrices recover the full negative index: negative real
weights plus one per nonreal pair. The printed diagonal pairing must be
corrected. Full audit:
`research/operators/HP03-62-theorem-6-5-kernel-count-audit.md`.

## HP-03.62.90 — Theorem 6.6 transfer audit

Finite Pick-matrix continuity proves the transfer inequality under the
corrected signature and sampling hypotheses. The RH implication requires
approximants of index zero and verified pointwise convergence; the local
spectral family gives only a conditional, zero-dependent consistency result
under the finite-off-line hypothesis. No independent RH proof or
zero-independent operator arises from this chain. The current §5–6 audit is
closed at this conditional scope; pivot to a distinct operator construction
question. Full note:
`research/operators/HP03-62-theorem-6-6-transfer-audit.md`.

## HP-03.62.91 — Rank-one repair of the Laplace feature kernel

For an even compactly supported positive measure, the HP-03.62.26 Laplace
feature kernel has strictly positive real Gram entries on distinct positive
real roots. Adding one positive separable feature cannot orthogonalize three
such roots: its three scalar pair products would all have to be negative
real, whose cyclic product contradicts nonnegativity of a squared modulus.
This is only a rank-one augmentation obstruction for that candidate, not a
no-go for higher rank or general kernels. Full proof and scope:
`research/operators/HP03-62-rank-one-laplace-repair-obstruction.md`.
Next investigate the finite-rank extension, then pivot to a nonseparable
variable feature candidate.

## HP-03.62.92 — Finite-root Gram cancellation

For any fixed finite family of `n` vectors, a PSD Gram augmentation of rank
`n-1` can cancel all off-diagonal entries: choose a positive-definite block
with prescribed off-diagonal values and complete by its Schur complement.
For a chosen root set this is explicitly zero-dependent and does not define
a coherent operator. It shows the rank-one obstruction cannot be inferred
from finite positivity alone. Full proof:
`research/operators/HP03-62-finite-root-gram-cancellation.md`.
Next require a single zero-independent feature construction on the full
root family; finite interpolatory completions are not acceptable evidence.

## HP-03.62.93 — Finite-rank augmentation bound

For the even-measure Laplace candidate, any rank-`r` positive separable
augmentation yields pairwise strictly negative real feature inner products
if it cancels the positive base cross terms. Realification and the
strictly-obtuse-set bound imply at most `2r+1` roots; rank one is further
limited to two by the cyclic-product obstruction. Thus no fixed finite-rank
addition handles the infinite positive-root family. Infinite-rank,
zero-independent kernels and operator properties remain open. Full note:
`research/operators/HP03-62-finite-rank-augmentation-bound.md`.

## HP-03.62.94 — Quadratic-chirp kernel falsification

The infinite-rank positive kernel `w(x)w(y)sinc(x^2-y^2)` has a
zero-independent feature map with polynomially growing derivatives. Its
zeroth theta moment is nonzero, so HP-03.62.29 gives a positive scaled
cross-Gram limit along high positive roots. This explicitly rejects the
quadratic-chirp candidate and confirms that leaving the translation-invariant
class is not enough. Full application:
`research/operators/HP03-62-chirp-kernel-moment-falsification.md`.
Next move beyond polynomial-growth features and test the flat-moment branch
under a topology that still defines root images.

## HP-03.62.95 — Unitary theta-translate quotient obstruction

For `Q=T_theta/closure(span{w(.-t)})`, Fourier jets at a zero of order `m`
show that the first `m` parameter root-chain classes are independent and
nonzero. The induced translation generator has a Jordan block of size `m`.
A faithful Hilbert embedding intertwining translations with a strongly
continuous unitary group would make its generator self-adjoint, forcing all
zero parameters real and all multiplicities one. This is a conditional
criterion plus a multiplicity obstruction for this quotient construction;
the Hilbertization itself remains open. Full derivation:
`research/operators/HP03-62-translation-quotient-unitarity-obstruction.md`.
Next investigate whether any natural Hilbert seminorm on the zero-independent
quotient can be positive, translation-invariant, and injective on all root
chains; a multiple zero would falsify this route outright.

## HP-03.62.96 — Classification of continuous invariant positive forms

The Bochner–Schwartz representation shows any jointly continuous,
translation-invariant positive form on `T_theta` is a positive spectral
measure. Requiring the theta translate class to vanish forces support onto
the real Xi zeros, hence a weighted atomic sample form. Faithfulness on the
quotient requires RH, simplicity, and the still-open Fourier zero-set
synthesis equality in `T_theta`; conversely those conditions give a
continuous faithful sample form that completes to a diagonal self-adjoint
operator with every zero parameter as an eigenvalue. This sharply specifies
the unresolved gates but is not an unconditional construction. Full proof
and scope: `research/operators/HP03-62-translation-invariant-form-classification.md`.
Next investigate whether the synthesis equality can be established in this
topology, or whether a nonzero zero-set-flat test function yields a direct
counterexample.

## HP-03.62.97 — Infinitely flat carrier approaching the strip boundary

For a vertical carrier approaching `Im z=pi/4` with density `exp(-1/s)`,
the quotient saturates one critical indicator and `L_w Q` is Schwartz on
the Fourier line with all Xi zero jets. The inverse theta average has a
nonzero `n=1` saddle tail `exp(3x-2 sqrt(2 pi) exp(x))`; hence it lies in no
`T_a`. This extends the endpoint stress test beyond carriers supported
directly on the boundary but does not settle the full synthesis equality.
The contour/saddle remainder needs independent review. Full note:
`research/operators/HP03-62-flat-interior-boundary-carrier.md`.
Next analyze finite-order flat profiles and then the general compact complex
carrier with support merely touching the critical boundary.

## HP-03.62.98 — Finite-flatness carrier family

For each fixed `0<p<=1`, the carrier density `exp(-1/s^p)` approaching the
critical boundary yields a zero-jet product with Schwartz Fourier data, but
the inverse tail is `exp(-C_p exp(2p x/(p+1)))`; it lies outside every
`T_a`. The `p=1` constants reproduce .97, and the higher theta modes have a
strict saddle gap. This is not a general boundary-carrier exclusion.
Uniform saddle estimates need independent review. Full derivation:
`research/operators/HP03-62-finite-flatness-boundary-carriers.md`.
Next test `p=2`, where the phase correction grows and a complex saddle is
required; try to falsify the real-saddle continuation.

## HP-03.62.99 — Quadratic flatness with shifted Gaussian saddle

For `rho(s)=exp(-1/s^2)chi(s)`, the `p=2` phase correction moves the saddle
by one Gaussian width. Keeping that term gives the nonzero factor
`exp(4/3) int exp(-3u^2-4iu)du=sqrt(pi/3)`; the inverse tail has principal
decay `exp(-3 pi^(2/3)R^(2/3))` and therefore misses every test step. This
rejects one cancellation scenario, not arbitrary profiles. Full derivation:
`research/operators/HP03-62-quadratic-flatness-boundary-carrier.md`.
Next examine `p>2`, when phase variation exceeds the real Gaussian width.

## HP-03.62.100 — All finite positive flatness orders

For every fixed `p>0`, scaling by
`epsilon=(p/(2*pi*R))^(1/(p+1))` puts the exact mode phase into a uniformly
analytic perturbation of `-t^(-p)-p*t`. Its simple saddle persists at
`t=1-2i*epsilon/(p+1)+O(epsilon^2)`, with leading real action
`-C_p R^(p/(p+1))`. A strict absolute damping gap separates every `n>=2`
theta mode. Thus all selected positive `exp(-1/s^p)` carriers miss every
`T_a`, but general signed/oscillatory carriers and translate synthesis
remain open. Full argument and contour qualifications:
`research/operators/HP03-62-all-finite-flatness-boundary-carriers.md`.
Next test a genuinely oscillatory endpoint profile that could cancel or
alter the single-saddle leading contribution.

## HP-03.62.101 — Reciprocal-phase oscillatory carrier

For `rho(s)=exp(-(1-i)/s)chi(s)`, the endpoint Fourier-ray saddle has the
stated `sqrt(R)` scale. A temporary cutoff objection was audited and
withdrawn: the exact theta mode has modulus
`exp(-pi*n^2*R*sin(2s))`, so a smooth transition bounded away from zero is
`O(exp(-c*n^2*R))`. The earlier q=1 inverse-tail asymptotic and exclusion
from every `T_a` are restored. See the audit correction in
`research/operators/HP03-62-oscillatory-boundary-carrier.md`.

HP-03.62.102 tests `rho(s)=exp(-1/s+i/s^2)chi(s)`. The substitution `t=1/s`
and rotation to `arg(t)=pi/6` put the endpoint saddle on the deformed path.
For `r=(pi R)^(1/3)`, a nonzero first-mode saddle gives rate
`-(3*sqrt(3)/2)(r^2+r)+O(log R)`; the exact cutoff transition is
`O(exp(-cR))`. A ray modulus estimate gives the higher-mode rate
`C_eta*n^(4/3)R^(2/3)` with a strict n>=2 gap for sufficiently small eta.
Thus this explicit q=2 inverse misses every `T_a`; it is not a synthesis
counterexample. Full manual derivation:
`research/operators/HP03-62-higher-phase-saddle-audit.md`. Uniform mode
constants and independent contour review remain open. Next classify the
saddles for q>=3 and test signed multi-carrier cancellation.

HP-03.62.103 tests `rho(s)=exp(-1/s+i/s^3)chi(s)`. In `t=1/s`, the
analytic tail rotates to `arg(t)=pi/8`, where the leading phase
`i*t^3-2*pi*R/t` has a unique nondegenerate saddle on the path. The exact
theta correction is lower order and the ray modulus yields a uniform mode
rate `C_eta*n^(3/2)R^(3/4)` with a strict higher-mode gap. The full inverse
has log tail `-C_3R^(3/4)+O(R^(1/2))` and misses every `T_a`; no
synthesis-counterexample or operator claim follows. Full manual calculation:
`research/operators/HP03-62-cubic-reciprocal-phase.md`. Uniform mode constants
and independent human review remain outstanding. Next derive the fixed-
integer q family and test signed two-carrier cancellation.

HP-03.62.104 generalizes the rotated-ray method to every fixed integer
`q>=2` and `c>0`. The accessible angle is
`theta_q=pi/(2(q+1))`; on that ray the leading phase is
`exp(i*(pi-theta_q))*(v^q+q/v)`, with one nondegenerate saddle at `v=1`.
The first-mode rate is
`C_(q,c)R^(q/(q+1))`, where
`C_(q,c)=(q+1)c*cos(theta_q)*(2*pi/(c*q))^(q/(q+1))`. A common ray estimate
gives higher-mode exponent rates proportional to `n^(2q/(q+1))`, yielding a
strict gap for n>=2. Thus every such fixed-integer profile lies outside
every `T_a`; no synthesis counterexample or operator result follows. Full
manual derivation:
`research/operators/HP03-62-integer-phase-family.md`. Detailed mode-constant
audit and independent review remain open. Next test signed two-carrier
cancellation and define the limits of the fixed-q argument.

HP-03.62.105 shows finite signed combinations with distinct `(q,c)` pairs
cannot cancel the dominant tail: `q/(q+1)` increases with q, and for fixed
q the coefficient `C_(q,c)` increases with c. The unique lexicographically
smallest pair dominates all others in modulus. Exact ties combine their
coefficients; cancellation then removes the shared endpoint germ and leaves
only interior cutoff support. This excludes finite distinct-rate tuning only;
it proves no `T_a` membership for the tied residual. Full note:
`research/operators/HP03-62-finite-phase-mixture.md`. Next test continuous
phase distributions and interference of a continuum of saddles.

HP-03.62.106 averages the reciprocal phase `exp(i*c/s^q)` against the
Gaussian law `pi^(-1/2)exp(-c^2)dc`. The c-integral is exactly
`exp(-1/(4*s^(2q)))`, so after including `exp(-1/s)` it is a positive
flatness profile of order `p=2q`. By HP-03.62.100 its inverse has a
sublinear `R^(2q/(2q+1))` tail and misses every `T_a`. This rejects the
Gaussian mixing law only; compact/signed phase measures remain open. Full
note: `research/operators/HP03-62-gaussian-phase-mixture.md`. Next analyze a
compact phase law with a flat lower endpoint.

HP-03.62.107 averages the phase uniformly on `[c0,c1]`:

    integral exp(i*c/s^q)dc/(c1-c0)
      =s^q*(exp(i*c1/s^q)-exp(i*c0/s^q))/(i*(c1-c0)).

For `c0>0`, the smaller c endpoint has the slower q-saddle and dominates.
For `c0=0`, a nonoscillatory `s^q exp(-1/s)` term appears and its p=1
`sqrt(R)` rate dominates the q>=2 endpoint. Either way this particular
compact continuous mixture remains outside every `T_a`. General signed or
flat phase densities remain open. Full note:
`research/operators/HP03-62-uniform-phase-mixture.md`.

HP-03.62.108 averages `exp(i*c/s^2)` against `exp(-c-1/c)dc`. Its exact
transform is `2*(1-i*u)^(-1/2)K_1(2*sqrt(1-i*u))`; with `u=s^-2`, the
endpoint carrier becomes `s^(3/2)exp(-beta/s)` with
`beta=1+sqrt(2)-i*sqrt(2)`. The inverse has a nonzero `sqrt(R)` saddle, and
the exact real damping gives a strict higher-mode gap. Thus this continuous
noncompact mixing law also misses every `T_a`. Full manual calculation:
`research/operators/HP03-62-bessel-phase-mixture.md`. Bessel identities are
checked against NIST DLMF; contour and mode estimates remain manual. General
phase measures remain open.

HP-03.62.109 makes the Bessel phase law compactly supported: multiply
`exp(-c-1/c)` by a Gevrey-3/2 cutoff equal to one near c=0. The removed
upper tail has Fourier transform `O(exp(-d*u^(2/3)))`, faster than the
lower-end Bessel saddle `u^(-3/4)exp(-sqrt(2u))`. The compact transform
therefore retains the same `s^(3/2)exp(-beta/s)` carrier, and the theta
inverse still misses every `T_a`. This is one specified phase law, not a
general result for compact densities. Full note:
`research/operators/HP03-62-compact-flat-phase-mixture.md`. The Gevrey
Fourier estimate and inverse transfer remain manual; next pivot to an
independent operator/positivity construction.

HP-03.62.110 derives an exact incomplete-gamma upper bound for the vertical
Fourier growth of every `T_a` test function. Its leading `y log y` scale
matches the double-exponential tail of `w` and Xi, so a coarse entire-function
bound cannot settle quotient synthesis. Division by Xi in the test-function
Fourier image is only a sufficient route, not a necessary one: `w` is in the
translate span while `F_w/Xi=1` corresponds to a point mass. The actual gate
is the closure of the Xi-generated multiplier ideal in the LF topology.
Known sufficient quotient classes remain those in HP-03.62.42 and .45;
whether the Fourier growth criterion extends to every zero-jet transform is
open. Platonov's exponential-growth theorem does not cover this
test topology, and a recent weighted-L2 hereditary-completeness result is
not transferable. The exact bound is proved; the remaining issue is closure
of the full Xi-generated multiplier ideal. Full note:
`research/operators/HP03-62-critical-Fourier-growth-division.md`.

HP-03.62.111 gives the compatible-horizontal-line Fourier criterion for
`T_theta` up to arbitrarily small loss in the step parameter. Weighted line
`L2` norms give the forward incomplete-gamma envelope; the converse uses
Plancherel, Sobolev and the optimized line height `k=2A exp(2|x|)` to recover
all smaller weights. This supplies an explicit function-space description,
not a synthesis theorem. The quotient test-space division route was narrowed:
it is sufficient, not necessary; closure of the Xi-generated multiplier
ideal is the actual gate. Independent functional-analysis review remains
pending. This criterion complements, rather than supersedes, the sufficient
classes .42/.45. Full notes:
`research/operators/HP03-62-Fourier-image-test-space.md`.

HP-03.62.112 tests a Gaussian noncompact smoothing of the boundary quotient.
The Fourier restriction is Schwartz, but shifting the inverse contour to
`tau=u-i*y` and centering with `x=sigma^2*y+(log xi)'(y+1/2)` yields a
nonzero limiting integral and the tail
`log|phi_sigma(x)|=-sigma^2*y^2/2-y/2+O(log y)`. This Gaussian tail is too
slow for every `T_a`, so this candidate is not an actual zero-jet element in
the synthesis problem. Full manual derivation:
`research/operators/HP03-62-gaussian-boundary-smoothing-no-go.md`.

HP-03.62.113 tests the quartic entire multiplier `exp(-lambda^4)`. The
dominant lower saddle `tau_+=(x/4)^(1/3)exp(-i*pi/6)` lies where the
boundary exponential cancels the gamma decay; the competing lower saddle
is suppressed by `exp(-pi*sqrt(3)*(x/4)^(1/3)/4+O(log x))`. The leading
coefficient is nonzero because zeta tends to one in the saddle's right
half-plane. The inverse tail is
`log|phi_4(x)|=-3/(2*4^(4/3))*x^(4/3)+O(x^(1/3)log x)`, so this candidate
also lies outside every `T_a`. The contour proof remains manual pending
independent review. Full note:
`research/operators/HP03-62-quartic-boundary-smoothing-no-go.md`.

## HP-03.62.114 — Even polynomial boundary smoothing family

For every even degree `p>=4`, the quotient multiplier
`exp(-i*pi*lambda/4+(-1)^(p/2+1)*a*lambda^p)`, `a>0`, restricts to a Schwartz
Fourier-line product while retaining the Xi divisor. The standard
super-Gaussian saddle pair has equal phase action; the factor
`exp(pi*tau/4)` suppresses the left saddle by `exp(-pi*R*cos(delta)/2)`,
where `R=(x/(pa))^(1/(p-1))` and `delta=pi/(2(p-1))`. At the surviving right
saddle the zeta factor tends to one. The predicted inverse tail is
`log|phi(x)|=-C_(p,a)*x^(p/(p-1))+O(x^(1/(p-1))*log x)`, so this entire family
misses every `T_b` step. Boyd (2014) is prior art for the bare even-power
Fourier saddle pair; the Xi-amplitude transfer is a manual argument, not a
machine-checked theorem, and its uniform contour estimates need independent
review. This is not a synthesis counterexample. Full note:
`research/operators/HP03-62-even-polynomial-boundary-smoothing-no-go.md`.

## HP-03.62.115 — Cosh boundary smoothing

The entire quotient `exp(-i*pi*lambda/4-2*cos(lambda))` restricts to
`Xi(tau)*exp(pi*tau/4-2*cosh(tau))`, which is Schwartz and preserves the Xi
divisor. Shifting to `tau=u-i*pi/2` factors out `exp(-pi*x/2)` and leaves
phase `2*sinh(u)-x*u`, with two real saddles `±arcosh(x/2)`. At the positive
saddle the completed zeta argument has fixed real part `1/2+pi/2>1`; the
Euler product gives uniform upper and lower bounds, so the leading coefficient
cannot vanish. The boundary exponential suppresses the negative saddle, and
stationary phase gives
`log|phi(x)|=-pi*x/2-(1/2)log(x)+(7/4+pi/4)log(log(x))+O(1)`.
Thus this double-exponential Fourier damping still lies outside every `T_b`.
The bare transform is `2*K_(i*x)(2)` (DLMF §10.32.9); the amplitude-weighted
contour limit and remainder are manual and need independent review. No
synthesis counterexample or RH implication follows. Full note:
`research/operators/HP03-62-cosh-boundary-smoothing-no-go.md`.

## HP-03.62.116 — Full-core self-adjointness forces translation invariance

If a continuous injective Hilbert embedding of a translation-smooth locally
convex space has a self-adjoint operator extending `i*partial` on its full
smooth core, every embedded translation orbit is a strong solution of the
unitary evolution generated by that operator. Uniqueness gives
`J tau_t=exp(-itA)J`; the pullback form is therefore translation-invariant.
Applied conditionally to `Q=T_theta/S`, this means a non-invariant continuous
form cannot evade .96 while keeping the full quotient derivative as the
self-adjoint operator core. The existing Bochner–Schwartz classification
then leaves RH, simple zeros and zero-set synthesis as the gates to a faithful
model. Smaller domains, other operators and discontinuous embeddings remain
outside the lemma. Full proof and scope:
`research/operators/HP03-62-selfadjoint-translation-form-invariance.md`.

## HP-03.62.117 — Generalized Bochner–Schwartz scope audit

The existing Fourier-hyperfunction Bochner–Schwartz theorem assumes
analytic test functions with exponential spatial weights; ultradistribution
versions assume factorial derivative bounds from a specified sequence.
Neither hypothesis follows from `T_theta`, whose stages contain all
`C_c^infinity` and whose dual admits sub-double-exponential growth
functionals. Thus those theorems do not automatically classify a proper
non-tempered Hilbert domain. Strongly continuous translations still give
finite positive spectral measures for each Hilbert vector by ordinary
Bochner, but Xi-zero support requires complete root-span correspondence. If
the form is continuous on the compact-test core, ordinary
Bochner–Schwartz applies and forces tempered spectral measure. Full prior-art
and topology audit:
`research/operators/HP03-62-nontempered-bochner-scope-audit.md`.

## HP-03.62.118 — Positive Fourier-hyperfunction null features have Xi-supported spectrum

The HP-03.62.117 scope audit left open whether Fourier-hyperfunction
Bochner–Schwartz gives any useful support information inside its proper
domain. For a positive-definite `u in F'`, Chung–Kim's Theorem 3.3 gives a
positive infra-exponentially tempered measure `mu` with `u=widehat mu`.
The theta kernel `w` belongs to `F` by its uniform double-exponential decay
on smaller strips and Cauchy's derivative bounds. If the convolution is
defined in `F'` and `w*u=0`, Fourier transformation gives
`Xi·widehat u=0` up to the fixed Fourier normalization. Since `Xi` is smooth
and nonzero away from its real zero set, the spectral measure is
supported on `Z_R(Xi)` and is therefore atomic there. This is an exact
classification implication for this restricted positive nullspace, not for
all of `T_theta'`.

The conclusion sharpens .117 but does not close the operator problem:
positivity in `F'` has not been derived from a zero-independent dense domain,
and divisor support gives neither Hilbert-norm completeness nor a
self-adjoint realization. See
`research/operators/HP03-62-positive-hyperfunction-zero-support.md` for the
Fourier convention, multiplier hypotheses, support proof, prior art and
limitations. The cited theorem was checked in its publisher-hosted PDF; the
application is a manual derivation, with no Lean proof or independent review.

## HP-03.62.119 — Dense theta-annihilated unitary domains force Xi support

An operator-level criterion avoids assuming completeness of named root
vectors. Let `U_t=exp(-itA)` be a strongly continuous unitary group and
`Wv=int w(t)U_t v dt`. Since `w in L^1`, `W` is bounded. If `W` vanishes on
a dense Hilbert subspace, then it vanishes everywhere. The spectral theorem
identifies `W=Xi(A)`; hence every scalar spectral measure is supported on
the discrete real zero set of `Xi`, and `A` is pure point there. This does
not force every real Xi zero to occur or determine eigenspace multiplicity.

For a proper domain in `Q=T_theta/S`, the missing hypothesis is an actual
Hilbert-space Bochner-integral identity on a dense image. The source quotient
relation does not transfer through an unbounded or discontinuous embedding.
This makes the domain gate precise: prove integrated
intertwining/annihilation and density, then separately address faithfulness,
zero independence and multiplicity. A direct-sum example shows why density
cannot be dropped. Full statement and proof:
`research/operators/HP03-62-dense-domain-spectral-support.md`.

## HP-03.62.120 — Closability transfers the quotient average to Hilbert space

The dense source core `D_Q=pi(C_c^infinity)` suffices. For compactly
supported `phi`, the weighted integral `int w(t) tau_t phi dt` converges in
some `T_b` with `b exp(2R)<pi`, by the double-exponential theta tail; after
changing variables it is a limit of finite sums of translates of `w`, hence
is zero in `Q`. If a translation-intertwining map `J:D_Q->H` is closable and
has dense range, the corresponding finite sums converge to zero in `Q` and
their images converge to `int w(t)U_tJq dt` in `H`. Closability makes this
Hilbert integral zero on the dense image. HP-03.62.119 then forces
`Xi(A)=0` and pure-point spectrum on real Xi zeros.

This isolates a viable proper-domain criterion without assuming continuity
of `J`: closability and dense image transfer the source identity. It remains
conditional; no zero-independent such `J`, faithfulness, or multiplicity
correspondence has been constructed. Full weighted estimate and proof:
`research/operators/HP03-62-closable-quotient-transfer.md`.

## HP-03.62.121 — Regularized real-zero measure is not an independent operator

Tested the positive regularization
`dmu_eps=(eps/pi)|Xi'|/(Xi^2+eps^2) dt`. Local rescaling at a real zero of
any finite multiplicity gives unit limiting mass, so `mu_eps` converges
vaguely to counting measure on distinct real Xi zeros. The induced
multiplication operator on `ell^2(Z_R(Xi))` is exactly the sample model
already described in .96, in a zero-list-free formula. Its sample map kills
the translate span and is continuous, but it is not faithful if there are
off-line zeros or lower root-chain classes at multiple real zeros; under RH and simplicity, faithfulness
is still precisely the unresolved `T_theta` synthesis statement. Thus this
regularization is a useful alternative description, not a zero-independent
Hilbert–Pólya construction. The local approximate-identity proof and limits
are in `research/operators/HP03-62-regularized-real-zero-measure.md`.

## HP-03.62.122 — Full-divisor multiplication is an RH tautology

Defined the normal multiplication operator on the multiset of all complex
Xi zeros, with each zero repeated by its analytic multiplicity. It is
self-adjoint exactly when every zero is real, so RH is equivalent to its
self-adjointness. The full divisor measure is also
`(2*pi)^(-1)Delta log|Xi|` by local holomorphic factorization. This provides
an exact equivalent formulation, but the Hilbert space is built from the
divisor itself and no theta-quotient correspondence is established; it is
therefore rejected as a Hilbert–Pólya construction. Full audit:
`research/operators/HP03-62-divisor-normal-operator-tautology.md`.

## HP-03.62.123 — External RH verification reduces the quotient gates

The Lean FRO / Mathlib Initiative certifies the RH statement and Alpöge's Lean
proof; Zetral has not replayed the archive. Its arithmetic theta lifts yield
period-divisibility bounds in a Landau/Stepanov argument, and the reviewed
roadmap does not give a self-adjoint Xi operator. The external theorem removes
the realness gate from HP-03.62.95/.96, but the theta-translate route still
requires simple zeros and the exact `T_theta` synthesis identity. HP-03.62.96
still gives a conditional sample-space model under these gates, but it uses
the zero set in its form and is not an unconditional zero-independent
construction. A new written account is noted, but not treated as an
independently verified proof. Full scope and next acceptance gate:
`research/operators/HP03-62-external-RH-operator-reduction.md`.

## HP-03.62.124 — Weighted entire synthesis transfer audit

Tested a distinct weighted-entire-function synthesis framework. Shishkin's
theorem requires a polynomial-containing weighted entire space `P`; the direct
Laplace image `L(T_theta)` contains no nonzero polynomial because its
restriction to the imaginary axis is Schwartz. Thus the direct transform
model fails a stated theorem hypothesis. Compact-open analytic synthesis,
Platonov's exponential-growth/free-growth theorems, and Yulmukhametov's
bounded-domain weighted theorem also fail to transfer directly to the exact
`T_theta` topology for the documented reasons. This does not rule out another
weighted analytic model or prove synthesis false. Next seek a space `P` with
`P'_beta` topologically equal to `T_theta`, or a continuous separator for the
zero-jet criterion. Full audit:
`research/operators/HP03-62-weighted-entire-synthesis-transfer-audit.md`.

## HP-03.62.125 — Weighted Laplace model obstruction

Tested the natural repair `F_mu(lambda)=mu(w e^(lambda x))` for
`mu in T_theta'_beta`. The model is injective, contains every polynomial,
and its compact-open topology is controlled by strong-dual seminorms. Its
dual multiplication operator is `B=d/dx-w'/w`. A Fourier-evaluation
separator at a certified real Xi zero annihilates the real-translate
closure, while the theta-tail asymptotic gives
`e^(-2t)J_a(t) -> -2 pi widehat w(a+2i) != 0`; hence that closure is not
`B`-invariant. Nonvanishing uses the functional equation and Euler-product
zero-free region, not RH. This rejects direct application of
differentiation-invariant synthesis through this model, but not other
weighted models or synthesis itself. Uniform division stability remains
unchecked; differentiated theta-remainder review is outstanding. Full note:
`research/operators/HP03-62-weighted-Laplace-model-obstruction.md`.
Next investigate a genuinely different operator route: whether a
zero-independent closable intertwiner on the compact-test quotient can be
constructed with dense image and complete Xi spectral correspondence, or
whether existing theta-annihilation identities force its Hilbert closure to
be divisor-supported without faithfulness.

## HP-03.62.126 — Zero-isolating filters strengthen the proper-domain gate

For a real Xi zero `a` of order `m`, constructed the inverse-Fourier filter
`K_a=Xi/(z-a)^m`. Its kernel solves
`(-i d/dt-a)^m k_a=w`; vanishing of the first `m` theta moments gives
two-sided double-exponential tails, so its convolution against compact tests
converges in a weighted step. Fourier jets show the filtered quotient class
is nonzero, with at least `m` independent classes localized at `a`.
Consequently any dense translation-intertwining compact-test map whose
closure is injective, and which transfers the theta average by
closability, must have every real Xi zero in its self-adjoint spectrum with
eigenspace dimension at least the analytic multiplicity. Together with
HP-03.62.119/.120 this gives exact spectral-set correspondence under the
stated conditional gates, but no such map is constructed. Cross-audit
HP-03.62.129 shows the same hypotheses force simplicity; no upper bound on
eigenspace dimension is obtained. Full note:
`research/operators/HP03-62-zero-isolating-proper-domain-test.md`.
The multiple-primitive tail and weighted convolution bounds received a
second manual estimate check from differentiated theta decay and moment
cancellation; independent human review and Lean formalization remain open.
Next attempt a zero-independent construction meeting the faithful closed-map
gate.

## HP-03.62.127 — Positive-power weights excluded analytically

Extended HP-03.62.125 from `h=w` to the family `h_p=w^p`, for every `p>0`.
The induced multiplier `d/dx-p*w'/w` fails to preserve the real-translate
closure: at the certified real zero `a`, its separating Fourier value has
scaled limit `-2*pi*p*Xi(a+2i)`, nonzero by the functional equation and
Euler-product zero-free region. Every family member still repairs polynomial
inclusion and gives an injective entire transform, so the obstruction is
specifically the required invariant-subspace link. This uses the local
certified root interval but no numerical extrapolation or RH. Full note:
`research/operators/HP03-62-power-weighted-Laplace-no-go.md`.
Next generalize to weights whose logarithmic derivative has a controlled
double-exponential asymptotic, then return to the proper-domain construction
gate.

## HP-03.62.128 — General log-derivative separator

Proved a conditional noninvariance criterion for any positive weight `h`
whose logarithmic derivative satisfies
`e^(-rho*t)h'(t+y)/h(t+y)->c e^(rho*y)` under an integrable majorant. The
separator limit is `c Xi(a+i*rho)` at a certified real zero `a`. A global
growth bound `|h'/h|<=C e^(rho|x|)` gives the majorant automatically; for
`rho>1/2`, the Fourier factor is nonzero by the functional equation and
Euler-product region. This contains the positive-power family and rules out
a broader class of weighted-Laplace operator correspondences, not arbitrary
weights or synthesis. Full note:
`research/operators/HP03-62-log-derivative-separator.md`.
The synthesis-weight route has now been tested at model, power-family and
asymptotic-class levels. Pivot next to finding a zero-independent faithful
proper-domain intertwiner or proving a new obstruction to its existence.

## HP-03.62.129 — Proper-domain faithfulness still forces simplicity

Cross-audited the zero-isolating filter against the prior Jordan obstruction
HP-03.62.95. The filter places a nonzero class in the closed extension's
domain and maps it into the eigenspace at `a`. Graph approximation extends
intertwining to its translates. At multiplicity `m>=2`, the first Fourier
jet of a translated difference is `-is e^(-ias)widehat q_a(a) != 0`, while
the unitary image of that difference is zero. Injectivity is contradicted.
Thus even a proper-domain faithful closed intertwiner forces simple zeros.
This is a conditional extension, not a simplicity proof. The check is
included in `research/operators/HP03-62-zero-isolating-proper-domain-test.md`.

## HP-03.62.130 — Compact-test closability forces full-domain continuity

For a translation-intertwining map defined on the whole compact-test core
`pi(C_c^infinity)` of `Q=T_theta/S`, closed graph on each fixed-support
Fréchet space and the strict-LF final topology make the map continuous on
`C_c^infinity`. Its positive translation-invariant form has a
Bochner–Schwartz measure and extends continuously to `T_theta`. The quotient
factorization is not automatic: HP-03.62.120 first supplies `Xi(A)=0` by
closability and dense range, which puts both the unitary spectral measure
and the Bochner form measure on real Xi zeros. Since each theta translate
has transform a phase times `Xi`, the extension kills the translate span
and factors continuously through `Q`; the resulting graph is exactly the
closure of the original map. Hence a faithful map on this entire compact
core is necessarily an everywhere-defined continuous quotient map, and
HP-03.62.96's synthesis gates apply. Smaller cores and other topologies
remain open. Manual deduction; independent human review and Lean proof are
outstanding. No Hilbert–Pólya construction is obtained. Full proof:
`research/operators/HP03-62-closed-core-automatic-continuity.md`.

## HP-03.62.131 — One compact seed forces the real Xi spectrum

Extended the .120 transfer and .126 filters from the full compact-test core
to any dense translation-invariant `D subset pi(C_c^infinity)` that contains
one test `phi` with `widehat(phi)(a)!=0` at every real Xi zero. The average
transfer applies to each compact representative in `D`, so dense image and
closability give `Xi(A)=0`. Filtering the single seed puts each real zero
into the spectrum; the first-jet argument forces simplicity under
injectivity of the closed map. A Baire argument gives a dense `G_delta` of
such seeds in each fixed-support test space, but does not select one
independently of the divisor or show its translate orbit is dense in `Q`.
The result provides no multiplicity bound beyond nonzero eigenspace. Manual
deduction; no candidate map, human review, or Lean proof. Full details:
`research/operators/HP03-62-one-vector-core-spectrum.md`.

## HP-03.62.132 — Density of a single orbit is a weighted synthesis gate

For `M_phi=span{tau_t phi}`, density of `pi(M_phi)` in `Q` is equivalent by
quotient topology and Hahn–Banach to the absence of a nonzero continuous
functional on `T_theta` annihilating both `w` and `phi` translate families.
The Fourier multiplier argument rules out tempered annihilators when
`widehat(phi)` is nonzero on the real Xi divisor, but it does not cover the
full weighted dual, which contains non-tempered functionals. Therefore the
one-vector smaller-core route reduces to the existing unresolved weighted
zero-set synthesis problem. This establishes an exact criterion and a
scope limit, not density or an operator. Full note:
`research/operators/HP03-62-single-orbit-core-density-criterion.md`.

## HP-03.62.133 — Complex-zero exponential annihilators

If Xi has a nonreal zero `z0`, Fourier evaluation at `z0` is continuous on
`T_theta` because the double-exponential test decay dominates every fixed
exponential. It annihilates all theta translates. A compact seed obtained
from `phi=g'-i z0 g` has a Fourier zero at `z0` but can remain nonzero at
every real Xi zero, so the real-zero seed condition is not enough for orbit
density in this conditional case. With real tests, a second-order real
differential multiplier gives the conjugate-symmetric version. Baire's
theorem also shows that fixed-support seeds avoiding the entire complex Xi
divisor are residual; this only removes exponential point-evaluation
obstructions. No nonreal Xi zero is asserted and the full non-tempered
annihilator question stays open. No RH evidence or operator construction.
Detailed proof:
`research/operators/HP03-62-complex-zero-orbit-obstruction.md`.

## HP-03.62.134 — Finite exponential-polynomial annihilator classification

For a finite sum of Fourier-jet evaluations at complex points, annihilation
of theta translates forces every point into the Xi divisor and truncates
the jet order below the divisor multiplicity. A seed nonzero at every
complex Xi zero then eliminates all such finite sums from the common
annihilator of the theta and seed translates. The proof uses linear
independence of exponential polynomials and a highest-power coefficient
argument. It covers finite Jordan chains, but not infinite exponential
sums, dual-topology limits, or general non-tempered functionals. Manual
algebraic deduction; no numerical verification, Lean proof, operator, RH
consequence or novelty claim. Full note:
`research/operators/HP03-62-finite-exponential-annihilator-classification.md`.

## HP-03.62.135 — Strong limits of bounded-order real divisor jets

For ordered partial sums of real Xi-zero Fourier jets with one uniform
finite order bound, strong convergence in `T_theta'_beta` forces the
coefficient vectors to have polynomial growth. The Riemann–von Mangoldt
count then identifies the limit with a tempered distribution. Thus this
class of infinite sums cannot supply a new non-tempered common annihilator
for a seed nonzero on the real divisor. Unbounded jet orders, off-real
zeros, conditional sums and general functionals are not covered. Manual
proof, no Lean, numerical or external human verification, no operator/RH
conclusion or novelty claim. Full note:
`research/operators/HP03-62-strong-limits-of-real-divisor-jets.md`.

## HP-03.62.136 — Strongly convergent complex-divisor jet series

For ordered strong-dual partial sums of Fourier jets at complex Xi zeros
with uniformly bounded order, coefficient vectors are polynomially bounded
by modulated compact-test probes. If the limit annihilates translates of a
compact seed whose transform is nonzero at all complex Xi zeros, the
translate pairing is an exponential series. Its Laplace transform extends
meromorphically with poles at the divisor points; vanishing on real
translations forces all principal parts, hence all jet coefficients, to
vanish. This is unconditional with respect to RH, but covers only ordered
strongly convergent series of uniformly bounded jet order. General dual
functionals and unbounded-order sums remain open. Manual proof, no external
human/Lean review, numerical evidence, operator construction or novelty
claim. Full note:
`research/operators/HP03-62-complex-divisor-series-uniqueness.md`.

## HP-03.62.137 — Function-field periodicity is not a direct Riemann model

Audited Suzuki's October 2026 function-field spectral theory as nearby
operator-theoretic prior art. Its exact global differentiation/Frobenius
correspondence depends on a finite set of zero phases repeated periodically;
the resulting divisor has `O(T)` counting growth. Riemann Xi has
`N_Xi(T) ~ (T/(2*pi))*log T`, so that finite-period mechanism cannot transfer
with Xi's exact divisor as spectrum. This does not obstruct nonperiodic
translation groups or the separate local Weil-form approximation route. The
comparison identifies what a number-field analogue would need to replace,
but supplies no new operator or synthesis result. Full source scope and
limits: `research/operators/HP03-62-function-field-periodicity-obstruction.md`.

## HP-03.62.138 — Conditional reduction of unbounded-order mode series

For an ordered strong-dual series whose individual terms each annihilate
theta translates, simple Xi zeros force every term to be a point evaluation:
the highest-power coefficient argument rules out any higher jet. HP-03.62.136
then excludes the remaining order-zero series when the seed transform avoids
every divisor point. Thus unbounded order is closed for this mode-by-mode
theta-null class under simplicity. General dual functionals and series whose
theta contributions cancel only after summation remain open. Full proof and
assumptions: `research/operators/HP03-62-simple-divisor-mode-series-reduction.md`.

## HP-03.62.139 — Variable-order Laplace-pole uniqueness under (LS)

Extended the seed-translate pole argument to arbitrarily varying finite jet
orders under the explicit weighted coefficient condition (LS), which
simultaneously gives absolute Laplace convergence and normal convergence of
the meromorphic series away from its discrete poles. Isolated-pole
uniqueness then forces all coefficients to vanish for a seed nonzero on the
Xi divisor. Strong convergence alone has not been shown to imply (LS); this
does not close the general unbounded-order problem. Full proof and exact
condition: `research/operators/HP03-62-variable-order-laplace-uniqueness.md`.

## HP-03.62.140 — Laplace averaging is not continuous through `T_theta`

For any nonzero compact seed, its causal exponential translate average has a
nonzero exponential tail for generic real Laplace parameter `s>0`; this
function belongs to no double-exponential test step `T_a`. Therefore strong
convergence in `T_theta'` cannot be paired with that average by continuity,
so the weighted summability hypothesis (LS) in .139 does not follow from
that naive interchange. This is a topology obstruction to one proof route,
not a counterexample to (LS) or to synthesis. Full calculation:
`research/operators/HP03-62-laplace-average-outside-test-space.md`.

## HP-03.62.141 — Damped Laplace regularization inside `T_theta`

Multiplying the causal translate average by `exp(-epsilon exp(2t))` makes
it a Bochner-integrable test vector in some `T_a` for every fixed
`epsilon>0`, while its Fourier transform is the explicit incomplete-gamma
factor `(1/2)epsilon^(q/2)Gamma(-q/2,epsilon)`. A seed-translate
annihilator therefore kills this regularized average exactly, and the
factor tends pointwise to `1/q` for `Re(q)>0`. The limit test vector is
outside `T_theta`, so dual continuity does not pass to `epsilon=0`; the
regularization creates a new variable-order uniqueness route but does not
yet close it. Full construction and limits:
`research/operators/HP03-62-damped-laplace-regularization.md`.

## HP-03.62.142 — Incomplete-gamma monodromy audit

The exact finite-term expansion splits the damped transform into a
single-valued integer-power series and branch terms
`epsilon^(q/2)Gamma(-q/2)`. Monodromy around zero multiplies each branch by
`exp(pi*i*q)`; q-derivatives transform triangularly. This could isolate
divisor terms only if the infinite branch expansion converges normally near
epsilon zero. Strong convergence supplies local uniformity away from zero,
not this boundary control. Thus this route restates the remaining gate in a
potentially useful form but does not prove uniqueness. Full derivation and
limits: `research/operators/HP03-62-incomplete-gamma-branch-audit.md`.

## HP-03.62.143 — Finite jet uniqueness from separated monodromy

For any finite set of distinct parameters avoiding `2Z`, an identity for
every positive damping parameter continues to all integer monodromy sheets.
Vandermonde/Jordan independence first separates distinct multipliers; within
one multiplier class, the Gamma recurrence turns the branch terms into
distinct integer powers of epsilon and separates the jets there. Thus the
finite-support identity has only zero coefficients, without (LS). Even
integer parameters and infinite divisor sums remain outside this result; no
infinite-series passage follows. Inputs are standard NIST DLMF identities
(§5.5 and §8.7) and elementary finite-dimensional exponential-polynomial
independence. Full proof:
`research/operators/HP03-62-finite-monodromy-separation.md`.

## HP-03.62.144 — Infinite point-mass monodromy criterion

For parameters `q_j=a+i t_j` on a fixed vertical half-line with `t_j>0`,
an all-positive-sheet point-evaluation identity with branch weights
absolutely summable after multiplication by `exp(-pi t_j)` becomes a moment
identity for a finite measure on `[0,1]`. Stirling gives an explicit net
weight `exp(-5 pi t_j/4)` times a fixed power of `t_j`.
Dominated convergence removes the single-valued constant, and polynomial
density forces every weight to vanish. Under RH, positive ordinates have
this parameter geometry. This does not derive the summability or analytic
continuation hypotheses from strong-dual convergence and does not cover the
negative-ordinate family or higher jets. Full proof and exact gap:
`research/operators/HP03-62-infinite-point-mass-monodromy.md`.

## HP-03.62.145 — Damped average family is unbounded in `T_theta`

The completed inductive limit is regular, so every bounded subset must lie
in a single weighted step. For a positive compact seed, the tail of the
damped average has decay coefficient at most `epsilon exp(-2R)`; as epsilon
tends to zero, the family leaves every fixed step and is unbounded. Although
strong convergence of partial functionals implies equicontinuity by
Banach–Steinhaus on this barrelled inductive limit, that does not give
uniform convergence over the unbounded family. Thus the direct interchange
remains unjustified, while separate coefficient estimates are still open.
Full audit: `research/operators/HP03-62-damped-family-unboundedness.md`.

## HP-03.62.146 — One-sided Laplace uniqueness for tempered point series

As an alternative proof for ordered point-evaluation strong limits on
positive real Xi ordinates,
the coefficient bound in HP-03.62.135 applies: strong convergence makes
increments tend strongly to zero, and modulated compact bumps show their
coefficients grow at most polynomially. The compact seed's Fourier transform
is Schwartz and the Xi zero count is `O(T log T)`, so the paired exponential
series is tempered automatically. Compact translate-time cutoffs then give
local uniformity in positive damping. Differentiation, compact-support
Laplace injectivity and distributional boundary uniqueness force all
coefficients to vanish wherever the seed transform is nonzero. This avoids
the weighted absolute branch-sum condition in .144 for this ordered
point-series class. This does not widen HP-03.62.136, whose direct Laplace
proof already treats the fixed-order complex divisor. Full proof:
`research/operators/HP03-62-one-sided-laplace-distribution-uniqueness.md`.

## HP-03.62.147 — One-sided Laplace uniqueness for bounded-order jets

Extended .146 to ordered strong limits with a fixed finite jet bound at each
positive real Xi ordinate. HP-03.62.135 supplies polynomial coefficient
growth; the seed's derivative transforms make the exponential-polynomial
series tempered. Compact cutoff Laplace injectivity and one-sided boundary
uniqueness force the polynomial at each frequency to vanish, and its
triangular dependence on the jet coefficients recovers every jet when the
seed transform is nonzero. This remains one-sided and real-support
(RH-conditional for the full divisor); unbounded orders, off-axis terms and
coupled signs remain unresolved. Full proof:
`research/operators/HP03-62-one-sided-laplace-bounded-jets.md`.

## HP-03.62.148 — Two-sided real-spectrum uniqueness by almost periodicity

Removed the one-sided-sign restriction in .147 for ordered finite-order jet
series supported on real Xi ordinates. The cutoff Laplace identity forces a
polynomially weighted sum of absolutely convergent trigonometric series to
vanish for positive translate time. Its highest almost-periodic coefficient
must tend to zero at infinity and therefore vanishes identically; descending
in polynomial degree and extracting Fourier coefficients gives every jet
coefficient zero wherever the seed transform is nonzero. This still assumes
real spectral parameters, so it is an alternate proof of a narrower case
than HP-03.62.136 and does not prove RH. Full proof:
`research/operators/HP03-62-two-sided-almost-periodic-jet-uniqueness.md`.

## HP-03.62.149 — Independent audit of complex-divisor Laplace uniqueness

Re-derived HP-03.62.136's uniform coefficient bound from strong convergence
using finite moment tests across the Xi critical strip, then checked rapid
decay, local uniform convergence, the half-plane Laplace identity, normal
convergence off the pole set, connectedness and principal-part isolation.
No error was found in the checked claims. This strengthens confidence in a
mode-series result but does not cover arbitrary `T_theta'` functionals,
prove seed-translate synthesis, or construct an operator. Full audit:
`research/operators/HP03-62-complex-series-laplace-audit.md`.

## HP-03.62.150 — Independent audit of strict-indicator quotient synthesis

Audited the central upper-half-strip Phragmen–Lindelof argument in .63.
The printed map `zeta=exp(pi*lambda/(2c))` was not conformal on the stated
vertical half-strip and did not have the asserted image. The corrected map
`zeta=exp(i*pi*lambda/(2c))` maps it biholomorphically to a right half-disk
punctured at zero. After inversion, the global `log M(r,Q)=O(r log r)` bound
becomes order zero in a sector of opening `pi`; classical sector
Phragmen–Lindelof then supplies the missing interior bound. The outer
quadrant estimates and Fourier–Borel carrier step are unchanged. The
strict-indicator synthesis criterion therefore survives the correction,
but the saturated boundary case, general `T_theta` synthesis and the
operator problem remain open. Full manual audit and erratum:
`research/operators/HP03-62-subcritical-quotient-audit.md` and
`research/operators/HP03-62-subcritical-quotient-synthesis.md`.

## HP-03.62.151 — Theta group C*-quotient

The closed ideal generated by `w` in `C*(R)` is, under Fourier–Gelfand
transform, the ideal of functions vanishing on `E=Z_R(Xi)`. Hence
`C*(R)/closure(w*C*(R)) ~= C0(E)`. Its coordinate affiliated operator in
`ell2(E)` is self-adjoint with spectrum exactly `E`, and every unitary
representation annihilating the theta average factors through this quotient.
This supplies a zero-list-free algebraic formulation and a complete
classification of that representation class. It is not a full HP
construction: nonreal zeros are absent from the real dual, analytic
multiplicity is erased by the C*-ideal, and a faithful map from
`T_theta/S` remains equivalent to the unresolved real-zero synthesis gate.
Manual derivation using standard Pontryagin/Gelfand theory; no RH, Lean proof,
independent human review, or novelty claim. Full note:
`research/operators/HP03-62-group-Cstar-theta-quotient.md`.

## HP-03.62.152 — Fourier-indicator smoothing obstruction

Tested whether the strict-indicator theorem .63 can be extended by
convolution with the positive analytic approximate identity
`k_epsilon(x)=c_epsilon exp(-cosh(2x/epsilon))`. Its Fourier transform has
strictly negative vertical indicator, but for
`phi=w*eta`, with nonzero nonnegative compactly supported `eta`, the output
`phi*k_epsilon` is outside every `T_a`. More generally, any nonnegative
kernel with mass on arbitrarily distant positive shifts has this effect on
that explicit zero-jet vector in the translate span: a fixed distant-shift
interval lowers its double-exponential tail coefficient below every chosen
test weight. Compactly supported smooth convolution preserves tails but its
Fourier indicator is zero by the Paley–Wiener logarithmic-integral result
.66, so it does not strictify a saturated quotient. This blocks a universal
convolution approximate-identity argument; signed cancellation or
function-dependent smoothing remains open. No synthesis counterexample is
produced. Manual proof, no independent human or Lean review. Full note:
`research/operators/HP03-62-noncompact-indicator-smoothing-obstruction.md`.

## HP-03.62.153 — Fixed-frequency signed smoothing obstruction

Tested the oscillatory kernel
`k_(epsilon,omega)(y)=exp(-cosh(2y/epsilon))*cos(omega*y)`. Contour shifting
shows its Fourier transform has negative exponential indicator. On the input
`w` itself, the convolution has a unique Laplace saddle at
`y_*(x)=epsilon*x/(1+epsilon)+O(1)` with action
`D exp(2x/(1+epsilon))`. Along a sequence where `omega*y_*=2*pi*n`, the
cosine is constant to leading order across the shrinking saddle window, so
the leading term is nonzero. This tail is slower than every theta test
weight `exp(-a exp(2x))`; thus fixed-frequency sign changes do not preserve
the theta space even on this synthesized null vector. This is a manual
Laplace asymptotic; independent remainder review remains outstanding. It
does not rule out faster tail-dependent phases or nonlinear smoothing. Full
note: `research/operators/HP03-62-oscillatory-indicator-smoothing-obstruction.md`.

## HP-03.62.154 — Growing-frequency analytic smoothing obstruction

For `k_(epsilon,q)(y)=exp(-cosh(2y/epsilon))*cos(exp(q*y))` with
`1/epsilon<q<2/epsilon`, contour shifting still gives exponential Fourier
decay because the kernel envelope has double-exponential coefficient
`exp(2y/epsilon)` while the complex phase grows as `exp(qy)`. On input `w`,
the envelope saddle has scale `R=exp(2x/(1+epsilon))`; the phase parameter
is `P~R^(q*epsilon/2)`. The complex saddle moves by `O(P/R)` and contributes
additional damping of order `P^2/R=o(R)`, leaving the leading order-`R`
decay intact. Phase alignment yields a nonzero sequence, so the convolution
misses every theta test step. This rejects the stated open parameter range
only; the critical frequency `q=2/epsilon` and faster oscillations remain
open. Manual steepest-descent calculation; independent remainder review
pending. Full note:
`research/operators/HP03-62-growing-frequency-smoothing-obstruction.md`.

## HP-03.62.155 — Critical-frequency smoothing obstruction (provisional)

For `k_epsilon(y)=exp(-cosh(2y/epsilon))*cos(exp(2y/epsilon))`, `0<epsilon<1`,
a sufficiently narrow contour shift gives strict exponential Fourier decay.
On input `w`, the first positive-tail theta mode becomes a generalized
Laplace integral with `beta=1/2-i`. Rotating to the saddle ray predicts a
nondegenerate complex saddle; its conjugate pairs yield a nonzero
phase-aligned sequence with logarithmic size
`-Re(K) exp(2x/(1+epsilon))+O(x)`. Since this is slower than the defining
`exp(-a exp(2x))` tails, the convolution misses every theta step. The
proposed mode comparison uses the increasing action `n^(2/(1+epsilon))`.

This is a manually derived, scoped obstruction for this kernel and input,
not a synthesis counterexample. The full theta-mode remainder estimate and
the saddle error bounds have not been independently reviewed; no Lean proof,
numerical check, or human review is claimed. Continue with an independent
contour/remainder audit before treating this as established. Full draft:
`research/operators/HP03-62-critical-frequency-smoothing-obstruction.md`.

## HP-03.62.156 — Supercritical frequency has no symmetric Fourier strip

For `k_(epsilon,q)(x)=exp(-cosh(2x/epsilon))*cos(exp(q*x))` with
`q>2/epsilon`, symmetric exponential decay of its Fourier transform would
give a bounded holomorphic extension to a strip by Fourier inversion. The
kernel is entire but grows without bound on every sufficiently small
nonzero horizontal line: the phase contributes `exp(|sin(qh)|exp(qx))`,
which dominates the envelope `exp(-cos(2h/epsilon)exp(2x/epsilon)/2)`.
Contradiction. This is an exact no-go for symmetric exponential Fourier
decay in this supercritical family; it does not rule out one-sided decay or
other kernels. Full note:
`research/operators/HP03-62-supercritical-frequency-no-strip.md`.

## HP-03.62.157 — Subcritical chirp real-saddle obstruction

For `0<q<=1/epsilon`, the signed analytic kernel retains strict Fourier
decay, but convolution with `w` has a phase-aligned sequence on which the
first theta mode retains the real saddle scale `exp(-D_epsilon R)`. At the
boundary `q=1/epsilon`, the phase varies at Gaussian width and its limiting
Gaussian Fourier factor is explicitly positive. The higher theta modes are
bounded on the real contour by their larger envelope actions. Thus this
class does not supply the desired smoothing for any of these parameters.
The saddle localization, Gaussian remainder and discarded tails remain
manual and need independent review; no synthesis counterexample results.
Full note:
`research/operators/HP03-62-subcritical-chirp-real-saddle.md`.

## HP-03.62.158 — Growing-frequency saddle audit

The intermediate range `1/epsilon<q<2/epsilon` has a nearby complex saddle
with displacement `i*q*P/(H*R)+O((P/R)^2)`. Its additional real damping is
`q^2*P^2/(2*H*R)+o(P^2/R)`, which is subleading relative to `D*R`; the
phase is eventually increasing and admits an aligned sequence. A uniform
real-axis absolute bound controls all higher theta modes with a strict
leading-action gap. The audit identifies the contour and tail estimates but
does not provide fully quantified remainder constants, Lean formalization,
or human review. Full note:
`research/operators/HP03-62-growing-frequency-independent-audit.md`.

## HP-03.62.159 — Rank-one regularizer dichotomy

For a continuous rank-one operator `R(phi)=a*ell(phi)` on `T_theta`, suppose
`R` preserves both the Xi-zero subspace `N` and the translate closure `S`.
If its induced map on `N/S` is nonzero, then `a in N\S` and
`ell in S^perp`; the range vector is already a nonsynthesized zero-jet
element, and the functional is a Hahn–Banach separator of `S`. If the range
lies in `S` or the functional vanishes on `N`, the quotient action is zero.
Thus rank-one smoothing is circular as a route to synthesis. This does not
exclude infinite-rank or approximate-identity families. Full note:
`research/operators/HP03-62-rank-one-regularizer-dichotomy.md`.

## HP-03.62.160 — Integral-kernel zero-row condition

Consider a jointly entire Fourier-side kernel `K(lambda,mu)` acting by
integration against compatible imaginary-axis transform data. If the
operator maps the full Xi-zero subspace `N` into itself, testing on
`L_w*L_g` for every compactly supported smooth `g` shows that each output
row and its required derivatives annihilate `L_w(i*tau)` times every
Schwartz-dense Fourier test. Thus those rows vanish identically on the
divisor and `K=L_w(lambda)H(lambda,mu)`. This is a necessary structural
condition only. Translate-closure preservation and all-line continuity
remain open. Full note:
`research/operators/HP03-62-integral-kernel-zero-row-conditions.md`.

## HP-03.62.161 — Independent subcritical-saddle audit

The substitution `s=exp(2y/epsilon)` turns the first mode into a real
Laplace integral with phase `s^alpha`, `alpha=q*epsilon/2`. Below
`alpha=1/2`, a phase-aligned sequence makes the cosine `1+o(1)` across the
Gaussian window. At `alpha=1/2`, the limiting normalized Gaussian integral
is strictly positive. A real-axis action bound controls all higher modes.
This is an alternate manual derivation, not human or Lean verification.
Full note:
`research/operators/HP03-62-subcritical-chirp-independent-audit.md`.

## HP-03.62.162 — Independent critical-saddle audit

In the same exponential coordinate, the critical first-mode integral has
complex action `pi*u^(-epsilon)+(1/2-i)u`. Rotating to
`arg(u)=arg(1/2-i)/(1+epsilon)` aligns both terms and leaves a unique
nondegenerate radial minimum. Endpoint arcs are negligible since `S/R->∞`;
the conjugate pair gives an aligned nonzero sequence. Together with the
separate uniform higher-mode bound, this supports .155. Manual audit without
interval constants or human review. Full note:
`research/operators/HP03-62-critical-frequency-saddle-audit.md`.

## HP-03.62.163 — Entire compact-carrier smoothing kernel

For nonzero `a in C_c^infinity((-c,c))`, `c<pi/4`, the jointly entire kernel
`K_a(lambda,mu)=L_w(lambda)h_a(lambda-mu)/(2*pi)`, with
`h_a(z)=integral a(s)e^(sz)ds`, acts by
`A_a L_phi=L_w L_(a*phi)`. Weighted translation estimates give continuity
on `T_theta`; the range is an infinite-dimensional compact superposition of
real translates, hence lies in `S`, preserves `N` and `S`, and has strict
quotient indicator. This is a valid one-step infinite-rank smoothing map,
but it is not an approximate identity and does not imply synthesis. Exact
Fourier inversion and step-loss estimate are recorded in
`research/operators/HP03-62-compact-carrier-entire-kernel.md`. Manual proof;
no Lean or independent human review.

## HP-03.62.164 — Analytic-functional mode-series obstruction

For any `p>1`, the canonical product `P_p(z)=product_(m>=1)(1+z/m^p)`
has zero exponential type and is the Fourier-Borel transform of a compact
analytic functional carried at a positive point after translation. Yet
`|P_p(t)| >= 2^floor(t^(1/p))` for large positive `t`. Therefore the
ordinary dilation series `sum n^4 R(n^2 A)` diverges for this carrier, so
the compact-distribution Möbius inversion cannot be transferred to all
compact analytic functionals from carrier compactness alone. This attacks
only that proof step; no boundary theta product or `T_theta` counterexample
is established. Full scope:
`research/operators/HP03-62-analytic-functional-dilation-divergence.md`.

## HP-03.62.165 — One-sided Schwartz is not temperedness

The product `E(z)=product_(k>=1) sinc(sqrt(z)/2^k)` is a zero-type
Fourier-Borel transform of a point-carried analytic functional. Its positive
ray and all fixed derivatives decay faster than every power, while on the
negative ray it grows at least `exp(sqrt(t)/2)/sqrt(t)`. Shifting it to
`G(lambda)=exp(u_0*lambda)E(-i*(lambda-2))` and multiplying by
`exp(-i*pi*lambda/4)` gives a saturated boundary quotient; the product with
`L_w` has Schwartz restrictions on every fixed vertical line. Thus the
linewise Schwartz condition forced by `T_theta` on a zero-free line cannot
alone justify the temperedness assumption in .68/.69. The uniform
horizontal-line `k log k` bound and actual `T_theta` membership remain
unverified. Full note:
`research/operators/HP03-62-one-sided-schwartz-analytic-carrier.md`.
## HP-03.62.166 — Horizontal-line rejection of the one-sided carrier (2026-12-02)

The .165 candidate is not an element of `T_theta`: at height `k`, frequency
intervals with `log R~k` give horizontal `L2` norms at least `exp(c*k^2)`.
This exceeds the necessary `exp(O(k log k))` Fourier-image bound. This closes
that candidate as an outside-space example, not as a synthesis counterexample.
Manual derivation; no Lean, computation, or human review.
Full note:
`research/operators/HP03-62-one-sided-carrier-horizontal-obstruction.md`.
Next direction: test topology-valid approximate identities on the zero-jet
space, beginning with diagonal multipliers and compact-carrier regularizers.
## HP-03.62.167 — Weak-synthesis literature scope audit (2026-12-02)

The 2024 Abuzyarova–Fazullin theorem on non-quasianalytic
`Omega`-ultradifferentiable spaces is nearby but not directly transferable:
it assumes a fixed finite interval, its `Omega` topology, a residual interval,
and a spectral identity/completeness-radius condition. No such structure has
been derived for global `T_theta`; Odinokov's exponential-type setting is
also distinct from the `k log k` Fourier-image topology. The next question is
whether the strong dual of `T_theta` admits a tail-compatible local-support
decomposition. Full audit:
`research/operators/HP03-62-weak-synthesis-literature-scope.md`.
## HP-03.62.168 — Strong-dual Gevrey regularization reduction (2026-12-02)

For every continuous strong-dual functional, compact approximate-identity
mollifications converge strongly, by uniform translation continuity on
bounded sets using regularity of the LF test space. Nullspace elements
remain nullspace elements; mollifications are smooth with sub-double-
exponential growth. This reduces arbitrary-dual synthesis to the smooth
super-exponential-growth class but does not classify it. The local
ultradifferentiable theorem still lacks a global topology-preserving
transfer. Full proof:
`research/operators/HP03-62-strong-dual-mollification-reduction.md`.

## HP-03.62.187 — Compact-cutoff residual on expanding translate windows

For a theta-null `Psi in T_theta'` and compact cutoff `Psi_R=chi_R Psi`,
the residual obeys a double-exponential tail estimate on every fixed
translate window. On an expanding window `|t|<=kappa R`, the estimate
continues with an explicit continuity constant and derivative order from
the weakening test step `b_R=(pi/4)exp(-2kappa R)`. Those constants are
uncontrolled as `b_R` tends to zero. The existing ambient non-tempered
Gevrey functional shows topology alone cannot provide a useful uniform
profile, but it is not theta-null. No tail correction or synthesis follows.
Full estimate and falsification boundary:
`research/operators/HP03-62-cutoff-residual-window-bound.md`.
