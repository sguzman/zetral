# Research history

## 2026-12-06 — HP-95.254 exact generic deficiency multiplicity

Proved a regularized Mellin range criterion for `S_L+i` at `s=3/2`, with
the converse checked through both local-constant conditions. This gives
`n_±(S_L)=1`; balanced codimension then yields
`n_±(S_K)=n_±(T0)=1` generically. The known projected power vector spans the
defect line, reducing the Green-trace alternative to whether
`P_C phi_a` vanishes. That projection remains unevaluated. Details:
`research/operators/HP95-254-exact-sonine-deficiency-index.md`.

## 2026-12-06 — HP-95.253 balanced-codimension deficiency invariance

Proved that restricting a closed symmetric operator to a dense codimension-m
graph subdomain whose range lies in a codimension-m subspace preserves both
deficiency indices. For the generic-scale `S_K`/`T0` pair, both codimensions
are two, so their indices agree exactly. This does not calculate the index
or resolve HP-95.242. Full assumptions and proof:
`research/operators/HP95-253-balanced-codimension-deficiency-invariance.md`.

## 2026-12-06 — HP-95.252 Bourgain regularity frontier

Applied Bourgain's critical-line zeta bound `13/84+epsilon` to the
first-channel correction map, obtaining bounded output in `H^sigma` for
every `sigma<71/84`. Compared it with the finite-energy baseline threshold
`(1+s)/2`, giving crossover `s=29/42`. The Cantor example remains below
that energy threshold; no exact range or paired compatibility follows.
Sources, derivation and limits:
`research/operators/HP95-252-bourgain-regularity-frontier.md`.

## 2026-12-06 — HP-95.251 first-channel regularity crossover

Sharpened the first-channel correction regularity to `H^(5/8)`. For
finite-energy measure sources, the baseline lies in `H^sigma` a.e. below
`(1+s)/2`; if `s>1/4`, it reaches `H^(5/8)` as well. The Cantor example
therefore passes this regularity gate, though exact range and paired Sonine
compatibility are unresolved. Manual analysis without Lean or independent
human review; no novelty claim. Details:
`research/operators/HP95-251-five-eighths-regularity-crossover.md`.

## 2026-12-06 — HP-95.250 finite-energy correction-cost bound

Scale averaging and the zeta second/fourth moments sharpen the
HP-95.234 approximate-correction cost for finite-energy measure sources:
for almost every scale and every positive exponent slack, the cost is
`O(eta^(-(1+2/(1+s)+slack)))`. This improves an upper envelope only; it
does not decide exact range membership, which requires bounded cost. Manual
analysis without Lean or independent human review; no novelty claim. Details:
`research/operators/HP95-250-finite-energy-approximation-cost.md`.

## 2026-12-06 — HP-95.249 real-space Sonine tail

Converted the second Hardy baseline term into a negative-half-line
convolution tail of an explicit `L2` kernel against the reflected measure,
plus a shifted `H1` pole kernel. The source-to-tail map is Hilbert-Schmidt
for `L2` densities and TV-bounded for finite measures. This does not decide
the exact joint range with the first component. Manual Fourier argument;
no Lean or independent human review and no novelty claim. Details:
`research/operators/HP95-249-real-space-sonine-tail-operator.md`.

## 2026-12-06 — HP-95.248 reflected-measure Sonine factorization

Factored the second Hardy transform of the pole-subtracted baseline for a
finite-measure source into a zeta-gamma multiplier acting on the reflected
source measure supported inside the Sonine interval, plus an explicit pole
term. This is an exact algebraic reduction only; the upper-Hardy projection
and simultaneous exact range problem remain open. Manual derivation without
Lean or independent human review, and no novelty claim. Details:
`research/operators/HP95-248-reflected-measure-sonine-factorization.md`.

## 2026-12-06 — HP-95.247 finite-energy atomless source regularity

For atomless derivative measures of finite positive Riesz energy, a scale
average and the classical zeta fourth moment show the leading first-channel
defect is in `H^(1/2)` for almost every scale. The pole-subtraction remainder
has the same regularity. This gives a BV source-only rough class for which
the atomic jump obstruction does not apply; it does not solve the exact
first-channel range problem or the second Hardy/Sonine constraint. The
Fourier/Riesz identity is standard; the zeta-weighted scale estimate is a
manual derivation, without Lean or independent human review and without a
novelty claim. Details:
`research/operators/HP95-247-finite-energy-singular-source-regularity.md`.

## 2026-12-06 — HP-95.246 countable-jump cluster obstruction

Extended the almost-every-scale first-channel range obstruction to countable
jump profiles satisfying a weighted cluster condition at one nonzero jump.
Unlike the isolated-jump case, jumps may accumulate at the selected point
when their heights decay fast enough to make the inverse-square-root weighted
sum finite. Minkowski and Borel–Cantelli control the aggregate translated
pairings. Singular-continuous derivatives, profiles failing the weighted
condition, and the exact HP-95.242 coupled-domain problem remain open. Manual
derivation; no Lean or independent human review, and no novelty claim. Details:
`research/operators/HP95-246-countable-jump-range-obstruction.md`.

## 2026-12-06 — HP-95.245 interior-jump range obstruction

Extended the almost-every-scale regularity obstruction from outer endpoint
tails to finite interior jumps of piecewise-`C^2` source profiles. Each jump
contributes a local logarithmic pairing; fourth-moment Plancherel and
Borel–Cantelli suppress all distinct-jump cross terms for almost every
scale. This rules out the HP-95.244 explicit step source from the paired
range at almost every scale, despite zero outer endpoint values. General
rough sources and HP-95.242 remain open. Details:
`research/operators/HP95-245-interior-jump-range-obstruction.md`.

## 2026-12-06 — HP-95.244 rough zero-moment sources

Constructed at every fixed scale an explicit even step source with a smooth
moment correction, in the weighted source space with both local constant
moments zero but outside `H^1(I)`. The Fourier tail `O(1/|tau|)` and zeta
convexity bound ensure weighted integrability. Modulated smooth profiles
also show the source-only regularity estimate fails. This rules out source
regularity from `D_a` and the
moments alone, but does not meet the complementary annihilator or coupled
generator-domain conditions and is not an HP-95.242 counterexample.
Details: `research/operators/HP95-244-rough-zero-moment-sources.md`.

## 2026-12-06 — HP-95.243 almost-every-scale endpoint-tail obstruction

Proved a scoped negative range result: at almost every scale, a nonzero
classical endpoint-tail baseline defect is outside `H^(1/2)(0,2L)`, while
every allowed first-channel correction lies in that space. The argument
uses the zeta second moment, fourth-moment Plancherel and Borel–Cantelli to
control the translated endpoint term. This rules out the HP-95.217 affine
correction equation for that smooth endpoint class; rough HP-95.174 sources,
zero endpoints and exceptional scales remain open. It does not decide
HP-95.242 or produce a spectral correspondence. Details:
`research/operators/HP95-243-ae-endpoint-tail-regularity-obstruction.md`.

## 2026-12-06 — HP-95.242 graph criterion for Green-trace vanishing

Recast the unresolved trace range as preservation of the `K0` projection
on the actual zero-residue generator domain. This is equivalent to domain
splitting and, by the closed graph theorem, to a graph-norm bound for the
projection. HP-95.174 translates it to whether the exact coupled frequency
equations force separate weighted-source derivative regularity. No such
bound or counterexample is proved yet. Details:
`research/operators/HP95-242-graph-projection-domain-criterion.md`.

## 2026-12-06 — HP-95.241 larger zero-residue deficiency vector

Applied the support-gap Mellin integration-by-parts identity to the larger
closed symmetric restriction `T0` on `E0=K0⊕C`. Its nonzero deficiency
vector is the exact projection of `1_(a,infinity)t^(-3/2)` onto `E0`;
cosine symmetry gives equal nonzero deficiency indices and abstract
extensions; choosing the cosine involution as the von Neumann unitary gives
an explicit cosine-invariant extension. The unresolved Green-trace question is whether the
`K0` and complementary components separately survive in the larger
adjoint. No zeta spectral correspondence follows. Details:
`research/operators/HP95-241-larger-zero-residue-deficiency.md`.

## 2026-12-06 — U76-28 source-to-certificate map disposition

Closed the bounded LXXVI audit after identifying that U76-26/27's raw
52x52 low-mode blocks and comparators do not independently validate the
LXXV transformed-vector lower matrix, which includes high-mode cross terms
and residual/rank/tail deductions. No discrepancy was found; the exact
source-to-certificate identity remains missing. Updated the active direction
to the HP-95.180/.174 Green-trace range question. Also recorded the limited
abstract/introduction watch of arXiv:2612.00545v2, explicitly as an
unaudited claim. See `research/positivity/U76-28-source-to-certificate-map-gap.md`
and `literature/rh-watch-2026-12-06.md`.

## 2026-12-06 — U76-27 full even 52x52 source-form certificate

The even source-form matrix on indices 0,...,102 has positive symmetric
pivoted Arb interval LDL certificates at 512 and 768 bits. G00/G02/G22 pass
stored comparator tests; G00 is imported from U76-18. A missing constant
mode cross-normalization was caught by a failing run and corrected by
1/sqrt(2); both outputs are retained. This completes finite fixed-window
positivity certificates for both parity blocks, while full entrywise mapping
to LXXV and any RH/operator result remain open. See
research/positivity/U76-27-full-even-52-source-form.md.

## 2026-12-05 — U76-26 full odd 52x52 source-form certificate

Direct assembly with stable diagonal and off-diagonal tails, followed by
symmetric pivoted interval LDL, certifies the odd 52x52 block at h=251/100
in 512- and 768-bit runs. G11/G13/G33 comparator containments pass. This is
finite fixed-window positivity, not full source-map validation or an
RH/operator result. Natural-order LDL failures were inconclusive interval
width failures and are preserved. See
research/positivity/U76-26-full-odd-52-source-form.md.

## 2026-12-05 — U76-25 stable odd 4x4 source-form block

Assembled and interval-evaluated the original arithmetic form on odd indices
1,3,5,7 using both stable tails. All four interval LDL pivots and the
determinant product are positive; the leading 3x3 determinant agrees under
two cofactor expansions. G11/G13/G33 fit stored exact comparators. The other
entries have no stored comparator in this check, and the full 52-dimensional
matrix remains open. Details and reproducible artifacts:
research/positivity/U76-25-odd-4x4-stable-ldl.md.

## 2026-12-05 — U76-24 stable diagonal kernel tail

Derived an exact diagonal M_n(a) identity and certified its high-frequency
tail with Hurwitz-zeta sums and explicit exponential corrections. A first
attempt exposed the r=1 Hurwitz-zeta pole; the exact algebraic cancellation
is now performed before evaluation. Stable and endpoint-IBP intervals
overlap at n=1,2,3; finite enclosures extend through n=103. No Gram matrix
or positivity claim follows yet. Details:
research/positivity/U76-24-certified-diagonal-tail.md.

## 2026-12-05 — U76-23 G13 split-tail substitution

Substituted the accelerated sine-Laplace sums into the odd original-form
G13 kernel. The low-mode intervals overlap the endpoint-IBP values and the
corrected G13 enclosure remains inside the stored exact comparator. Other
entry components are inherited from the previous direct evaluator; this is
not a fresh full-entry assembly. Details and hashes:
research/positivity/U76-23-g13-split-tail-substitution.md.

## 2026-12-05 — U76-22 certified sine-Laplace split tail

Added a local FLINT/Arb evaluator using Hurwitz-zeta power tails and explicit
endpoint corrections. It agrees by interval overlap with an endpoint-IBP
expansion for n=1,2,3 and gives a tight n=101 enclosure. This is only a
certified scalar component, not a new Gram entry or positivity result.
Details and hashes: research/positivity/U76-22-certified-sine-laplace-tail.md.

## 2026-12-05 — U76-21 independent odd-block Arb audit

Independently evaluated the original-form odd (1,3) block at h=251/100
with FLINT/Arb. All three entries lie inside their exact stored comparator
intervals, and an Arb determinant enclosure is strictly positive. This is a
finite block result, not the 52-dimensional audit. Details:
research/positivity/U76-21-independent-arb-odd-2x2.md.

## 2026-12-05 — External RH formal-proof literature watch

Recorded the Alpöge/Claude RH and Dirichlet-GRH Lean release, independent
kernel verification records, and the separate written-proof status. The
parked integration campaign remains inactive and HP-95 remains the active
research direction. Details and sources:
literature/rh-lean-proof-watch-2026-12-05.md.

## 2026-12-05 — HP-95.240 quantitative paired soft-mode rate

Refined the HP-95.239 approximate-kernel sequence with a direct Fourier
multiplier estimate: the interval component decays as O(T^(-5/8)) under
the recorded zeta growth bound, while the Hardy component is O(T^(-1)).
The full output is O(T^(-5/8)). This is a rate refinement only; it does
not decide kernel separation, closed range or exact target membership.
Details: research/operators/HP95-240-quantitative-soft-mode-rate.md.

## 2026-12-05 — HP-95.239 high-frequency soft modes of the paired map

Built weakly null unit vectors in the `H0^1` domain whose paired outputs
tend to zero: the interval channel is compact and the Hardy channel is
bounded by the inputs' `O(T^-1)` `L2` norms. This rules out a coercive lower
bound and conditionally rules out closed range if the kernel is finite-
dimensional. Generic scales have infinite-dimensional kernel, so their
range status remains undecided. The specific target is not resolved.
Details: `research/operators/HP95-239-high-frequency-soft-modes.md`.

## 2026-12-05 — HP-95.238 non-Fredholm spectrum of the full Toeplitz channel

Constructed weakly-null rational Hardy packets that are approximate
eigenvectors of the shifted Sonine Toeplitz compression at every point of
the unit circle. This proves the full Hardy-space Toeplitz operator is not
Fredholm there. The packet Sobolev norms grow and the compact interval
channel is not controlled, so this says nothing decisive about the paired
map's exact range. Manual estimate; no operator construction. Details:
`research/operators/HP95-238-essential-toeplitz-spectrum.md`.

## 2026-12-05 — HP-95.237 gamma-phase stationary scale

Differentiated the gamma-ratio symbol's phase and used the trigamma series
to prove a unique positive stationary frequency
`tau_L=2pi/a^2 (1+O(a^4))` as the Sonine scale `a` tends to zero, together
with the symmetric negative point. This identifies a possible packet scale
for Toeplitz defect estimates but gives no range or Fredholm result. Manual
derivation using NIST DLMF formulas. Details:
`research/operators/HP95-237-unique-stationary-frequency.md`.

## 2026-12-05 — HP-95.236 Toeplitz form of the shifted Sonine channel

Recast the second paired channel as a Toeplitz compression with a
unimodular gamma-factor symbol after Hardy reflection. Stirling shows the
symbol has no limit at infinity, so the standard continuous-symbol
Fredholm shortcut does not apply. The exact compression identity adds a
useful operator form but no range/index conclusion; generalized oscillatory
symbol methods remain open. Details:
`research/operators/HP95-236-toeplitz-form-of-sonine-channel.md`.

## 2026-12-05 — HP-95.235 spectral criterion for exact paired range

Reformulated exact paired-range membership using the spectral measure of
the positive auxiliary operator `A_L A_L*`: the target is in the range iff
its inverse first spectral moment at zero is finite. Derived exact Tikhonov
correction and residual formulas. This is a range diagnostic only; the
target measure near zero is unknown, and `A_L A_L*` is not a proposed
Hilbert–Pólya operator. Manual standard functional analysis, no RH result.
Details: `research/operators/HP95-235-resolvent-spectral-range-criterion.md`.

## 2026-12-05 — HP-95.234 bounded-cost criterion for exact range

For the paired endpoint-tail target, defined the minimal `H0^1` correction
cost at output tolerance epsilon and proved that exact range membership is
equivalent to bounded cost as epsilon tends to zero. The proof uses weak
compactness and boundedness of the paired map. This sharpens HP-95.219's
approximate-solvability result into a precise quantitative dichotomy, but
does not decide which side the actual target satisfies. HP-95.219's
mollifier has `O(delta^-1)` Sobolev cost with an explicit error envelope in
terms of low-frequency error and `L2` tails of `G0` and `conjugate(Z) G0`. Classical
second/fourth moments yield `kappa_L(eta)=O(eta^-3 log^4(2/eta))`, an upper
bound that does not decide exact membership. No numerical verification,
Lean proof, operator construction, spectral correspondence, or RH result.
Details:
`research/operators/HP95-234-quantitative-exact-range-criterion.md`.

## 2026-12-05 — HP-95.233 corrected critical-line norm

Recomputed the Hermitian norm of a critical-line evaluator as the removable
diagonal limit `2 Re(E_a'(rho) conjugate(E_a(rho)))` and differentiated
Burnol's explicit structure function using its compact-cosine `O_a(1/t)`
tail. This gives the corrected norm upper bound with power
`|gamma|^(-1/4)` and a square-root logarithm. Propagation through the
fixed-profile witness and the RH-conditional separated-zero `J_-1` bound
still yields a growing dyadic term `O(T^(2M-5/2+epsilon) log T)`. Thus the
old HP-95.193/.194 exponents are withdrawn, and this fixed-witness route
does not give a global frame bound. A 2026 survey of zeta moments did not
address negative discrete derivative moments; the applicable published
result remains Bui–Florea–Milinovich (2024), Theorem 1.1. Manual derivation;
not Lean-checked or independently human-reviewed. Details:
`research/operators/HP95-233-corrected-critical-line-evaluator-scale.md`.

## 2026-12-05 — HP-95.230/231 kernel audit and graph-domain slice

Completed a repository-wide audit of direct Burnol-kernel uses. Corrected
HP-95.100, whose prior nonvanishing argument treated the analytic diagonal
as a Hermitian evaluator norm; the conclusion follows instead from the
correct Hermitian diagonal and Burnol minimality. HP-95.193/.194 remain
withdrawn, while the other direct uses were classified as corrected Gram
entries, analytic sections, real-center formulas, or a separate Suzuki
kernel. Then finite rank-nullity upgraded HP-95.229: for every `0<a<1`,
`C_a intersect Dom(A_0)` is infinite-dimensional. Neither result solves the
endpoint-tail affine intersection. Manual derivations only; no Lean or
independent human verification. Details are in the HP-95.230 and .231 notes.

## 2026-12-05 — HP-95.232 paired homogeneous kernel

Combined HP-95.222's generic-scale channel identification with HP-95.231.
The frequency-generator-domain slice embeds in the zeta-weighted multiplier
domain by the `3/8` critical-line growth bound, proving
`ker(Atilde_L)` infinite-dimensional at common generic scales. Only the
inclusion is proved; no reverse or onto identification is claimed.
Updated HP-95.220 accordingly. The exact target remains a question of
intersection with the specific affine endpoint-tail class; dimension alone
supplies no answer. Manual corollary, not independently reviewed or formal.
An initial wording incorrectly identified the two multiplier domains; the
correction now states only the inclusion justified by zeta's growth.
The included generator-domain subspace maps into `H0^1`, so any exact affine
solution, if one exists, has an infinite-dimensional family of translates.

## 2026-12-05 — HP-95.229 corrected finite evaluator domain criterion

An independent convention audit found that the Hermitian reproducing kernel
uses Burnol's analytic kernel with the conjugate evaluator parameter in its
first argument. Correcting this in HP-95.229 gives an exact two-constraint
criterion for finite `k=0` evaluator sums to lie in `Dom(A_0)`. Three
distinct zero evaluators yield a nonzero domain vector; five, with up to two
additional orthogonality constraints, yield a nonzero element of
`C_a intersect Dom(A_0)` for every `0<a<1`. This manual result does not
solve the endpoint-tail affine problem and is not Lean-checked or
independently human-reviewed. The initial, incorrect exclusion claim is
superseded and preserved as a correction note in
`research/operators/HP95-229-finite-evaluator-combinations-are-domain-regular.md`.
HP-95.24 has been corrected, and a broader dependent-formula audit is
prioritized as HP-95.230. The pass corrected the Gram formulas in
HP-95.26/.27/.39/.97/.98; the center-parameter expressions in .144/.152
are unchanged. HP-95.193's norm estimate and the dependent .194 calculation
are withdrawn pending rederivation. The endpoint-tail affine intersection
is still open.

## 2026-12-05 — HP-95.228 projected evaluator adjoint obstruction

Using the dense symmetric restriction on `K_a`, proved that every projected
zero-evaluator is an adjoint eigenvector with eigenvalue
`i(conjugate(rho)-1/2)`. If it belonged to the generator domain, it would
be an eigenvector of the ambient frequency multiplication operator, which
has empty point spectrum. Burnol's minimality ensures the vectors are
nonzero, so every individual projected evaluator lies outside the domain.
This leaves graph-regular combinations open. Also clarified HP-95.227's
domain test: the graph norm uses the bare unitary Mellin transform, not the
completed one; the exclusion of `zeta(s)/(s-rho)` remains valid. See
`research/operators/HP95-228-projected-evaluator-domain-forces-critical-line.md`.

## 2026-12-05 — HP-95.227 direct dual-evaluator domain obstruction

Used Burnol's explicit dual vectors and the generator's Mellin multiplier to
show that for every simple zero, the vector with Mellin transform
`zeta(s)/(s-rho)` at `a=1` is outside the generator domain: the weighted
boundary function is comparable to `zeta(1/2+it)`, whose classical second
moment diverges. This rules out that direct dual family as graph-regular
candidates. The projected `Z^a_(rho,k)` vectors remain untested; no claim
about the actual `C_a` channel follows. See
`research/operators/HP95-227-dual-evaluator-domain-obstruction.md`.

## 2026-12-05 — HP-95.226 graph-domain negative control

Constructed a parity-stable infinite-dimensional closed subspace for the
frequency multiplication operator whose intersection with its graph domain
is trivial. This falsifies dimension-only and parity-only regularization
arguments for HP-95.225, but does not model or decide the actual
zeta-constrained channel. Updated the active backlog to require a
zeta-specific construction or obstruction. No operator or spectral
correspondence was established. See
`research/operators/HP95-226-graph-domain-slice-negative-control.md`.

## 2026-12-05 — HP-95.225 infinite-dimensional evaluator-orthogonal channel

Combined Burnol's minimality theorem for projected zero evaluators with the
existing orthogonal channel decomposition and rank-two bound to prove
`C_a=K_a intersect P_a^perp` is infinite-dimensional for every `0<a<1`.
This does not establish graph-domain or endpoint-tail membership. See
`research/operators/HP95-225-infinite-dimensional-evaluator-orthogonal-channel.md`.

## 2026-12-05 — HP-95.224 conditional source/parity transfer

Proved that any exact nonzero-endpoint paired solution at a common generic
scale can be completed with a smooth source satisfying both zero moments,
then projected to a pure-Green parity witness. This isolates exact paired
membership as the remaining existence bottleneck; approximate solutions do
not suffice. See
`research/operators/HP95-224-source-and-parity-transfer.md`.

## 2026-12-05 — HP-95.223 common generic-scale audit

Intersected the complement of HP-95.104's countable exceptional set with
the HP-95.131/.136 open-dense, full-measure parity set. The common set is
dense, full measure, and nonempty, verifying the generic hypothesis for the
HP-95.222 channel identification without excluding any named scale. See
`research/operators/HP95-223-common-generic-scale-set.md`.

## 2026-12-05 — HP-95.222 identification with the evaluator-orthogonal channel

At the generic scales in HP-95.174, identified the paired homogeneous kernel
with the multiplier-domain slice of `C_a=K_a intersect P_a^perp`, checking
the Mellin/Fourier shift and interval translation. This reframes exact range
membership as an endpoint-tail intersection inside the existing channel;
the `K0` plus `C_a` generator-domain cancellation remains open. See
`research/operators/HP95-222-kernel-as-evaluator-orthogonal-sonine-channel.md`.

## 2026-12-05 — HP-95.221 half-line multiplier graph core

Proved that `H0^1(0,infinity)` is graph-norm dense for any measurable
Fourier multiplier of growth order at most one, by inward translation and
smooth convolution. The zeta multiplier satisfies the hypothesis with
growth exponent `3/8`; the paired map's range closure is therefore the same
on the restricted and extended domains. This gives no exact range or
kernel-intersection result.
See `research/operators/HP95-221-halfline-multiplier-graph-core.md`.

## 2026-12-05 — HP-95.220 exact-range kernel reduction

Extended the paired map to its zeta-multiplier graph domain and reduced exact
membership of the baseline target to an affine intersection with the
homogeneous zero-annihilator, two-channel Sonine kernel. The intersection is
not decided; HP-95.219's closure result remains strictly weaker. See
`research/operators/HP95-220-exact-range-as-affine-kernel-intersection.md`.

## 2026-12-05 — HP-95.219 approximate solvability of the paired constraints

Proved that the HP-95.217 baseline target lies in the norm closure of the
paired range. Right translations and smooth mollification preserve positive
support and converge in both `L2` and the zeta-multiplier graph norm, so the
target has `H0^1` approximate preimages. Exact range membership and all
source, parity, and generator-domain gates remain unresolved. See
`research/operators/HP95-219-paired-target-is-in-range-closure.md`.

## 2026-12-05 — HP-95.218 paired-range adjoint criterion

Derived the adjoint-kernel test for the paired Hardy/annihilator map as a
distributional support condition, and separated range-closure membership
from exact solvability. Pure Sonine-side adjoint nulls cannot obstruct the
specific baseline target; any obstruction must couple both channels. No
coupled obstruction, range decision, operator, or spectral correspondence
was obtained. See `research/operators/HP95-218-adjoint-test-for-paired-range.md`.

## 2026-12-05 — HP-95.217 Sonine support as a second Hardy condition

Translated both physical and cosine-transform support gaps to the positive
half-line. Burnol's cosine/Mellin relation gives the exact shifted operator
`J_LG=exp(-2iLtau)chi(1/2-i tau)G(-tau)`, so `c in K_a` is equivalent to
both `G` and `J_LG` being lower-Hardy. On the endpoint-tail affine class,
the generic-scale annihilator and Sonine constraints form one paired range
equation; no range solution or operator witness is obtained. Details:
`research/operators/HP95-217-sonine-as-second-hardy-condition.md`.

## 2026-12-05 — HP-95.216 compact annihilator correction map

The convexity estimate and the `H0^1` Fourier derivative bound imply every
Sobolev perturbation lies in the `L2` domain of multiplication by
`conjugate(Z)`. Its inverse transform is bounded in `H^(1/2)(R)`, so
restriction to the finite annihilator interval defines a compact linear map
to `L2(0,2L)`. Its range is meagre, but exact membership of the specific
baseline defect is unresolved, and the Sonine constraint remains. Details:
`research/operators/HP95-216-compact-annihilator-correction-map.md`.

## 2026-12-05 — HP-95.215 baseline zeta multiplier domain

Proved the explicit HP-95.213 Hardy tail has
`conjugate(Z)G0 in L2(R)`: the leading term is controlled by Ingham's
classical fourth moment after a dyadic `t^-2` weight, and the remaining
pole-subtraction term is handled by convexity. The baseline annihilator
defect is therefore a well-defined `L2` inverse transform. This does not
solve its interval restriction or the Sobolev/Sonine correction problem.
Details: `research/operators/HP95-215-baseline-multiplier-domain.md`.

## 2026-12-05 — HP-95.214 affine Hardy–Sobolev solution class

Classified every support-only solution of the endpoint tail equation as the
canonical HP-95.213 solution plus the Fourier transforms of
`H0^1(0,infinity)`. The zero trace follows because `tau` times the difference
is square-integrable, so its zero extension has an `L2` weak derivative.
This gives the exact regular freedom for later range analysis, while leaving
the zeta multiplier, annihilator and Sonine constraints unresolved. Details:
`research/operators/HP95-214-affine-hardy-cancellation-class.md`.

## 2026-12-05 — HP-95.213 support-only Hardy tail construction

Subtracted the unique lower-half-plane pole of the zeta endpoint defect and
divided by a zero-free lower-half-plane Cauchy factor. A uniform convexity
bound proves the resulting transform lies in `H2(C_-)`; the endpoint tail
then has an exact `L2` remainder for every endpoint pair. This eliminates
support-only Hardy membership as an obstruction. The Sonine condition,
interval annihilator and full domain remain unresolved, so this constructs
no operator or Green-trace witness. Details:
`research/operators/HP95-213-support-only-hardy-tail-is-solvable.md`.

## 2026-12-05 — HP-95.212 half-line Hardy normalization

Translated the source and complementary channel by the support edge. The
source and annihilator gaps now share `(0,2L)`, the channel transform is a
lower-Hardy boundary, and the coupled operator condition retains the exact
endpoint cancellation term. This is a coordinate reformulation; the
annihilator and Sonine constraints remain unresolved. Details:
`research/operators/HP95-212-half-line-hardy-normalization.md`.

## 2026-12-05 — HP-95.211 complementary-channel trace identity

Extended the support-gap integration-by-parts identity from the `K0`
deficiency calculation to every actual generator-domain vector in `K_a`.
The full `(A0+i)` output has zero `t^(-3/2)` moment, so the Green trace is
the negative Mellin moment of its `C`-channel component. The channel range
remains unresolved. Details:
`research/operators/HP95-211-trace-as-complementary-channel-moment.md`.

## 2026-12-05 — HP-95.210 adjoint criterion for trace vanishing

Rewrote universal vanishing of the projected Mellin trace as the exact
condition that the projected power deficiency vector belongs to
`Dom(T0^*)` with eigenvalue `+i` for the larger zero-residue operator. The
criterion is unresolved and does not invoke a same-space extension theorem,
since the smaller restriction's domain need not be dense in the larger
space. Details: `research/operators/HP95-210-trace-as-adjoint-eigenvector-survival.md`.

## 2026-12-05 — HP-95.209 endpoint-forced cancellation tail

For smooth compact-interval source profiles, derived the endpoint Fourier
term and proved the HP-95.174 coupled domain test is equivalent to an exact
L2 cancellation condition on the orthogonal-channel frequency tail. This
sharpens the operator bottleneck but constructs no candidate channel vector
and leaves the Green-trace range open. Cross-audit confirmed that HP-95.83/.84
already settle the uncoupled endpoint problem outside a dimension-zero set
and on all rational-log radii, respectively. Details:
`research/operators/HP95-209-endpoint-forced-cancellation-tail.md`.

## 2026-12-05 — B1-26 finite-height profile bounds

Constructed a zero-independent positive smooth profile with explicit
transform lower bound `(7/8)exp(-delta/2)` for all centered zeros up to height
`T`, where `delta=min(d/2,1/(2(T+1)))`. Its derivative norms grow with `T`.
Integration by parts proves that any fixed compactly supported C1 profile
has transform `O_h(1/|gamma|)` along high ordinates, so finite-height lower
bounds cannot yield a fixed all-zero lower bound. B1-24 needs only pointwise
nonvanishing. Details: `research/positivity/B1-26-quantitative-finite-height-profile.md`.

## 2026-12-05 — B1-25 fixed-window Landau argument audit

Independently checked the B1-24 fixed-width RH criterion's Baire profile,
packet identity, zero-side transform, multiplicities, unattained supremum,
and Landau singularity step. No gap was found. Made explicit why the Laplace
abscissa is finite: otherwise its transform would be entire despite genuine
zero poles. Manual audit only; no RH proof or novelty claim. Details:
`research/positivity/B1-25-landau-edge-audit.md`.

## 2026-12-05 — LXXVI independent even-block audit

Added a local FLINT/Arb evaluation of the original-form `G_22` entry and
combined it with the independent `G_00/G_02` intervals using directed MPFR
arithmetic. The even `(0,2)` principal block has determinant lower bound
`5.839016168591213307410054193893780614259e-7` at `h=251/100`. The failed
first endpoint-derivative implementation and correction are documented.
This finite block result does not establish full-form positivity or RH.
Details: `research/positivity/U76-20-independent-arb-even-2x2.md`.

## 2026-12-04 — HP-95.204 all dilation transports escape weakly

Proved that every multiplicative-dilation transport of `K0(a)` has
projections converging strongly to zero as `a->1-`: finite scales inherit
endpoint collapse, while extreme scales send a support gap to infinity.
The full dilation family cannot retain a fixed nonzero defect direction.
See `research/operators/HP95-204-all-dilation-transports-escape-weakly.md`.

## 2026-12-04 — HP-95.203 support-normalizing dilation collapse

Computed the exact dilation covariance: normalizing the physical gap
changes the Fourier gap to `a^2` and preserves the Mellin zero jets. The
transported co-Poisson spaces still collapse strongly at the endpoint, so
the canonical dilation cannot retain a nonzero defect vector. See
`research/operators/HP95-203-support-normalizing-dilation-collapse.md`.

## 2026-12-04 — RH literature watch refresh

Updated the parked Alpöge–Claude source screen after the Clay Institute's
status update and two new human-readable preprints. The reconstructions
identify an arithmetic estimate they do not prove; no compatible operator
transfer was found, and the active HP-95 campaign remains unchanged. See
`research/discovery/2026-12-04-alpoge-claim-screen.md`.

## 2026-12-04 — HP-95.202 fixed-complement strong-resolvent limit

Proved that every generic `K0(a)` self-adjoint extension, padded by a fixed
scalar on the ambient complement, converges in strong-resolvent sense to
that scalar as `a->1-`. This embedding erases internal spectral data;
different transports remain open. See
`research/operators/HP95-202-trivial-padded-strong-resolvent-limit.md`.

## 2026-12-04 — HP-95.201 strong unitary transport obstruction

Derived a conditional Hilbert-space no-go: strongly convergent ambient
unitaries cannot transport the normalized defect line from the collapsing
`K0(a)` channel to a fixed nonzero limit. General transports and resolvent
limits remain open. See `research/operators/HP95-201-obstruction-to-strong-unitary-transport.md`.

## 2026-12-04 — HP-95.200 weak escape of normalized deficiency lines

Showed that every normalized vector in the collapsing `K0(a)` spaces is
weakly null under the natural ambient embedding. The associated rank-one
line projections converge strongly to zero; transported operator limits
remain open. Details:
`research/operators/HP95-200-weak-escape-of-deficiency-lines.md`.

## 2026-12-04 — HP-95.199 co-Poisson channel endpoint limit

Burnol's evaluator completeness at `a=1` and the scale-independent
zero-jet constraints imply that `K0(a)` projections converge strongly to
zero. The HP-95.182 projected power vector vanishes in norm, with no rate
or normalized-line conclusion. Details:
`research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md`.

## 2026-12-04 — HP-95.198 strong Sonine projection limit

Proved strong convergence of the ambient Sonine projections as `a->1` by
rescaling the finite cosine compression and using a uniformly convergent
block-resolvent series. The infinite evaluator correction and operator
resolvents remain open. Details:
`research/operators/HP95-198-strong-limit-sonine-projections.md`.

## 2026-12-04 — HP-95.197 moving-scale phase bound

Proved uniformity of Burnol's phase asymptotic near `a=1` using rescaled
Fredholm resolvents and a uniform Fourier tail. Any moving scale that matches
the zero count to the known error must satisfy `1-a_T=O(log(T)/T)`. No
operator convergence follows. Details:
`research/operators/HP95-197-uniform-scale-phase-near-one.md`.

## 2026-12-04 — HP-95.196 scale-one phase obstruction

Combined Burnol's endpoint phase `theta(T)+o(1)` with Arias de Reyna's
vanishing exponential mean for normalized zeros. Under RH, this rules out
exact spectrum matching for every fixed extension at `a=1`, without a
simplicity assumption. Details:
`research/operators/HP95-196-scale-one-phase-equidistribution-obstruction.md`.

## 2026-12-04 — HP-95.195 Burnol scale phase-count obstruction

Derived a linear phase drift `-T log(a)` for Burnol's fixed-scale Sonine
de Branges function. For `0<a<1`, every canonical phase spectrum has more
points than the zeta zero set can supply, even when zeta zeros are counted
with multiplicity. This excludes only that fixed-scale candidate family.
Details: `research/operators/HP95-195-burnol-scale-phase-density-obstruction.md`.

## 2026-12-04 — HP-95.194 fixed-witness negative-moment audit

Applied the RH-conditional reciprocal-derivative moment bound on separated
zeros to HP-95.193. Even an optimistic source-norm exponent leaves a growing
dyadic sum; close-pair zeros are not covered, so this does not yield a global
frame bound. Details: `research/operators/HP95-194-negative-moment-obstruction.md`.

## 2026-12-04 — HP-95.193 critical-line evaluator scale

Used Burnol's de Branges kernel and explicit structure function to bound
critical-line evaluator norms by `C_a |gamma|^(-3/4)e^(-pi|gamma|/4)`.
For the HP-95.189 witness, this cancels the Gamma exponential in the
normalized product, reducing the remaining issue to zeta-derivative
control. Details:
`research/operators/HP95-193-critical-line-evaluator-scale.md`.

## 2026-12-04 — HP-95.192 off-critical evaluator norm bound

Used the support gap and Mellin Cauchy–Schwarz to bound the evaluator
Riesz norm on either side of the critical line via the functional equation.
The estimate diverges on the critical line, leaving the RH-relevant case
open. Details:
`research/operators/HP95-192-off-critical-evaluator-norm-bound.md`.

## 2026-12-04 — HP-95.191 scale-invariant Gram conditioning

Rescaled the finite-block witness criterion to unit evaluators. The
relevant quantity is `||z_rho|| ||b_rho||`; HP-95.189's raw witness-norm
growth does not establish normalized ill-conditioning. The evaluator
diagonal asymptotics remain open. Details:
`research/operators/HP95-191-scale-invariant-evaluator-conditioning.md`.

## 2026-12-04 — HP-95.190 completed Mellin norm correction

Caught and corrected an HP-95.188 normalization error: the completed
Mellin transform is not unitary, so its Gamma factor must be removed in
the norm integral. The finite-block inequality is unchanged, and HP-95.189
was re-derived using the correct norm; its fixed-profile leakage result
survives. Details: `research/operators/HP95-190-completed-mellin-norm-correction.md`.

## 2026-12-04 — HP-95.189 fixed-profile witness leakage

Tested frequency modulation of a fixed compact log-source profile in
Burnol's biorthogonal construction. An explicit smooth profile has a
subexponential Fourier lower tail, which gives exponentially large raw
witness norms after Gamma normalization at high simple zeros. The
scale-normalized conditioning effect remains open. Details:
`research/operators/HP95-189-frequency-modulated-witness-leakage.md`.

## 2026-12-04 — HP-95.188 biorthogonal witness criterion

Unpacked Burnol's minimality proof for a simple zero: a Mellin transform
with one selected zero divided out gives an explicit biorthogonal witness.
The sum of witness norm squares bounds a finite Gram block's least
eigenvalue. The norm sum has not been bounded uniformly, and the multiple
zero jet case remains open. Details:
`research/operators/HP95-188-biorthogonal-witness-conditioning-criterion.md`.

## 2026-12-04 — HP-95.187 Burnol minimality audit

Checked Burnol's primary source: projected zeta evaluators are minimal but
not complete for `a<1`. Thus distinct finite evaluator blocks have positive
definite Gram matrices, with co-Poisson channel `K0` as complement; no
uniform conditioning rate follows. This sharpens the finite-solve premise
without supplying a full projection tail. Details:
`research/operators/HP95-187-burnol-minimality-finite-gram-audit.md`.

## 2026-12-04 — HP-95.186 projected-evaluator Fredholm Gram system

Derived exact finite Gram and target-pairing formulas from the Sonine
block projector and an explicit small-scale Neumann error for each
projected vector. The error certifies finite entries only; quantitative
control of the infinite evaluator span remains open. Details:
`research/operators/HP95-186-projected-evaluator-fredholm-gram.md`.

## 2026-12-04 — HP-95.185 evaluator convergence without a rate

Proved finite projected-evaluator spans converge strongly to the full
projection, hence to the deficiency vector, when their union is dense.
An elementary `ell2` construction shows density alone permits arbitrary
monotone residual decay, so the actual system needs quantitative frame or
coefficient control. This is not a Zetral-specific slow-convergence result.
Details: `research/operators/HP95-185-no-universal-evaluator-tail-from-density.md`.

## 2026-12-04 — HP-95.184 small-scale Sonine tail bound

Used the finite-cosine compression's Hilbert–Schmidt bound `||B_a||<=2a`
to give an explicit geometric whole-space error for the first-stage
projection when `a<1/2`. The infinite evaluator correction remains
unbounded, so this is not yet an approximation to the deficiency vector.
Details: `research/operators/HP95-184-small-scale-sonine-projection-tail.md`.

## 2026-12-04 — HP-95.183 two-stage deficiency projection

Factored the projection onto `K0` into a compact Fredholm projection onto
the Sonine space followed by an infinite projected-evaluator correction.
This shows why the finite two-residue Gram matrix alone cannot compute the
deficiency vector; the infinite stage has no certified truncation yet.
Details: `research/operators/HP95-183-sonine-projection-evaluator-correction.md`.

## 2026-12-04 — HP-95.182 projected power deficiency vector

Identified the generic `+i` deficiency vector of the zero-residue
restriction as the normalized orthogonal projection of
`1_(a,∞)t^(-3/2)` onto `K0`. This converts its source evaluation
description into an ambient Hilbert-space projection, still unevaluated.
Corrected HP-95.180's nonzero-trace equivalence to require parity-pure
vectors when testing a single deficiency coordinate. Details:
`research/operators/HP95-182-projected-power-deficiency-vector.md`.

## 2026-12-04 — HP-95.181 parity-paired Green trace ranges

Proved that the trace image is invariant under the boundary complex
structure and cosine parity. It is therefore either zero or the full Green
quotient; a nonzero witness forces both parity lines. The existence
question remains open. Details:
`research/operators/HP95-181-parity-paired-green-trace.md`.

## 2026-12-04 — HP-95.180 off-critical Mellin trace criterion

Converted the generic Green coordinate into the absolutely convergent
Mellin integral at `s=3/2` of the projected vector `P0(A0+i)k`. This removes
the weighted-source extension from the criterion but does not decide its
value on the actual domain range.
Details: `research/operators/HP95-180-half-plane-mellin-trace-criterion.md`.

## 2026-12-04 — HP-95.179 weighted-source `L2` embedding

Applied the closed graph theorem to Zetral's complete weighted source space
and its identity inclusion into `L2(I)`. This proves the HP-95.178
off-axis exponential functional agrees with literal `Fh(-i)` for every
source. The scale-dependent constant remains non-effective.
Details: `research/operators/HP95-179-weighted-source-controls-L2.md`.

## 2026-12-04 — HP-95.178 localized exponential trace criterion

Used the deficiency source's local ODE and the two zero moments to reduce
the Green coordinate to one bounded weighted-source functional, the
extension of the `e^{-x}` moment, on the projected generator-output range.
Its range remains unresolved; no pointwise evaluation for rough sources is
claimed. Details:
`research/operators/HP95-178-localized-exponential-trace-functional.md`.

## 2026-12-04 — HP-95.177 weighted-frequency trace pairing

Converted the deficiency-coordinate trace into an absolutely convergent
Fourier integral on actual coupled domain vectors. The local deficiency
ODE determines only local weighted-source data, leaving the global
deficiency transform and trace range unresolved. Details:
`research/operators/HP95-177-weighted-frequency-trace-pairing.md`.

## 2026-12-04 — HP-95.176 deficiency coordinates for the Green trace

Applied the generic `(1,1)` deficiency-index result and von Neumann
decomposition to express the Green trace by two explicit pairings with
deficiency vectors. Cosine parity reduces each parity sector to one scalar;
its vanishing on the actual Zetral domain remains unresolved.
Details: `research/operators/HP95-176-deficiency-coordinate-test-for-green-trace.md`.

## 2026-12-04 — HP-95.175 invariant channels and coupling counterexample

Derived generic invariance of the evaluator channel from the source
annihilator: `q_(A0c)=-i q_c'`. Falsified the shortcut from component
invariance to domain splitting with a reflection-compatible periodic
derivative example where two even, non-domain channel vectors sum to a
domain vector. This is a negative control, not a Zetral witness; the
Green-trace range remains unknown.
Details: `research/operators/HP95-175-invariant-channels-domain-coupling.md`.

## 2026-12-04 — HP-95.173/.174 domain trace and source formulation

Used the generic finite-rank residue map to prove Hilbert density of the
zero-residue domain in `E0=K0⊕(K_a∩P_a^perp)`. The restricted generator is
closed symmetric and has a continuous Green-class trace; its vanishing is
equivalent to domain splitting. Rewrote the remaining trace-range question
as exact weighted Fourier constraints: an evaluator-channel annihilator on
the source interval and cancellation of the two multiplier tails in the
sum. Neither coupling nor splitting is established. Full records:
`research/operators/HP95-173-zero-residue-domain-trace.md` and
`research/operators/HP95-174-frequency-cancellation-system.md`.

## 2026-12-04 — HP-95.172 orthogonal Sonine channels

Proved the Hilbert-space splitting `K_a=K0 ⊕ (K_a∩P_a^perp) ⊕ P_K(P1)`.
On the generic projection set the last summand is two-dimensional, and the
zero-residue pure-Green test becomes an explicit graph-domain coupling pair
across the first two summands. No pair or domain-splitting theorem is yet
known; the scalar Green-slope branch remains. Full proof and backlog:
`research/operators/HP95-172-orthogonal-sonine-channel-splitting.md`.

## 2026-12-04 — HP-95.171 and external RH-claim screen

Reduced HP-95.170's generic parity-block dichotomy to an exact domain test:
a full block exists iff a parity domain vector has `Rk=0` and a nonzero
Green class `[P0k]`. This identifies the concrete existence problem but does
not produce a witness or settle symmetry. Separately, screened the parked
Alpöge integration branch and recorded the source-reported formal-check
status and the absence of a current Hilbert-space transfer map. This did not
activate that branch's campaigns or supersede the pre-existing Campaign
LXXVII source-status audit. Details:
`research/operators/HP95-171-pure-green-kernel-criterion.md` and
`research/discovery/2026-12-04-alpoge-claim-screen.md`.

## 2026-12-04 — HP-95.170

Reduced generic quotient symmetry to the actual Green-image dimensions and
one scalar cancellation condition. Any full two-dimensional parity block
forces nonsymmetry; the remaining graph-line case is unresolved.

## 2026-12-04 — HP-95.169

Used HP-95.90's parity adjoint vectors to determine the generic joint
residue/derivative image exactly as `graph(T)`, where `T` swaps parity and
`T^2=-(1/4)I`. This supplies
two nonzero annihilators of the full defect data with zero Green functional;
the Green-form symmetry question remains open.

## 2026-12-04 — HP-95.168

Audited the parameter scope of the full Green-defect framework. Its domain
density prerequisite is only known generically, and the cited theorem leaves
an unidentified countable exceptional set that may include `a=1/2`. The
half-scale marginal claims remain valid; full six-coordinate analysis there
needs an endpoint-density proof.

## 2026-12-04 — HP-95.167

Audited the derivative-coordinate range obstruction and verified that the
corrected half-scale parity enclosures also make this separate marginal onto.
Joint surjectivity and the Green-coordinate question remain open. Full audit:
`research/operators/HP95-167-derivative-marginal-audit.md`.

## 2026-12-04 — HP-95.166 corrected half-scale interval witness

Reran the HP-95.124 Arb evaluator after correcting its `P0 q` Taylor-source
sign. The two first-zero parity Mellin enclosures at `a=1/2` exclude zero;
combined with HP-95.86, this proves `0<alpha_±<1` and both separate residue
marginal maps onto `P1` at the half-scale. The source audit also found and
removed a duplicate Arb cleanup before the successful rerun. The original
HP-95.125 output remains withdrawn as historical provenance. Full output:
`experiments/results/hp95-166-corrected-half-scale-witness.txt`; proof/audit:
`research/operators/HP95-166-half-scale-parity-projection-witness.md`.
No joint-map surjectivity, Green-form symmetry, Hilbert–Pólya correspondence,
or RH conclusion follows.

## 2026-12-04 — HP-95.165 analytic exceptional-scale theorem

Proved real-analytic dependence of the exact two-zero center-mode determinant
on `0<a<1`. The key rewrite expresses Burnol's exterior Mellin correction
as the full cosine Mellin transform minus a compact-interval integral; this
avoids unjustified differentiation of a scale-dependent oscillatory tail.
Since HP-95.164 gives a nonzero small-window leading polynomial, the
candidate-membership scales lie in a discrete, measure-zero set. This does
not decide `a=1/2`, other adjoint modes, the full annihilator or symmetry.
Manual proof, no numerical or Lean verification. Full proof:
`research/operators/HP95-165-analytic-exception-set.md`.

## 2026-12-04 — HP-95.164 center-mode determinant and HP-95.28 phase audit

Reduced the center-mode membership from HP-95.163 to a necessary two-zero
determinant. A nonzero highest-frequency coefficient in its small-window
exponential polynomial proves candidate exclusion on a relatively dense
subset and, separately, a positive-lower-density subset of small logarithmic
scales. This is not a full-annihilator or quotient-symmetry result. The
independent kernel-phase audit found that HP-95.28 had reversed its leading
exponential signs relative to `a^(-i gamma)=exp(+i gamma log(1/a))`; corrected
the formula and extreme-frequency label. Its determinant nonvanishing
conclusion survives. No numerical or Lean verification was used. Details:
`research/operators/HP95-164-small-window-center-mode-determinant.md` and
`research/operators/HP95-28-small-window-cross-minor.md`.

## 2026-12-04 — HP-95.163 center-mode test for a full annihilator

Isolated an exact candidate: the known center adjoint mode gives a nonzero
Green-boundary annihilator exactly if its `K1` projection lies in the
projected residue plane. Its Green class is provably nonzero, but this
projected membership is unresolved. HP-95.128's exclusion of the full mode
from that plane does not answer the projected test. No symmetry conclusion
follows. Details:
`research/operators/HP95-163-center-mode-annihilator-test.md`.

## 2026-12-04 — HP-95.162 annihilator as an adjoint-domain subspace quotient

Split the HP-95.160 adjoint equation along `K0 direct-sum K1`. At generic
scales with injective residue projection, the full annihilator is
conjugate-linearly isomorphic to `E/Dom(S0)`, where an ambient
adjoint-domain vector must have both its `K1` value and `K1` adjoint image
in the projected residue plane. This gives an exact criterion for whether
the six-coordinate data image is full, but does not compute the quotient
or settle symmetry. Details:
`research/operators/HP95-162-domain-subspace-model-for-annihilator.md`.

## 2026-12-04 — HP-95.161 finite-codimension reduction of the full annihilator

Used the prescribed `K_a` component of the adjoint witness to eliminate the
unrestricted vector `h` from HP-95.160. The remaining correction is in the
two-dimensional local-constant complement; after parity, each sector has a
one-dimensional correction to an exact `B*` range-membership problem. The
range is dense and nonclosed, so this does not settle membership, image
dimension, quotient symmetry, or RH. Details:
`research/operators/HP95-161-finite-codimension-range-reduction.md`.

## 2026-12-04 — HP-95.160 full defect-data annihilator

Extended the joint residue/derivative annihilator to include the two
Green-boundary coordinates of the quotient defect. The actual six-coordinate
domain image is full exactly when a specified coupled adjoint equation has
only the zero solution; HP-95.140/.141 and cosine parity reduce it to two
bounded inverse-adjoint range equations. This criterion is unsolved and
gives no symmetry conclusion. Details:
`research/operators/HP95-160-full-defect-image-annihilator.md`.

## 2026-12-04 — HP-95.159 zero-dependent theta-pair operator audit

Showed the pair identity descends to a symmetric operator and that the
transformed zero solutions are linearly independent. An arbitrary positive
pair form exists exactly under RH: assuming RH, it can be manufactured by
orthogonalizing the zero-indexed vectors. This is circular and does not give
a zero-independent operator; multiplicities also remain unencoded. Details:
`research/operators/HP95-159-operator-realization-of-theta-pair.md`.

## 2026-12-04 — HP-95.158 infinite quantum graph prior-art audit

Inspected Egger–Steiner's established infinite quantum graph. Its
square-root spectrum has divisor multiplicities and spectral zeta
`zeta(s)^2`, matching the zero divisor through the operator's zeta function
and matching the leading multiplicity-counting density. Its distinct
eigenvalue support remains a lattice of size `O(T)`, so it is not a
Hilbert–Pólya realization of the Riemann zero ordinates. This closes the
simple infinite-channel density-match idea as a new Zetral construction.
Details: `research/operators/HP95-158-infinite-quantum-graph-prior-art.md`.

## 2026-12-04 — HP-03.62.194 complex zero-jet profiles without RH

Extended the polynomially bounded, bounded-order divisor-jet cutoff result
from real Xi zeros to the full complex divisor. The fixed off-axis strip
costs an explicit `b^(-1/4)` in the weighted-step profile; this remains small
enough for expanding-window residual decay. Finite truncations converge in
the strong dual. Combining the coefficient-control lemma in HP-03.62.136
shows the profile applies to every strongly convergent ordered series of
uniformly bounded jet order. It does not classify arbitrary theta-null
functionals.
Details: `research/operators/HP03-62-complex-polynomial-zero-jet-profile.md`.

## 2026-12-04 — HP-03.62.193 audit of cutoff residual profiles

Audited the fixed- and expanding-window residual estimates, including the
weakened test-step constants. Strengthened the ambient non-null obstruction
by constructing test bumps that give a lower bound on the actual dual
seminorm at every fixed derivative order. The theta-null-specific profile
question remains open.
Details: `research/operators/HP03-62-cutoff-residual-audit.md`.

## 2026-12-04 — HP-03.62.192 audit of strong-dual mollification

Independently checked HP-03.62.168's weaker-step translation estimate,
strong-dual convergence, sub-double-exponential growth of each fixed
mollification, density of compactly supported tests, and preservation of
theta-nullity. The reduction to smooth nulls is supported; synthesis for
the faster-than-exponential smooth class remains open.
Details: `research/operators/HP03-62-strong-dual-mollification-audit.md`.

## 2026-12-03 — HP-03.62.189 tempered theta-null strong synthesis

Upgraded HP-03.62.30's Fourier-support classification: every tempered
theta-null distribution is a strong `T_theta'` limit of finite exact
zero-jet modes. Compact frequency cutoffs converge strongly in `S'`, and
LF regularity transfers convergence to Zetral's test-space dual. This does
not cover non-tempered nulls or establish predual synthesis, RH, or an
operator correspondence. Together with HP-03.62.40, this locates the
remaining smooth synthesis gap in faster-than-exponential but
sub-double-exponential growth.
Details: `research/operators/HP03-62-tempered-null-strong-synthesis.md`.

## 2026-12-03 — HP-03.62.188 polynomial divisor-jet strong tails

For RH-conditional bounded-order zero-jet sums with polynomially bounded
coefficients, derived a polylogarithmic step profile, proved finite
exact-null truncations converge strongly, and applied HP-187 to obtain
expanding-window cutoff residual decay for every fixed `kappa<1`. This is a
divisor-supported subclass result only; arbitrary null synthesis remains
open.
Details: `research/operators/HP03-62-polynomial-divisor-mode-strong-tail.md`.

## 2026-12-03 — HP-03.62.187 expanding-window cutoff residual estimate

Extended compact-cutoff residual control from fixed translate windows to
windows `|t|<=kappa R`, exposing the exact dependence on the weakening
weighted-step continuity constant and derivative order. An ambient
non-tempered Gevrey functional shows the dual topology alone gives no useful
uniform profile; it is not theta-null, so the constrained question remains
open. No synthesis or operator result follows.
Details: `research/operators/HP03-62-cutoff-residual-window-bound.md`.

## 2026-12-03 — HP-95.157 conditional polynomial-Hardy quotient bound

Assuming the unresolved full-multiplicity zero inclusion, the quotient of
the endpoint-cleared candidate by completed zeta is entire and has finite
exponential type at most `log(1/a)` for `0<a<1`. Adapted the Hardy-factor
and Krein argument, then falsified a hoped-for contradiction: symmetric
nonconstant multipliers satisfy the type and center-value constraints.
No divisor inclusion, RH result, or spectral correspondence follows. The
next direction is the distinct zero-independent variable-kernel metric
problem for the theta pencil.
Details: `research/operators/HP95-157-conditional-polynomial-Hardy-quotient.md`.

## 2026-12-03 — HP-95.156 polynomial-Hardy growth extension

Factored the raw Mellin transform of `Q=s(s-1)H_0` as a degree-three
polynomial times an `H2` function on the right half-plane, with the reflected
factorization from cosine symmetry. Adapting Burnol's Theorem 7.7 proof gives
the same refined-order indicator and principal `T log T` zero density. This
does not imply zeta-divisor inclusion.
Details: `research/operators/HP95-156-polynomial-Hardy-growth-extension.md`.

## 2026-12-03 — HP-95.155 Burnol Sonine hypothesis audit

Checked Burnol §7's exact definition and proved the HP-95.154 distribution
is not `L2`: assuming it is leads through the center-jet adjoint identity to
the contradiction `H=0` versus `M(H;1/2)=||y_0||²`. Thus the `L2` upgrade
fails. HP-95.156 supplies a separate polynomial-Hardy growth extension.
Details: `research/operators/HP95-155-burnol-sonine-hypothesis-audit.md`.

## 2026-12-03 — HP-95.154 endpoint-cleared Sonine distribution

Showed that `s(s-1)H_0(s)` is the completed Mellin transform of
`(E^2-1/4)(y_0+E y_1)`, a nonzero cosine-even Sonine distribution. This
preserves the nontrivial zero divisor while clearing endpoint poles. HP-95.155
confirms Burnol's Hilbert-space zero-set theorems require an `L2` Sonine
function, a property not established for this distribution.
Details:
`research/operators/HP95-154-endpoint-cleared-H0-sonine-distribution.md`.

## 2026-12-03 — HP-95.153 small-window pole obstruction

Computed the endpoint-pole residue of `H_0` from the residue Riesz vector
and used the small-window Fredholm expansion to prove it is nonzero for all
sufficiently small scales. This rules out applying that route directly to
`H_0` there; HP-95.154 later clears the poles by a polynomial while
preserving its nontrivial zero divisor. Neither note decides the divisor.
Details: `research/operators/HP95-153-small-window-pole-obstruction.md`.

## 2026-12-03 — HP-95.152 explicit Fredholm formula for `H_0`

Combined the center derivative of the full evaluator kernel with its
Sonine plus rank-two decomposition. The de Branges quotient terms cancel,
leaving `2E_a'(1/2)A_a(s)` plus an explicit rank-two Fredholm correction.
Primary-source review of Burnol's Theorem 7.7, Proposition 7.9 and Remark 19
shows why finite-type counting does not settle the divisor condition and
why the quotient theorem is not yet applicable. No zero result follows.
Details: `research/operators/HP95-152-fredholm-formula-for-H0.md`.

## 2026-12-03 — HP-95.151 odd obstruction and `H_0`

Derived an exact Mellin-transform identity showing that the odd component
of the co-Poisson invariance obstruction belongs to `P_a` exactly when
`H_0` contains the full zero divisor with multiplicities. The remaining
center-vector branch was kept open after correcting an invalid inference
from nonzero pairing to nonmembership.
Details:
`research/operators/HP95-151-invariance-obstruction-and-common-divisor.md`.

## 2026-12-03 — HP-95.150 parity split of the invariance condition

Used cosine parity to separate the fixed odd component of the co-Poisson
invariance obstruction from the even extension-parameter term. Parameter
tuning cannot cure failure of the odd membership condition. The needed
memberships remain unresolved.
Details:
`research/operators/HP95-150-parity-splitting-of-invariance-obstruction.md`.

## 2026-12-03 — HP-95.149 generic co-Poisson inverse invariance

Combined the generic one-dimensional adjoint-eigenspace bound with the
projected center mode to determine the closure of the co-Poisson generator
range. Continuity of the bounded inverse proves invariance of the full
center-vanishing slice; full co-Poisson invariance reduces to one explicit
vector equation. No spectral correspondence follows.
Details:
`research/operators/HP95-149-co-poisson-range-and-inverse-invariance.md`.

## 2026-12-03 — HP-95.148 scalar extension-domain equation

Derived a necessary and sufficient scalar boundary condition for every
domain in the inverse-completion family. It recovers the zeta-evaluator
criterion; the natural boundary vector `y_1+i d y_0` has boundary defect
`iH_d(rho)` against each critical-line evaluator.
Details:
`research/operators/HP95-148-scalar-boundary-condition-for-inverse-completions.md`.

## 2026-12-03 — HP-95.147 all-parameter extension audit

Strengthened HP-95.142: injectivity of `B^*` shows the coupling vector is
outside the compression range, so every real completion parameter is
admissible. The zero-parameter extension contains the first center jet in
its domain and maps it to `i y_0`; no other parameter contains that jet.
Details:
`research/operators/HP95-147-all-parameter-injectivity.md`.

## 2026-12-03 — HP-95.146 zero-divisor reformulation

Converted the common extension-parameter requirement into vanishing of a
specific center-jet combination at every zeta zero. It is nonzero at the
center; the finite-type zero-density shortcut is unavailable without a
growth theorem for this function. Details:
`research/operators/HP95-146-common-parameter-zero-divisor.md`.

## 2026-12-03 — HP-95.145 conditional spectral reduction

Proved that if a single self-adjoint extension contains all value-evaluators
as eigenvectors, their closed span reduces the operator and carries a
pure-point restriction. Burnol's minimal jet system confirms that this span
is proper in `Y_a` if a zero is multiple; simplicity is needed to reach all
of `Y_a`. Details:
`research/operators/HP95-145-resolvent-reduction-on-evaluator-span.md`.

## 2026-12-03 — HP-95.144 kernel reduction

Combined the exact evaluator Gram decomposition and Fredholm formulas with
the extension-domain criterion. The required parameter is a center
logarithmic derivative of the full `L_a` evaluator kernel. Its values at
zeta zeros and any common-parameter relation remain unknown. Details:
`research/operators/HP95-144-kernel-form-of-extension-parameter.md`.

## 2026-12-03 — HP-95.143 evaluator-domain criterion

Derived a necessary and sufficient scalar domain test for a zeta-evaluator
Riesz vector to lie in an HP-95.142 self-adjoint extension. Its compression
equation is automatic; critical-line evaluators each determine a real
parameter through a center-jet ratio, whose agreement across zeros remains
unevaluated. No spectral correspondence is established. Details:
`research/operators/HP95-143-evaluator-domain-test-for-extension-family.md`.

## 2026-12-03 — HP-95.142 self-adjoint extension family

Completed the bounded inverse of `S_L` to a one-parameter family of bounded
self-adjoint operators; the later HP-95.147 audit proves every real
parameter yields a self-adjoint extension of `S_L`. The family has no established zeta
eigenvalue correspondence or completeness result. Details:
`research/operators/HP95-142-self-adjoint-extension-by-inverse-completion.md`.

## 2026-12-03 — HP-95.141 bounded inverse-adjoint representation

Derived a bounded inverse for the ambient Euler restriction on its exact
closed codimension-one range, and represented the adjoint domain as the
range of the inverse's adjoint plus the center-evaluator line. That range is
dense but nonclosed; projected center jets give an explicit dense subspace,
and parity isolates the exact tests for the residue vectors. Details:
`research/operators/HP95-141-bounded-inverse-adjoint-domain.md`.

## 2026-12-03 — HP-95.140 compressed adjoint identity

Proved that the adjoint of the generator restricted by the two local
constant conditions has domain `K_a intersect Dom(S_L*)` and acts as
`P_K S_L*`. This upgrades the earlier kernel-only reduction and gives the
remaining joint-map test an ambient-adjoint formulation. Full adjoint
images remain unknown. Details:
`research/operators/HP95-140-adjoint-of-finite-codimension-restriction.md`.

## 2026-12-03 — HP-95.139 iterated Euler range filtration

Iterated the exact HP-95.136 range theorem: the range of the `n`th power
is the kernel of the first `n` center Mellin jets, a closed subspace of
codimension `n`. Its adjoint has exactly the corresponding length-`n`
generalized zero-kernel. This is conditional manual operator theory, not an
extension or spectral correspondence. Details:
`research/operators/HP95-139-range-filtration-and-adjoint-jets.md`.

## 2026-12-03 — HP-95.138 joint boundary-map annihilator

Reduced the annihilator of the joint value/derivative residue map to an
exact adjoint equation. At generic scales its coordinate axes are excluded,
so only a coupled obstruction could prevent joint surjectivity. The Green
boundary coordinate and full quotient defect remain open. Manual derivation:
`research/operators/HP95-138-joint-residue-derivative-annihilator.md`.

## 2026-12-03 — HP-95.137 projection and sign audit

Audited the orthogonal-complement logic, residue sign conversion, and
generic-window argument suggested for review. Corrected HP-95.120, which
still incorrectly credited the withdrawn HP-95.125 output with proving
`alpha_±<1` at `a=1/2`. The generic-scale result stands; the half-scale
remains open. Audit:
`research/operators/HP95-137-audit-projection-signs-and-half-scale-claim.md`.

## 2026-12-03 — HP-95.136 Euler-generator range and adjoint kernel

Proved the range on `L_a` is exactly the kernel of center Mellin evaluation,
using log-Fourier division and a separate check of both local-constant
conditions. This classifies the adjoint kernel on `L_a` and, by HP-95.135,
on `K_a`. The derivative-coordinate map is therefore onto its two-dimensional
target at generic scales where the residue projections survive; density also
gives the same surjectivity criterion for the value coordinate. The joint
image, special half-scale, and full quotient defect remain open. Manual
conditional proof: `research/operators/HP95-136-range-of-L-space-Euler-generator.md`.

## 2026-12-03 — HP-95.135 finite-codimension adjoint reduction

Derived an exact all-scale isomorphism between the adjoint kernels for the
Euler generator on `L_a` and on `K_a`, using the invertible two-dimensional
local-constant block and a boundary-coordinate correction. The map preserves
cosine parity. This is a reduction, not a kernel classification. Details:
`research/operators/HP95-135-finite-codimension-adjoint-kernel-reduction.md`.

## 2026-12-03 — HP-95.134 finite center-jet chain

Extended the first-derivative audit to every finite center Mellin-jet
family. Co-Poisson moment constraints give independence, and the adjoint
acts as a Jordan chain; only the central evaluation vector lies in the
kernel within that finite span. Non-jet modes remain open. Manual,
conditional derivation: `research/operators/HP95-134-center-jet-span-kernel.md`.

## 2026-12-03 — HP-95.133 odd center-jet audit

Showed the first Mellin derivative at the center is a nonzero odd
functional on `K_a`, but its Riesz vector maps under `S_K^*` to `i` times
the known even center mode. This is a generalized adjoint chain, not a new
odd kernel obstruction. Manual and conditional; other odd kernel modes
remain open. Details:
`research/operators/HP95-133-odd-center-jet-is-generalized-adjoint-mode.md`.

## 2026-12-03 — HP-95.132 Explicit witness estimate audit

Independently derived explicit kernel bounds for the weighted Mellin
functional and small-window source remainder in HP-95.131. This confirms
the asymptotic error order and generic-scale phase argument by hand, without
formal or computational verification. The pinned local Nix shell remains
blocked by the unavailable Lix daemon; the half-scale interval check is
still open. Details:
`research/operators/HP95-132-audit-of-generic-parity-witness-estimates.md`.

## 2026-12-03 — HP-95.131 Generic parity projection nonvanishing

Used the exact HP-95.26 Fredholm formulas to show that, for one fixed
verified critical-line zero, each parity Mellin witness is real-analytic in
the window scale. Small-window asymptotics have phase-selected sequences
with nonzero leading terms, so neither witness is identically zero; each
witness zero set is discrete, and the actual `alpha_±=1` sets are contained
there. Combined with HP-95.86, both parity projections
into `K_a` are nonzero for an open dense, full-measure set of scales. This
does not decide `a=1/2`, adjoint-kernel membership, or spectral
correspondence. Manual derivation; no new computation. Full note:
`research/operators/HP95-131-generic-parity-projection-nonvanishing.md`.

## 2026-12-03 — HP-95.130 Mellin-side parameter audit

Checked Burnol's Proposition 4.1 directly: on the critical line,
`widehat L_a=H_A intersect JH_A`, and the Hardy factor varies by frequency
modulation. The projections onto the individual Hardy factors have norm
distance one at distinct scales. This rules out a naive norm-analytic
perturbation argument for the factors, but does not imply discontinuity of
the intersection, `Y_a`, or `P_a`. Recorded the exact projection identity
`P_(Y_a)=P_(L_a)-P_(P_a)` and next test the intersection's eigenspace at
one. Primary-source review and derivation:
`research/operators/HP95-130-mellin-scale-family-and-hardype-projection.md`.

## 2026-12-03 — HP-95.129 Small-window Fredholm compression

Derived an entire Hilbert-Schmidt fixed-space family for the HP-95.25
compression after unitary dilation, with explicit rank-one leading term
`C_a=-4 pi^2 a^5(v tensor v)+O(a^9)` and positive Fredholm scalar
asymptotic `(64/405) pi^4 a^10+O(a^14)`. This scalar is distinct from the
parity projection ratios `alpha_±`; generic nonvanishing of those remains
open pending analysis of the zero-evaluator span `Y_a`. No computation was
run. The full dilation conjugates `F` to `D_(a^(-2))F`, which is not
operator-norm continuous across distinct scales (distance `2`); this blocks
the naive norm-analytic conjugation argument but does not rule out extra
compact structure in `Y_a`.

## 2026-12-03 — HP-95.125 audit correction

The recorded Arb output is withdrawn: source review found that the evaluator
used `-P0 q` instead of `P0 q`. Its Taylor sign was corrected, but the local
`.#hp03` shell could not start because the Nix daemon socket was unavailable.
Therefore the claimed `alpha_±<1` bounds and HP-95.127 full residue-channel
image at `a=1/2` are pending corrected verification. HP-95.86 and HP-95.128
are unaffected. See `STATE.md` and the retained historical output's audit
notice.

## 2026-12-03 — HP-95.128 Central adjoint mode excluded from projected channel

For every `0<a<1`, selected a smooth co-Poisson source with vanishing
zeroth and first moments but nonzero half-moment. Its image lies in
`K0=K_a intersect P_a` and has nonzero center Mellin value. Therefore the
center Riesz vector is not in `K1=K_a orthogonal-complement K0`, whereas
`P_K(P1)` is contained in `K1`; the known center mode contributes no
obstruction to the projected derivative range. Other adjoint-kernel modes
remain open. Proof:
`research/operators/HP95-128-center-mode-excluded-from-projected-channel.md`.

## 2026-12-03 — HP-95.127 Full residue-coordinate image at half scale

The proposed deduction combined HP-95.86 with HP-95.125, but HP-95.125's
numerical premise was later withdrawn after an evaluator sign error was
found. The claim `R(D_K)=P1` at `a=1/2` is therefore on hold pending a
corrected run. The exact conditional compression argument is retained in
`research/operators/HP95-127-residue-domain-image-at-half.md`.

## 2026-12-03 — HP-95.125 Certified parity Mellin values and projection audit

An Arb/FLINT evaluator had produced rigorous intervals excluding zero for
both parity Mellin evaluations. Those outputs were later withdrawn after
an independent source audit found the Taylor sign error. A parity audit
had also corrected the convention between HP-95.25 residue vectors and
HP-95.123 local-constant Riesz vectors. The projection audit rejected the
direct finite-witness inference, while recognizing the
independent HP-95.86 proof of nonvanishing. Adjoint-kernel membership,
quotient symmetry, Hilbert–Pólya spectral correspondence and RH remain
unresolved. Evidence:
`experiments/results/hp95-125-parity-projection-witness.txt`.

## 2026-12-03 — HP-95.124 Finite witness criterion for nonzero projection

- The proposed implication from a nonzero value to nonzero projection was
  invalid: zero values for every jet characterize membership in `P_a`,
  while zero projection onto `P_a` means membership in the closed span
  `Y_a`. HP-95.86 independently proves that projection nonzero.
- The historical HP-95.26 parity values were later withdrawn after a source
  sign error was found in the evaluator. The proposed `alpha_±<1` bounds
  remain pending corrected verification; HP-95.86's strict positivity is
  independent. Historical output:
  `experiments/results/hp95-125-parity-projection-witness.txt`. Full criterion:
  `research/operators/HP95-124-finite-witness-for-nonzero-parity-projection.md`.

## 2026-12-03 — HP-95.123 Parity-resolved projection formulas

- Expressed each projection of the residue channel into `K_a` as
  `P_Kr_±=r_±-alpha_±beta_±`, with an exact scalar ratio of projected to
  ambient local-constant Riesz norms. HP-95.125/127 proposed
  `0<alpha_±<1` at `a=1/2`; this is pending a corrected evaluator run.
- The zero-projection case is the parity-specific eigenvalue-one case of
  HP-95.120. The ratios and nonzero adjoint-kernel tests remain open. Full
  derivation: `research/operators/HP95-123-parity-projection-scalars.md`.

## 2026-12-03 — HP-95.122 Center adjoint mode is even

- The center Mellin evaluator is fixed by the cosine involution. HP-95.128
  later shows its Riesz vector is not in the projected residue channel,
  using a co-Poisson half-moment witness in `K0`.
- Other even and odd adjoint-kernel modes remain unresolved. Full derivation:
  `research/operators/HP95-122-parity-localization-of-derivative-obstruction.md`.

## 2026-12-03 — HP-95.84 Rational-log twists force zero endpoint values

- Applied the Balasubramanian–Conrey–Heath-Brown mean-square theorem to a
  two-term Dirichlet polynomial. Polarization gives the fixed twisted
  second-moment coefficient `1/sqrt(pq)` for `omega=log(p/q)`.
- Since this is strictly less than one for `p>q`, balanced endpoint
  cancellation is impossible at `L=(1/2)log(p/q)`. This resolves the
  countable rational-resonance family, not the dimension-zero exceptional
  set as a whole. Full derivation:
  `research/operators/HP95-84-rational-twist-endpoint-trace.md`.

## 2026-12-03 — HP-95.83 Endpoint exceptional radii have dimension zero

- Strengthened the HP-95.80 almost-every-radius theorem: bad frequencies at
  dyadic height `T` can be covered by `O_epsilon((log T)^2)` intervals of
  length `O_epsilon(T^-1)`, using the frequency Lipschitz bound and the
  Plancherel/fourth-moment estimate. The limsup exceptional set has
  Hausdorff dimension zero.
- The smooth-source endpoint theorem remains non-effective and does not
  resolve individual exceptional radii or the full maximal weighted domain.
  Full proof: `research/operators/HP95-83-zero-dimensional-exceptional-radii.md`.

## 2026-12-03 — HP-95.82 Adjoint evaluator chains split across parity blocks

- Derived the block form of the quotient adjoint from the cosine involution.
  Each known evaluator eigenvector and generalized chain has coupled even
  and odd components in the respective block-adjoint domains; nonzero
  eigenvalues induce the corresponding `lambda^2` composition identities.
- This records the exact adjoint data needed by any extension, but does not
  establish symmetry or operator-domain inclusion. Full derivation:
  `research/operators/HP95-82-adjoint-evaluator-parity-blocks.md`.

## 2026-12-03 — HP-95.81 Quotient defect is cross-parity only

- Used the quotient cosine involution and Euler anticommutation to show the
  exact symmetry defect vanishes on same-parity pairs. Symmetry now reduces
  to the two off-diagonal adjoint inclusions, including their domains.
- No cross-parity pairing or symmetry conclusion has been obtained. Full
  reduction and domain caveat:
  `research/operators/HP95-81-quotient-defect-parity-reduction.md`.

## 2026-12-03 — HP-95.80 Almost-every-radius smooth trace theorem

- Combined Plancherel in the oscillation frequency with Ingham's fourth
  moment to prove the fixed-frequency zeta twist is `o(T log T)` along
  dyadic heights for almost every frequency.
- Consequently, for almost every log-interval radius, a smooth source has
  finite Euler graph norm exactly when both endpoint values vanish; the
  zero-trace sources are graph-approximable by HP-95.78. This is not a
  fixed-radius result or a theorem for rough sources. Full derivation:
  `research/operators/HP95-80-almost-everywhere-endpoint-trace-core.md`.

## 2026-12-03 — HP-95.79 Unequal endpoint magnitudes are inadmissible

- For a smooth closed-interval source, reduced the leading graph integral to
  a zeta second moment with periodic factor
  `|alpha exp(iLt)-beta exp(-iLt)|^2`. The Hardy–Littlewood second moment
  and `|M_(2L)|<=M_0` prove divergence whenever the endpoint magnitudes
  differ, so finite graph norm forces equal magnitudes in this smooth class.
- The balanced nonzero case remains unresolved and needs a fixed-frequency
  twisted-moment estimate; no full density claim follows. Full derivation:
  `research/operators/HP95-79-endpoint-trace-twisted-second-moment.md`.

## 2026-12-03 — HP-95.78 Endpoint-vanishing sources are graph approximable

- Proved every source smooth on the closed log interval and zero at both
  endpoints belongs to `H^(4/3)` after zero extension. The explicit
  `O(t^(1/6) log t)` zeta bound controls the Euler graph weight by the
  `H^(4/3)` weight; inward compression and mollification yield interior
  smooth graph approximation.
- This does not handle nonzero endpoint traces or prove density in the full
  maximal weighted class. Full proof and limitations:
  `research/operators/HP95-78-vanishing-endpoint-source-core.md`.

## 2026-12-03 — HP-95.77 Endpoint density as an adjoint-core problem

- Recast the co-Poisson graph weight as the modulus square of the complex
  Fourier multiplier `sqrt(1+t^2) zeta(1/2+it)` and derived an exact adjoint-
  domain criterion for a sufficient stronger-norm core route.
- Checked Burnol's source definition: co-Poisson generators in `L_a` are
  supported on `[a,A]` and square-integrable.
- The adjoint-domain comparison remains open; no density theorem,
  counterexample, or conclusion about HP-95.20's quotient defect is claimed.
  Full scope: `research/operators/HP95-77-copoisson-endpoint-core-duality.md`.

## 2026-12-03 — HP-95.76 Co-Poisson graph-core reduction

- Derived the exact Mellin/Fourier graph norm for Burnol's co-Poisson
  Euler image, with weight `(1+tau^2)|zeta(1/2+i tau)|^2`.
- Proved graph-norm smoothing for admissible sources already supported in
  the interior. Endpoint localization remains open; critical-line zeros
  defeat automatic moderate-weight cutoff arguments, but no counterexample
  or full density theorem is claimed.
- This is a subgate for the Burnol quotient line, not a proof that its
  symmetry defect vanishes. Full derivation and scope:
  `research/operators/HP95-76-copoisson-graph-core-mellin-reduction.md`.

## 2026-12-03 — HP-95.75 Arithmetic norming weights recover divisor measure

- Audited Suzuki's 2026 local Weil paper: local simple eigenvalues approach
  distinct zero ordinates while reciprocal reproducing-kernel diagonals
  approach analytic multiplicities.
- Derived compact-window vague convergence of the weighted local spectral
  measures to the full zero-divisor measure, plus a conditional
  resolvent-to-weight error reduction. The prior Hilbert–Schmidt convergence
  input remains un-reproved here; no effective arithmetic rate, finite
  multiplicity certificate, higher-dimensional eigenspace or new operator
  construction is claimed.
- Full mathematical scope and sources:
  `research/operators/HP95-75-local-weil-norming-weights.md`.

## 2026-12-02 — HP-95.74 certified RH activates a set-level HP model

- Composed the Lean FRO/Mathlib-certified RH theorem with Suzuki's
  RH-conditional Weil/de Branges operator and local spectral convergence
  theorem. This gives an applicable self-adjoint model for the distinct zero
  ordinates and arithmetic finite-interval approximants.
- Recorded the exact operator/domain transport and the remaining
  multiplicity gap: weights `m_gamma` do not create spectral multiplicity.
  This is an application of prior art, not a new Zetral construction or a
  proof audit of the Lean archive.
- Full source-level record:
  `research/operators/HP95-74-formal-RH-activates-weil-debranges-model.md`.

## 2026-12-02 — HP-95.73 external RH proof status recorded

- Recorded the Lean FRO/Mathlib Initiative's certification of a Lean proof
  of Mathlib's RH statement and the separate written exposition/refereeing
  status. Zetral did not download or rebuild the archive.
- Updated mission language: RH has a publicly certified formal proof, while
  the separate Hilbert–Pólya operator-construction question remains active.
- Source audit: `research/literature/2026-11-formal-rh-proof-status.md`.

## 2026-12-02 — HP-95.72 spectral-counting transfer obstruction

- Added a conditional `exp(T)` versus `O(T log T)` eigenvalue-counting
  contradiction for the exact Hardy-completion/Burnol-quotient unitary route.
  This closes only that route under explicit evaluator-domain hypotheses.
- Full statement and limitations:
  `research/operators/HP95-72-spectral-counting-transfer-obstruction.md`.

## 2026-12-02 — HP-95.71 Hardy invariant-subspace operator audited

Reviewed Manzur–Noor's recent bounded group on Hardy space. Its adjoint
translates zeta-evaluation kernels, giving an RH invariant-subspace
criterion. In the completion of the weaker `||Delta f||_2` norm, the group
is unitary with generator spectrum `log n`, not zeta-zero ordinates. The
criterion in the paper uses the original Hardy norm, so no transfer is
claimed. Detailed derivation and a bounded-intertwiner gate:
`research/operators/HP95-71-hard-space-zero-shift-operator-audit.md`.

## 2026-12-02 — HP-95.70 One-sided growth comparison is invalid

Audited the exterior parity equation: its cosine/sine transform is a
sum/difference of opposite half-plane boundary values. The real-line
identity therefore cannot be continued as equality with a single exterior
transform, so off-axis growth or pole comparisons need an additive
Wiener–Hopf theorem in the exact distribution classes. This closes only
that shortcut. Full scope and next gate:
`research/operators/HP95-70-parity-factorization-growth-audit.md`.

## 2026-12-02 — HP-95.69 Narrow-packet cutoff test

For smooth packets concentrated around an interior cut, the full and
half-line-truncated zeta q energies both scale as `Theta(log(1/epsilon))`.
The proof combines the global second moment, the truncated transform's
`1/t` tail, and a proportional-interval second-moment lower bound. This
natural family does not show restricted cutoff unboundedness; the general
question remains open. Full calculation and limits:
`research/operators/HP95-69-concentrating-cutoff-packet-test.md`.

## 2026-12-02 — HP-95.68 Ambient A2 cutoff route fails

Critical-line zeros force `1/|zeta(1/2+it)|^2` to be nonintegrable locally,
so the weight is not in `A_2`. The Hunt–Muckenhoupt–Wheeden theorem then
precludes bounded ambient weighted Hilbert/Riesz projections. This blocks
the standard weighted-projection justification for spatial half-line
cutoffs, but does not settle the projection on the fixed-interval
Paley–Wiener subspace or imply failure of the smooth core. Full scope and
next discriminating test:
`research/operators/HP95-68-a2-cutoff-obstruction.md`.

## 2026-12-02 — HP-95.67 Sobolev separators excluded by the existing core

Combined HP-95.45's positive-Sobolev q-density with the HP-95.15 dual
criterion: any separator in `H^s`, `s>1/6`, is q-orthogonal to a sequence
converging to itself and therefore has zero q norm. A nonzero separator must
lie outside every such Sobolev class. This is a corollary and narrows the
remaining separator search; it does not prove full density. Also recorded
the HP-95.66 audit that two recent short-interval value-distribution papers
do not verify the uniform thick-set hypothesis required by HP-95.65. Details
in `research/operators/HP95-67-rough-separator-necessary-condition.md` and
`research/operators/HP95-66-local-value-distribution-audit.md`.

## 2026-12-02 — HP-95.65 Thick-set criterion for logarithmic-subspace coercivity

A uniform positive-proportion set where `|zeta|^2` dominates the logarithmic
weight on sufficiently short intervals implies a lower q-form bound on the
logarithmic source subspace. The condition is not verified and does not
settle maximal-domain inclusion. Full proof and limits:
`research/operators/HP95-65-thick-set-reverse-embedding.md`.

## 2026-12-02 — HP-95.64 Logarithmic Fourier domain has an interior smooth core

Proved unconditional density by inward source dilation and mollification in
the weighted Fourier `L2` norm. This removes the smooth-core assumption from
HP-95.61; the two zeta-weighted inequalities remain open. Full proof:
`research/operators/HP95-64-log-domain-interior-core.md`.

## 2026-12-02 — HP-95.63 Modulated-source test for the domain gate

Frequency modulation of one fixed smooth supported source shows that a
reverse logarithmic-to-zeta norm inequality would force a logarithmic lower
bound for every translate of the corresponding fixed Schwartz window. A
targeted audit of Kovaleva (2025) found long-range averaged shifted-square
correlations, not this uniform local lower bound. No counterexample is
known. Full derivation and limits:
`research/operators/HP95-63-modulated-source-necessary-test.md`.

## 2026-12-02 — HP-95.62 Closed-graph form of the domain gate

By closed graph, maximal inclusion of the zeta form domain in the
logarithmic Paley–Wiener domain is equivalent to a reverse norm bound on the
whole maximal domain; estimates on smooth tests alone do not suffice. A
bounded audit of Ivić 2009 and 2013 found related smoothed and long-interval
results but not the needed uniform unit-interval zeta mass. Neither analytic
gate is resolved. Full argument and source audit:
`research/operators/HP95-62-closed-graph-domain-gate.md`.

## 2026-12-02 — HP-95.61 Two-gate conditional core reduction

Derived a rigorous sufficient reduction for the HP-95 weighted source
core: maximal-domain inclusion in the logarithmic Paley–Wiener space plus
uniform `O(log |n|)` zeta mass on every unit interval imply the required
upper norm estimate; Suzuki's log-domain core and the existing L2 embedding
then transfer density. Neither hypothesis is established, and global
second moments do not supply the uniform interval bound. Full proof:
`research/operators/HP95-61-local-mass-core-reduction.md`.

## 2026-12-02 — HP-95.60 Suzuki's core theorem does not directly transfer

Compared HP-95.14's continuous `|zeta|^2` source norm with Suzuki's
discrete Weil zero-sampling form and logarithmic local form domain. The
primary source states no co-Poisson norm identity, so its RH-conditional
core theorem does not automatically solve HP-95.15. A transfer would need
maximal-domain equality and a full fixed-support norm comparison. No such
comparison or counterexample is established. Full audit:
`research/operators/HP95-60-weil-form-transfer-and-weighted-core.md`.

## 2026-12-02 — HP-95.59 Suzuki's Weil–de Branges unitary confirmed in primary source

Inspected Suzuki arXiv:2610.32704v1 §2.3 and verified the explicit unitary
from the global Weil completion to `H(E)`, the self-adjoint operator
identity with domains, and transport of local inverse compression. It
handles multiplicities; Lagarias's strict-space formula cross-checks the
simple-zero scaling after correcting the completed-`xi` normalization.
This confirms existing RH-conditional prior art, not a Zetral discovery or
RH progress. The unconditional HP-95 source-core gate remains open. Full
audit:
`research/operators/HP95-59-conditional-weil-debranges-unitary.md`.

## 2026-12-02 — HP-95.58 Lagarias de Branges construction is conditional prior art

Audited the primary source for the zeta de Branges candidate. Lagarias's
`E=A-iB`, with `A(z)=xi(1/2-iz)` and `B(z)=i xi'(1/2-iz)`, yields the
Hilbert–Pólya operator conditionally: the de Branges property is equivalent
to RH, and strictness additionally requires simple zeros. The operator's
self-adjoint spectrum is the zero ordinates once the hypotheses hold. This
is not a new construction or RH result. The open Zetral task is a
zero-independent derivation of the positive canonical data with this exact
endpoint. Full sign and prior-art audit:
`research/operators/HP95-58-lagarias-debranges-prior-art-and-gap.md`.

## 2026-12-02 — HP-95.57 Naive two-sided completion has no zeta point spectrum

Showed that arbitrary two-sided compact sources, even with the pole moment
cancelled, are dense in the full weighted boundary space. The natural
self-adjoint frequency multiplier therefore has spectrum `R` and purely
absolutely continuous measures, with no eigenvalues. This rules out only
unrestricted doubling; a boundary-coupled proper subspace remains open.
Full proof:
`research/operators/HP95-57-two-sided-source-completion-is-ac-spectrum.md`.

## 2026-12-02 — HP-95.56 Conditional no-go for the one-sided Hardy generator

Under RH, shift invariance and `1/s` membership force the pole-cancelled
source closure to be all of `H^2`. A graph-core argument then identifies
the symmetric Euler operator with the half-line derivative, whose
deficiency indices are `(1,0)`. It has no self-adjoint extension under RH.
This rules out only this one-sided realization; other operator routes
remain open. Full proof:
`research/operators/HP95-56-hardieuler-no-selfadjoint-extension-under-rh.md`.

## 2026-12-02 — HP-95.55 Hardy-source Euler deficiency obstruction

Identified the log-source derivative on the pole-cancelled Hardy closure
with HP-95.12's existing Euler generator. It is symmetric on the smooth
source image, but evaluation at `s=3/2` produces a nonzero `+i` adjoint
eigenvector, so this realization is not essentially self-adjoint. The
opposite deficiency index and any extension/spectral correspondence remain
open. Full derivation:
`research/operators/HP95-55-hardieuler-deficiency-obstruction.md`.

## 2026-12-02 — HP-95.54 Pole-cancelled Hardy source criterion

Recast Bagchi's RH equivalence in the growing-window co-Poisson source
space: compact smooth log sources with one Mellin moment cancelled produce
Hardy functions `zeta(s)B_h(s)`. Every Nyman–Beurling generator is
approximable by these images; conversely bounded evaluation at any
off-line zero obstructs `1/s` from their closure. This is inherited from
Bagchi's criterion and gives no fixed-window or operator result. Full proof:
`research/operators/HP95-54-pole-cancelled-hard-core-rh-criterion.md`.

## 2026-12-02 — HP-95.53 Growing-window Hardy/co-Poisson bridge

Audited a recent Manzur–Quintero Hardy-space RH criterion against the
weighted co-Poisson source model. Derived an explicit Mellin factor source
for each Nyman–Beurling generator and an exact truncation error decaying as
`exp(-L)` in squared weighted norm. This embeds finite spans into the
closure of the union of growing-window image spaces; under RH, Bagchi's
criterion gives the corresponding one-way target inclusion. It gives no
fixed-window source-core result or converse. Full derivation:
`research/operators/HP95-53-growing-window-nyman-copoisson-bridge.md`.

## 2026-12-02 — HP-95.52 Parity-reduced separator equations

Reduced any hypothetical separator to a real even or real odd source and
derived the exact cosine/sine equations on the half-interval, including
Fourier normalization and the two compressed kernel signs. Combined with
HP-95.51, rewrote the condition as matching the interior transform after
multiplication by `|zeta|^2` to an exterior half-line transform. This is an
equivalent analytic formulation; it leaves the distributional endpoint
issue open. Full note:
`research/operators/HP95-52-parity-reduced-separator-equations.md`.

## 2026-12-02 — HP-95.51 Sobolev support reduction for the separator

Factored the dual output as `conj(zeta)*(zeta Fh)` and used the classical
critical-line growth bound to place it in `H^(-s)` for each `s>1/6` for
every admissible source. A separator therefore splits into exterior one-sided distributions
with no isolated endpoint delta terms. This is a Wiener–Hopf-type reduction,
not a proof of nonexistence or a construction. A scoped Burnol audit found no
direct transfer from his `L1`-density theorem to the weighted source core.
Full note: `research/operators/HP95-51-exterior-sobolev-separator-reduction.md`.

## 2026-12-02 — HP-95.50 Broad modulation ratio for fourth-weight packets

Using the global second and fourth zeta moments, showed that every fixed
nonzero smooth interior packet has modulations with fourth-weight/q-energy
ratio at least `c_phi log^3 X` at some height in `[X,2X]`. By closed graph,
HP-95.14 completeness, and HP-95.43 coercivity, this proves nonconstructively
that the fourth-weight domain is a proper subset of the original source
domain. No explicit source in the difference or dual separator is supplied.
Full derivation: `research/operators/HP95-50-modulation-fourth-weight-ratio.md`.

## 2026-12-02 — HP-95.49 Second-multiplier-domain separator exclusion

Re-derived the duality and positivity pairing with exact Fourier constants.
The pairing proves there is no nonzero separator if
`|zeta|^2 Fh in L2` (a fourth-weight condition). The actual source domain
only guarantees `zeta Fh in L2`, so this does not close the density gate;
it identifies why positivity alone cannot be applied to a general
distributional separator. Full note:
`research/operators/HP95-49-second-multiplier-domain-exclusion.md`.

## 2026-12-02 — HP-95.48 Zeta-kernel distributional scaling law

Applied the classical zeta mean-square formula to the Fourier inverse of
`|zeta(1/2+it)|^2`: after dilation and logarithmic renormalization, the
kernel converges in tempered distributions to the inverse transform of
`log(|t|/(2 pi))+2 gamma`, uniformly on bounded Schwartz sets with an
explicit sublinear-error rate. In particular it is not a locally finite
measure. This gives a precise singular scaling law, not endpoint pairing or
source-density control. See
`research/operators/HP95-48-zeta-kernel-scaling-law.md`.

## 2026-12-02 — HP-95.47 Anti-locality transfer audit

Checked a recent Lévy-operator unique-continuation theorem against the
zeta-weighted dual separator. Its common-open-set vanishing condition is not
supplied by the separator equation, and the zeta weight is not a shifted
negative-definite Lévy symbol. This closes only the direct theorem-transfer
route; the source-density question is open. See
`research/operators/HP95-47-antilocality-transfer-audit.md`.

## 2026-12-02 — HP-03.62.186 Canonical Hamiltonian convention audit

Reconciled Suzuki's reciprocal diagonal formulas: the introduction uses a
left-acting column system, while Theorem 6.2 uses a right-acting fundamental
matrix. The second-row calculation gives the same component equations, so
the suspected mismatch is not an error. This is a source-level algebra
check, not independent theorem verification or an RH result. See
`research/operators/HP03-62-canonical-hamiltonian-convention-audit.md`.

## 2026-12-02 — HP-95.40 Modulated source zeta-weight average

For each fixed smooth source profile, averaged its zeta-weighted Fourier
norm over modulations `T in [X,2X]`. The global zeta mean-square formula
gives leading term `log X * ||phi||_2^2`; inserting the first-moment factor
`tau^2` gives `(7/3)X^2 log X * ||phi||_2^2`. Schwartz tails and partial
summation control the proof. This is not uniform over source profiles and
does not prove density. No RH assumption, Lean, numerical work or novelty
claim. See `research/operators/HP95-40-modulated-source-zeta-average.md`.

## 2026-12-02 — HP-95.39 Rank-two kernel minor test

From the quotient essential-self-adjointness criterion and the exact
rank-two residue correction to the Sonine kernel, derived that every
3-by-3 cross-kernel minor on two disjoint triples of distinct zeta zeros
must vanish. A certified nonzero minor would refute this quotient candidate
without separately evaluating the residue Gram matrix or Mellin vectors.
No minor has been evaluated; the condition is necessary only. Linear
algebraic deduction, no Lean or numerical verification, no novelty claim.
See `research/operators/HP95-39-rank_two_kernel_minor_test.md`.

## 2026-12-02 — HP-95.38 Short-interval moment scale audit

Checked the classical unconditional lower bound for critical-line zeta
moments against the HP-95 unit-band strategy. The bound quoted by Ivić from
Balasubramanian–Ramachandra requires interval radius at least
`C log log T`; it cannot by itself give unit-band positivity or insert an
arbitrary source factor `|hhat|^2`. This invalidates that proposed input,
not the density conjecture. Also screened the Oct. 2026 Bui–Florea–Heycock
preprint: it is RH-conditional and treats typical heights on a positively
shifted line, not the unshifted weight. See
`research/operators/HP95-38-short-interval-moment-scale-audit.md`.

## 2026-12-02 — HP-95.37 Finite polynomial multiplier core

Generalized the simple-zero comparison to every nonzero finite-degree
polynomial Fourier multiplier. The weighted source space is `H_0^m(I)`,
the first-moment class is `H_0^(m+1)(I)`, and the weighted seminorm is
coercive on supported sources because a compactly supported solution of the
constant-coefficient homogeneous ODE must vanish. Thus arbitrary finite
root multiplicities do not obstruct source density. This does not address
the infinite zeta multiplier or Burnol boundary coupling. Direct
Fourier/Sobolev argument; no Lean, numerics, human review or novelty claim.
See `research/operators/HP95-37-polynomial-multiplier-core.md`.

## 2026-12-02 — HP-03.62.181–185 operator audit and theta-null rates

Closed the source-level conditional identification of Suzuki's local-Weil
half-line canonical system with Zetral's global scalar Weil operator. Matched
the Herglotz measure and `1/sqrt(pi)` conventions, used the nested local-space
chain and global sampling density to justify the onto transform, and checked
the phase-`pi` boundary parameter and transported domain/compression. This
remains RH-conditional and based on cited theorems, not a zero-independent
construction or independent human/Lean verification. Then proved uniform
mollifier derivative bounds for theta-null functionals given by absolutely
rapidly summable real Xi-divisor modes with all polynomial coefficient
moments. Then under RH constructed the full zero-measure theta-null functional
and proved its mollifier averages grow at least as `epsilon^(-1) log(1/epsilon)`.
This disproves uniform scale boundedness for the full nullspace but does not
attain the generic upper exponent or establish spectral synthesis. Full
records: `research/operators/HP03-62-explicit-weil-canonical-unitary.md`,
`research/operators/HP03-62-divisor-mode-mollifier-bound.md`, and
`research/operators/HP03-62-zero-measure-null-mollifier-growth.md`. The
polynomially weighted divisor measures extend the scale lower bound to
arbitrary polynomial orders, with a matching kth-derivative upper profile on
this family; the full nullspace rate remains open:
`research/operators/HP03-62-polynomial-zero-measure-mollifier-rates.md`.
The spectral-mass version relates cumulative growth `T^rho(log T)^ell` to
the mollifier rate and a sufficient finite derivative order. The next
selected direction is the independent HP-95 zeta-weighted source-density
gate:
`research/operators/HP03-62-spectral-growth-dual-order.md`.

## 2026-12-02 — HP-95.30 source normal equation and split core

Expressed the co-Poisson projection through a weighted Fourier-source normal
equation and translated the quotient symmetry defect into source variables.
Proved the defect vanishes on the algebraic sum of the generator domains in
the co-Poisson space and its orthogonal complement; graph density of that
sum would suffice for symmetry and is weaker than projection-domain
invariance. The graph-density question and actual defect remain unresolved.
No numerical work, Lean proof, independent human review, novelty or RH
claim. Full note:
`research/operators/HP95-30-source-normal-equation-and-split-core.md`.

## 2026-12-02 — HP-95.29 explicit scale-density bound

Bounded the positive lower logarithmic density of scales failing essential
self-adjointness by `Delta^2/(256 S^2)`, with `Delta` the Cauchy determinant
from two triples of distinct positive zero ordinates and `S` the sum of six
permutation denominator products. The Gamma factors cancel. The bound is
positive but symbolic; no numerical zero list, effective scale, RH result,
Lean proof, independent human review or novelty claim is supplied. Full note:
`research/operators/HP95-29-explicit-log-density-bound.md`.

## 2026-12-02 — HP-95.28 small-window scale obstruction

Derived a first-order small-window expansion of Burnol's structure function
with an `O(a)` Mellin correction. The leading cross-minor on six distinct
positive zero ordinates is a nonzero exponential polynomial, whose extreme
frequency coefficient is an explicit nonzero Cauchy determinant. Almost
periodic recurrence and Cesaro mean square make the exact minor nonzero on
a relatively dense set of logarithmic scales with positive lower density;
otherwise RH failure or multiplicity excludes every scale already. No
effective bad scale, isolated-scale exclusion, RH result, novelty claim,
numerical calculation, Lean proof or independent human review is supplied.
Full note:
`research/operators/HP95-28-small-window-cross-minor.md`.

## 2026-12-02 — HP-95.27 cross-minor obstruction

Reduced the rank-two cancellation requirement to a finite test: under
essential self-adjointness, every 3-by-3 Sonine-kernel cross-minor on
disjoint triples of zeta zeros must vanish. A certified nonzero minor would
refute essential self-adjointness of this quotient candidate. No minor has
yet been evaluated or shown nonzero. Manual rank factorization, no Lean or
numerical computation, independent review or novelty claim. Full note:
`research/operators/HP95-27-cross-minor-obstruction.md`.

## 2026-12-02 — HP-95.21 conditional Fourier extension of quotient

Derived a quotient Fourier involution anticommuting with the Euler action.
Conditional on quotient symmetry, it exchanges deficiency spaces and gives
equal indices plus a von Neumann self-adjoint extension parameterized by
Fourier. Symmetry, zero-evaluator inclusion and spectral correspondence
remain open. Manual primary-source/operator check; no Lean/numerics or
independent human verification. Full note:
`research/operators/HP95-21-fourier-symmetry-of-quotient.md`.

## 2026-12-02 — HP-95.20 quotient closability and defect form

The dense span of evaluator Riesz vectors lies in the quotient adjoint
domain, proving that the quotient operator is closable. Its graph closure
retains the adjoint zero data. Derived the exact symmetry defect form and a
sufficient projection-domain invariance condition; actual symmetry remains
open. Manual deduction; no Lean/numerical or independent human verification.
Full note: `research/operators/HP95-20-closability-and-quotient-defect.md`.

## 2026-12-02 — HP-95.19 quotient adjoint zero spectrum

Combined dense quotient-domain construction with the Mellin zero-jet action
to prove evaluator Riesz vectors lie in the quotient adjoint domain, with
eigenvalues `i(conjugate(rho)-1/2)` and generalized chains at multiple
zeros. This is not self-adjoint spectral correspondence; RH and simplicity
do not follow without symmetry/self-adjointness and domain inclusion.
Manual derivation; no Lean/numerical or independent human verification.
Full note: `research/operators/HP95-19-zero-evaluators-in-quotient-adjoint.md`.

## 2026-12-02 — HP-95.18 dense generator domain in `L_a`

Used Burnol's strict scale filtration and small-dilation orbit smoothing to
prove the natural Euler-generator domain is dense in `L_a`. This also proves
the induced quotient action on `L_a/P_a` is densely defined, though symmetry
and closedness remain open. Manual proof from the primary-source filtration;
no Lean/numerics or independent human review. Full note:
`research/operators/HP95-18-density-of-generator-domain-in-La.md`.

## 2026-12-02 — HP-95.17 quotient symmetry audit

Used the half-line derivative generator to show domain invariance of a
closed subspace of a self-adjoint operator need not make the induced
quotient operator symmetric; the quotient has a nonzero trace boundary
form. This audits a logical gap to check in HP-95.12, but does not decide
symmetry of the Burnol quotient. The projection-domain reduction condition
is a sufficient test; quotient-domain density remains separate. Direct
calculation; no formal/numerical or independent human verification. Full note:
`research/operators/HP95-17-invariant-subspace-quotient-symmetry.md`.

## 2026-12-02 — HP-95.16 ambient weighted-convolution obstruction

Showed any fixed nonzero Schwartz convolution is unbounded on
`L2(|zeta(1/2+it)|^2 dt)` by concentrating near a critical-line zero. This
rules out generic weighted-Young estimates for the cutoff route but is not
a counterexample on the constrained Paley-Wiener subspace. Elementary proof
using Hardy's classical zero theorem; no computational/formal or independent
human verification, no novelty claim. Full note:
`research/operators/HP95-16-weighted-convolution-unboundedness.md`.

## 2026-12-02 — HP-95.15 interior co-Poisson core

Proved compactly supported mollification is dense in the zeta-weighted
output norm for every admissible source supported strictly inside the log
interval. The remaining gate is endpoint control: density of the union of
strict-interior admissible sources, or a nonzero solution of the derived
dual-annihilator equation. No full density result or counterexample is
claimed. Manual proof; no Lean/numerics or independent human review. Full
note: `research/operators/HP95-15-interior-core-and-boundary-layer.md`.

## 2026-12-02 — HP-95.14 exact co-Poisson source domain

Combined Burnol's admissible-source `L2` result with the distributional
Mellin-Plancherel theorem after the unitary inversion relating modified
Poisson and co-Poisson sums. This characterizes `P_a` as the zeta-weighted
Fourier image of sources supported on the log interval and isolates smooth
density as a weighted core problem. That core result and quotient symmetry
remain open. Manual derivation from inspected primary passages; no
Lean/numerical or independent human verification, no novelty claim. Full
note: `research/operators/HP95-14-admissible-copoisson-domain.md`.

## 2026-12-02 — HP-95.13 weighted Mellin density gate

Derived the exact zeta-weighted Fourier norm for smooth co-Poisson images and
recast density as a support-constrained weighted range-core problem. The
existing completeness theorem gives closedness of `P_a`, not the desired
density. Source-space approximation and log-smoothing do not close the
weighted-norm/support gap; no density result or obstruction is claimed.
Primary source checks plus independent Plancherel normalization; no
Lean/numerics, independent human review or novelty claim. Full note:
`research/operators/HP95-13-weighted-mellin-density-gate.md`.

## 2026-12-02 — HP-95.12 Euler generator on co-Poisson space

Derived an exact intertwining between Burnol's co-Poisson summation map and
the Euler dilation generator. The induced Mellin multiplier preserves all
zeta zero jets and gives a conditional RH and simplicity criterion on
`L_a/P_a`; dense-domain closure, evaluator-domain inclusion and spectral
completeness are still missing. Direct source-derived calculation; no
Lean/numerics, independent human verification or novelty claim. Full note:
`research/operators/HP95-12-euler-generator-on-copoisson-space.md`.

## 2026-12-02 — HP-95.11 Fourier-selected extension and Burnol operator audit

Used the Fourier involution to choose a concrete von Neumann extension
parameter for the Sonin-generator restriction; its spectrum is symmetric
about zero, with no zeta correspondence established. A source audit located
Burnol's existing finite-Fourier/Sonine Schrödinger systems and distinguished
their discrete Sonine-structure-function spectra from the zeta zero divisor.
No Lean/numerical or independent human verification, and no novelty claim.
Full note: `research/operators/HP95-11-fourier-selected-extension-and-burnol-prior-art.md`.

## 2026-12-02 — HP-95.10 Sonin-generator domain density

Proved Hilbert-space density of the natural dilation-generator domain inside
the fixed Sonin space, using continuous dependence of the Sonin projections on
the window and smoothing along dilations from a strict-window approximation.
The closed symmetric restriction has equal deficiency indices and therefore
abstract self-adjoint extensions. No extension has a zeta spectral
correspondence; the explicit dense family is not yet shown to be a graph core.
Manual proof, no Lean/numerical or independent human verification. Full note:
`research/operators/HP95-10-sonin-generator-domain-density.md`.

## 2026-12-02 — HP-95.09 GNS measure-class obstruction

Using HP-95.08's log-scale integrability result, showed the archimedean
Sonin-trace GNS measure is nonzero and absolutely continuous, whereas the
zeta zero-counting measure is nonzero pure point. Their literal equality is
impossible. This rules out only that direct identification, not a different
operator or spectral correspondence. No Lean/numerical work; conclusion
inherits the cited PSWF derivative-energy estimate. Full note:
`research/operators/HP95-09-gns-measure-is-not-zero-divisor.md`.

## 2026-12-02 — HP-95.08 Sonin correction log-integrability

Derived an exponentially decaying log-scale bound for the archimedean
Sonin-trace correction using the compact-vector dilation formula, a Fourier
integration-by-parts estimate, and the published PSWF derivative-energy
concentration theorem with an explicit normalization conversion. This makes
the correction `L^1` in log scale and upgrades the GNS measure to a continuous
density. The density is not identified with the Xi zero divisor; the
derivative theorem still needs independent proof audit. No Lean/numerical
verification or novelty claim. Full note:
`research/operators/HP95-08-sonin-correction-log-integrability.md`.

## 2026-12-02 — HP-95.07 bounded prolate correction

Used the source's superexponential eigenvalue bound and unitarity of dilation
to prove absolute uniform convergence of the Sonin correction series. Thus
`epsilon` is bounded and continuous, and its Mellin transform is tempered;
log-scale integrability and absolute continuity of the GNS measure remain
open. Manual estimate; no Lean, numerical, or independent human review.
Full note: `research/operators/HP95-07-prolate-correction-boundedness.md`.

## 2026-12-02 — HP-95.06 GNS spectrum of the Sonin-compressed trace

Reduced the positive Sonin-compressed trace to its GNS spectral measure.
The primary source expresses it as the archimedean Weil distribution plus
an explicit prolate correction; the zero-sum comparison is only an
inequality on a restricted support window. The GNS measure is positive, but
its equality with the Xi divisor and the semilocal all-prime extension are
unproved. Distributional reduction; no Lean, numerical, or independent
human verification. Full note:
`research/operators/HP95-06-sonin-trace-gns-spectrum.md`.

## 2026-12-02 — HP-95.05 Sonin-compressed scaling trace prior art

Audited Connes–Consani's archimedean Weil-positivity paper. It already uses
the Sonin-compressed scaling action to define a positive trace functional
and proves a local Weil comparison. This is distinct from a generator
restriction and does not identify the trace's GNS spectrum with the Xi
divisor or establish the all-prime semilocal theorem. Re-ranked the next
question to the GNS measure and missing finite-place terms. Manual source
audit; no Lean, numerical, or independent human review. Full note:
`research/operators/HP95-05-scaling-compression-trace-prior-art.md`.

## 2026-12-02 — HP-95.04 infinitesimal Sonin-domain invariance

Refined the fixed-window compression route: despite finite dilation changing
the Sonin gaps, the infinitesimal self-adjoint scaling generator preserves
its natural domain intersection with the Sonin space and is symmetric there.
Density, self-adjointness, and zero correspondence remain open. Manual
distributional argument; no Lean, numerical, or independent human review.
Full note: `research/operators/HP95-04-sonin-generator-domain-invariance.md`.

## 2026-12-02 — HP-95.03 Sonin dilation covariance

For the standard unitary dilation, the Sonin physical-space gap scales as
`lambda/a` and the Fourier gap as `a lambda`. The fixed-window Sonin Hilbert
space is therefore not automatically invariant under the scaling group.
Positive de Branges structure does not itself supply a self-adjoint
compression or an intertwining to the Hadamard quotient. Next: analyze
compressed domains and zero correspondence. Manual calculation and source
audit; no Lean, numerical, or independent human verification. Full note:
`research/operators/HP95-03-sonin-dilation-window-covariance.md`.

## 2026-12-02 — HP-95.02 semilocal prolate quotient-spectrum audit

Audited the CCM Proposition 3.4: the exact zero-spectrum statement is for
multiplication in a quotient of the Hadamard ring of order-at-most-one entire
functions. It supplies no positive Hilbert norm or self-adjointness. Any
self-adjoint realization preserving that spectrum would imply RH. Next
investigation: test whether the neighboring Sonin/de Branges Hilbert spaces
provide a zero-independent operator and rigorous intertwining. Manual source
audit; no Lean, numerical, or independent human verification. Full note:
`research/operators/HP95-02-semilocal-prolate-quotient-audit.md`.

## 2026-12-02 — HP-95.01 CCM spectral-correspondence threshold

Inspected the full *Zeta Spectral Triples* source and derived an explicit
sufficient relative `L^2(du/u)` eigenvector-approximation rate that would
transfer the prolate proxy's local-uniform Xi limit to the self-adjoint
determinants. The required simple-even hypotheses and eigenvector estimate
remain unproved. Conditional criterion only; no Lean, numerical, or
independent human verification. Full note:
`research/operators/HP95-01-ccm-eigenvector-to-zero-correspondence.md`.

## 2026-12-02 — HP-03.62.176 weighted ultradifferentiable prior-art scope

Audited weighted ultradifferentiable dual results with convolution-average
characterizations and strong-dual topology theorems. Their spatial weights
fit the theta tail, but the fixed derivative-sequence structure does not
model `T_theta`'s independent derivative seminorms, and the results are not
spectral-synthesis theorems. No direct transfer is established. Manual
literature and hypothesis audit; no Lean, numerical, or independent human
verification. Full note:
`research/operators/HP03-62-weighted-ultradifferentiable-prior-art-scope.md`.

## 2026-12-02 — HP-03.62.175 Beurling algebra growth scope

Showed every locally bounded submultiplicative weight on the real line is at
most exponential, with regular weights subexponential. The theta kernel
belongs to these weighted L1 algebras, but their natural function modules
exclude the .172 super-exponential example. This closes the standard
single-weight Beurling route beyond .40's exponential-growth result. Manual
estimate and literature audit; no Lean, numerical, or independent human
verification. Full note:
`research/operators/HP03-62-beurling-weight-growth-scope.md`.

## 2026-12-02 — HP-03.62.174 weighted Gevrey convolution obstruction

For `f(x)=exp(exp(x))` in the global weighted Gevrey class, a positive
theta-tail saddle yields `log(w*f)(x) >= exp(2x)/(4*pi)-O(x)`. Hence
convolution by `w` leaves the full ambient class. This function is not
theta-null, so the result only rules out that ambient-module transfer.
Manual estimate, no Lean, numerical, or independent human verification.
Full note: `research/operators/HP03-62-weighted-Gevrey-convolution-no-go.md`.

## 2026-12-02 — HP-03.62.173 compact convolution models miss the Xi divisor

Paley–Wiener growth plus Jensen's formula bounds zeros of any compact-kernel
transform by `O(r)`, while the full Xi divisor has `(r/pi)log r+O(r)` zeros
in a disk. Therefore no nonzero compactly supported convolution kernel, or
system of them, has all divisor exponentials in its solution space. This
blocks a direct transfer from compact-measure-algebra synthesis frameworks;
noncompact weighted algebras remain open. Manual argument, no Lean,
numerical, or independent human verification. Full note:
`research/operators/HP03-62-no-compact-kernel-model.md`.

## 2026-12-02 — HP-03.62.172 weighted Gevrey class exceeds tempered growth

Showed `exp(exp(x))` satisfies the global weighted Gevrey-2 bounds from .169
but does not define a tempered distribution. Thus Platonov's
tempered/exponential-growth theorem cannot be applied to the full ambient
class. The example is not theta-null; whether the null equation imposes
stronger growth remains open. Manual estimate, no Lean, numerical, or
independent human verification. Full note:
`research/operators/HP03-62-weighted-Gevrey-not-tempered.md`.

## 2026-12-02 — HP-03.62.171 compact-support nullspace obstruction

Fourier transformation shows a compactly supported distribution annihilating
every theta translate must vanish: its entire Fourier–Laplace transform is
annihilated by the nonzero entire Xi multiplier on the real axis. This rules
out exact compact-support null pieces in the .170 approximation strategy;
noncompact tails are essential. Manual argument, no Lean, computation, or
independent human review. Full note:
`research/operators/HP03-62-compact-nullspace-triviality.md`.

## 2026-12-02 — HP-03.62.170 strong density of compact-support duals

Proved that smooth spatial cutoffs approximate every `T_theta'` functional
strongly, with double-exponential error on bounded test sets. For a null
functional this gives a locally uniform approximate null equation, but the
cutoff functionals need not remain exact nulls. Exact correction and global
translate control remain open. Manual proof, no Lean, numerical, or
independent human verification. Full note:
`research/operators/HP03-62-compact-support-dual-density.md`.

## 2026-12-02 — HP-03.62.169 global weighted Gevrey reduction

Derived uniform-in-position and derivative-order Gevrey bounds for the
strong-dual mollifications from .168. They define a global weighted Gevrey
class stable under translations and differentiation and continuously
embedded in `T_theta'`. This sharpens the smooth-null reduction but does not
bridge the finite-interval synthesis theorem or prove synthesis. Manual
proof, with no Lean, numerical, or independent human verification. Full note:
`research/operators/HP03-62-global-weighted-Gevrey-reduction.md`.

## 2026-12-02 — HP-03.62.162 critical-saddle audit

Re-derived the critical `q=2/epsilon` first-mode saddle after scaling
`s=exp(2y/epsilon)`. The rotated ray has a nondegenerate radial minimum,
the finite endpoint is exponentially negligible, and the conjugate saddles
produce a phase-aligned sequence. Combined with the real-axis higher-mode
bound, this supports the scoped .155 obstruction. Manual audit only. Full
note: `research/operators/HP03-62-critical-frequency-saddle-audit.md`.

## 2026-12-02 — HP-03.62.161 subcritical-saddle audit

Independently re-derived the `0<q<=1/epsilon` phase alignment in the
exponential coordinate. Below Gaussian width the phase is asymptotically
constant; at the boundary its Gaussian transform is strictly positive.
Higher modes retain a strict real action gap. Manual audit, with global tail
constants and human review still open. Full note:
`research/operators/HP03-62-subcritical-chirp-independent-audit.md`.

## 2026-12-02 — HP-03.62.160 integral-kernel zero-row condition

For an entire Fourier-side integral kernel preserving the Xi-zero subspace,
tested it on transforms `L_w L_g` with compactly supported smooth `g` and
derived that every output row must vanish on the full Xi divisor. Hence the
kernel factors as `L_w(lambda) H(lambda,mu)`. This is necessary for
zero-preservation but does not settle translate-closure preservation or
boundedness. Full note:
`research/operators/HP03-62-integral-kernel-zero-row-conditions.md`.

## 2026-12-02 — HP-03.62.159 rank-one regularizer dichotomy

Showed that a continuous rank-one map preserving both the Xi-zero subspace
and the translate closure has zero induced action on their quotient unless
its range vector is already a nonsynthesized zero-jet witness. This rules
out rank-one smoothing as an independent shortcut; infinite-rank operators
remain open. Full note:
`research/operators/HP03-62-rank-one-regularizer-dichotomy.md`.

## 2026-12-02 — HP-03.62.158 growing-frequency saddle audit

Audited the intermediate chirp regime `1/epsilon<q<2/epsilon`: the complex
saddle displacement and subleading damping are consistent, and an absolute
real-contour bound controls the full higher-mode sum with a strict action
gap. This remains a manual saddle audit without quantified constants, Lean
formalization, or human review. Full audit:
`research/operators/HP03-62-growing-frequency-independent-audit.md`.

## 2026-12-02 — HP-03.62.157 real-saddle chirp obstruction

Extended the signed analytic smoothing test to `0<q<=1/epsilon`. A real
Laplace saddle and phase-aligned sequence retain the slow `exp(-D R)` tail,
including the boundary where the phase varies at Gaussian width. A real
absolute-value estimate controls all higher theta modes. This is scoped to
the stated kernel and input, with local saddle and tail remainders still
awaiting independent audit. Full note:
`research/operators/HP03-62-subcritical-chirp-real-saddle.md`.

## 2026-12-02 — HP-03.62.156 supercritical Fourier-strip obstruction

Proved that `exp(-cosh(2x/epsilon))*cos(exp(q*x))` cannot have symmetric
exponential Fourier decay when `q>2/epsilon`: such decay would give a bounded
holomorphic strip extension, while the explicit entire kernel is unbounded
on every sufficiently small nonzero horizontal line. This closes only the
supercritical part of this kernel family. Full note:
`research/operators/HP03-62-supercritical-frequency-no-strip.md`.

## 2026-12-02 — HP-03.62.155 provisional critical-frequency analysis

Analyzed the endpoint kernel `exp(-cosh(2x/epsilon))*cos(exp(2x/epsilon))`.
It retains exponential Fourier decay on a sufficiently narrow strip, but
after `s=exp(2y/epsilon)` its first theta mode is a generalized Laplace
integral with a nondegenerate rotated saddle. The conjugate saddle pair is
nonzero along a sequence and decays only like `exp(-c exp(2x/(1+epsilon)))`,
so the convolution lies in no theta step. The critical frequency therefore
does not salvage the universal smoothing route. Manual contour/Laplace
derivation; a separate real-contour audit proves the higher-mode action gap,
while first-mode saddle and contour errors remain manual. Full notes:
`research/operators/HP03-62-critical-frequency-smoothing-obstruction.md`.
`research/operators/HP03-62-critical-frequency-independent-audit.md`.

## 2026-12-02 — HP-03.62.154 growing-frequency smoothing obstruction

Analyzed `exp(-cosh(2x/epsilon))*cos(exp(q*x))` for
`1/epsilon<q<2/epsilon`. Its Fourier transform retains exponential decay by
contour shifting, but convolution with `w` has a complex saddle shifted by
`O(P/R)` from the real envelope saddle. The oscillation adds a subleading
decay `P^2/R=o(R)`; along phase-aligned points the leading order-`R`
contribution remains nonzero, too slow for every theta step. This excludes
one growing-frequency family; uniform saddle error review remains pending.
Full note:
`research/operators/HP03-62-growing-frequency-smoothing-obstruction.md`.

## 2026-12-02 — HP-03.62.153 fixed-frequency signed smoothing obstruction

Tested a sign-changing analytic kernel
`exp(-cosh(2x/epsilon))*cos(omega*x)`. It has exponential Fourier decay, but
convolution with the single theta translate `w` has a unique positive
Laplace saddle along a sequence where the oscillatory phase equals one.
Its decay is `exp(-D exp(2x/(1+epsilon)))` up to subexponential factors,
slower than every required `exp(-a exp(2x))` theta tail. This rejects
fixed-frequency sign oscillation as a cure for the universal smoothing
obstruction; faster tail-dependent phases remain open. Manual asymptotic,
independent review pending. Full note:
`research/operators/HP03-62-oscillatory-indicator-smoothing-obstruction.md`.

## 2026-12-02 — HP-03.62.152 Fourier-indicator smoothing obstruction

An analytic positive approximate identity with exponential Fourier decay can
lower a saturated quotient indicator, but its noncompact translation tail
does not preserve `T_theta`: convolution sends an explicit theta-null vector
already in the translate span outside every test step. Compactly supported
smooth kernels avoid the tail loss but do not lower the exponential
indicator. This blocks the universal convolution-regularization proof of
synthesis, not synthesis itself. Manual tail estimate; no counterexample to
synthesis. Full note:
`research/operators/HP03-62-noncompact-indicator-smoothing-obstruction.md`.

## 2026-12-02 — HP-03.62.151 theta group C*-quotient

The closed ideal generated by the theta kernel in `C*(R)` has quotient
`C0(E)`, where `E` is the real Xi zero set. Its coordinate affiliated
operator gives a self-adjoint multiplication model whose spectrum is
exactly `E`; universally, unitary representations killing the theta average
are supported there. This is a zero-list-free algebraic formulation, but it
does not detect nonreal zeros or analytic multiplicities, and faithfulness
of the induced theta-quotient sample map remains the existing synthesis
problem. Manual derivation; no RH or Hilbert–Pólya correspondence claimed.
Full note: `research/operators/HP03-62-group-Cstar-theta-quotient.md`.

## 2026-12-02 — HP-03.62.142 incomplete-gamma branch audit

Derived the finite-jet integer/branch decomposition and its monodromy
multiplier. Infinite coefficientwise continuation remains blocked by
unproved normal convergence near zero, so the regularization has not yet
removed the variable-order gap. Full audit:
`research/operators/HP03-62-incomplete-gamma-branch-audit.md`.

## 2026-12-02 — HP-03.62.143 finite separated-support uniqueness

Repeated monodromy separates multiplier classes; the Gamma recurrence then
separates jets within each class by distinct integer powers of epsilon.
Finite-support identities vanish for parameters outside `2Z`; the even
integer and infinite-support cases remain open.
Full derivation: `research/operators/HP03-62-finite-monodromy-separation.md`.

## 2026-12-02 — HP-03.62.144 infinite point-mass criterion

Moment uniqueness on `[0,1]` extends monodromy uniqueness to an infinite
point-evaluation series on one vertical half-line when branch coefficients
weighted by `exp(-pi t_j)` are absolutely summable and continuation is
termwise. Stirling makes this an explicit `exp(-5 pi t_j/4)` coefficient
weight up to a power. Under RH, the
positive ordinates fit this geometry; strong-dual convergence has not been
shown to imply the conditions. Full proof:
`research/operators/HP03-62-infinite-point-mass-monodromy.md`.

## 2026-12-02 — HP-03.62.145 damping path is unbounded

Regularity of the completed test-space limit shows the damped averages are
not bounded as damping tends to zero. Strong-convergence equicontinuity
therefore cannot justify uniform passage along this family. Full proof:
`research/operators/HP03-62-damped-family-unboundedness.md`.

## 2026-12-02 — HP-03.62.146 one-sided Laplace uniqueness

As an alternative proof, smooth compact translate-time cutoffs avoid the endpoint issue and make
strong-dual convergence locally uniform in positive damping. For ordered
point series on positive real Xi ordinates, strong convergence itself gives
polynomial coefficient growth; seed decay and the zero count then make the
one-sided Fourier series tempered. Differentiation, compact-support Laplace
injectivity and boundary uniqueness force coefficients to vanish where the
seed transform is nonzero. This is narrower than HP-03.62.136, which already
treats fixed-order complex-divisor series. Full theorem and limits:
`research/operators/HP03-62-one-sided-laplace-distribution-uniqueness.md`.

## 2026-12-02 — HP-03.62.147 bounded-order jet extension

Extended the cutoff/Laplace proof to bounded-order jets at positive real
ordinates. The existing strong-limit coefficient bound and triangular
polynomial recovery handle the jets. This is an alternate proof of a
narrower case than HP-03.62.136. Full proof:
`research/operators/HP03-62-one-sided-laplace-bounded-jets.md`.

## 2026-12-02 — HP-03.62.148 two-sided real-spectrum uniqueness

Gave an independent almost-periodic proof for both signs of the real Xi
ordinates. This is narrower than HP-03.62.136, which already covers complex
ordinates, but it independently checks the real-spectrum case through
almost-periodic recurrence. It establishes no operator or RH result. Full
proof:
`research/operators/HP03-62-two-sided-almost-periodic-jet-uniqueness.md`.

## 2026-12-02 — HP-03.62.149 independent complex-series audit

Independently rederived the coefficient-growth, convergence and
pole-isolation steps in HP-03.62.136. No error was found in the checked
fixed-order ordered-series claims. The result does not cover arbitrary dual
functionals or establish the full synthesis criterion. Audit:
`research/operators/HP03-62-complex-series-laplace-audit.md`.

## 2026-12-02 — HP-03.62.141 theta-compatible Laplace regularization

Added a double-exponentially damped translate average that lies in `T_theta`
for each positive damping parameter and has an explicit incomplete-gamma
transform. Its zero-damping limit remains outside the test space, so the
uniqueness passage is open. Full calculation:
`research/operators/HP03-62-damped-laplace-regularization.md`.

## 2026-12-02 — HP-03.62.140 Laplace-topology obstruction

The causal Laplace average of a compact seed has only exponential decay and
is outside `T_theta`, so strong-dual convergence cannot justify that
translate-orbit integral by continuity. This blocks one route to deriving
the variable-order summability condition, not the condition itself. Full
calculation: `research/operators/HP03-62-laplace-average-outside-test-space.md`.

## 2026-12-02 — HP-03.62.139 variable-order pole uniqueness

Extended Laplace-pole uniqueness to unbounded finite jet orders under a
weighted absolute-summability condition that guarantees termwise Laplace
transformation and normal convergence away from poles. Whether strong-dual
convergence implies that condition remains open. Full theorem:
`research/operators/HP03-62-variable-order-laplace-uniqueness.md`.

## 2026-12-02 — HP-03.62.138 simple-divisor series reduction

Under termwise theta-annihilation and simple Xi zeros, variable-order
Fourier-jet terms reduce to point evaluations; the existing strong-series
uniqueness theorem then eliminates a common seed annihilator. The general
dual and non-termwise cancellation cases remain open. Full conditional
result: `research/operators/HP03-62-simple-divisor-mode-series-reduction.md`.

## 2026-12-02 — HP-03.62.137 function-field operator comparison

Reviewed Suzuki's recent function-field spectral theory and isolated a
transfer limit: its exact Frobenius translation uses a finite periodic set
of zero phases (`O(T)` counting), unlike the Riemann Xi divisor (`T log T`).
This rules out a direct finite-period transplant, not nonperiodic
Hilbert–Pólya operators or the separate local Weil-form route. Full note:
`research/operators/HP03-62-function-field-periodicity-obstruction.md`.

## 2026-12-01 — HP-03.62.76 corrected compression identity

Under a corrected linear coordinate-swap symmetry and an assumed isometric
sampling embedding, Fourier differentiation yields the local inverse-
compression identity exactly on the smooth compact core. This verifies
only the algebraic step; sampling/domain and global convergence hypotheses
remain open. Full derivation:
`research/operators/HP03-62-corrected-compression-identity.md`.

## 2026-12-01 — HP-03.62.77 sampling-map audit

Under the corrected Hermitian pairing and finite-off-line-zero hypothesis,
the sampling-map injectivity, weighted upper bound, Beurling lower bound and
dense-range argument check out using the cited classical inputs. No RH is
used, but the finiteness hypothesis is essential. The local form-norm
equivalence and compressed spectral convergence remain unaudited. Full
audit: `research/operators/HP03-62-sampling-map-audit.md`.

## 2026-12-01 — HP-03.62.78 logarithmic form-domain audit

The localized Weil form's logarithmic Fourier-domain comparison checks
after correcting an omitted bounded tail term beyond `2a`; this does not
change the claimed domain or equivalent norm. Full derivation:
`research/operators/HP03-62-log-form-domain-audit.md`.

## 2026-12-01 — HP-03.62.79 Proposition 5.4 closed-range audit

Under the corrected Hermitian pairing and finite-off-line-zero hypothesis,
the lower sampling estimate and finite negative-coordinate bound give the
claimed local/global norm equivalence and closed sampling range for
`a` outside the exceptional set. The full deduction and limits are recorded
in `research/operators/HP03-62-proposition-5-4-closed-range-audit.md`.

## 2026-12-01 — HP-03.62.80 Proposition 5.5 audit

Under the corrected global pairing and sampling hypotheses, the negative
index stabilizes by finite-dimensional approximation and the exceptional
set is bounded by a finite-rank weak-convergence contradiction. Full
conditional audit:
`research/operators/HP03-62-proposition-5-5-exceptional-set-audit.md`.

## 2026-12-01 — HP-03.62.81 Proposition 5.7 audit

The projection convergence argument checks after correcting a printed
Hilbert-adjoint order in its second Hilbert–Schmidt identity. The correction
preserves the claimed convergence conditionally. Full audit:
`research/operators/HP03-62-proposition-5-7-projection-convergence-audit.md`.

## 2026-12-01 — HP-03.62.82 compact spectral-limit audit

Under the corrected compression convergence, the finite-region Kato
correspondence preserves algebraic multiplicities and excludes extra local
eigenvalues in a fixed bounded region. This remains conditional and
zero-dependent. Full audit:
`research/operators/HP03-62-compact-spectral-limit-audit.md`.

## 2026-12-01 — HP-03.62.83 spectral-exhaustion audit

The negative-index identity exhausts all nonreal local spectrum against the
finite off-line zero set. Real-root simplicity also needs the prior
one-dimensional deficiency-space result, beyond the cited Jordan-chain
lemma. Full conditional audit:
`research/operators/HP03-62-theorem-1-6-ii-spectrum-audit.md`.

## 2026-12-01 — HP-03.62.84 characteristic-product limit audit

The Hilbert–Schmidt tail estimate and even canonical products give the
claimed locally uniform limit, under the previous conditional spectral
correspondence. The normalized product records distinct zeros only. Full
audit: `research/operators/HP03-62-theorem-1-6-iii-product-limit-audit.md`.

## 2026-12-01 — HP-03.62.85 spectral-weight audit

The pointwise weight limit follows from Riesz-projection convergence after
correcting the source's complex-conjugation identity and using the
conjugate-paired denominator. Full derivation:
`research/operators/HP03-62-theorem-1-7-ii-weight-limit-audit.md`.

## 2026-12-01 — HP-03.62.86 Lemma 5.9 tightness audit

The weighted spectral tails are controlled by two real-axis test functions
after restoring a conjugate omitted in the printed formula; without it the
odd test has the wrong sign. Full conditional audit:
`research/operators/HP03-62-lemma-5-9-tightness-audit.md`.

## 2026-12-01 — HP-03.62.87 Cauchy-transform limit audit

The corrected tightness estimate and finite-window convergence give the
locally uniform paired Cauchy-transform limit away from the real axis and
zero set. Full conditional audit:
`research/operators/HP03-62-theorem-1-7-iii-cauchy-limit-audit.md`.

## 2026-12-01 — HP-03.62.88 signature-form audit

The local negative-square count follows after replacing §6.3's printed
diagonal weighted form by the conjugate-cross pairing used by its kernel
calculation. The printed form is not generally Hermitian. Full audit:
`research/operators/HP03-62-proposition-6-7-signature-audit.md`.

## 2026-12-01 — HP-03.62.89 sampled-kernel count audit

Under the corrected cross-pair form, the kernel Gram identity, completeness
argument, and finite Pick-matrix negative-square count check out. Full
audit: `research/operators/HP03-62-theorem-6-5-kernel-count-audit.md`.

## 2026-12-01 — HP-03.62.90 Pick-index transfer audit

Finite-matrix continuity proves the abstract transfer inequality, but the
RH application still requires zero-index approximants and verified sample
convergence. The local family gives only a conditional result. Full audit:
`research/operators/HP03-62-theorem-6-6-transfer-audit.md`.

## 2026-12-01 — HP-03.62.75 global Pontryagin-space definition audit

The recent preprint's global sequence-space `J` is conjugate-linear as
printed, contradicting the asserted complex-linear fundamental symmetry;
the associated form is not Hermitian. Its equation (19) also normalizes a
non-real coordinate projection by a zero self-pairing. The natural repair
is a linear coordinate swap and conjugate-paired projection denominator,
consistent with later formulas. This does not refute the corrected
construction; the global off-line convergence claim needs a corrected
source or independent reconstruction. Full audit:
`research/operators/HP03-62-pontryagin-space-foundation-audit.md`.

## 2026-12-01 — HP-03.62.74 Pontryagin weight-definition audit

Audited the November 2026 Skelly preprint on localized Weil operators. Its
spectral-weight definition uses a neutral self-pairing at non-real
eigenvalues, while its later Riesz-projection formula and multiplicity proof
use the conjugate cross-pairing. This appears to be a repairable statement
error, not a refutation of the intended conditional theorem. The paper's
global spectral correspondence assumes finitely many off-line zeros and
does not prove RH. Full audit:
`research/operators/HP03-62-pontryagin-weight-notation-audit.md`.

## 2026-12-01 — HP-03.62.73 Gevrey saddle audit

Independently recomputed the endpoint saddle locations and decay scales in
.65. The nonzero left contribution has `xi^(-3/4) exp(-sqrt(2*xi))` size;
the right endpoint and theta modes `n>=2` are smaller, yielding the stated
boundary tail. No leading asymptotic error was found. The contour deformation
and uniform error bounds remain manual and need strengthening for
publication-grade rigor. Full audit:
`research/operators/HP03-62-gevrey-saddle-audit.md`.

## 2026-12-01 — HP-03.62.72 distributional Hardy-transfer audit

Independently audited the one-sided convolution and `H2` step in .69. The
support, rational multiplier, polynomial-to-`L2` threshold and
logarithmic-integral contradiction are valid under the stated assumptions.
The theta-specific distributional identities remain conditional. Full audit:
`research/operators/HP03-62-distributional-H2-transfer-audit.md`.

## 2026-12-01 — HP-03.62.71 theta dilation identity audit

Independently re-derived the source theta-series continuation, carrier
change of variables, `n^4` dilation identity, Möbius inverse and derivative
multiplier. Constants and signs agree with the persisted derivation; the
Gevrey endpoint saddle and distributional transfer remain unaudited. Full
audit:
`research/operators/HP03-62-theta-dilation-identity-audit.md`.

## 2026-12-01 — HP-03.62.70 zero-kernel audit

Solved the exceptional differential kernel left by the half-line transform
argument: `q=0` forces `f=Cv^(3/2)` and hence the original carrier
`rho(u)=2C exp(-u/2)`, which is non-tempered unless zero. This removes the
exception for tempered original-variable carriers, subject to the prior
theta-transform hypotheses. Non-tempered analytic functionals remain open.
Full note:
`research/operators/HP03-62-q-zero-kernel-audit.md`.

## 2026-12-01 — HP-03.62.69 polynomial half-line transform obstruction

Extended the one-sided exponential-decay obstruction to a class of
half-line-supported tempered distributions whose Fourier transforms are
polynomially bounded functions. Rational normalization is convolution with
a one-sided exponential kernel, preserving support while moving the
transform into `L2`; the `H2` logarithmic-integral condition then rules out
exponential decay on one ray. The theta-family application remains
conditional on its distributional dilation/Fourier identities and `q != 0`;
the singular `q=0` branch remains open. Manual proof, independent review
pending. Full note:
`research/operators/HP03-62-tempered-halfline-transform-no-go.md`.

## 2026-12-01 — HP-03.62.68 regular noncompact carrier obstruction

Removed compactness for boundary densities whose transformed half-line
kernels `f` and `g=f/v` have all derivatives integrable. The exact theta
dilation sum and Möbius inversion force one-sided exponential decay of a
nonzero bounded half-plane Fourier-Laplace transform, which violates its
logarithmic-integral condition. The explicit Gaussian density `exp(-u^2)` is
included. This remains a class-specific manual no-go, with independent review
open; arbitrary noncompact analytic functionals are not covered. Full note:
`research/operators/HP03-62-half-line-carrier-no-go.md`.

## 2026-12-01 — HP-03.62.67 compact-distribution boundary obstruction

Extended the smooth compact-carrier no-go to compactly supported
distributions: if the boundary Fourier multiplier is tempered and its inverse
were in `T_theta`, compact smoothing would yield a nonzero smooth-carrier
inverse in a weaker positive step, contradicting HP-03.62.66. The weighted
step loss and Fourier convolution identity are recorded explicitly. This
does not cover noncompact carriers or general saturated quotients; the proof
is manual and awaits independent review. Full note:
`research/operators/HP03-62-compact-distribution-boundary-no-go.md`.

## 2026-12-01 — Liu written RH proof literature update

Recorded Liu's 603-page written proof preprint following Sernau's shorter
arrangement, checked its bad-prime counting exponent, and derived the
dyadic theta mean-square bound from Pólya–Vinogradov. These steps yield the
stated reciprocal-summable exceptional set conditional on Pólya–Vinogradov
and the Dirichlet theta functional equation. Also derived the truncated
Mellin boundary estimates and checked the three-lines exponent; the Mellin
zero criterion and full automorphic remainder proof remain unaudited. Full
source map and scope:
`research/discovery/2026-12-01-liu-written-rh-proof-exponent-audit.md`.

## 2026-12-01 — Liu Section 46.1 Mellin criterion audit

Reconstructed the regularized prime-remainder Mellin identity and residue
signs, then checked the positive-transform argument that excludes real and
nonreal zeros in the stated box, conditional on the twist zero-free region
and one-sided remainder bound. Proposition 47.1's common-family automorphic
cancellation estimate remains open. Full derivation:
`research/discovery/2026-12-01-liu-mellin-zero-criterion-audit.md`.

## 2026-12-01 — Liu Proposition 5.3 cancellation transfer

Cross-checked the exact short-basis covolume and index substitutions in
Proposition 5.3. The final constants imply the stated `mR <= f a B^5`
conditional on Propositions 5.1–5.2; those deep automorphic inputs remain
unaudited. Record:
`research/discovery/2026-11-30-ext-lrh-main-inequality-cancellation-audit.md`.

## 2026-12-01 — HP-03.62.45 analytic multiplier class

Generalized the analytic translate example to an explicit coefficient
criterion: `sum |b_m|m!delta^(-m)<infinity` ensures that the multiplier
`G(lambda)=sum b_m lambda^m` is realized by a convergent derivative series
in the closed translate span. The condition forces type at most `delta`,
and every entire function of type strictly below `delta` satisfies it; the
endpoint depends on the coefficient sum. Necessity and the full Xi-divisor
quotient class remain open. Proof and limits:
`research/operators/HP03-62-analytic-multiplier-class.md`.

## 2026-12-01 — HP-03.62.46 imaginary-shift average

Integrated the holomorphic theta-translate curve against finite complex
measures on compact subsets of its holomorphy strip, using finite disk covers
and real translation covariance. These features remain in the closure of
real translates; disk-supported quotients satisfy the existing coefficient
condition.
The imaginary-segment example gives `sin(epsilon*lambda)/(epsilon*lambda)`,
which grows exponentially on the imaginary axis and is not a compactly
supported real-distribution transform. This is a sufficient class, not a
general synthesis criterion. Full note:
`research/operators/HP03-62-imaginary-shift-average.md`.

## 2026-12-01 — HP-03.62.44 analytic translate quotient

Constructed a convergent derivative series in one weighted Frechet step
whose Laplace quotient is `cos(sqrt(lambda))`. The element is a limit of
finite linear combinations of theta translates, while its quotient cannot
come from a compactly supported distribution because of imaginary-axis
growth. This proves the compact-support sufficient class is not necessary;
the full zero-jet synthesis problem remains open. Proof and scope:
`research/operators/HP03-62-analytic-translate-quotient.md`.

## 2026-12-01 — HP-03.62.43 real-axis quotient growth

Compared the weighted Laplace-transform upper bound with a saddle lower
bound for the positive theta transform. Any entire quotient is exponentially
bounded on the real Laplace axis with explicit rate
`R_a=(1/2)log(pi/a)`. This does not imply compact-support
Paley–Wiener–Schwartz growth; `cos(sqrt(z))` is a counterexample to that
inference because of its imaginary-axis growth. Full derivation and limits:
`research/operators/HP03-62-real-axis-quotient-growth.md`.

## 2026-12-01 — HP-03.62.42 compact-distribution quotient synthesis

Extended the compact-measure translate-closure result to every compactly
supported distribution of finite order. Smooth approximation in the compact
parameter and a common weighted Frechet step show its convolution with `w`
is a limit of finite translate sums. This includes derivatives of point
masses and the compact-support Paley–Wiener–Schwartz quotient class. The
general zero-jet division criterion remains open. Full proof:
`research/operators/HP03-62-compact-distribution-quotient-synthesis.md`.

## 2026-12-01 — HP-03.62.41 compact-measure quotient synthesis

Established a sufficient subcase of the predual division criterion: if
`L_phi/L_w` is the bilateral Laplace transform of a finite compactly
supported measure, then `phi` is the corresponding average of translates
of `w` and lies in their `T_theta`-closure. The translate map is continuous
into one common weighted Frechet step over compact support. General
zero-jet quotients remain unresolved. A nearby `S_omega` convolution
framework was also checked and its doubling/integrability assumptions fail
for the current `exp(2|x|)` envelope, so that theorem cannot be transferred
directly. Full proof and scope audit:
`research/operators/HP03-62-compact-measure-quotient-synthesis.md`.

## 2026-12-01 — HP-03.62.40 strong synthesis for exponential-growth features

Transferred Platonov's synthesis theorem from its smooth exponential-growth
LF space to the strong dual of the theta-weighted test space. Local uniform
convergence with a common exponential envelope controls all bounded-test
pairings by a compact/tail split; compactly supported smoothing extends the
result to continuous exponential-growth kernel features. Synthesis for
faster sub-double-exponential features remains open. This is a scoped theorem
transfer, not a Hilbert–Pólya construction or a novelty claim. Full proof:
`research/operators/HP03-62-exponential-growth-strong-synthesis.md`.

## 2026-12-01 — HP-03.62.29 higher-moment feature obstruction

Iterated the theta root ODE against Hilbert-valued feature derivatives.
Under explicit regularity, integrability and boundary hypotheses, a first
nonzero weighted derivative moment forces a common high-root feature
profile, so distinct root images cannot be orthogonal. The all-moments-zero
Fourier-support statement is conditional on analytic convolution and
temperedness. This closes the finite-order case only; no complete operator
or general feature classification follows. Manual derivation; independent
review and formalization remain pending. Full record:
`research/operators/HP03-62-higher-feature-moment-obstruction.md`.

## 2026-12-01 — HP-03.62.30 tempered flat-moment classification

Used Hedenmalm's explicit theta series and inversion to show the theta
translate is holomorphic as a Schwartz-valued map in every narrower strip
inside `|Im t|<pi/4`. Pairing with a tempered distribution is therefore
analytic; if all theta derivative moments vanish, its Fourier transform is
supported on the real Xi divisor, with local delta-derivative order bounded
by zero multiplicity. Non-tempered feature maps remain open. Manual
derivation; formalization and independent review remain pending. Full note:
`research/operators/HP03-62-tempered-flat-moment-classification.md`.

## 2026-12-01 — HP-03.62.31 sub-double-exponential feature growth

Extended the theta-convolution analyticity argument to locally integrable
features with `log|Psi(x)|=o(exp(2|x|))`, including every exponential-growth
feature. Flat theta moments imply the convolution vanishes for all real
shifts. Xi-zero exponentials verify the nullspace is nontrivial and
divisor-dependent; no Fourier-support classification or operator result is
claimed. Manual proof; independent review and formalization remain pending.
Full note:
`research/operators/HP03-62-sub-double-exponential-flat-moment-rigidity.md`.

## 2026-12-01 — HP-03.62.32 exponential-growth spectral synthesis

Applied Platonov's published spectral-synthesis theorem to theta convolution
on `C_*^(0)(R)`: the operator is continuous on each exponential-growth step,
and its nullspace is closed and translation invariant. The annihilating
exponential monomials are exactly `x^k exp(-i alpha x)` for Xi zeros, with
`k` below zero multiplicity. Thus every at-most-exponential-growth
flat-moment feature is a function-space limit of divisor modes. This does
not cover faster-than-exponential growth or imply Hilbert-norm synthesis.
Full source and hypothesis audit:
`research/operators/HP03-62-exponential-growth-spectral-synthesis.md`.

## 2026-12-01 — HP-03.62.33 compact-open topology obstruction

Showed the Xi-zero exponential monomials are dense in compact-open `C(R)`:
a compactly supported measure annihilating them would have an exponential-
type Fourier transform with `T log T` zero multiplicity, exceeding the
linear Jensen bound. The theta-convolution nullspace contains these modes
but excludes the constant, so it is dense and not closed in compact-open
topology. Schwartz's closed-subspace theorem cannot classify it there. Full
proof: `research/operators/HP03-62-compact-open-nullspace-not-closed.md`.

## 2026-12-01 — HP-03.62.34 theta-adapted weighted test space

Proposed complete Frechet steps with weight `exp(a exp(2|x|))` and their
inductive-limit union. The theta kernel belongs below the sharp tail
coefficient `a=pi`; translations pass continuously from stronger to weaker
steps, and all sub-double-exponential features pair with the test space.
Theta convolution is analytic on its dual. Completeness of the inductive
limit and spectral synthesis remain unproved, so this is a framework
candidate, not a classification or operator result. Full note:
`research/operators/HP03-62-double-exponential-test-space.md`.

## 2026-12-01 — HP-03.62.35 weighted-limit strictness audit

An explicit shrinking translated-bump sequence shows that the Frechet-stage
topologies in the theta-adapted inductive system do not agree with the
topologies induced by the weaker stages. The system is non-strict, so the
standard completeness theorem for strict LF-spaces does not apply. This does
not show the candidate limit is incomplete; completeness of the test space
itself remains open. Full audit:
`research/operators/HP03-62-weighted-limit-strictness-audit.md`.

## 2026-12-01 — HP-03.62.36 strong-dual completeness

Applied standard bornological duality: the Hausdorff inductive limit of the
Frechet test steps is bornological, and its strong dual is complete. This
removes strong-dual completeness as a gate. The test-space limit itself and
spectral synthesis remain unresolved. Full derivation:
`research/operators/HP03-62-strong-dual-completeness.md`.

## 2026-12-01 — HP-03.62.37 free-growth synthesis theorem scope

Audited Platonov's free-growth theorem against the weighted strong dual. An
explicit smooth function with `exp(exp(3x))` growth defines a distribution on
compact tests but cannot extend continuously to any weighted test step, so
the theorem's `C^infinity` inclusion hypothesis fails. This rules out that
direct application only; spectral synthesis remains open. Full note:
`research/operators/HP03-62-free-growth-synthesis-obstruction.md`.

## 2026-12-01 — HP-03.62.38 weighted test-space completeness

Proved the weighted test steps are Frechet–Montel using uniform weighted-tail
decay for bounded sets. A localized Taylor interpolation estimate verifies
Vogt's `(wQ)` condition for the non-strict defining spectrum; the
Frechet–Montel LF completeness theorem therefore proves the test-space limit
complete. This resolves a framework gate but gives no spectral synthesis or
operator correspondence. Full proof:
`research/operators/HP03-62-weighted-limit-completeness.md`.

## 2026-12-01 — HP-03.62.39 strong-synthesis predual criterion

Used completeness of the weighted LF-space, regularity and Montel steps to
show the test space is Montel and reflexive. Strong-dual synthesis by
Xi-zero exponential modes is equivalent to a concrete predual identity:
Laplace-transform zero jets on the Xi divisor characterize the closure of
the translates of the theta kernel. The division/cyclicity identity remains
open. Full reduction:
`research/operators/HP03-62-strong-synthesis-predual-criterion.md`.

## 2026-11-30 — HP-03.62.10–12 phase criteria and theorem-transfer audit

Derived the logarithmic growth of Burnol's Sonine de Branges phase from its
explicit structure function. An attempted transfer of BBB Theorem 1.5 was
withdrawn after checking its full assumptions: it requires bounded phase
derivative, which this space does not have. A separate Baranov–Belov
criterion does apply and, through a polynomial lower bound and divergent sum
of phase-lattice weights, proves completeness of the biorthogonal family
for exact kernel systems in this space. For Burnol's zeta evaluator system
the conclusion is conditional on RH and simple zeros. Mixed-system
completeness, Riesz bounds and an operator correspondence remain open.
The failed transfer is preserved. Records:
`research/operators/HP03-62-sonine-phase-growth.md`,
`research/operators/HP03-62-phase-density-mixed-completeness.md`, and
`research/operators/HP03-62-biorthogonal-completeness-polynomial-phase.md`.

## 2026-11-30 — HP-03.62.13 small-gap/Riesz audit

Checked Lamzouri's recent unconditional small-gap theorem against the
uniform-separation condition for a Riesz family of Sonine kernels. The
theorem gives a fixed upper bound for many phase gaps, not phase clustering
with separation tending to zero, so it does not decide the Riesz question.
The sharper zero-spacing criterion and standard kernel-correlation identity
are recorded with the preprint's scope and caveats in
`research/operators/HP03-62-small-gap-riesz-obstruction-audit.md`.

## 2026-11-30 — HP-03.62.14 ambient spectral-synthesis class

Applied the Baranov–Belov–Borichev classification to the Sonine space's
phase-lattice spectrum. The associated Clark mass diverges and the spectrum
is non-lacunary, excluding the universal strong-M-basis property for the
space. This guarantees some bad M-basis exists in `K_1`, but does not decide
whether Burnol's specific zeta-evaluator system is hereditarily complete.
Derivation and scope: `research/operators/HP03-62-ambient-spectral-synthesis-classification.md`.

## 2026-11-30 — HP-03.62.15 ambient defect envelope

Applied the finite/infinite defect criterion to the same phase-lattice data.
The Sonine weights grow polynomially when multiplied by any positive power
of the node height, so the supremum defect over all kernel M-bases is finite;
a sparse subsequence with summable Clark masses gives a M-basis with a
nonzero mixed defect. The resulting envelope is finite and nonzero, but not
explicit, and does not determine the Burnol zeta family. Record:
`research/operators/HP03-62-ambient-defect-envelope.md`.

## 2026-11-30 — HP-03.62.16 finite mixed splits

Proved that finite or cofinite primal/dual splits of a complete minimal
system with complete biorthogonal family remain complete. Applied to Burnol's
projected pair-deleted evaluator family conditionally on RH and simple zeros,
this rules out finite/cofinite defect witnesses there. The full zeta quotient
system satisfies the lemma under Burnol's unconditional completeness results.
Proof:
`research/operators/HP03-62-finite-mixed-swaps-complete.md`.

## 2026-11-30 — HP-03.62.17 sign-split symmetry

Audited the upper/lower zero-ordinate mixed split in Burnol's full zeta
quotient system. It is admissible; conjugation maps it to the complementary
split. If a defect exists, it has a distinct conjugate defect line. This
does not decide completeness and does not yet transfer to the projected
Sonine system. Note: `research/operators/HP03-62-sign-split-symmetry.md`.

## 2026-11-30 — HP-03.62.18 sign-split regularity test

Falsified the shortcut that one-sided zero vanishing forces a mixed defect
into Burnol's multiplier domain: a fixed zeta quotient has all the lower
zeros but fails that domain by the classical second moment. It fails the
upper quotient-orthogonality condition, so this is not a defect example.
The joint constraints remain unresolved. Note:
`research/operators/HP03-62-sign-split-domain-test.md`.

## 2026-11-30 — HP-03.62.19 theta autocorrelation feature obstruction

Ruled out the smooth positive kernel
`K_a(x,y)=integral exp(a r)w(r-x)w(r-y)dr` for every nonzero exponential
tilt: its root Gram entries reduce to a Cauchy transform whose imaginary
part has strict sign, contradicting pairwise orthogonality on any three
distinct real Xi zeros. The untilted case is ruled out by HP-03.29. The
argument does not classify general variable kernels. Full note:
`research/operators/HP03-62-exponential-shift-feature-obstruction.md`.

## 2026-11-30 — HP-03.62.20 exponential-growth shift-kernel no-go

Extended the feature-kernel obstruction to every strictly positive shift
weight with at most exponential growth. Along real Xi roots, the scaled
convolutions converge in the weighted feature norm to one common nonzero
function, forcing the off-diagonal pairing of consecutive high roots to be
nonzero. This covers finite positive mixtures and prevents cancellations.
Super-exponential weights remain open. Full proof:
`research/operators/HP03-62-exponential-growth-shift-kernel-no-go.md`.
An independent Fourier-sign audit corrected the modulation shift in the
HP-03.62.19 note; the Cauchy-transform conclusion is unchanged.

## 2026-11-30 — HP-03.62.21 limiting-profile tail frontier

Identified the common Fourier limit as the exact convolution `w*w` and
derived its double-exponential tail by a midpoint saddle estimate. This gives
a sharp integrability threshold for a two-parameter super-exponential weight
model, but does not extend the root-image convergence or operator obstruction.
Full derivation: `research/operators/HP03-62-common-limit-tail-frontier.md`.

## 2026-11-30 — HP-03.62.22 subcritical super-exponential no-go

Extended the weighted root limit by an exact root ODE and a real-variable
theta-tail majorant. Under RH, this rules out pair symmetry for positive
shift weights dominated by the subcritical double-exponential model, including
the critical growth with polynomial decay exponent above 8. Larger weights
and general positive kernels remain open. Full derivation:
`research/operators/HP03-62-subcritical-superexponential-no-go.md`.

## 2026-12-01 — HP-03.62.23 individual root-image tail threshold

Derived the fixed-root asymptotic `h_alpha(r)~ +/- k(r)/(2 pi e^{|r|})`
with opposite signs on the two tails. For the exact double-exponential model
weight, individual images are square-integrable precisely below `lambda=4
pi`, or at equality when `beta>6`. This identifies weights where the
candidate Gram form is not finite on root vectors and isolates the unresolved
critical interval `6<beta<=8`; it does not settle pair orthogonality. Full
derivation: `research/operators/HP03-62-supercritical-root-image-tail.md`.
In that remaining band, the pointwise high-root limit and Fatou's lemma also
force the scaled root-image norms to diverge; orthogonality remains undecided.

HP-03.62.24 completes a manual uniform-saddle audit and conditionally rules
out pair symmetry under RH for the remaining exact model interval
`lambda=4 pi, 6<beta<=8`. It does not cover arbitrary shift weights or general
kernels; Lean and external human review remain outstanding.

HP-03.62.25 combines the compact high-root limit, uniform transition-tail
phase and reflection identity to exclude every strictly positive measurable
common-theta-shift weight with finite root images, including asymmetric and
sparse-shell weights. The result is conditional on RH and says nothing about
general two-variable kernels or operator closure. Full proof:
`research/operators/HP03-62-arbitrary-shift-weight-no-go.md`.

HP-03.62.26–.28 investigate variable positive features. The Laplace/Hankel
kernel has an exact positive off-diagonal Gram sign; a general ODE argument
shows every regular feature with nonzero theta mean has a common high-root
limit; and a centered Fourier feature, despite annihilating the constant
mode, still has strictly positive high-root Gram entries. These are scoped
negative results, not operator constructions. Full notes are linked from
the active campaign and backlog.

## 2026-11-30 — HP-03.35 compact gamma map

Burnol's evaluator continuity gives local compactness, while Stirling makes
the gamma multiplier's tails small in operator norm. Thus the map into
`H_comp` is compact, injective and dense-range. The adjoint-range criterion
becomes a singular-value summability test; compactness alone does not decide
membership for the Burnol evaluators. Bounded-frequency truncations are
Hilbert--Schmidt; a global estimate requires an unevaluated growth bound for
Burnol's evaluator norms. Full proof:
`research/operators/HP03-35-compact-gamma-map.md`.

## 2026-11-30 — HP-03.34 dual range reduced to weighted evaluation

Burnol's dual-system theorem identifies the relevant vectors as completed
Mellin evaluators. Membership in the adjoint range of the gamma multiplier
is exactly a weighted evaluation inequality in the image norm. On the
critical line this becomes a polynomially weighted boundary norm of the
completed transform. The reduction is rigorous; the inequality remains
open. Full derivation:
`research/operators/HP03-34-dual-range-as-weighted-evaluation.md`.

## 2026-11-30 — HP-03.33 closability does not force weight growth

For a complete minimal eigenfamily, every positive diagonal coefficient
weight gives a closable form. Norm-matched weights keep normalized roots at
unit form norm even when opposite vectors nearly cancel in the ambient norm.
Thus closability alone does not impose the hoped-for growth condition. The
actual gamma-multiplied theta-root family is not known to be minimal. Full
derivation: `research/operators/HP03-33-closability-does-not-force-weight-growth.md`.

## 2026-11-30 — HP-03.32 bounded-equivalence obstruction

Under RH and simple zeros, normalized source vectors for opposite large
ordinates nearly cancel in `H_comp`. Since any positive symmetrizer must
make them orthogonal, no symmetrizing norm can be bounded above and below by
fixed multiples of the `H_comp` norm. Unbounded and weaker non-core metrics
remain open. Full derivation:
`research/operators/HP03-32-equivalent-metric-riesz-obstruction.md`.

## 2026-11-30 — HP-03.31 conditional self-adjoint closure

Under RH and simple zeros, HP-03.11's divisor sampling form is positive
definite on the finite source-root span. Its metric completion is
`ell^2(Gamma)`, where the pair operator closes to multiplication by the real
zero ordinates, with exact spectrum and no extra spectrum. This is a rigorous
conditional, zero-dependent realization, not a proof of RH or an independent
Hilbert–Pólya model. Full audit:
`research/operators/HP03-31-zero-dependent-self-adjoint-closure.md`.

## 2026-11-30 — HP-03.30 closability does not force a formal kernel

For any complete minimal eigenfamily, the biorthogonal coefficient map into
weighted `ell^2` is closable and induces a positive form making that family
orthogonal. Thus positivity, density and closability alone do not force a
compact-test distribution kernel or its formal symmetry PDE. Application to
the theta root vectors remains conditional on real simple zeros. A bounded
injective dense-range example shows minimality may be lost after a multiplier,
but a general weighted construction still gives a closable diagonal form
without image minimality. The form is zero-dependent and does not imply a
compact-test kernel. Full derivation:
`research/operators/HP03-30-closability-does-not-force-formal-kernel.md`.

## 2026-11-30 — HP-03.28 opposite-zero Gram obstruction

Falsified the zero-independent Sonine pullback metric: the Gram between
opposite large real zeros is asymptotic to `-M/(2 pi alpha^2)`, with
`M=integral Xi^2>0`, so the source eigenvectors cannot be orthogonal as pair
symmetry requires. Nonreal roots and multiple chains separately obstruct
symmetry in the same metric, making the rejection unconditional over the
possible zero configurations. A stated Fourier-diagonal form class is also
excluded; variable-coefficient nonlocal kernels remain open. This does not
refute RH or all operator constructions. Full proof:
`research/operators/HP03-28-opposite-zero-gram-obstruction.md`.

## 2026-11-30 — HP-03.29 orthogonality forces divisor support

Extended the positive formal-kernel classification to the source's
constant-free root domain. Pair symmetry makes the Cauchy transform of
`Xi^2 d nu` constant on the real zeros; its large-ordinate asymptotic forces
that constant and the measure off the divisor to vanish. Thus the
theta-weighted convolution symmetrizer class still requires zero-divisor
support without assuming the constant gauge mode lies in the domain. This
does not cover kernels symmetric only on a non-core source span. Full proof:
`research/operators/HP03-29-orthogonality-forces-zero-supported-measure.md`.

## 2026-11-30 — HP-03.27 pullback metric and Gram criterion

Extended the theta tail estimate to all pencil root chains, excluding the
kernel vector from their finite span and making `L` injective there. Pulling
back the zero-independent `H_comp` norm gives a positive data metric and
reduces pair symmetry to a precise Gram condition. Multiple roots obstruct
symmetry for this faithful metric; in the simple real-zero case, the remaining
question is orthogonality of the completed quotient family. This is not an
operator construction. Full derivation:
`research/operators/HP03-27-pullback-metric-and-gram-test.md`.

## 2026-11-30 — HP-03.26 Sonine completion of theta root chains

Derived the Fourier/Mellin crosswalk from Hedenmalm's theta-pencil root
chains to the completed quotients `c(s) zeta(s)/(s-rho)^l`. Burnol's 2004
completeness theorem then gives a zero-independent closed Sonine completion
in which all root chains, including full analytic multiplicities and
hypothetical off-line chains, are dense. This imports Burnol's theorem and
does not establish pair symmetry, operator closure, or a Hilbert–Pólya
realization. Full derivation:
`research/operators/HP03-26-sonine-completion-of-theta-root-chains.md`.

## 2026-11-30 — HP-03.27 pullback metric

Used the root-chain tail ratios to show the formal kernel vector is excluded,
so `L` is injective on the algebraic root-chain span. Pulling back the
zero-independent `H_comp` norm gives a positive metric on the pair data; the
induced operator has the source's eigenvectors and Jordan chains. This
reduces symmetry to an explicit Gram test and shows why multiple chains are
incompatible with this faithful positive metric. HP-03.28 then falsifies the
simple-real-zero Gram condition. Full reduction:
`research/operators/HP03-27-pullback-metric-and-gram-test.md`.

## 2026-11-30 — HP-03.21 endpoint kernel rate

Extracted a uniform bounded-frequency Fourier witness for normalized lowest
eigenvectors near a finite positive first zero crossing from Suzuki's scaled
form compactness proof. This gives the local Weil kernel the matching
existential lower order `sup_t J_a(t,t)>=c/lambda_a`, alongside the known
upper bound. The constant is ineffective; no RH or novelty claim is made.
Full derivation: `research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`.

## 2026-11-30 — HP-03.22 endpoint norm-resolvent convergence

The scaled local forms converge in the Mosco sense at a finite positive
first boundary. Prime translations are strongly continuous across their
moving cutoff, and compact form embedding upgrades strong to norm-resolvent
convergence. The finite-multiplicity endpoint nullspace projections
therefore converge in norm. No simplicity or arithmetic zero correspondence
is claimed. Full proof: `research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.

## 2026-11-27 — HP-02.3–.4 fixed-low pencil bounds

For `L_N=N^2+U` with one fixed uniform offset, period counting and
Borel–Cantelli give eventual `N^-3` simultaneous sine separation almost
surely without choosing each window from the ordinates. The exact
interpolation product and the Riemann–von Mangoldt upper count then imply
super-exponential growth of every fixed-low metric weight. This makes the
existing RH-conditioned normalized fixed-pair `Delta G` tail tend to zero.
The offset is not explicitly certified; the bound says nothing about moving
indices, `Delta K`, Schur coupling, high-block invertibility or arithmetic
spectral transfer. Manual derivation only, no Lean proof or novelty claim.
Details: `research/operators/HP02-fixed-low-random-window.md` and
`research/CAMPAIGN-94.md`. A follow-up uses positive-tail Cauchy–Schwarz and
Shi's least-eigenvalue product estimate. The barycentric norm and shift
products cancel exactly, giving `epsilon ||e||^2=O(N/L)=O(1/N)`; therefore
the full normalized `Delta K-z Delta G` entries tend to zero on every fixed
low corner, uniformly on compact `z`-sets. The low/high coupling remains
uncontrolled. See `research/operators/HP02-fixed-low-pencil-corner.md`.

Added `research/PAPER-PIPELINE.md` to track which consolidated results are
plausible manuscript candidates and what proof-audit, scope, and prior-art
work each still needs. It classifies HP-02.3 as supporting material rather
than a standalone paper, and identifies existing candidate manuscripts
without presenting them as verified or novel.

## 2026-11-26 — LXXVII RHA-03

Manually audited the pinned one-sided prime-remainder zero-exclusion reduction: the twist-free rectangle leaves nonnegative untwisted order sums; the real residue sign matches Landau's lemma; vanishing at the target implies its order is zero after excluding 0 and 1. The quantitative twist-selection/zero-density proof and transform derivation remain unaudited. No Lean rebuild or Zetral RH proof is claimed. Details: `research/CAMPAIGN-77.md`.

This is the chronological campaign record, not the public project overview. For the scientific scope and curated entry points, see [README.md](README.md). For current working details, see [STATE.md](STATE.md) and the latest checkpoint in [COORDINATION.md](COORDINATION.md).

## 2026-11-26 — LXXV closeout and LXXVI source audit

LXXV closed as a finite candidate at h=2.51 after the hosted exact stored-component audit passed. The audit did not independently evaluate the original Weil quadratic form. LXXVI is active to investigate that gap; its source audit identified an existing direct arithmetic Gram formula, but no comparison against the compressed entry implementation has yet been verified. See [LXXV closure](research/CAMPAIGN-75-CLOSURE.md) and [LXXVI plan/checkpoint](research/CAMPAIGN-76.md).

The first low-entry mismatch used the wrong support length. Correcting to the length-h cosine basis identifies the index-parity sectors and gives a symbolic match for the prime-power term. Direct double-precision midpoint values on that basis are within roughly 10^-12 of the compressed exact intervals, but the continuous-term identity and rigorous quadrature enclosure remain open. The earlier comparison is preserved as a failed convention check. See the direct Gram derivation and diagnostics in research/positivity/U76-01-direct-arithmetic-Gram.md.

The revised support-h diagnostic completed on locked-Nix Actions run 45901442328 and runner commit f077faf81d270491db7b5a8851ec796f643717ff. Its canonical JSON matches the local result after removing runtime metadata. This is reproducibility evidence for a floating-point midpoint calculation, not a rigorous enclosure or original-form certificate. The continuous-term identity remains the next mathematical target.

An analytical reduction now evaluates the constant even archimedean entry exactly and expresses its subtracted-kernel term as a closed rational part involving pi, log 2, and Catalan's constant plus a positive exponentially convergent remainder. An explicit geometric tail bound is proved. Outward-rounded evaluation remains open; see the U76-03 checkpoint in the direct Gram note.

The independent scalar formula was evaluated on Actions run 45902627157 and replayed locally under the same locked Nix environment. The canonical JSON hashes match after removing runtime metadata. Its IEEE-754 value is 2.34e-15 from the shared compressed interval midpoint; this remains a numerical cross-check, not a certified enclosure.

U76-04 replaced that scalar diagnostic with a 70-decimal outward-rounded interval evaluation. The direct G_00 enclosure has width 2.9006e-66 and is wholly contained in the shared compressed interval. Actions run 45905468198 and local locked-Nix replay match after removing runtime metadata (SHA-256 `ac9b7eea5e6b3189ade829be49e07a93a7fe15de66ce5f713d4b058c3d7e71f2`). This certifies one entry only; the odd diagonal and full matrix remain open.

U76-07 through U76-09 completed direct interval evaluations of `G_11`, `G_02` and `G_22` on hosted Actions. Each interval is contained in its corresponding shared compressed entry interval. Together with U76-04, the even `G_00/G_02/G_22` block has a strictly positive determinant enclosure, about `5.83901616859e-7`. This finite principal-block result does not establish full-form positivity. See [LXXVI checkpoint](research/CAMPAIGN-76.md). The next investigation is B1's analytical uniform-tail question.

B1-01 scoped that analytic question against the theta-cardinal cutoff estimate and the classical Weil criterion. The former is RH-conditional and fixed-index for a different operator, so it gives no uniform arithmetic-form tail. For the latter, the prime-power shift coefficient mass is `~2 exp(h/2)` by PNT and partial summation, ruling out a uniform absolute-value/triangle majorant. The signed sum may still cancel; a cancellation-aware estimate remains open. See [B1-01 note](research/positivity/B1-01-theta-cutoff-scope.md).

B1-02 falsified automatic cancellation in that signed sum: for `h=2 pi m` and mode `n=m`, the prime sine coefficient is `-(-1)^m exp(h/2)+o(exp(h/2))`, while the total shift mass is `2 exp(h/2)+o(exp(h/2))`. The relative magnitude tends to `1/2`. This is not a negative quadratic-form direction; it means a uniform tail proof must retain the endpoint main term. The next step is a uniform error estimate over the relevant mode range.

B1-03 makes that expansion uniform for bounded scaled frequency `alpha=n*pi/h`: after normalization by total prime-power shift mass, the complex coefficient is `exp(i alpha h)/(2(1/2+i alpha))+o_A(1)`. Prime squares and higher powers are lower order uniformly. The sine projection is explicit, but its weighted square and full matrix contribution remain unresolved. Next handle `n^(-p)/g(n)` and the unbounded `alpha` range.

B1-04 audits the inherited diagonal guard `g(n)`: substituting the absolute shift mass as its prime bound requires `n>2h exp(c exp(h/2))` just to make the guard positive. This double-exponential cutoff blocks that computational route, not the mathematical positivity statement. The next step is an endpoint-aware prime bound strong enough to replace absolute mass.

B1-05 gives a stronger obstruction to prime-only estimates. A normalized test supported on both ends of the log window has overlap `v/L` with shifts of length `h-v`; PNT on the final fixed-width shell gives a prime-component Rayleigh quotient asymptotic to `c_L exp(h/2)`, where `c_L=(4/L)(1-(1+L/2)e^{-L/2})>0`. The prime shift operator norm itself is unbounded. The full Weil form may still cancel this with archimedean and pole terms, so this is not a negative direction. Future extension must estimate the combined form.

B1-06 examines smooth paired endpoint profiles directly. Their archimedean and prime terms both have leading coefficient `C_g exp(h/2)`, with `C_g=(integral exp(-x/2)g(x)dx)^2`; these cancel in the direct form, leaving `o_g(exp(h/2))`. This test-family asymptotic has unresolved remainder sign and is not a positivity theorem. Next derive a uniform remainder estimate and generalize beyond paired packets.

B1-07 inspected Suzuki's newly submitted arXiv:2611.33001v1, Theorems 1.1 and 1.3 and Corollary 3.1. Under local positivity, it supplies local self-adjoint differentiation extensions and an RH criterion through uniform RKHS diagonal bounds. This identifies uniform coercivity as a precise target but does not bridge Zetral's finite block to the full form. The source theorem and limitations are recorded in [B1-07](research/positivity/B1-07-local-kernel-criterion.md); independent source proof audit remains outstanding.

U76-05 derives the first odd diagonal directly as a paired Laplace series. U76-06 accelerates it by endpoint integration by parts. U76-07 outward-encloses the direct G_11 entry at 90 decimals and places it wholly inside the shared compressed interval on Actions run 45909728639, with containment margins about 2.39e-63 and 2.10e-63. The same run reproduces the G_00 enclosure. The complete parity matrices remain unaudited, and no positivity or RH conclusion follows. Several failed interval-driver implementations are preserved in the campaign record.

U76-08 derived and outward-enclosed the first even off-diagonal `G_02`. Actions run 45911794868 at 200-digit precision and N=260 places the direct interval inside the shared 2x2 compressed interval, with margins about 2.774e-64 and 2.773e-64. The endpoint remainder is below 1.33e-70. This validates one off-diagonal entry only; `G_22` and the rest of the full matrix remain open.

## 2026-11-26 — LXXVII RH proof-status audit opened

The Lean FRO and Mathlib Initiative's joint statement reports that Alpöge's released Lean development proves Mathlib's RH statement and certifies the proof following independent checker and statement-comparison work. An independent verification repository reports its comparator was interrupted by memory exhaustion, while other checks passed. A later moving community branch has a separate kernel re-check issue after a toolchain change; it is not conflated with the frozen released artifact. The human-readable classical reconstruction remains incomplete. LXXVII records exact evidence and starts a pinned, scoped audit of the central main-inequality reduction. This is not an independent Zetral verification. See [Campaign LXXVII](research/CAMPAIGN-77.md).

RHA-01 independently derived Suzuki's local RKHS kernel criterion: a full local lower bound `lambda_R>0` yields `J_a(t,t)<=2R/lambda_R` by zero-extension monotonicity and Fourier point-evaluation, while the converse follows from the first zero of the continuous local bottom eigenvalue and Fourier injectivity. RH-implies-nondegeneracy (citing Yoshida) and Suzuki's RH-failure threshold theorem remain imported. This is a scoped proof-structure audit only; no finite Gram certificate supplies `lambda_R`.

RHA-02 pinned the readable proof at `lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207` and independently checked the finite algebraic cancellation behind `star_inequality` and the exponent transfer from its integer prime-remainder estimate to all large real arguments. The geometry A/B/C, encoded parameter dominance and one-sided zero-exclusion criterion remain unaudited; no local Lean build was run.

## Campaigns XII–LVII

| Campaign | Outcome and limitations |
| --- | --- |
| [XII — Derivative-chain rigidity](research/CAMPAIGN-12.md) | Arithmetic moment constraints and multiplicity estimates; general simplicity unresolved. Full DCR03 text recovered and verified. |
| [XIII — Spectral-edge quotient](research/CAMPAIGN-13.md) | Candidate self-adjoint quotient operator, weighted interpolation, and RH-conditional exponential spectral concentration. Individual node convergence unresolved. |
| [XIV — Global semiboundedness and off-line growth](research/CAMPAIGN-14.md) | Closed mathematically. Candidate semiboundedness equivalence, all-window lower exponent, exact restricted growth rate, and [limiting negative index](research/positivity/GSG04-global-inertia.md). Unrestricted matching upper bound unresolved. |
| [XV — Quantitative negative-index resolution](research/CAMPAIGN-15.md) | Closed mathematically. Constructive thresholds, exact normalized indexed exponents, and [frequency-escape obstruction](research/positivity/NIR04-frequency-escape.md). Ordinary interior exponent remains open. |
| [XVI — Frequency localization and escape](research/CAMPAIGN-16.md) | Closed mathematically. Exact frequency frame, negative-packet selection, exceptional prime resonances and [local concentration certificates](research/positivity/FES04-local-concentration-certificates.md). Escape remains unexcluded. |
| [XVII — Compact positivity certificates](research/CAMPAIGN-17.md) | Closed mathematically. Exact compact inertia, residual enclosures, parity and [discrete finite-rank reduction](research/positivity/CPC04-discrete-finite-rank.md); no executed numerical certificate. |
| [XVIII — Discrete certificate validation](research/CAMPAIGN-18.md) | Closed. Integer-only [audited benchmark](research/positivity/DCV04-audit-and-disposition.md) at A=1/8; exact arithmetic executed, Rust unavailable, classical positivity range already larger. |
| [XIX — Boundary profiles and spectral prefactors](research/CAMPAIGN-19.md) | Closed mathematically. Conditional multiscale asymptotics, oscillations, Cauchy attenuation and [inverse parity trace](research/positivity/BPF04-audit-inverse-trace.md); no actual off-line zero or independent proof verification. |
| [XX — Quantitative inverse spectral recovery](research/CAMPAIGN-20.md) | Closed mathematically. Conditional sampled recovery, exact synthetic integer intervals, and [audit](research/positivity/QIR04-audit-and-disposition.md); actual certified arithmetic spectral observations unavailable. |
| [XXI — Log-energy boundary spectrum](research/CAMPAIGN-21.md) | Closed mathematically. Absolute strip bound, generalized I+compact operator, and [Hardy/Cauchy factors](research/positivity/LBS03-hardy-factorization.md); finite separated leading set still required. |
| [XXII — Sobolev parity trace and global zero recovery](research/CAMPAIGN-22.md) | Closed mathematically. [Global trace inverse](research/positivity/STS02-laplace-zero-recovery.md), arithmetic-only prime-inclusive certificate and exact Volterra inverse; classical explicit-formula realization, not a new RH proof. |
| [XXIII — Sobolev endpoint spectrum](research/CAMPAIGN-23.md) | Closed mathematically. Candidate trace-norm and individual generalized maximal-scale spectral asymptotics without finite/gap assumptions, including infinite and unattained maximal sets; [audit](research/positivity/SES04-audit-and-metric-bridge.md). Ordinary matching upper bound unresolved. |
| [XXIV — Vanishing metric and ordinary spectral escape](research/CAMPAIGN-24.md) | Closed mathematically. Joint Gram limit, ordinary lower prefactors, [necessary escape and abstract countermodel](research/positivity/VMR03-excess-depth-escape.md); no ordinary upper exponent. |
| [XXV — Prime-shift boundary cancellation](research/CAMPAIGN-25.md) | Closed mathematically. Sharp norm defect and [whole-subspace localization](research/positivity/PBC03-spatial-frequency-escape.md); no smaller ordinary exponent. |
| [XXVI — Weighted prime-shift rigidity](research/CAMPAIGN-26.md) | Closed mathematically. Conditional saturation intensity, [necessary prime coherence](research/positivity/WPR02-local-phase-coherence.md), and a lattice countermodel; actual coherence exclusion unresolved. |
| [XXVII — Twisted prime phase-limit spectrum](research/CAMPAIGN-27.md) | Closed mathematically. [Ordinary variational characterization](research/positivity/TPH02-ordinary-variational-characterization.md) and [global saturation criterion](research/positivity/TPH03-global-coherence-criterion.md); attainable set unresolved. |
| [XXVIII — Carrier-centered zero geometry](research/CAMPAIGN-28.md) | Closed mathematically. [Local zero-side restrictions](research/positivity/CZG03-negative-pair-and-density-obstructions.md), moderate carrier exclusion, conditional narrowing and rarity; extreme carriers unresolved. |
| [XXIX — Harmonic phase families and indexed ordinary spectrum](research/CAMPAIGN-29.md) | Closed mathematically. [Indexed ordinary characterization](research/positivity/HPS03-separated-carrier-indexed-converse.md) and [parity pairing at scale exp(a)](research/positivity/HPS04-audit-parity-characterization.md); coefficients unresolved. |
| [XXX — Parity pairing of spectral escape](research/CAMPAIGN-30.md) | Closed mathematically. [Exact finite-fast parity transfer](research/positivity/PPE03-fast-zero-exact-interpolation.md); ordinary growth-rate pairing above tail deviation scale. |
| [XXXI — Finite zero excision and ordinary spectral inertia](research/CAMPAIGN-31.md) | Closed mathematically. [Additive finite and residual rate counts](research/positivity/FZE03-additive-rate-decomposition.md). |
| [XXXII — Same-window ordinary spectral decoupling](research/CAMPAIGN-32.md) | Closed mathematically. [Ordered-union depth theorem](research/positivity/SWD02-ordered-union-depths.md) and [spectral-band decomposition](research/positivity/SWD03-resolvent-and-projection-split.md). |
| [XXXIII — Deviation-resolved local density and anomalous ordinary rates](research/CAMPAIGN-33.md) | Closed mathematically. [Local density envelope](research/positivity/LDE02-deviation-density-envelope.md) and carrier-local necessity; unconditional density improvement unresolved. |
| [XXXIV — Local zero-measure cancellation and strip projection](research/CAMPAIGN-34.md) | Closed mathematically. [Arithmetic strip sweep](research/positivity/LZC02-arithmetic-sweep.md) and [moving-window countermodel](research/positivity/LZC03-moving-window-obstruction.md). |
| [XXXV — Fixed discrete zero-system obstruction](research/CAMPAIGN-35.md) | Closed mathematically. [Fixed discrete obstruction](research/positivity/DZO04-audit-and-arithmetic-boundary.md) with prescribed anomalous ordinary growth, globally sparse nonreal nodes, and matched local projection bounds; not zeta. |
| [XXXVI — Arithmetic jump operator](research/CAMPAIGN-36.md) | Closed mathematically (candidate). Pole-free ground-state scale, exact rank-one inertia, gap and necessary pole alignment; [audit](research/positivity/AJP04-audit-and-prime-tower-pivot.md). Basic positivity and capacity overlap external unreviewed work. Ordinary upper rate remains unresolved. |
| [XXXVII — Prime-power tower inverses](research/CAMPAIGN-37.md) | Closed (candidate). Quantified pole-free bottom, exact weighted prime graph and cross-prime noncommutation; no graph gap or joint capacity bound. [Audit](research/positivity/PTI04-audit-and-relative-heat-pivot.md). |
| [XXXVIII — Relative heat invariants](research/CAMPAIGN-38.md) | Closed (candidate). Absolute threshold, all-positive-time relative trace, [prime threshold recovery](research/positivity/RHI02-prime-threshold-invariants.md), classical spectral shift and capacity. No full positivity certificate. |
| [XXXIX — Analytic pole moments](research/CAMPAIGN-39.md) | Closed (candidate). Analytic vectors, convergent relative heat germ, exterior capacity enclosures and [interior finite-data obstruction](research/positivity/APM04-audit-and-interior-obstruction.md). |
| [XL — Moment visibility and inertia](research/CAMPAIGN-40.md) | Closed (candidate). Complete finite arithmetic seed visibility and [heat-matrix spectral-depth bounds](research/positivity/MVI03-heat-matrix-inertia-and-moment-enclosures.md). No executed heat matrix or positivity certificate. |
| [XLI — Certified arithmetic moment evaluation](research/CAMPAIGN-41.md) | Closed (candidate). Explicit periodic cutoff/error bound and [executed prime-inclusive moment benchmark](research/positivity/CME03-executed-arithmetic-moment-benchmark.md); observed finite-cutoff sign artifact, no full positivity certificate. |
| [XLII — Boundary-driven Fourier acceleration](research/CAMPAIGN-42.md) | Closed (candidate). First-moment jump resonance and [executed singularity-lifted second moments](research/positivity/BFA03-singularity-lift-second-moment.md), 94.8% narrower restored second-moment enclosure on constant trial. |
| [XLIII — Certified block singularity lifting](research/CAMPAIGN-43.md) | Closed (candidate). Step/affine lifts and [executed two-parity block residual benchmark](research/positivity/BSL03-executed-two-parity-residual-benchmark.md); positive finite Ritz block, no full certificate. |
| [XLIV — Cell-average coercivity](research/CAMPAIGN-44.md) | Closed (candidate). Exact Schur reduction and [executed failed sufficient test](research/positivity/CAC03-nested-cell-schur-witness.md) at four partitions; not negative restored eigenvalues. |
| [XLV — Digamma Neumann bracketing](research/CAMPAIGN-45.md) | Closed (candidate). Stronger complement, [exact positive boundary corrections](research/positivity/DNB02-exact-positive-boundary-resolvent.md), weighted Schur diagnostic fails on tested partitions. |
| [XLVI — Monotone boundary lower operators](research/CAMPAIGN-46.md) | Closed (candidate). [Executed strict certificates](research/positivity/MBL03-executed-prime-free-lower-certificates.md) at prime-free physical lengths 1/4, 3/8, 7/16; 1/2 inconclusive. No record positivity range. |
| [XLVII — Positive boundary complementary inverse](research/CAMPAIGN-47.md) | Closed (candidate). [Executed strict positivity](research/positivity/PBCI03-executed-prime-inclusive-certificates.md) at physical h=7/10 including prime 2; larger even comparisons inconclusive. |
| [XLVIII — Localized prime exchange](research/CAMPAIGN-48.md) | Closed (candidate). [Executed strict positivity](research/positivity/LPE03-executed-localized-prime-certificates.md) at physical h=4/5, larger even comparisons inconclusive. |
| [XLIX — Full boundary positive columns](research/CAMPAIGN-49.md) | Closed (candidate). Exact infinite-rate matrix enclosures; three failed sufficient comparisons. |
| [L — Exact complementary residual certificates](research/CAMPAIGN-50.md) | Closed (candidate). [Executed matrix-tail strict positivity](research/positivity/ECR03-matrix-valued-asymptotic-tail.md) through physical h=1; larger even comparisons inconclusive. |
| [LI — Direction-adapted Schur certification](research/CAMPAIGN-51.md) | Closed (candidate). [Executed full strict positivity](research/positivity/DSC03-derivative-corrected-rate-tails.md) through physical h=1.38. |
| [LII — Finite prime graph fibers](research/CAMPAIGN-52.md) | Closed (candidate). [Executed strict positivity](research/positivity/PGF03-executed-prime-power-four-certificates.md) through physical h=1.45, including prime power 4. |
| [LIII — Rational moment residual tails](research/CAMPAIGN-53.md) | Closed (candidate). [Executed sixth-order arithmetic positivity](research/positivity/RMT03-executed-higher-moment-certificates.md) through physical h=1.6. |
| [LIV — Rational prime norm witness](research/CAMPAIGN-54.md) | Closed (candidate). Exact norm upper 1.547 through log6; prime-5 full comparisons inconclusive. |
| [LV — Relative residual control](research/CAMPAIGN-55.md) | Closed (candidate). [Executed fine-lattice positivity](research/positivity/RRC03-executed-fine-lattice-certificates.md) through physical h=1.78 including prime 5. |
| [LVI — Rational prime-seven norm witnesses](research/CAMPAIGN-56.md) | Closed (candidate). [Executed adaptive strict positivity](research/positivity/P7W03-sixth-residual-and-eighth-rate-expansion.md) through physical h=1.95 including prime 7. |
| [LVII — Prime-power eight and nine](research/CAMPAIGN-57.md) | Active. Exact rational norm witnesses 2.303 through log9 and 2.714 through log11; spectral tests pending. |

## Campaigns I–XI — archived README

The original README is reproduced verbatim below to preserve its historical status statements and every original link. Its active-campaign label is historical, not current.

---

# Zetral

A Spectral Mathematics Research Project.

Open research into the spectral, arithmetic and dynamical structures underlying the Riemann zeta function, organized around the Hilbert–Pólya program.

**Status:** Campaign I concluded with explicit blockers. Campaign II (rigorous verification and novelty assessment) is concluded with explicit numerical-certification and infrastructure blockers. Campaign III (sharpness and discovery) concluded with a stronger candidate upper bound and strict finite-cutoff separation; matching sharpness remains unresolved. Campaign IV (exact-local spectral certification) concluded with a conditional residual framework and analytic small-window example; practical numerical certification remains outstanding. Campaign V (small-window spectral asymptotics) concluded with an unconditional candidate two-term correction for the phase-pi differentiation spectrum. Campaign VI (phase-dependent small-window spectrum) concluded with a uniform fixed-index all-phase candidate expansion without RH. Campaign VII concluded with a conditional arbitrary-phase spectral limit and an additional phase-dependent mode. Campaign VIII concluded with conditional normalized kernel and entire phase-function limits, including a microscopic multiplicity-sensitive profile. Campaign IX concluded with conditional microscopic resonance, mixing and detuning laws; the actual fixed-phase regime remains open. Campaign X concluded with an RH-conditional exceptional-set theorem and unresolved pointwise growth. Campaign XI is active: unconditional critical-window positivity and strict spectral-bottom monotonicity. A conditional fixed-index convergence bound is presented as a self-reviewed candidate proof; novelty and independent verification remain outstanding. AI-assisted research with human direction.

- [Research state](STATE.md)
- [Agent protocol](AGENTS.md)
- [Campaign I](research/CAMPAIGN-01.md)
- [Campaign II](research/CAMPAIGN-02.md)
- [Campaign III](research/CAMPAIGN-03.md)
- [Campaign III consolidated candidate note](research/discovery/campaign-03-spectral-estimates.md)
- [Campaign III closure](research/CAMPAIGN-03-CLOSURE.md)
- [Campaign IV](research/CAMPAIGN-04.md)
- [Campaign IV consolidated note](research/certification/campaign-04-exact-local-certification.md)
- [Campaign IV closure](research/CAMPAIGN-04-CLOSURE.md)
- [Campaign V](research/CAMPAIGN-05.md)
- [Small-window candidate manuscript](research/asymptotics/campaign-05-small-window-spectrum.md)
- [Campaign V closure](research/CAMPAIGN-05-CLOSURE.md)
- [Campaign VI](research/CAMPAIGN-06.md)
- [Uniform phase-spectrum candidate note](research/phase/campaign-06-phase-spectrum.md)
- [Campaign VI closure](research/CAMPAIGN-06-CLOSURE.md)
- [Campaign VII](research/CAMPAIGN-07.md)
- [Arbitrary-phase spectral-limit candidate note](research/large-phase/campaign-07-phase-limit.md)
- [Campaign VII closure](research/CAMPAIGN-07-CLOSURE.md)
- [Campaign VIII](research/CAMPAIGN-08.md)
- [Normalized kernel candidate note](research/kernels/campaign-08-kernel-limit.md)
- [Campaign VIII closure](research/CAMPAIGN-08-CLOSURE.md)
- [Campaign IX](research/CAMPAIGN-09.md)
- [Microscopic resonance candidate note](research/resonance/campaign-09-resonance.md)
- [Campaign IX closure](research/CAMPAIGN-09-CLOSURE.md)
- [Campaign X](research/CAMPAIGN-10.md)
- [Campaign X consolidated note](research/evaluation/campaign-10-relative-evaluation.md)
- [Campaign X closure](research/CAMPAIGN-10-CLOSURE.md)
- [Campaign XI](research/CAMPAIGN-11.md)
- [Unconditional strict-bottom candidate deduction](research/positivity/U01-strict-bottom-monotonicity.md)
- [Agent coordination](COORDINATION.md)
- [Density-refined cutoff bound](research/discovery/D01-density-refinement.md)
- [Adversarial proof audit](research/verification/V01-adversarial-audit.md)
- [Literature](literature/README.md)
- [Candidate manuscript (LaTeX)](papers/theta-cardinal-bound.tex)
- [Detailed proof](research/theta-cardinal-bound.md)
- [Numerical reproduction](experiments/reproduction-report.md)
- [Campaign I closure](research/CAMPAIGN-01-CLOSURE.md)
- [Campaign II closure](research/CAMPAIGN-02-CLOSURE.md)
- [Explicit constants](research/verification/V04-effective-constants.md)
- [Verified scalar Lean lemmas](formal/Zetral.lean)
- [Numerical certification limitations](research/verification/V05-numerical-certification.md)
- [Public atlas (deployment unverified)](https://sguzman.github.io/zetral/)

The canonical situated ontology belongs in Situs, not this repository. Initial focus: Suzuki's spectral convergence construction and quantitative error questions, with explicit RH dependencies and prior-art checks.

## Arithmetic integrity checkpoint

Campaign LVI closed (candidate): [corrected adaptive certificate](research/positivity/P7W03-sixth-residual-and-eighth-rate-expansion.md) at physical h=1.95; earlier affected Machin remainder implementations require corrected replay. [LVII](research/CAMPAIGN-57.md) paused after [PPW01 norm witnesses](research/positivity/PPW01-executed-prime-power-norm-witnesses.md); [LVIII](research/CAMPAIGN-58.md) active for arithmetic integrity and frozen replay.


## Latest positivity checkpoints

- [LXI](research/CAMPAIGN-61.md): candidate h=2.30, 32/32 each parity, independent stored replay.
- [LXII](research/CAMPAIGN-62.md): [candidate h=2.35](research/positivity/LPA04-47-20-crossing.md), 37/37 each parity, exact stored replay; earlier high-mode and tail-bound failures preserved. Independent original operator verification remains open.
- [LXIII](research/CAMPAIGN-63.md): active, next target 2.39 below log(11).

- [LXV](research/CAMPAIGN-65.md): [candidate h=2.41](research/positivity/PC04-241-100-crossing.md), both parities 41/41, independent stored audit. LXVI active at target 2.42; full independent original-form verification remains open.

## LXXVII research audit checkpoint — RHA-06 (2026-11-26)

Pinned-source audit of `span_isShort_ramifiedSourceForms_eq_top` verifies the
short-span to ramified-range reduction and the squared-norm cutoff factor
`4^f`, conditional on the generic short-basis spanning theorem. No
counterexample was found in the reduction. The lattice-basis existence and
Hadamard constant remain unaudited; see `research/CAMPAIGN-77.md` and
`research/BACKLOG.md` for the exact scope and next question.

## LXXVII research audit checkpoint — RHA-07 (2026-11-26)

Manual derivation of the pinned geometry-of-numbers bound: in real dimension
`2fn`, weak transference gives covering radius `(2fn)^2/λ`; the `3r` spanning
step and rescaling yield the exact short-basis constant `6N(fn)^2/λ`. At the
standard definite point `λ=1`; the Weyl determinant and Schur exponents total
`6(fn+boxes)`, within the stated `6M`. Trace/codifferent and transference
results remain imported dependencies. Next audit the prime-remainder transform.

## LXXVII research audit checkpoint — RHA-08 (2026-11-26)

Manual audit of the prime-remainder Laplace transform verifies its principal
character normalization, partial-summation factors, cancellation at `s=1`,
and untwisted-minus-twisted zero-order residue. Dirichlet nonvanishing on
`Re(s)≥1` and standard Euler-product and analytic-order results remain
explicit dependencies; no one-sided remainder bound is established. The next
investigation switches to B1's analytic endpoint cancellation.

## B1 analytical extension checkpoint — B1-08 (2026-11-27)

`research/positivity/B1-08-chebyshev-error-convolution.md` derives an exact
Stieltjes formula for the first-prime endpoint residual and proves uniform
`o(exp(h/2))` over fixed-support, L2-normalized profiles with bounded H1 norm,
using only the prime number theorem. This sharpens the fixed-profile
asymptotic, but its derivative dependence leaves the full test-space sphere
and full-form coercivity unresolved.

## B1 logarithmic-domain endpoint checkpoint — B1-09 (2026-11-27)

`research/positivity/B1-09-log-form-domain-discrepancy.md` identifies the
actual local form domain as logarithmically weighted Fourier regularity, which
does not control the derivative used in B1-08. A Fourier-dual PNT estimate
extends the first-prime endpoint cancellation to bounded logarithmic-domain
families. It has no sign and gives no L2 coercivity or full-form positivity.

## LXXVIII operator correspondence checkpoint — B3-01/03 (2026-11-27)

`research/operators/B3-01-distinct-zero-model.md` verifies the domain and
compact-resolvent properties of the global diagonal sampling operator under
RH. Its spectrum is complete as a set of distinct signed ordinates, but the
one-coordinate-per-ordinate space does not encode analytic zero multiplicity.
This limitation is conditional on a multiple zero and is not evidence that
one exists. The exact scalar sampling isometry also rules out simply
replicating each coordinate into a higher-dimensional multiplicity fiber
without adding new data. The existing K02 kernel limit and L02 growth estimate
show that ordinary derivative evaluation at a fixed ordinate is unbounded in
the Weil completion norm, ruling out derivative samples as continuous
coordinates in a multiplicity fiber with that unchanged norm. The construction
uses RH and the ordinate set as input.

Campaign LXXVIII closed within its bounded audit scope; the broader
Hilbert–Pólya direction remains active in the research portfolio.

## LXXIX signed endpoint multiplier checkpoint — B1-10 (2026-11-27)

`research/positivity/B1-10-rh-signed-multiplier.md` derives an exact
Fourier-side Stieltjes identity for the first-prime endpoint discrepancy.
Under the RH square-root Chebyshev bound it gives an `O(h²)` multiplier bound
and an `H^(1/2)`-type profile estimate. The bound is conditional, has no sign,
and does not control the full logarithmic form domain or Weil form.

Campaign LXXIX closed within its stated scope. The active follow-up is
Campaign LXXX, which investigates the true high-frequency multiplier via a
smoothed prime-zeta/explicit-formula route; analytic continuation and
frequency-uniform error bounds remain to be proved.

## LXXX high-frequency multiplier checkpoint — B1-11 (2026-11-27)

`research/positivity/B1-11-prime-zeta-contour-shift.md` removes the smooth
main pole by contour shift and proves the logarithmic-dual constant is
`O_ε(exp(εh))` for every fixed ε>0, conditional on RH. This subexponential
upper bound does not establish boundedness, a lower bound, or positivity.

## LXXX high-frequency multiplier checkpoint — B1-12 (2026-11-27)

`research/positivity/B1-12-zero-residue-explicit-formula.md` shifts the
pole-removed Mellin integral across the critical line under RH. The expansion
includes both the nontrivial zero residues and the `k=2` prime-zeta pole at
`q=1/2`. Classical local zero counting and Schwartz decay give
`c_h=O_η(1)` uniformly for `h≥0`, conditional on RH and the cited
logarithmic-derivative estimate. This bound concerns only the smoothed
first-prime endpoint term and proves no positivity or spectral result. The
derivation is not machine checked.

## LXXX high-frequency multiplier checkpoint — B1-13 (2026-11-27)

`research/positivity/B1-13-almost-periodic-lower-limsup.md` applies
mean-square orthogonality to the B1-12 explicit zero-residue series. At an
existential fixed frequency it proves `limsup_(h→∞) c_h>0` under RH, so the
smoothed first-prime multiplier cannot converge to zero. Small subsequences
remain possible; this gives no full-form sign or positivity result.

## LXXX fixed-profile full-form checkpoint — B1-14 (2026-11-27)

`research/positivity/B1-14-bounded-full-form-edge-packets.md` combines the
RH-conditional first-prime dual bound with the direct paired-packet formula.
The prime-square endpoint tends to `1/2 ∫(g*g)` by PNT and higher powers
decay; after the leading archimedean/first-prime cancellation, the complete
form is `O_g(1)` for each fixed profile. No sign or full-domain coercivity
follows.

## LXXX closure and LXXXI activation (2026-11-27)

Campaign LXXX closed within scope after proving a uniform RH-conditional
bound and positive limsup for the smoothed first-prime multiplier. Its
closure is `research/CAMPAIGN-80-CLOSURE.md`. Campaign LXXXI is active to
determine whether those zero-residue frequencies cancel in the complete
direct Weil form on fixed paired edge packets; see
`research/CAMPAIGN-81.md`.

## LXXXI closure and LXXXII activation (2026-11-27)

`research/positivity/B1-15-full-form-zero-frequency-survival.md` decomposes
the complete direct Weil form on a paired packet. A suitable profile has a
nonzero zero-residue coefficient that survives all other terms; Suzuki's
spectral formula independently confirms its normalization under RH. Campaign
LXXXI closed within that packet scope, and LXXXII now studies the liminf of
the nonnegative almost-periodic packet values. See
`research/CAMPAIGN-81-CLOSURE.md` and `research/CAMPAIGN-82.md`.

## LXXXII phase-orbit checkpoint — B1-16 (2026-11-27)

`research/positivity/B1-16-phase-orbit-liminf-criterion.md` characterizes
the packet liminf by an exact phase-compatibility condition in the closure
of the zero-ordinate flow. Any incompatible integer relation forces a
positive liminf; Q-linear independence would imply zero liminf conditionally.
No such independence or relation is claimed. The classical LI and Lamzouri's
effective LI are conjectural inputs, not established facts.

## LXXXII closure and LXXXIII activation (2026-11-27)

LXXXII closed within the exact phase-orbit criterion scope; the actual zero
relations remain unknown. LXXXIII opens a different RH-equivalent route:
`research/positivity/B1-17-uniform-multiplier-rh-criterion.md` proves that
uniform boundedness of the first-prime endpoint dual multiplier is
equivalent to RH, and B1-18 gives an exponential growth lower bound from any
off-line zero. These are project-specific Mellin/Laplace criteria related
to established convolution methods, not a proof of RH or a novelty claim.
See `research/CAMPAIGN-82-CLOSURE.md` and `research/CAMPAIGN-83.md`.

## LXXXIII closure and LXXXIV activation (2026-11-27)

LXXXIII's audit establishes the RH-equivalent uniform endpoint-multiplier
criterion and matching exponential type `Theta−1/2`. The equality is a
classical zero-abscissa consequence in this formulation; it does not prove RH
or claim novelty. LXXXIV returns to Hilbert–Pólya construction and asks
whether the derivative-sample obstruction survives every equivalent
renorming of the existing Weil completion. See `research/CAMPAIGN-83.md` and
`research/CAMPAIGN-84.md`.

## LXXXIV closure and LXXXV activation (2026-11-27)

LXXXIV proves that equivalent renormings cannot bound the derivative samples
excluded by B3-03, using the local-isometry structure of the Weil completion.
The prior-art audit finds Hermite interpolation in squared de Branges spaces,
but no zeta-specific arithmetic compression bridge. LXXXV investigates that
bridge with explicit hypotheses and operator identity. See
`research/operators/B3-04-equivalent-renorming-obstruction.md` and
`research/CAMPAIGN-85.md`.

### LXXXV checkpoint — standard Hermite theorem obstruction

Goncalves–Littmann's higher-order interpolation theorem forces uniformly
separated nodes under its standard bounded-derivative hypotheses. Selberg's
odd-multiplicity count gives at least `c T log T` distinct zeta ordinates,
so those hypotheses cannot hold on the full zeta node set. This excludes one
standard de Branges route, not all nonuniform jet sampling. Doubling-phase
de Branges theory supports nonuniform value sampling, but supplies no
higher-jet Weil bridge. See
`research/operators/B3-05-separation-obstruction-to-zeta-hermite-sampling.md`.

### LXXXV checkpoint — doubling-phase density and multiplicity audit

`research/operators/B3-06-doubling-phase-density-gap.md` checks the exact
Marzo–Nitzan–Olsen value-sampling hypotheses. A logarithmic phase weight has
the right centered density scale, but the theorem needs uniform translated
interval densities, while Riemann–von Mangoldt counts multiplicity and the
candidate nodes are distinct. Under RH plus simplicity the centered density
is at the critical threshold, outside the strict sufficient direction. This
does not disprove actual sampling; it leaves higher jets and Weil compression
unresolved. This was followed by a canonical-system audit of multiplicities and the arithmetic
compression gap.

## LXXXV closure and LXXXVI activation (2026-11-27)

LXXXV closed within the bounded direct Hermite-sampling/Weil-compression
investigation; this does not rule out all nonuniform jet spaces. The
canonical-system audit found established shifted-xi operators for positive
shifts, while direct substitution at the critical endpoint degenerates to a
real-entire function. LXXXVI now asks whether a renormalized operator limit
exists and whether it can be linked to the arithmetic Weil form. See
`research/CAMPAIGN-85-CLOSURE.md`, `research/operators/B3-07-shifted-xi-canonical-system-endpoint.md`,
and `research/CAMPAIGN-86.md`.

### LXXXVI checkpoint — B3-08 model-space limit (2026-11-27)

Under RH, the shifted-xi inner functions converge locally uniformly to `1`,
so the corresponding model-space projections in common `H^2(C+)` converge
strongly to zero. The kernels scaled by `1/omega`, however, converge to an
explicit positive-semidefinite kernel involving `xi'/xi`. This supplies a
candidate renormalized RKHS; no operator convergence or arithmetic
compression is established. See
`research/operators/B3-08-model-space-collapse-and-rescaled-kernel.md`.

### LXXXVI checkpoint — B3-09 zero-measure operator model (2026-11-27)

Under RH, the even Hadamard product identifies the rescaled kernel with a
Cauchy-transform RKHS for the signed zero-counting measure, with analytic
multiplicities as atom weights. Real-coordinate multiplication is
self-adjoint and has the distinct signed ordinates as simple eigenvalues.
This is a zero-defined conditional model, not an RH proof; the arithmetic
Weil compression remains unproved. See
`research/operators/B3-09-nevanlinna-kernel-and-zero-measure.md`.

### LXXXVI checkpoint — B3-10 arithmetic transport (2026-11-27)

The limit-kernel RKHS is unitarily equivalent to Suzuki's global Weil
completion through the weighted zero-sampling map and a Cauchy transform.
This explicitly transports the local inverse-compression identity and its
domains to the endpoint RKHS. It is the existing RH-conditional,
zero-defined model in a new representation, not a strong-resolvent limit of
the positive-shift operators. Next: eigenvalue-counting measure convergence
and the multiplicity audit. See
`research/operators/B3-10-arithmetic-compression-transport.md`.

### LXXXVI checkpoint — B3-11 spectral counting-measure limit (2026-11-27)

Under RH, `A^omega` zeros are simple spectra of self-adjoint extensions for
positive shifts and converge locally as zero divisors to the critical xi
zeros. Hurwitz gives vague convergence of the eigenvalue-counting measures,
including multiplicities as cluster masses. It does not give
strong-resolvent convergence, and the scalar endpoint operator still has
simple eigenspaces. See
`research/operators/B3-11-shifted-spectrum-vague-limit.md`.

## LXXXVI closure and LXXXVII activation (2026-11-27)

LXXXVI closes within a conditional spectral-basis strong-resolvent limit:
ordered-eigenbasis unitaries place the shifted de Branges extensions on a
common multiplicity-fiber space, and the arithmetic compression transfers
through a diagonal isometry. The limit is noncanonical and zero-dependent.
LXXXVII pivots to the Lagarias Pick criterion. B4-01 identifies the
first-order limit kernel with its classical Nevanlinna kernel; B4-02 derives
a negative witness from any hypothetical off-line zero and proves that a
finite Pick matrix alone cannot certify global positivity. See
`research/CAMPAIGN-86-CLOSURE.md`, `research/CAMPAIGN-87.md`, and the B4 notes.

## LXXXVII closure and LXXXVIII activation (2026-11-27)

LXXXVII closes within its Pick-kernel witness and generic finite-matrix
scope. B4-03 gives an explicit perturbation threshold preserving a finite
positive Pick matrix while inserting an unsampled pole; this is not an
xi-specific impossibility theorem. LXXXVIII investigates whether Suzuki's
horizontal xi shifts connect to de Bruijn-Newman heat flow. B5-01 derives
the exact multipliers `cosh(2 omega u)` and `exp(t u^2)`, with a shared
second-order term at `t=2 omega^2` but different fourth-order terms. B5-02
rules out a positive mixture over real heat times by a negative-variance
contradiction. General operator intertwiners and zero-set relations remain
open. See the LXXXVII closure, `research/CAMPAIGN-88.md`, and B4/B5 notes.

### LXXXVIII checkpoint — local zero motion

B5-03 derives the implicit zero-branch expansions at a simple zero. The
Suzuki shift and heat flow have matching quadratic displacement for
`t=2 omega^2`; their quartic displacement difference is
`F''''(r)/(12F'(r))`. A toy entire function checks the coefficient. This is
conditional on simplicity and does not establish a nonzero difference at any
xi zero. See `research/operators/B5-03-simple-zero-motion-comparison.md`.

### LXXXVIII checkpoint — multiple-zero splitting

B5-04 analyzes an order-four zero in a general analytic function. Under the
`delta=omega*x` scaling, Suzuki-shift and heat-flow perturbations converge to
different quartic polynomials with explicit simple real roots; Rouché gives
the nearby local root clusters. This is conditional and does not assert a
multiple xi zero. See `research/operators/B5-04-multiple-zero-splitting.md`.

### LXXXVIII checkpoint — normalized de Branges limit

B5-05 rescales Suzuki's imaginary component by `1/omega`. Under RH this
preserves the HB property and gives a nonzero common-`H^2` model-space limit;
the orthogonal projections converge strongly. The limiting inner function is
a Cayley transform of the Lagarias Pick function. This establishes no
operator resolvent convergence. The de Branges and model-space kernels have
different normalizations related by an explicit gauge. See
`research/operators/B5-05-normalized-debranges-pair-limit.md`.

### LXXXVIII checkpoint — Herglotz measure limit

B5-06 proves under RH that the positive atomic Herglotz measures of
`B^omega/(omega A^omega)` converge vaguely to the xi zero-divisor measure.
Local contour integrals show the total mass near a limiting zero tends to
its analytic multiplicity. No strong-resolvent conclusion follows. See
`research/operators/B5-06-h-root-measure-cluster-limit.md`.

### LXXXVIII checkpoint — Clark model identification

B5-07 identifies the alpha=-1 Clark measure of the normalized endpoint
inner function with the xi zero-divisor measure, and recovers the
RH-conditional multiplication operator already recorded in B3-09/B3-10.
This is standard Clark theory applied to the normalized pair, not an
independent operator construction. Strong-resolvent convergence of the
varying operators remains open. See
`research/operators/B5-07-clark-model-for-normalized-limit.md`.

### LXXXVIII checkpoint — canonical-system endpoint limit

B5-08 applies the classical de Branges continuity theorem to the normalized
shifted Herglotz functions. Under RH, the trace-normalized Hamiltonian
primitives and finite-interval transfer matrices converge to those of the
limit Weyl function. This concerns the rescaled de Branges pairs and is not
an identification with Suzuki's arithmetic Hamiltonian, a heat-flow
intertwiner, or global strong-resolvent convergence. See
`research/operators/B5-08-canonical-system-limit.md`.

### LXXXVIII checkpoint — Weyl quotient expansion

B5-09 computes the second-order expansions of the normalized shifted and
heat logarithmic-derivative Weyl functions. Under RH, Conrey's simple-zero
theorem and a paired Hadamard-product calculation establish the jet condition
needed by a Laurent pole test. This rules out scalar time matching through
order `omega^2` for these fixed-normalization quotients. General Weyl
transformations and intertwiners remain open. See
`research/operators/B5-09-weyl-quotient-expansion-obstruction.md`.

### LXXXVIII checkpoint — projective Weyl obstruction

B5-10 shows that the second-order Weyl mismatch grows like `log^3 y` on
`z=iy`, while the first variation of a smooth constant Möbius map is at
most quadratic in the limit quotient and grows like `log^2 y`. This rules
out that near-identity projective repair under RH; it leaves z-dependent
maps and general intertwiners open. See
`research/operators/B5-10-mobius-weyl-obstruction.md`.

### LXXXVIII checkpoint — high-energy endpoint layer

B5-11 derives a double-scaling profile at heights `exp(lambda/omega)`:
the shifted Weyl functions approach `tanh(lambda/2)` after normalization,
while the endpoint function approaches `lambda/2`. By canonical inverse
spectral theory, finite-shift Hamiltonian averages are positive definite at
the initial endpoint but degenerate as the shift vanishes. The cited theorem
rules out a limit average for the endpoint Hamiltonian with positive
lower-right entry, but allows the same rank-one limit; endpoint commutation remains open. This
demonstrates nonuniformity, not failure of global strong-resolvent
convergence. See
`research/operators/B5-11-high-energy-boundary-layer.md`.

### LXXXVIII checkpoint — rank-one endpoint average

B5-12 applies the canonical high-energy theorem to the swapped Weyl
function `-1/m_0`, which tends to zero. Swapping the resulting Hamiltonian
average back proves that the limit system's Cesaro average tends to
`diag(1,0)`, matching the limit of the finite-shift averages. The
double-scaling tail remains nonuniform, so this does not imply global
strong-resolvent convergence. See
`research/operators/B5-12-rank-one-limit-average.md`.

### LXXXVIII checkpoint — regular-variation endpoint rate

B5-13 applies the 2025 version of Langer–Pruckner–Woracek's canonical-system
regular-variation theorem to the swapped limit Weyl function. Under RH, it
gives `integral_0^x c(t)dt ~ 4x/log^2(1/x)` and a smaller off-diagonal
primitive, sharpening the B5-12 rank-one endpoint average. This is a
classical theorem application, not a novelty claim or global operator
convergence result. See
`research/operators/B5-13-regular-variation-endpoint-rate.md`.

### LXXXVIII checkpoint — common Hardy-space Clark limit

B5-14 combines the strong projection convergence from B5-05 with Clark's
rank-one formula. After extending the Clark unitaries by `-I` on the
complements, their Cayley self-adjoint operators converge in strong
resolvent sense on one `H^2(D)`. The absence of spectral mass at infinity
is checked from the linear Herglotz coefficient. This concerns the
normalized scalar Clark models, not the original arithmetic Hamiltonians.
See `research/operators/B5-14-clark-strong-resolvent-limit.md`.

### LXXXVIII checkpoint — common shift/heat endpoint and closure

B5-15 applies the same Clark/Cayley construction to the RH-conditional
de Bruijn–Newman family. Its even paired product gives zero linear Herglotz
coefficient, and Fourier convergence gives the same endpoint inner function.
The normalized heat Clark models therefore converge in strong resolvent on
the same `H^2(D)` embedding as the shifted models. At `t=2 omega^2`, their
resolvent difference tends strongly to zero for each fixed nonreal spectral
parameter. This gives no finite-parameter intertwiner, spectral-parameter
uniformity, or original arithmetic Hamiltonian convergence. Campaign LXXXVIII
closes within this bounded scope; general intertwiners remain open. See
`research/operators/B5-15-shift-heat-common-clark-limit.md` and
`research/CAMPAIGN-88-CLOSURE.md`.

### Analytical positivity checkpoint B1-20

Combining B1-12's RH-conditional uniform logarithmic multiplier bound with
B1-09's Fourier duality yields a uniform `H^log`-dual bound for the smoothed
first-prime endpoint residual on the form-domain completion. This resolves
the apparent tension with B1-10: its Chebyshev-only estimate alone loses at
high frequencies, while B1-12 obtains a stronger bound using the zero
residues. This remains one bounded term, not positivity or coercivity of the
full Weil form. See `research/positivity/B1-20-rh-log-dual-bound.md`.

### LXXXIX activation — full-form logarithmic-domain bounds

Campaign LXXXIX begins B1-21: determine whether the remaining terms of the
direct Weil formula are uniformly bounded on the logarithmic profile domain
after the leading archimedean/first-prime cancellation. B1-20 bounds only
the first-prime residual under RH; B1-14's complete-form result is for a
fixed profile. The campaign will test componentwise bounds and explicit
high-frequency profiles, while preserving the possibility that only a
combined cancellation controls the full form. See `research/CAMPAIGN-89.md`.

### LXXXIX checkpoint — prime-power terms

B1-21a proves an unconditional `O_L(1)` bound for the prime-square and
higher-prime-power terms on all normalized paired packet profiles. For
`k>=3`, this follows by absolute convergence of the prime-power weights; for
`k=2`, the cross term samples primes in an interval of fixed multiplicative
width, controlled by Chebyshev and partial summation. The pole and
continuous-kernel terms remain open on the `H^log` unit ball. See
`research/positivity/B1-21-prime-power-log-domain-bound.md`.

### LXXXIX closure — paired-packet logarithmic bound

B1-21b bounds the continuous-kernel multiplier by `C log(2+|xi|)`, controls
the pole by the packet L² norm, and checks that the archimedean leading term
cancels the first-prime main term. With B1-20 and the unconditional
prime-power bounds, this yields a shift-uniform `H^log` upper bound for the
complete form on paired packets under RH. The result gives no positivity,
coercivity, or arbitrary-test-function estimate. LXXXIX closes only within
that scope. Campaign XC now tests whether boundedness of complete packet
values for each fixed profile is equivalent to RH. See
`research/positivity/B1-21b-log-domain-remainder-bounds.md` and
`research/CAMPAIGN-90.md`.

### XC closure and XCI activation — boundedness criterion and positivity test

B1-22 verifies `W_h=-D_phi(h)+O_g(1)` for each fixed paired profile. Hence
boundedness of complete values for every fixed profile is RH-equivalent by
B1-17's Laplace-pole argument; this is a classical-mechanism reformulation,
not a novelty claim or RH proof. Campaign XCI asks the distinct question
whether positivity alone on this restricted packet family implies RH. The
one-sided sign condition does not directly provide the two-sided boundedness
used by the pole argument. See
`research/positivity/B1-22-complete-packet-boundedness-criterion.md` and
`research/CAMPAIGN-91.md`.

### XCI closure and XCII activation — even-test reduction

B1-23 shows every real even compactly supported smooth test is exactly a
paired packet after translation, with `h=L=2A` and
`g(x)=q(x-A)/sqrt(2)`. The unrestricted packet positivity criterion is
therefore the established even-test Weil criterion (Yoshida), not a new RH
criterion. XCII asks whether a single fixed profile width, with arbitrary
separation, suffices. Recent two-interval criteria use a stronger
arbitrary-pair Cauchy–Schwarz bound and do not immediately answer this
equal-profile question. See
`research/positivity/B1-23-even-packet-Weil-criterion.md` and
`research/CAMPAIGN-92.md`.

### XCII closure and XCIII activation — fixed-width criterion and operator pivot

B1-24 proves that positivity of all equal-reflection packets at one fixed
profile width and every separation is RH-equivalent. The converse uses a
Baire-generic even profile and a Laplace-pole/Landau singularity argument;
the proof is manual, not machine checked, and is not an RH proof or a
novelty claim. See `research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`
and `research/CAMPAIGN-92.md`. The next bounded investigation audits Shi's
finite Prime–Weil matrix pencil and its explicit relative prime-to-zero
transfer target, without assuming RH in any proposed arithmetic-side limit;
see `research/CAMPAIGN-93.md`. The literature check also refreshed the
external Lean proof status: the original and condensed proof versions now
have separately reported completed machine-check suites, but Zetral did not
replay either artifact. See `literature/rh-2026-verification.md`.

HP-01.1 independently rewrites the finite-zero tail control in the
reference-metric eigenbasis. The fixed-index `O_(z,w)` estimate does not give
the uniform normalized entries needed for the growing-dimensional relative
operator norm; explicit metric weights introduce resonance and conditioning
factors. A 2x2 example rules out inferring relative convergence from
unwhitened operator-norm convergence alone. This identifies the first
quantitative bottleneck, not an obstruction to the arithmetic construction.
See `research/operators/HP01-relative-tail-metric-audit.md`.

HP-01.2 proves an elementary simultaneous-resonance avoidance bound: for
`N` fixed frequencies bounded below by `gamma_*`, some `L` in `[T,2T]`
keeps every sine factor above `1/[100N(1+1/(gamma_*T))]`. The selection
depends on the frequencies. The source's product formula for the
interpolation derivative admits an abstract close-pair degeneration, so
frequency count and a positive lower frequency alone do not give metric
coercivity; this is not a claim about actual zeta gaps. Fixed-frequency
averaging removes the sine loss but does not control the `L`-dependent
interpolation derivatives. See
`research/operators/HP01-simultaneous-resonance-bound.md`.

Campaign XCIII is closed within the audit of the available fixed-index and
uncompressed estimates, not as a resolution of the arithmetic transfer
problem. Campaign XCIV now tests fixed-low-spectrum transfer by Schur
complements. HP-02.1 derives the exact finite-dimensional reduction and
constructs a 2x2 coupling example showing why low-block convergence plus
high-block resolvent control is insufficient. See
`research/CAMPAIGN-93-CLOSURE.md`, `research/CAMPAIGN-94.md`, and
`research/operators/HP02-low-window-schur-criterion.md`.

The literature refresh added Liu's arXiv:2605.17645v4 to the prior-art map.
It develops finite two-channel causal pencils and determinant-curve geometry,
while explicitly distinguishing the joint spectral curve from a fixed-
coupling spectrum and disclaiming a global zeta Hilbert–Pólya realization.
This reinforces the campaign's requirement for an actual limiting spectral
correspondence; no direct reuse or new result is claimed.

HP-02.2 inserts the source's fixed-low fourth-power tail estimate into the
Schur route: after whitening, the low tail-metric entries retain division by
the two low metric weights. This does not control those denominators,
moving high blocks, or the `Delta K` coupling and remains RH-conditioned.
No Prime–Weil low-window transfer theorem is established.
# HP-02.5 — Moving-block Schur targets (2026-11-27)

Derived a weighted high-block invertibility criterion and reduced positive-tail
low/high coupling to two explicit moving-index sums. Identified a separate
moving-row estimate for the scalar shift. The source's fixed-pair estimates do
not supply these bounds, so the result is a conditional criterion only. Paper
potential: supporting appendix lemma; not an operator construction or
standalone novelty claim. See `research/operators/HP02-moving-block-schur-target.md`.

## HP-02.6 — Scalar-shift moving-row bound (2026-11-27)

The interpolation-vector norm inequality and displacement identity bound the
weighted shift-row square sum by
`C (epsilon ||e||^2)^2/g_k * sum_(l>m)1/(g_l |gamma_l|)`. Since
`epsilon ||e||^2=O(1/N)`, growth of the inverse-metric sum slower than
`N^2 g_k` suffices. This conditional refinement does not bound that sum or
establish spectral transfer; it is potential appendix material only.

## HP-02.7 — Count-only obstruction for moving metric weights (2026-11-27)

The interpolation product shows that sparse abstract close pairs can preserve
the coarse `T log T` counting scale and almost-sure sine separation while
forcing an inverse metric weight, hence the moving sum, arbitrarily large.
This rules out deriving the needed bound from those coarse inputs alone. It
does not model actual zeta gaps. See the HP-02.7 section in
`research/operators/HP02-moving-block-schur-target.md`.

## Campaign XCIV closure and XCV activation (2026-11-27)

Closed XCIV within the audit scope: the available fixed-pair and coarse-count
estimates do not imply moving-block Schur transfer. The arithmetic operator
problem remains open. Opened XCV to audit Hedenmalm's theta differential
pencil (arXiv:2606.17494v1). HP-03.1 shows its natural gauge-weighted L2
realization fails the formal pair-symmetry identity on compactly supported
smooth functions. This does not settle the paper's identity on its smaller
zero-dependent eigenfunction span or exclude other inner products. Details:
`research/CAMPAIGN-94-CLOSURE.md` and `research/CAMPAIGN-95.md`.

## HP-03.2 — Local-weight formal-symmetry obstruction (2026-11-27)

For a general positive smooth local density `rho(x) dx`, unitary conjugation
reduces the pair symmetry condition to a differential identity whose second-
order coefficient forces `rho` to be constant. The remaining condition
requires `phi'^2-phi''` constant, contradicted by the theta kernel's
large-argument asymptotics. This is a no-go only on the common compactly
supported smooth core; the zero-defined finite span and nonlocal metrics are
untested. Manual derivation; independent audit pending. Full details in
`research/CAMPAIGN-95.md`.

## HP-03.3 — Multiplicity scope of the theta boundary problem (2026-11-27)

The source's first-order reduction and endpoint conditions yield a unique
solution direction at each zero, independently of its analytic order. The
paper itself notes this weakly supports simplicity, not as proof. Exact zero
multiplicities are not represented by geometric eigenspace dimension in the
current boundary problem; an augmented model or simplicity theorem would be
needed for that notion of correspondence. No multiple zero is asserted.

## HP-03.4 — Natural gauge-form closure (2026-11-27)

Under the unitary gauge map, the natural form `||L_phi u||²` is the standard
Dirichlet form `||Dg||²` on `H¹(R)`, hence closed with associated operator
`-d²/dx²`. Its kernel is trivial in the weighted L2 space because the formal
kernel maps to a non-integrable constant. This clarifies the domain issue but
does not realize the zeta pencil; pair symmetry still fails.

## HP-03.5 — Kernel-vector test for pair domains (2026-11-27)

For any faithful positive `H_2` metric, if the pair-symmetry identity is
required on `k=e^(-phi)`, `Dk` and `D²k`, it forces `L Dk=0`, but direct
calculation gives `L Dk=phi''k != 0`. A viable domain must exclude at least
one of these vectors or modify the identity. Hedenmalm's zero-indexed finite
span may exclude them; its density and closure are unresolved. This is a
conditional domain obstruction, not a global no-go theorem.

## HP-03.6 — Asymptotic exclusion from the zero-generated span (2026-11-27)

For each Xi zero, the upper-tail representation of Hedenmalm's eigenfunction
gives `|u_alpha/k| <= 1/(phi'(x)-|Im alpha|) -> 0` by eventual convexity of
the theta potential. Hence every finite combination in `H_finite` has ratio
to `k=e^(-phi)` tending to zero, unlike `k,Dk,D²k`. This confirms the literal
span evades HP-03.5's domain test, but says nothing about its closure or
density. Manual estimate; no novelty claim.

## HP-03.7 — Failure of the gauge-similarity metric (2026-11-27)

The metric transported by `g=e^phi u` makes `A=e^phi D e^(-phi)` formally
self-adjoint, but cannot factor through `L` because the constant gauge mode
has positive norm while `L` annihilates it. Quotienting constants does not
help: `A1=i phi'` is not constant. This rejects one natural nonlocal
construction, not all nonlocal metrics.

## HP-03.8 — Translation-invariant nonlocal metric obstruction (2026-11-29)

In the theta gauge, a translation-invariant positive Fourier metric on
`Lu` gives a convolution symmetrizer `Q=D K D`. Pair symmetry forces
`phi'Q+Qphi'=0`; its kernel is `(phi'(x)+phi'(y))kappa(x-y)`. Eventual
positivity of `phi'` on the right tail forces every distributional
convolution kernel to vanish, contradicting strict positivity of the
multiplier. This excludes bounded and unbounded smooth positive
Fourier-multiplier metrics on the common compact-test core. Variable-
coefficient metrics and the zero-generated domain remain open. No numerical,
Lean, human-review, RH or novelty claim. Full note:
`research/operators/HP03-8-translation-invariant-metric-obstruction.md`.

## HP-03.9 — Positive symmetrizer-kernel classification (2026-11-29)

The distributional symmetry equation classifies positive formal kernels on
the common test core as `w(x)w(y)kappa(x-y)`. Bochner–Schwartz represents
`kappa` by a positive spectral measure. If the form factors through the
derivative on a domain containing constants, the measure must be supported
on real zeros of `Xi`; absolutely continuous measures then give only the
zero form. Finite atomic examples on real zeros are positive, symmetric and
factor through the derivative, but are explicitly zero-dependent and have
no established density, closability, completeness or multiplicity match.
The condition need not apply to Hedenmalm's smaller span, whose completion
may exclude constants. No RH or novelty claim. Full note:
`research/operators/HP03-9-positive-symmetrizer-kernel-classification.md`.

## HP-03.10 — Zero-supported form on source eigenfunctions (2026-11-29)

The finite atomic symmetrizers sample Hedenmalm's gauge eigenfunctions
diagonally, with squared seminorm `c_(-alpha)|Xi'(alpha)|^2`; they therefore
annihilate an eigenfunction at any multiple zero. This zero-dependent
calculation overlaps the existing Clark/zero-divisor model and proves no
operator domain or spectral correspondence. An independent re-derivation of
the local-weight obstruction is also recorded as an audit, not a new theorem.
Details: `research/operators/HP03-10-zero-sampling-form-on-eigenfunctions.md`
and `research/operators/HP03-8-local-weight-audit.md`.

## HP-03.11 — Closable form from all real Xi zeros (2026-11-29)

Using all real Xi zeros with analytic multiplicities, a rapidly convergent
Fourier-sampling map on dense derivative data is closable: finite target
sequences belong to its adjoint domain through the zero-dependent primitive
vectors. The closed positive form contains the source eigenfunction data and
satisfies the pair identity on their finite span in a quotient. It annihilates
off-line zeros and multiple real zeros, so is non-faithful and does not yield
an independent Hilbert–Pólya operator. This is an extension of the existing
zero-divisor/Clark construction, not a novelty claim. Full derivation:
`research/operators/HP03-11-closable-all-real-zero-form.md`.

## HP-03.12 — Theta boundary formula for the real-zero divisor (2026-11-29)

Local factorization gives the exact distributional identity
`-(1/pi) Im Xi'/Xi(x+i0) = sum_{gamma real zero} m_gamma delta_gamma`.
This specifies the HP-03.11 measure from the theta Mellin transform without
listing ordinates, but is the real-zero divisor in analytic form; it omits
off-line zeros, and finite-epsilon smoothings need not be positive. It does
not remove divisor dependence or yield an independent operator. Details:
`research/operators/HP03-12-boundary-log-derivative-measure.md`.

## HP-03.13 — Root chains for analytic zero multiplicity (2026-11-29)

Differentiating Hedenmalm's explicit analytic solution family for the pencil
`P(alpha)=L(D+alpha)` yields generalized root vectors. If `Xi` has a zero of
order `m`, the first `m` parameter derivatives satisfy the chain equations
and endpoint conditions; the next canonical derivative has right residual
`Xi^(m)(alpha)/m!`. Thus geometric dimension one is compatible with analytic
multiplicity `m`. This is a boundary-pencil result, not an operator
algebraic-multiplicity theorem or a claim of multiple zeta zeros. Full
derivation: `research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.

## HP-03.14 — Real-zero form collapses lower root-chain directions (2026-11-29)

For a hypothetical zero of order `m`, the multiplicity-weighted real-zero
sampling form has rank one on the boundary-pencil root chain: the first
`m-1` vectors are null and the top derivative has one nonzero matching
sample. At a nonreal zero, all real samples vanish on the chain. This is a
conditional obstruction to faithfulness of the HP-03.11 divisor form, not a
claim that such zeros exist and not a no-go for other metrics. The HP-03.10
displayed gauge formula was corrected to include `exp(-i alpha x)`; its
sampling conclusions are unchanged. The recurrence and sample integral were
independently rederived. Full note:
`research/operators/HP03-14-root-chain-form-degeneracy.md`.

## HP-03.15 — Finite-interval screw construction audit (2026-11-30)

Under RH, Suzuki's interval Weil-form completions are isometric nested
subspaces of the global Weil completion, and the minimal differentiation
operators agree on the shared test core. This identifies a common Hilbert
space setting, but does not identify self-adjoint extensions or prove
strong-resolvent convergence. Zetral B5-14/15 treat different normalized
Clark models and cannot establish Suzuki's locally uniform characteristic-
function conjecture. The unclosed issue is continuity and convergence of raw
off-real Fourier evaluations and deficiency vectors; Suzuki's §7.9 specifies
no topology and notes possible reproducing-kernel blowup. Full audit and
falsification designs:
`research/operators/HP03-15-finite-interval-screw-limit-audit.md`.

## HP-03.16 — Necessary blowup of unnormalized finite-interval kernels (2026-11-30)

Under RH, bounded raw Fourier evaluation at any fixed nonreal point would,
by the global Weil sampling isometry and Riesz representation, equal a
tempered distribution supported on real zero frequencies. But its physical-
space representative would be `exp(i z0 x)`, which grows exponentially
on one tail and is not tempered. Thus raw evaluation is unbounded in the
Weil norm. Rescaling gives tests with fixed nonzero off-real transform and
Weil norm tending to zero, forcing Suzuki's unnormalized kernel diagonal to
diverge along expanding intervals. This proves the §7.9 blowup possibility
is necessary for raw evaluation, while leaving the permitted analytic
normalization and Corollary 1.6 limit open. Full proof:
`research/operators/HP03-16-nonreal-evaluation-unboundedness.md`.

## HP-03.15 source correction and HP-03.17 strong-resolvent consequence (2026-11-30)

A current-source check found Suzuki arXiv:2610.32704v1 (23 Oct 2026), newer
than the version used in the initial HP-03.15 audit. Under RH it proves the
finite-interval eigenvalue limit (Theorem 1.1), normalized distinct-zero
product limit (Theorem 1.2), and normalized Xi-ratio limit including
multiple zeros (Corollary 5.1). The proposed normalization-limit experiment
is therefore closed; see the updated HP-03.15 audit.

HP-03.17 derives strong-resolvent convergence for the local phase-pi
self-adjoint operators extended by zero on the orthogonal complements in
the common global Weil space. Suzuki's transported resolvents converge in
norm and the nested-space projections converge strongly to identity; the
zero-extension complement term thus vanishes strongly. This is an
RH-conditional consequence, not norm-resolvent convergence, and the limit
still has one eigendirection per distinct ordinate. Full derivation:
`research/operators/HP03-17-zero-extension-strong-resolvent-limit.md`.

## HP-03.18 — Local spectral weights recover zero multiplicity (2026-11-30)

The literature check found Suzuki's new arXiv:2611.33001v1 (24 Nov 2026).
Under RH, Theorem 1.1 gives an exact local Weil explicit formula with
spectral mass `1/J_a(t,t)` at each simple local eigenvalue. Proposition 2.3
proves `J_a(gamma_(a,n),gamma_(a,n)) -> 1/m_gamma_n`, so the spectral mass
tends to the analytic multiplicity even though the global operator's
eigenspaces are one-dimensional. The projection proof was independently
audited, and an error inequality in terms of projection and eigenvalue
errors was derived. No effective arithmetic rate or operator eigenspace
multiplicity result is claimed. Full note:
`research/operators/HP03-18-spectral-norming-weights-recover-multiplicity.md`.
An abstract Hilbert-Schmidt diagonal model further shows that qualitative
strong convergence of projections supplies no universal rate. The next
audit is the same paper's separate RH criterion via uniform boundedness of
local reproducing-kernel diagonals.

## HP-03.19 — Local kernel boundedness criterion for RH (2026-11-30)

Independently reconstructed Suzuki arXiv:2611.33001v1, Theorem 1.3 and
Corollary 3.1: under the cited Weil/Yoshida positivity, continuity of the
lowest local eigenvalue, compact resolvent, and form-core assumptions, RH is
equivalent to uniform boundedness of `J_a(t,t)` over each interval range
whose preceding forms are positive. The RH direction gives
`J_a(t,t)<=2R/lambda_R`. If RH fails, a first zero mode and form-core
approximants force blow-up at one fixed rational frequency. This is an
equivalent criterion, not a proof or finite certificate. Full audit:
`research/operators/HP03-19-kernel-diagonal-criterion-for-RH.md`.

## HP-03.20 — No gap-only lower bound for evaluation kernels (2026-11-30)

An abstract counterexample shows that a vanishing lowest eigenvalue does not
by itself force the supremum of Fourier-evaluation kernel diagonals to
diverge. Chirp ground states have uniformly small Fourier amplitude by the
second-derivative van der Corput estimate; assigning them eigenvalue `1/N`
while the orthogonal spectrum starts at `2` keeps the kernel supremum
bounded, despite positive compact resolvent. This does not model the
arithmetic Weil operator; it isolates the eigenfunction information needed
for a quantitative lower bound. Full note:
`research/operators/HP03-20-no-gap-only-kernel-lower-bound.md`.

## 2026-11-30 — HP-03.21 endpoint kernel rate

Extracted a uniform bounded-frequency Fourier witness for normalized lowest
eigenvectors near a finite positive first crossing from Suzuki's scaled form
compactness proof. This gives the local kernel the matching existential
lower order `sup_t J_a(t,t)>=c/lambda_a`, alongside the known upper bound.
The constant is ineffective; no RH or novelty claim is made. Full derivation:
`research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`.

## 2026-11-30 — HP-03.22 endpoint norm-resolvent convergence

The scaled local forms converge in the Mosco sense at a finite positive
first boundary. Prime translations are strongly continuous across their
moving cutoff, and compact form embedding upgrades strong to norm-resolvent
convergence. The finite-multiplicity endpoint nullspace projections
therefore converge in norm. No simplicity or arithmetic zero correspondence
is claimed. Full proof:
`research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.

## 2026-11-30 — HP-03.23 uncertainty-operator route audit

Reviewed Andrews–Connes–La Gatta, arXiv:2611.13129v1. The prolate
uncertainty operator gives analytical upper bounds and a positive complement;
the lower Fuchs-ladder bound and convergence to the xi target remain
conditional, with the stated lower bound already implying RH. Their finite
transition-and-pole Schur block is a clearly isolated open obstruction.
Zetral's previous fixed-low results do not prove its uniform bounds. Source
computations were not independently reproduced. Audit:
`research/operators/HP03-23-recent-uncertainty-operator-route-audit.md`.

## 2026-11-30 — HP-03.24 fixed-low transfer limitation

Existing fixed-low arithmetic pencil estimates do not imply the uniform
prolate transition-and-pole Schur bounds in the November preprint: the bases
differ and there is no change-of-basis control. The earlier abstract
2x2/close-pair models falsify only the generic inference, not actual zeta
data. Pivoted to the unresolved zero-independent domain and root-chain
multiplicity question for Hedenmalm's pencil. Audit:
`research/operators/HP03-24-no-transfer-from-fixed-low-bounds.md`.

## 2026-11-30 — HP-03.36 weighted-evaluation norm reformulation

The polynomially weighted completed-Mellin norm is exactly an \(H^2\) graph
norm after inverse Fourier transform. Shrinking bumps show that point
evaluation is unbounded on the unrestricted weighted boundary space, but
Burnol's coupled Hardy conditions have not been verified for those tests.
The actual Sonine-class embedding and the adjoint-range question remain open.
Record: research/operators/HP03-36-log-frequency-reformulation.md.

## 2026-11-30 — HP-03.37 dilation covariance test

Derived exact weighted-norm invariance under Mellin dilation and the
corresponding off-line evaluator scaling. The physical and cosine support
gaps scale reciprocally, preventing a fixed Sonine vector from giving an
unbounded admissible dilation orbit. Any global off-line embedding would
force a quantitative decay of evaluator norms on the shrinking spaces
`K_b`; that lower-bound comparison and the critical-line problem remain
open. Full record: research/operators/HP03-37-scale-covariance-and-sonine-gap.md.

## 2026-11-30 — HP-03.38 Sonine kernel reduction

Retrieved Burnol's explicit de Branges structure function and kernel formula
for the cosine-Sonine spaces. The weighted evaluator embedding would force
the ordinary kernel diagonal to decay at least at a specified power of the
gap parameter. Exact inclusions U_b K_b and U_(1/b) K_b inside K_1 show this
decay is automatic whenever the fixed K_1 weighted evaluator is bounded, so
the large-gap kernel test cannot falsify the embedding. The fixed-space and
finite-codimension problem remains open. Record:
research/operators/HP03-38-sonine-kernel-scale-test.md.

## 2026-11-30 — HP-03.39 restricted adjoint-range criterion

Proved an abstract characterization for a weaker image norm: evaluation
represented by `h` is bounded on a closed subspace `K` exactly when
`h in Ran(T*) + K^perp`. Burnol's dimension-two result makes the fixed
Sonine restriction a two-parameter correction problem; the full-space bound
requires uncorrected adjoint-range membership. This does not decide either
membership for zeta evaluators. Full proof:
research/operators/HP03-39-restricted-adjoint-range.md. The restricted
criterion also has an equivalent singular-series form for the compressed
operator `T|K_1`, separating that test from full-space membership.
The literature crosswalk identifies the compressed evaluator with Burnol's
`Z^1_{rho,k}`; his two-vector deletion result is in the original norm and
does not settle weighted-image range membership. The cosine functional
equation gives an exact symmetry of the endpoint-residue Gram matrix,
reducing its two constants to a common diagonal A and real off-diagonal B.

## 2026-11-30 — HP-03.40 all-point weighted evaluator obstruction

Proved a manual functional-analytic obstruction on the fixed cosine-Sonine
space K_1. Finite combinations of Mellin dilates preserve both support gaps;
their weighted boundary norm is a character L2 norm with exponential
moments. A hypothetical bounded evaluator would represent a non-decaying
exponential as a Fourier transform of an L1 density, contradicting
Riemann-Lebesgue after analytic continuation. Thus every complex-point
evaluator is unbounded on K_1. For w other than 0 and 1, the associated
compressed and full adjoint-range memberships fail, including at every
nontrivial zeta zero without RH. Later HP-03.43/.44 extend this to endpoint
residues and all finite derivative jets. Thus every Burnol dual vector lies
outside the image adjoint range and every gamma-image quotient member is
nonminimal. Independent human review and other zero-independent HP metrics
remain open.
Full proof and scope:
`research/operators/HP03-40-critical-line-evaluator-obstruction.md`.
Campaign XCV's next bounded investigation tests theta-defined nonlocal
metrics beyond the current no-go classes; backlog item HP-03.41.

## 2026-11-30 — HP-03.41 `H_comp` pullback metric no-go

Combined the exact theta root-chain action, Burnol completeness/minimality,
and HP-03.40's failed evaluator range test to close the remaining symmetry
case for the `H_comp` pullback candidate. An exhaustive case split covers a
nonreal zero, a real multiple zero, or all zeros simple and real; each case
contradicts symmetry. This is unconditional for that candidate metric, not a
no-go for other realizations. Manual proof, no independent human review:
`research/operators/HP03-41-hcomp-pullback-metric-no-go.md`. This excludes
only the `H_comp` pullback metric.

## 2026-11-30 — HP-03.42 Herglotz sign and prior-art crosswalk

Derived the paired-zero Herglotz representation for `-Xi'/Xi` under RH and
verified the converse via upper-half-plane pole exclusion. A variable/sign
crosswalk showed this is exactly B4-01's Lagarias/Hinkkanen criterion and
B3-09's divisor measure. This is a normalization audit, not a new criterion
or operator. Full note: `research/operators/HP03-42-herglotz-xi-log-derivative.md`.

## 2026-11-30 — HP-03.43 endpoint residues and HP-03.44 finite jets

The two endpoint residues are unbounded in the full L_1 image norm: Burnol's
dense larger-gap spaces supply admissible Mellin dilation orbits whose
residues scale as `exp(plus/minus x/2)`, contradicting Fourier decay. Their
restrictions to K_1 vanish. A stronger orbit argument shows every nonzero
finite derivative-jet combination at any point is unbounded on K_1; all
Burnol dual combinations at multiple zeros therefore fail the image range
test individually. These close the full point/jet/residue range questions
for this multiplier but do not rule out other metrics. Manual proofs, no
Lean or independent human review. Notes:
`research/operators/HP03-43-residue-evaluator-obstruction.md` and
`research/operators/HP03-44-finite-jet-evaluator-obstruction.md`. Next
backlog item HP-03.46 tests genuinely variable, theta-defined metrics beyond
the existing no-go classes.

## 2026-11-30 — HP-03.45 finite multipoint Mellin-jet obstruction

Extended the Sonine dilation/Riemann–Lebesgue argument to every finite
multi-point completed-Mellin jet functional that is nonzero on `L_1`. A
hypothetical image-norm bound would force its nonzero exponential-polynomial
orbit to decay at both ends, which is impossible. Reflection-symmetry lists
that represent the zero functional are excluded. Manual analysis only; this
extends the gamma-image obstruction and does not rule out other metrics.
Full note: `research/operators/HP03-45-multipoint-jet-obstruction.md`.
Next: HP-03.46, a concrete theta-defined variable nonlocal metric or a
broader scoped no-go.

## 2026-11-30 — HP-03.46 tempered symmetrizer completion audit

Showed by Schwartz cutoffs that every positive tempered measure in the
classified theta-kernel family puts the constant gauge mode in the natural
completion of compact tests. Requiring the completed form to factor through
`D` therefore forces the measure onto the real Xi zeros; absolutely
continuous measures yield zero. The Gaussian example has a self-adjoint
closure with full continuous spectrum, but fails that factorization and does
not realize Xi zeros as eigenvalues. A cutoff graph argument also rules out
factorization through `D` on all compact tests when the target Hilbert space
continuously embeds in distributions and the constant-mode norm is positive.
Manual proof; no Lean or independent human review. Notes:
`research/operators/HP03-46-tempered-kernel-completion.md` and
`research/operators/HP03-46-gaussian-symmetrizer-continuous-spectrum.md`.

## 2026-11-30 — HP-03.47 bounded `H_comp` metrics ruled out

Used the memberwise nonminimality of every gamma-image root vector to show
that any bounded positive form on `H_comp` satisfying pair symmetry must
assign zero norm to each vector in the all-simple-real case. Nonreal roots
and multiple-root chains also contradict faithfulness directly. This rules
out all bounded faithful symmetrizers, not only bounded coercive equivalences;
unbounded forms remain open. Manual synthesis only. Full proof:
`research/operators/HP03-47-bounded-form-nonminimality-no-go.md`.

## 2026-11-30 — HP-03.48 closed unbounded gamma-uncompression form

The inverse of the fixed bounded gamma map on its dense range gives a
faithful closed positive form on `H_comp`, with completion the zero-independent
Sonine space. Pair symmetry reduces to exact off-diagonal zeta Gram integrals;
their vanishing and extension through the differential operator remain open.
No RH or operator-construction claim. Full note:
`research/operators/HP03-48-gamma-uncompression-form.md`.

## 2026-11-30 — HP-03.49 second-moment scope audit

Checked the exact weighted second-moment identity of Coffey and the Atkinson
mean-square method against the opposite-root Gram integral. The former ties
the denominator to the zeta line and has the wrong sign structure; the latter
controls convergence but does not retain the local zero cancellation in a
partial-summation argument. No Gram sign was obtained. Full scoped negative
finding: `research/operators/HP03-49-second-moment-scope-audit.md`.

## 2026-11-30 — HP-03.50 shifted-zeta kernel audit

Audited the positive shifted second-moment kernel of Dutta, Ghoshal and
Rajkumar. Its finite-T diagonal stays positive at zeta zeros; the large-T
theorem is a distributional point-evaluation limit on shift space, not a
discrete zero-spectrum correspondence. In addition, nearby finite-T feature
vectors are nonorthogonal, ruling out distinct real eigenvalues for the full
continuous feature family in a symmetric operator. The discrete zero-indexed
family is also nonorthogonal for sufficiently large windows: Theorem 1.3
gives a two-term oscillatory asymptotic with unequal term magnitudes for each
fixed distinct pair. Analyticity implies each pair has only finitely many
exceptional positive window lengths. Under simple zeros, a Taylor expansion
rules them away from zero as well, leaving a compact interval per pair; a
common exception across pairs remains open. Full note:
`research/operators/HP03-50-shifted-zeta-kernel-audit.md`.

## 2026-11-30 — HP-03.51 derivative-feature shift-generator audit

Ingham's mean-square theorem shows the derivative feature is not in full-line
`L2`; self-adjoint finite-window momentum domains cannot contain its full
continuous translate family; and shift-covariant operators preserve
eigenvalues along a unitary orbit. These close only the natural derivative
and shift-covariant variants. Other norms, domains and operators remain open.
Full scoped audit: `research/operators/HP03-51-derivative-feature-shift-generator-audit.md`.

## 2026-11-30 — HP-03.52 explicit small-window cutoff

Taylor's integral remainder gives a pair-specific, explicit interval
`0<T<min(r,sqrt(40|c2|/M_r))` on which the shifted-zeta Gram entry cannot
vanish, assuming distinct simple critical-line zeros. This makes the small
endpoint certifiable by interval arithmetic; no numerical certificate was
run, and the large-window cutoff remains ineffective. Full derivation:
`research/operators/HP03-52-explicit-small-window-cutoff.md`.

## 2026-11-30 — HP-03.53 effective large-window cutoff audit

Derived the exact tail threshold conditional on an explicit
`T^(-1/4)+log(T)/T` remainder and found that the cited shifted-moment proof
states its Riemann–Siegel, convexity and divisor estimates with implicit
constants. The proof chain may be made effective, but no numeric cutoff is
yet available. Full note:
`research/operators/HP03-53-effective-large-window-cutoff-audit.md`.

## 2026-11-30 — HP-03.54 shifted-moment endpoint audit

The displayed divisor-sum bound in Dutta–Ghoshal–Rajkumar Eq. (46) is not
uniform as `T/(2 pi)` approaches an integer unless an endpoint treatment is
added. This does not refute the theorem. Ingham's fixed-shift formula,
quoted by the same paper, independently gives the kernel's two-term
asymptotic for each fixed pair with normalized error
`O(T^(-1/2) log^2 T)`. Full scoped audit:
`research/operators/HP03-54-shifted-moment-endpoint-audit.md`.

## 2026-11-30 — Hilbert–Pólya literature refresh

Checked current primary arXiv records for the Suzuki numerical realization,
Shi's finite Prime–Weil matrices, and the Andrews–Connes–La Gatta uncertainty
operator. None removes the present spectral-correspondence gap: the first
distinguishes two operators and reports numerical characteristic zeros, the
second uses zero ordinates as inputs and leaves prime-to-zero transfer open,
and the third's RH-bearing transition-and-pole block is already recorded in
Zetral's audit. This is a scoped literature update, not a new mathematical
result. Record: `research/discovery/2026-11-30-hilbert-polya-literature-refresh.md`.

## 2026-11-30 — RHA-SYN-01 Báez–Duarte spectral-synthesis literature audit

Logged a recent author-posted theorem claiming the closed Báez–Duarte
arithmetic subspace is exactly the common kernel of all zero jets to the
right of the critical line, without asserting RH. Manual audit of Lemma 2.1,
the zero-reflection and vertical-variation estimates, the Hardy-valued
family, shift continuation, and weak-limit synthesis found no internal gap
conditional on the named classical inputs. Also derived finite independence
of the zero-jet functionals on the step space; the codimension consequence
is conditional on the theorem. No RH or novelty claim. Full scoped record:
research/discovery/2026-baez-duarte-spectral-synthesis-audit.md.

## 2026-11-30 — HP-03.25 local-pair graph-core obstruction

For every positive smooth local density, any domain satisfying the source
pair identity must fail to be a joint graph core for the conjugated first-
and second-order expressions: otherwise the identity extends to compact
tests, contradicting the existing theta commutator audit. Dense non-core
domains and nonlocal metrics remain open. Proof:
`research/operators/HP03-25-local-pair-cannot-be-a-joint-graph-core.md`.

## 2026-11-30 — HP-03.58 endpoint-tail bounds

Derived explicit small- and large-ordinate tail bounds for the rank-one
candidate's boundary integral. The small bound uses the alternating eta
series; the large bound uses Lehman's original `x>=128pi` theorem range,
without relying on a finite numerical extension of the estimate. Root
isolation and interval quadrature remain undone. Full record:
`research/operators/HP03-58-explicit-tail-bounds.md`.

## 2026-11-30 — External formal RH proof status and audit route

Recorded the Lean FRO / Mathlib Initiative's formal verification statement,
independent reported checks, Rubinstein's human-readable outline of the
inert-prime/theta-lift/Gram-determinant mechanism, and the limited scope of a
recent dependency critique. Zetral did not reproduce any external build.
The Hilbert–Pólya operator campaign remains distinct. Full source map and
follow-up criteria:
`research/discovery/2026-11-30-alpoge-lean-rh-status-and-research-route.md`.

## 2026-11-30 — EXT-LRH-01.1 main-inequality audit

Independently derived the main-term cancellation from the stated upper and
lower determinant bounds, including an explicit sufficient `log b >= 127`
threshold for the advertised asymptotic constant. No gap was found in this
algebraic step; Theorems A–C and parameter selection remain open. Details:
`research/discovery/2026-11-30-ext-lrh-main-inequality-cancellation-audit.md`.

## 2026-11-30 — HP-03.58 FLINT toolchain prepared

Confirmed the locked Nixpkgs source has FLINT 3.2.1 with Arb/Acb zeta-zero
APIs, added an isolated HP-03 shell and a GitHub Actions C smoke job, and
successfully evaluated the shell derivation without a local package build.
Hosted compilation and root-enclosure checks are pending. Full record:
`research/operators/HP03-58-flint-toolchain.md`.

The first hosted attempt built FLINT but caught missing direct C headers; the
failure artifact was retrieved, and the headers were added. Exact pinned
source review identified that index 1 follows FLINT's fixed Gram-law path,
not its general Turing path, so the API output alone is not accepted as a
root certificate. The C smoke now adds local sign-change and derivative
exclusion checks to certify a unique simple critical-line root without global
indexing. A successful run would produce a root certificate, but hosted
compilation remains pending. The workflow now caches the pinned Nix store and
retains successful numeric readback. Current CI status is in `STATE.md` and
the operator note.

## 2026-11-30 — HP-03.58/.59 interval certificates; HP-03.60/.61 analytic results

Locally certified two simple positive critical-line zeros near 14.1347 and
21.0220 and enclosed their rank-one Stieltjes boundary values with Arb in the
pinned `.#hp03` Nix shell. After the necessary normalization
`M=H/(2a)`, the intervals are disjoint, ruling out complete zero
correspondence for every parameter in this specific rank-one family. This is
not an RH result and does not rule out other operator constructions. HP-03.60
also constructs positive model measures with the same second-moment main
term and opposite unbounded boundary values at quadratic density zeros,
showing global moment asymptotics alone are insufficient. HP-03.61 proves
`M(a_n^2+i0)=O_epsilon(a_n^(-1/2+epsilon))` along critical-line zeros by
combining convexity/Cauchy local bounds with the explicit second-moment
remainder. Together with the first-zero certificate, this analytically
excludes full correspondence for every parameter in the HP-03.57 family.
Human review and formalization remain outstanding. Detailed records:
`research/operators/HP03-58-local-H-integral-certificate.md`,
`research/operators/HP03-60-moment-asymptotic-insufficiency.md`, and
`research/operators/HP03-61-zero-sequence-boundary-decay.md`. HP-03.62 now
targets unbounded non-core metrics on the theta root-chain span, outside the
formal-kernel classes already studied in HP-03.9 and HP-03.29.

## 2026-12-01 — HP-03.62.47 complex-distribution translates

Extended the complex-shift averaging result from finite measures to
compactly supported finite-order distributions in the theta holomorphy
strip. Their features lie in the closed real-translate span and have
Fourier–Borel quotient multipliers of exponential type with polynomial
order growth. The extension is locally covered by HP-03.62.45 after a
finite disk decomposition, so it is a technical strengthening of HP-03.62.46,
not a larger local multiplier class or a general synthesis result. Full
proof and scope: `research/operators/HP03-62-complex-distribution-translates.md`.

## 2026-12-01 — HP-03.62.48 positive unbounded-shift obstruction

Proved that convolution of the theta kernel with a finite positive measure
having unbounded real support on either tail belongs to no double-exponential
test step. The result extends to real signed measures eventually one-signed
on an unbounded tail because the opposite-signed bounded-side remainder
decays faster. This blocks these unbounded-shift averages as predual
extensions; oscillatory signed and complex cancellation remain open. Full
proof: `research/operators/HP03-62-unbounded-positive-translate-obstruction.md`.

## 2026-12-01 — HP-03.62.49 oscillatory signed average

Tested an explicit unbounded, oscillatory signed measure with an entire
Laplace transform. Its theta convolution has a modified-Bessel saddle tail
of order `exp(-c exp(x))` along a phase sequence, still too slow for every
double-exponential step. This is a failed candidate, not a general
cancellation theorem. Full derivation:
`research/operators/HP03-62-oscillatory-shift-test.md`.

## 2026-12-01 — HP-03.62.50 smooth-kernel dichotomy

Extended the root-moment obstruction to smooth positive kernels whose
diagonal mixed derivatives have polynomial growth. Canonical RKHS features
inherit polynomial derivative bounds: any finite first nonzero theta moment
destroys high-root orthogonality, while all moments zero forces feature
Fourier support onto the real Xi divisor. This closes the stated smooth
kernel class except for the known divisor-dependent branch; it does not
establish an operator realization. Full proof:
`research/operators/HP03-62-smooth-kernel-moment-dichotomy.md`.

## 2026-12-01 — HP-03.62.51 subcritical double-exponential feature boundary

Extended the finite-first-nonzero-moment orthogonality obstruction to smooth
Hilbert-valued features with a common derivative growth coefficient below the
theta tail coefficient `pi`. For flat moments, established holomorphic theta
convolution only on a bounded real lens, identifying why global divisor
support does not follow in this non-tempered class. This is conditional
analysis, not a Hilbert–Pólya construction. Full note:
`research/operators/HP03-62-subcritical-double-exponential-feature-boundary.md`.

## 2026-12-01 — HP-03.62.52 kernel-level subcritical growth criterion

Translated the HP-03.62.51 feature-growth obstruction into a direct condition
on diagonal mixed derivatives of smooth positive kernels. The finite-moment
branch still forbids root orthogonality; the flat branch remains locally,
not globally, classified at genuine double-exponential growth. Full note:
`research/operators/HP03-62-subcritical-kernel-growth-dichotomy.md`.

## 2026-12-01 — HP-03.62.53 critical-coefficient moment obstruction

Extended the finite-moment root-orthogonality obstruction to feature
derivatives at the critical theta growth coefficient `pi`, under an explicit
subleading decay condition; translated it to diagonal mixed derivatives of
positive kernels. Flat moments still imply only superalgebraic decay of root
images because the complex convolution lens has no interior at the endpoint.
Full tail and boundary audit:
`research/operators/HP03-62-critical-double-exponential-moment-boundary.md`.

## 2026-12-01 — HP-03.62.54 critical shift-domain falsification

Constructed a smooth critical-growth feature with finite root moments whose
theta convolution has a one-sided real convergence domain at zero. Its
zeroth moment is positive, so this blocks an automatic analyticity extension
but does not address the flat-moment branch. Full calculation:
`research/operators/HP03-62-critical-shift-domain-test.md`.

## 2026-12-01 — HP-03.62.55 supercritical oscillatory feature integral

Separated supercritical Bochner divergence from conditionally convergent
oscillatory root integrals. A saturated feature with coefficient above `pi`
fails Bochner integrability, while a rank-one phase-oscillatory example has
finite improper values but cannot give pair orthogonality. Full note:
`research/operators/HP03-62-supercritical-oscillatory-feature-integral.md`.

## 2026-12-01 — HP-03.62.56 tempered-distribution root-moment dichotomy

Extended the finite-moment obstruction to Hilbert-valued tempered
distributions using Schwartz convergence `alpha*u_alpha -> -i w` and the
distributional root ODE. The all-moments-zero branch is divisor-supported by
HP-03.62.30. Also corrected HP-03.62.55: its fast-phase scalar example is
tempered and has canonical test-function pairings, though not Bochner root
integrals. Full proof: `research/operators/HP03-62-tempered-distribution-root-moment-dichotomy.md`.

## 2026-12-01 — HP-03.62.57 weighted-step dual moment dichotomy

Extended the finite-moment root obstruction to arbitrary continuous
Hilbert-valued functionals on a fixed double-exponential test step. Proved
alpha*u_alpha -> -i*w in the step topology; the flat branch is exactly
annihilation of its admissible local theta translates. Global spectral
synthesis remains open. Full proof:
`research/operators/HP03-62-weighted-step-dual-moment-dichotomy.md`.

## 2026-12-01 — HP-03.62.58 inductive-limit dual moment dichotomy

Extended the finite-moment obstruction from one weighted Frechet step to
every continuous Hilbert-valued functional on the full theta-test LF space.
In the flat branch, the theta convolution is holomorphic and identically
zero throughout the strip, yielding annihilation of all real translates.
Xi-divisor support and strong spectral synthesis remain open. Full proof:
`research/operators/HP03-62-inductive-dual-moment-dichotomy.md`.

## 2026-12-01 — HP-03.62.59 LF strip-holomorphy audit

Audited compact-local theta series and inversion estimates, verifying
holomorphy into one weighted Frechet step on each compact subset of the
strip. The step may depend on the compact set; no uniform stage over the
unbounded strip is claimed. Full audit:
`research/operators/HP03-62-LF-strip-holomorphy-audit.md`.

## 2026-12-01 — HP-03.62.60 compact-open topology obstruction

Constructed exact oscillatory compact bumps whose Laplace transforms vanish
locally uniformly while a continuous `T_theta` seminorm stays positive.
Compact-open spectral synthesis therefore requires additional weighted-tail
control before it can prove the predual criterion. This does not refute
synthesis. Full note:
`research/operators/HP03-62-compact-open-topology-obstruction.md`.

## 2026-12-01 — HP-03.62.61 Laplace-image growth bounds

Derived an incomplete-gamma upper bound for each Frechet-step Laplace
transform and rapid decay on the imaginary axis. The resulting anisotropic
growth envelope is necessary only and does not control the Xi quotient.
Full derivation:
`research/operators/HP03-62-Laplace-image-growth.md`.

## 2026-12-01 — HP-03.62.62 transform topology and zero-free contour

Characterized the weighted-step transform image through inverse Fourier
seminorms and obtained two-sided theta-transform asymptotics on unconditional
zero-free vertical lines outside the critical strip. Division carries an
explicit exponential loss; general synthesis remains open. Full derivation:
`research/operators/HP03-62-transform-topology-and-zero-free-contour.md`.

## 2026-12-01 — HP-03.62.63 subcritical quotient synthesis

Proved that zero-jet quotients have vertical indicator at most `pi/4`, and
that strict subcriticality on both sides implies translate synthesis via
Fourier-Borel analytic functionals carried inside the theta strip. The
saturated boundary case remains open. Full proof:
`research/operators/HP03-62-subcritical-quotient-synthesis.md`.

## 2026-12-01 — HP-03.62.64 boundary-carrier test

Specified a saturated-indicator zero-jet quotient whose Fourier-axis values
are Schwartz, reducing the next step to the exact inverse-Fourier weighted
tail seminorms. The candidate is not claimed to lie in `T_theta`; a prior-art
scope check also found no direct transfer from real compact-support
exponential-type synthesis or unrelated weighted-`L2` completeness results.
It is the Schwartz limit of inward complex-shift averages already in the
translate closure, without established convergence in the defining weighted
seminorms.
Full record: `research/operators/HP03-62-boundary-carrier-test.md`.

## 2026-12-01 — HP-03.62.65 Gevrey boundary obstruction

For one asymmetric Gevrey carrier, derived a boundary theta-average tail
`exp(3x-sqrt(2*pi)exp(x))`; its zeroth weighted seminorm diverges for every
`T_a`. This rejects that candidate from the test space, not synthesis. The
limit remains only Schwartz convergence, and the manual saddle/boundary
interchange needs independent review. Full note:
`research/operators/HP03-62-gevrey-boundary-average-obstruction.md`.

## 2026-12-01 — HP-03.62.66 compact-carrier boundary no-go

Extended the endpoint exclusion to every nonzero compactly supported smooth
complex density by Möbius inversion of the theta dilation sum and the
Wiener-Paley logarithmic-integral theorem for bounded analytic functions.
General saturated quotients remain open. Full manual proof:
`research/operators/HP03-62-mobius-boundary-carrier-no-go.md`.
## 2026-12-01 — HP-03.62.91 rank-one Laplace-kernel repair obstruction

Proved that no single positive separable feature can repair the even-measure
Laplace kernel's positive cross-Gram entries on three positive real roots.
The obstruction is limited to rank one and that base kernel; higher-rank and
nonseparable variable kernels remain open. No operator or RH conclusion.
Full proof: `research/operators/HP03-62-rank-one-laplace-repair-obstruction.md`.
## 2026-12-01 — HP-03.62.92 finite-root Gram cancellation

Established that any fixed finite Gram matrix can be made diagonal by a
positive augmentation of rank at most one less than the number of vectors.
The completion depends on the chosen vectors, so it is not a
zero-independent feature map and gives no operator correspondence. Full
lemma: `research/operators/HP03-62-finite-root-gram-cancellation.md`.
## 2026-12-01 — HP-03.62.93 finite-rank Laplace augmentation bound

Proved a necessary bound `n <= 2r+1` for a rank-`r` positive augmentation
to orthogonalize `n` positive roots in the even-measure Laplace candidate;
rank one is limited to two roots by the earlier cyclic argument. No fixed
finite rank handles the infinite family. Infinite-rank constructions and
operator correspondence remain open. Full proof:
`research/operators/HP03-62-finite-rank-augmentation-bound.md`.
## 2026-12-01 — HP-03.62.94 quadratic-chirp kernel falsification

Tested the infinite-rank positive kernel `w(x)w(y)sinc(x^2-y^2)`. Its
nonzero zeroth theta moment forces high positive-root cross-Grams to remain
nonzero by the established root-ODE limit. The result falsifies this
candidate, not general variable kernels. Full application:
`research/operators/HP03-62-chirp-kernel-moment-falsification.md`.
## 2026-12-01 — HP-03.62.95 theta-translate quotient criterion

Derived a route-specific criterion: a faithful Hilbert realization of the
theta-translate quotient with unitary translations would force every Xi zero
parameter to be real and simple. Multiple zeros create nontrivial Jordan
chains and obstruct self-adjointness. The Hilbertization is not constructed.
Full derivation:
`research/operators/HP03-62-translation-quotient-unitarity-obstruction.md`.

## 2026-12-01 — HP-03.62.96 invariant-form classification

Applied Bochner–Schwartz to classify continuous translation-invariant
positive forms on the theta-translate quotient. Faithfulness is equivalent
to RH, simplicity, and a Fourier zero-set synthesis equality in the chosen
test-space topology. The result sharpens the existence question; it does not
construct an unconditional Hilbert space. Full derivation:
`research/operators/HP03-62-translation-invariant-form-classification.md`.

## 2026-12-01 — HP-03.62.97 flat interior boundary carrier

An explicit infinitely flat carrier approaching the strip edge has a
saturated quotient and Schwartz zero-jet transform, but its inverse theta
average has only `exp(-c exp(x))` decay and misses every test step. This is
an excluded candidate, not a synthesis counterexample. Full derivation:
`research/operators/HP03-62-flat-interior-boundary-carrier.md`.

## 2026-12-01 — HP-03.62.98 finite flatness family

Extended the excluded flat-boundary carrier to profiles `exp(-1/s^p)` for
`0<p<=1`. Each inverse has sub-double-exponential tail and misses every
theta-test step despite Schwartz Fourier data and the Xi zero divisor. The
general saturated-carrier synthesis problem remains open. Full derivation:
`research/operators/HP03-62-finite-flatness-boundary-carriers.md`.

## 2026-12-01 — HP-03.62.99 quadratic flatness saddle

For the `p=2` boundary carrier, the oscillatory correction shifts the saddle
by one Gaussian width but the resulting Gaussian integral is explicitly
nonzero. Its inverse still misses every theta-test step. This rules out one
candidate cancellation only. Full derivation:
`research/operators/HP03-62-quadratic-flatness-boundary-carrier.md`.

## 2026-12-01 — HP-03.62.100 all finite flatness orders

Extended the positive interior-boundary carrier exclusion to every fixed
finite profile order `exp(-1/s^p)`, `p>0`, using an exact scaled phase and a
persistent simple complex saddle. General oscillatory carriers remain open.
Full derivation:
`research/operators/HP03-62-all-finite-flatness-boundary-carriers.md`.

## 2026-12-01 — HP-03.62.101 reciprocal-phase carrier

Tested the oscillatory endpoint `exp(-1/s)exp(i/s)`. Its complex saddle
predicts sublinear `sqrt(R)` decay and its inverse misses every theta-test
step. A later temporary audit challenged the cutoff estimate, then the
following correction restored it using exact theta-mode damping. Full note:
`research/operators/HP03-62-oscillatory-boundary-carrier.md`.

## 2026-12-01 — HP-03.62.101–.102 cutoff and higher-phase audit

The initial cutoff objection in this entry was incorrect: it overlooked the
exact theta-mode damping `exp(-pi*n^2*R*sin(2s))`, which makes any transition
bounded away from zero exponentially small. The q=1 exclusion is restored.
For `exp(-1/s+i/s^2)`, rotated `t=1/s` to `arg(t)=pi/6`, proved the saddle
lies on the deformed path, and derived a nonzero first-mode `R^(2/3)` saddle
with subleading `R^(1/3)` action. A ray modulus bound separates all higher
modes. The q=2 inverse is outside every `T_a`, not a synthesis
counterexample. Full audit:
`research/operators/HP03-62-higher-phase-saddle-audit.md`.

## 2026-12-01 — HP-03.62.103 cubic reciprocal phase

For `exp(-1/s+i/s^3)`, rotated the endpoint tail to `arg(t)=pi/8` after
`t=1/s`. The accessible saddle is nondegenerate, with leading decay
`-C_3R^(3/4)` and a lower-order `O(R^(1/2))` correction; exact ray bounds
separate all higher theta modes. The inverse misses every `T_a`, but this is
not a synthesis counterexample. Full manual derivation:
`research/operators/HP03-62-cubic-reciprocal-phase.md`.

## 2026-12-01 — HP-03.62.104 fixed-integer phase family

Generalized the rotated-ray saddle to each fixed integer `q>=2`, `c>0` for
`exp(-1/s+i*c/s^q)`. The accessible angle is `pi/(2(q+1))`, the inverse
decay exponent is `R^(q/(q+1))`, and higher theta modes scale as
`n^(2q/(q+1))`, leaving a strict gap. This excludes the family from every
`T_a` but does not give a synthesis counterexample. Full manual derivation:
`research/operators/HP03-62-integer-phase-family.md`.

## 2026-12-01 — HP-03.62.105 finite phase-mixture audit

For finite signed combinations of distinct fixed-integer `(q,c)` carriers,
the smallest q and then smallest c has a unique slowest asymptotic tail and
dominates in modulus. Exact ties aggregate; canceling identical endpoint
germs leaves only interior cutoff support, whose test-space membership is
not claimed. This rules out finite distinct-rate tuning only. Full note:
`research/operators/HP03-62-finite-phase-mixture.md`.

## 2026-12-01 — HP-03.62.106 Gaussian phase mixing

The exact continuous Gaussian average of `exp(i*c/s^q)` is
`exp(-1/(4*s^(2q)))`. After multiplication by `exp(-1/s)`, this is a
positive flatness profile of order `2q`, so its inverse remains outside each
`T_a` by the established finite-flatness saddle result. This rejects one
mixing law only. Full note:
`research/operators/HP03-62-gaussian-phase-mixture.md`.

## 2026-12-01 — HP-03.62.107 compact uniform phase mixture

Integrated the phase over `[c0,c1]` exactly. If `c0>0`, the smaller-c
endpoint dominates; if `c0=0`, the nonoscillatory p=1 component dominates.
This compact continuous mixing law also misses every `T_a`; general signed
phase densities remain open. Full note:
`research/operators/HP03-62-uniform-phase-mixture.md`.

## 2026-12-01 — HP-03.62.108 Bessel phase mixture

For the continuous law `exp(-c-1/c)dc`, the reciprocal-phase average is an
exact modified-Bessel K transform. At `u=s^-2` it yields a complex flat
endpoint `s^(3/2)exp(-beta/s)`, whose inverse has a nonzero `sqrt(R)` saddle
and a strict higher-mode gap. This mixing law also misses every `T_a`; no
general continuous-measure result follows. Bessel identity and asymptotic
checked against NIST DLMF; full note:
`research/operators/HP03-62-bessel-phase-mixture.md`.

## 2026-12-01 — HP-03.62.109 compact flat phase law

Compactified the Bessel phase law with an upper Gevrey-3/2 taper. The removed
tail has Fourier decay `exp(-d*u^(2/3))`, faster than the lower-end Bessel
term `exp(-sqrt(2u))`; therefore the compact measure retains the same
nonzero endpoint profile and its inverse still misses every `T_a`. This is
one law only. Full note:
`research/operators/HP03-62-compact-flat-phase-mixture.md`.

## 2026-12-01 — HP-03.62.110 critical Fourier growth reduction

Derived an incomplete-gamma vertical bound for Fourier transforms of the
double-exponential weighted test steps. The bound is proved; general
multiplier-ideal closure and synthesis are open. A 2025 weighted-L2 result was
reviewed and found inapplicable to this topology. Full note:
`research/operators/HP03-62-critical-Fourier-growth-division.md`.

## 2026-12-01 — HP-03.62.111 Fourier image of the theta test space

Derived compatible horizontal-line L2 criteria for the double-exponential
test-step union, up to parameter slack. The converse uses Plancherel,
Sobolev, and optimization at `k=2A exp(2|x|)`. General multiplier-ideal
closure and synthesis remain open. Full note:
`research/operators/HP03-62-Fourier-image-test-space.md`.

### Scope correction

An audit showed that requiring `Fphi/Xi` to be the transform of a
`T_theta` function is only sufficient, not necessary: `phi=w` is already in
the translate span and its quotient is the point-mass transform `1`. The
actual target is the closure of the Xi-generated multiplier ideal. Existing
sufficient subclasses HP-03.62.42 and .45 are now cross-referenced; the
general zero-jet synthesis gap remains open.

## 2026-12-01 — HP-03.62.112 Gaussian boundary regularization rejected

For the noncompact multiplier
`exp(-i*pi*lambda/4+sigma^2*lambda^2/2)`, the Fourier restriction is
Schwartz, but an exact shifted-contour asymptotic gives a Gaussian inverse
tail `log|phi(x)|=-x^2/(2sigma^2)+O(x log x)`. The candidate therefore lies
outside every double-exponential test step. This is one negative result,
not a general boundary-quotient obstruction. Full note:
`research/operators/HP03-62-gaussian-boundary-smoothing-no-go.md`.

## 2026-12-01 — HP-03.62.113 Quartic boundary smoothing rejected

The inverse of the quartically damped boundary quotient has two lower
saddles; the gamma cancellation in `exp(pi*tau/4)` makes the right saddle
dominant and nonzero. Its tail is
`log|phi_4(x)|=-C*x^(4/3)+O(x^(1/3) log x)`, so it also lies outside every
double-exponential test step. The saddle
analysis is manual and awaits independent review. Full note:
`research/operators/HP03-62-quartic-boundary-smoothing-no-go.md`.

## 2026-12-02 — HP-03.62.114 Even polynomial boundary smoothing family

Extended the quartic boundary-smoothing asymptotic to all even damping
degrees `p>=4`, with a leading stretched-exponential rate and an exponentially
dominant right saddle after the Xi boundary factor is included. The bare
super-Gaussian saddle pair is established prior art (Boyd 2014); the amplitude
transfer remains a manual argument requiring independent contour audit. The
family lies outside every `T_b`, so it does not supply a synthesis
counterexample. Next: a non-polynomial double-exponential Fourier damper.
Full note: `research/operators/HP03-62-even-polynomial-boundary-smoothing-no-go.md`.

## 2026-12-02 — HP-03.62.115 Cosh boundary smoothing rejected

Tested `exp(-i*pi*lambda/4-2*cos(lambda))`. Its Fourier-line restriction has
double-exponential decay, but shifting to `Im(tau)=-pi/2` gives two real
stationary points and an inverse tail of `exp(-pi*x/2)` up to powers. The
positive saddle has zeta argument in `Re(s)>1`, so an Euler-product lower
bound excludes leading-coefficient vanishing. The bare integral is classical
`2*K_(i*x)(2)`; the Xi-amplitude contour and stationary-phase estimates remain
manual and need review. This is not a synthesis counterexample. Full note:
`research/operators/HP03-62-cosh-boundary-smoothing-no-go.md`.

## 2026-12-02 — HP-03.62.116 Non-invariant full-core forms reduced

Proved a conditional Stone-evolution lemma: when a continuous Hilbert
embedding makes the full translation derivative self-adjoint, its unitary
group must implement the original translations. The pullback form is
therefore translation-invariant, so non-invariant continuous forms cannot
evade the existing quotient classification on that full core. Proper domains,
different operators and discontinuous embeddings remain open. Full note:
`research/operators/HP03-62-selfadjoint-translation-form-invariance.md`.

## 2026-12-02 — HP-03.62.117 Generalized spectral-measure transfer audited

Checked positive-definite Fourier-hyperfunction and ultradistribution
Bochner–Schwartz results against the actual `T_theta` topology. Their analytic
or factorial-derivative assumptions do not follow here, so they cannot be
transferred automatically. Ordinary Bochner still gives finite spectral
measures for strongly continuous unitary translation orbits; exact Xi-zero
support depends on root-span completeness. Compact-core continuity returns
the problem to the tempered theorem. Full audit:
`research/operators/HP03-62-nontempered-bochner-scope-audit.md`.

## 2026-12-02 — HP-03.62.118 Positive hyperfunction nullspace localized

Applied the published Fourier-hyperfunction Bochner–Schwartz theorem to the
theta-convolution nullspace: for positive-definite features in the theorem's
actual dual space, theta annihilation forces the positive spectral measure to
be supported on the real Xi divisor. This narrows the proper-domain
obstruction to realizing that positivity and topology from a zero-independent
dense operator domain. It does not provide a self-adjoint operator or prove
RH. Full scope and proof:
`research/operators/HP03-62-positive-hyperfunction-zero-support.md`.

## 2026-12-02 — HP-03.62.119 Dense-domain operator support criterion

Proved that the bounded theta average of a strongly continuous unitary group
is `Xi(A)`. If it vanishes on a dense Hilbert subspace, the generator's
spectral measure is supported on real Xi zeros, so the operator is pure point
there without assuming a supplied root family is complete. The remaining
gate is proving the Hilbert-space integral identity for a zero-independent
dense domain; the source quotient identity alone does not cross an
unbounded or discontinuous embedding. Full lemma and falsification:
`research/operators/HP03-62-dense-domain-spectral-support.md`.

## 2026-12-02 — HP-03.62.120 Closable quotient transfer criterion

Showed that the dense compact-test core of the theta quotient has zero theta
average in the source topology, by a weighted tail estimate and approximation
by translates of the kernel. A closable translation intertwiner with dense
Hilbert image transfers this identity to the unitary group, so HP-03.62.119
forces its spectrum onto real Xi zeros. The criterion does not construct a
faithful, zero-independent intertwiner. Full proof:
`research/operators/HP03-62-closable-quotient-transfer.md`.

## 2026-12-02 — HP-03.62.121 Real-zero regularization audited

Derived a zero-list-free Lorentzian regularization of the real Xi-zero
counting measure. It yields the same multiplication model as the existing
conditional sample construction and retains the same RH, simplicity and
synthesis barriers; it does not detect off-line zeros. Full derivation and
negative disposition:
`research/operators/HP03-62-regularized-real-zero-measure.md`.

## 2026-12-02 — HP-03.62.122 Full-divisor operator rejected

Audited the normal multiplication operator on the full Xi divisor. Its
self-adjointness is equivalent to RH by construction, and the divisor measure
is the classical distribution `(2*pi)^(-1)Delta log|Xi|`. Since this model
uses the zeros as its Hilbert-space index and has no theta-quotient
correspondence, it is not an independent Hilbert–Pólya construction. Full
negative disposition:
`research/operators/HP03-62-divisor-normal-operator-tautology.md`.

## 2026-12-01 — HP-03.62.123 External RH result integrated into operator criteria

Reviewed the Lean FRO / Mathlib certification and newer explanatory accounts.
The certified RH theorem removes the realness condition from Zetral's
theta-translate quotient criterion, but leaves simplicity and weighted
spectral synthesis unresolved. The reviewed roadmap describes an arithmetic
theta-lift/Stepanov argument and supplies no Hilbert–Pólya operator. Zetral's
conditional sample-space model still depends on zero samples; no unconditional
zero-independent operator has been constructed. No local Lean replay or
independent audit of the new written account was performed.
Full scope and next investigation:
`research/operators/HP03-62-external-RH-operator-reduction.md`.

## 2026-12-01 — HP-03.62.124 Weighted synthesis transfer falsification

Audited Shishkin's weighted-entire synthesis theorem against the exact theta
test-space transform. The direct Laplace image has no nonzero polynomial, so
it fails a required theorem hypothesis. The nearby compact-open,
exponential-growth and bounded-domain weighted results also do not transfer
directly to `T_theta`. This is not a counterexample to synthesis; the next
gate is an exact weighted-entire dual model or a separating functional. Full
scope: `research/operators/HP03-62-weighted-entire-synthesis-transfer-audit.md`.

## 2026-12-02 — HP-03.62.150 Strict-indicator synthesis proof audited

Found and corrected a missing factor `i` in the conformal map used by
HP-03.62.63's central-strip Phragmen–Lindelof step. Independent inversion
shows the corrected domain has sector order zero under the stated global
growth bound, so the conditional strict-indicator theorem survives. The
saturated case and full weighted synthesis remain open. Manual verification
only; no Lean proof or independent human review. Full audit:
`research/operators/HP03-62-subcritical-quotient-audit.md`.

## 2026-12-02 — HP-03.62.163 Infinite-rank entire-kernel smoothing

Constructed a continuous infinite-rank entire-kernel operator that preserves
the Xi-zero constraint and maps the full theta test space into the real-
translate closure with strict quotient indicator. Its compact-carrier
formula does not converge to the identity, so it is not a synthesis proof.
The active backlog now requires an approximate-identity family or a scoped
no-go theorem, rather than accepting a single smoothing map. Full derivation:
`research/operators/HP03-62-compact-carrier-entire-kernel.md`.

## 2026-12-02 — HP-03.62.164 Analytic-functional carrier summation gap

An explicit zero-type canonical product gives a compact analytic functional
whose Fourier transform grows like a stretched exponential on the positive
ray. Its sampled dilation terms do not tend to zero, so the existing
distributional theta-mode/Möbius argument cannot be transferred to arbitrary
compact analytic functionals without an extra growth or summation theorem.
This is a proof-transfer obstruction, not a `T_theta` counterexample. Full
note: `research/operators/HP03-62-analytic-functional-dilation-divergence.md`.

## 2026-12-02 — HP-03.62.165 One-sided Schwartz carrier

Constructed a point-carried compact analytic functional with Schwartz decay
on one Fourier ray and stretched-exponential growth on the other. Its
boundary quotient passes fixed-line Schwartz checks after multiplication by
the theta gamma factor, showing that these checks do not imply temperedness.
The uniform horizontal-line test-space bounds and actual `T_theta`
membership remain open. Full derivation:
`research/operators/HP03-62-one-sided-schwartz-analytic-carrier.md`.
## 2026-12-02 — HP-03.62.166 Horizontal-line obstruction

The one-sided Schwartz carrier from .165 fails the horizontal Fourier-image
envelope: moving-line norms grow at least `exp(c*k^2)` on dyadic frequency
intervals, beyond the required `exp(O(k log k))`. The candidate is outside
`T_theta`, so it is not a synthesis counterexample. Manual estimate; no Lean
or numerical verification. See
`research/operators/HP03-62-one-sided-carrier-horizontal-obstruction.md`.
Next: investigate topology-valid approximate identities on the zero-jet
space.
## 2026-12-02 — HP-03.62.167 Weak-synthesis literature scope

Audited the 2024 Abuzyarova–Fazullin weak-synthesis theorem and Odinokov's
exponential-type synthesis theorem against the global `T_theta` topology.
Both are relevant adjacent frameworks, but neither transfers without a
topology-preserving bridge. The next question is a tail-compatible
local-support description of the strong dual. See
`research/operators/HP03-62-weak-synthesis-literature-scope.md`.
## 2026-12-02 — HP-03.62.168 Strong-dual mollification

Compact mollification preserves the theta-convolution kernel and converges
strongly in `T_theta'` for arbitrary continuous dual functionals. This
reduces the unclassified dual kernel to its smooth sub-double-exponential
part; synthesis for that class remains open. Manual topological argument,
not a Lean result or a synthesis proof. See
`research/operators/HP03-62-strong-dual-mollification-reduction.md`.
## 2026-12-02 — HP-95.22 Essential self-adjointness criterion

Derived that essential self-adjointness of the Burnol co-Poisson quotient
operator would automatically include the dense adjoint zero evaluators in
its self-adjoint closure. Their eigenvalues force RH, and their generalized
chains rule out multiple zeros; their dense span would be a complete
eigenvector family. This sharpens the conditional criterion by removing a
separate extension-domain inclusion premise. The quotient symmetry defect
and essential self-adjointness remain unproved. Manual derivation; no Lean,
numerics, independent human review or novelty claim. Full note:
`research/operators/HP95-22-essential-self-adjointness-criterion.md`.
## 2026-12-02 — HP-95.23 Evaluator Gram orthogonality test

Derived a necessary condition for essential self-adjointness of the
co-Poisson quotient operator: after RH and simplicity follow conditionally,
distinct zero-evaluator vectors must be orthogonal in the quotient. A
nonzero exact off-diagonal Gram entry would falsify this candidate.
Inspected Burnol's primary theorem: minimality/completeness does not establish
orthogonality. Proposition 4.1 characterizes the Mellin image of `L_a` as
an intersection of reflected Hardy-type spaces, giving a framework for the
Gram calculation but no entries. The test remains open. No Gram entry or RH
result obtained. Manual deduction/source audit; no Lean, numerics or
independent review. Full note:
`research/operators/HP95-23-evaluator-orthogonality-test.md`.
## 2026-12-02 — HP-95.25 Fredholm residue Gram formula

Expressed the residue-evaluator Riesz vectors as projections of the
normalized constant window and its cosine transform onto `L_a`. Burnol's
mean-zero-subspace representation reduces the projection to a compact
block-Fredholm inverse. Derived the 2x2 Gram matrix, the sine-integral term
`Si(2 pi a^2)/(pi a)`, and convergent operator series with geometric tail
bounds. The Mellin value vectors and off-diagonal evaluator Gram entries
remain unknown. Manual proof from Burnol 2002/2004; no Lean, numerics,
independent human review or novelty claim. Full note:
`research/operators/HP95-25-residue-gram-fredholm-formula.md`.

## 2026-12-02 — HP-95.24 Rank-two evaluator Gram decomposition

Used Burnol's projection of the `L_a` zero evaluators onto the codimension-two
Sonine space `K_a` to derive the exact Gram identity: de Branges Sonine
kernel plus `overline(m(rho))^T G^(-1)m(sigma)`, the rank-two correction
from residue evaluators at 0 and 1. Translated Burnol's bilinear kernel to
the linear-first Hermitian convention and fixed its normalization. The
finite matrix and value vectors remain unevaluated; no RH or
nonorthogonality result. Direct deduction from Burnol's 2002/2004 results,
without Lean/numerical or independent human verification. Full note:
`research/operators/HP95-24-rank_two_gram_decomposition.md`.
## 2026-12-02 — HP-95.26 Mellin value vectors from Fredholm series

Derived exact formulas for the residue-evaluator Mellin values `m_0(rho)`
and `m_1(rho)` for every nontrivial zero. The projected vectors are smooth
on the finite interval, and their cosine transforms have `O(1/t)` tails,
so Mellin integrals converge across `0<Re(s)<1`. Applying one smoothing
cosine compression makes the Fredholm expansions converge after Mellin
evaluation with explicit geometric errors. No numerical value or
nonorthogonality result. Manual proof from Burnol 2002/2004; no Lean or
independent human review. Full note:
`research/operators/HP95-26-zero-mellin-vector-series.md`.

## 2026-12-03 — HP-95.97 Sonine zero-density shortcut audited

Tested whether the rank-two kernel minor from HP-95.39 can be ruled out by
an identity theorem using the zeta zero density. Under the conditional
essential-self-adjointness premise, the variable-row determinant is a
Sonine-space element vanishing at all but finitely many zeta zeros. Burnol's
Theorem 7.7 gives nonzero Sonine transforms the same principal `T log T`
zero-density scale, so zero density alone does not force identity. Theorem
3.2's minimality even provides vectors with zeros at all but any chosen
finite set; the determinant is special because it lies in a span of three
fixed kernel sections. Proposition 7.9's finite-type quotient result cannot
be assigned to individual sections. No minor was computed and no operator
property decided. Source-linked audit:
`research/operators/HP95-97-sonine-kernel-density-shortcut-audit.md`.

## 2026-12-03 — HP-95.98 Xi quotient reduction of the rank-two minor

For a fixed triple of simple zeta zeros, constructed the reference
`K_1` Sonine transform `2 xi(s)/product(s-rho)` by partial fractions from
Burnol's `zeta(s)/(s-rho)` vectors; the completed residues at `0,1` vanish.
Under essential self-adjointness the rank-two kernel condition gives a
nonzero `K_a` section combination vanishing on the reference zero set.
Burnol's Proposition 7.9 then forces their quotient to be entire of finite
exponential type. Burnol's mean-type formula identifies the exact type as
`max(log(1/lambda_D),log(1/mu_D))`, where the endpoints belong to the section
combination and its cosine transform; it lies between `log(1/a(D))` and
`log(1/a)`. This constrains the support change but gives no contradiction.
Full derivation:
`research/operators/HP95-98-rank_two_minor-xi-quotient.md`.

## 2026-12-03 — HP-95.99 Critical-line evaluators have exact support endpoint

Extended Burnol's projection formula to critical-line evaluators by
continuing the finite-interval cosine data as compactly supported
distributions and applying the smoothing sinc resolvent. The evaluator tail
is a critical-line power `t^(-w)` plus an entire correction. Monodromy shows
that every nonzero finite combination of distinct critical-line evaluators
has exact lower support endpoint `a`; the cosine-transform combination has
the same endpoint. The conditional HP-95.98 xi quotient therefore has exact
type `log(1/a)`, compatible with the kernel scale and not a contradiction.
No minor or operator property was decided. Full derivation:
`research/operators/HP95-99-boundary-evaluator-support.md`.

## 2026-12-03 — HP-95.100 Kernel quotient has the expected exponential scale

Expanded a three-section Sonine kernel combination into `E_a(s)` and
`E_a(1-s)` terms with nonzero proper rational coefficients. Burnol's
explicit formula gives the first term the expected `a^(1/2-s)` scale, so
the quotient's exact type from HP-95.99 is consistent at exponential order.
The available Hermite–Biehler bound does not control the reflected term's
phase/decay tightly enough to infer cancellation or a contradiction. This
closes the type-only test; no minor or operator property was decided. Full
audit: `research/operators/HP95-100-kernel-quotient-leading-scale.md`.

## 2026-12-03 — HP-95.101 Weighted boundary Pick channel audited

Proved directly from the co-Poisson constant windows that the two weighted
source evaluations at `+/-i/2` are bounded by `a^(-1/2)`. Test-function
independence makes their Riesz Gram/Pick matrix strictly positive definite;
its two parity eigenvalues are positive and at most `2/a`. This verifies
that HP-95.88/.89's boundary Riesz vectors exist on the complete weighted
source space but leaves the matrix values, generator pairings, domain density
and quotient symmetry defect unresolved. Also corrected the Burnol 2007
reference in HP-95.14/.88: multiplier identity is Theorem 3.17, while
Proposition 3.21 and Remark 3.23 address cosine reciprocity. Full audit:
`research/operators/HP95-101-weighted-boundary-pick-audit.md`.

## 2026-12-03 — HP-95.102 Conditional boundary-domain exclusion

Using the boundary adjoint pair and local-constant generator identities,
proved that if the co-Poisson restriction domain is dense, its two-dimensional
boundary Riesz plane intersects the domain only at zero. Both coefficients
of any domain vector in that plane must vanish. The plane is genuine adjoint
boundary data, not a source of domain test vectors. Density and quotient
symmetry remain unresolved. Full conditional proof:
`research/operators/HP95-102-boundary-riesz-vectors-excluded-from-generator-domain.md`.

## 2026-12-03 — HP-95.103 Literature refresh on Suzuki multiplicity tests

Reviewed the Dec. 2 version of a finite arithmetic simplicity criterion
based on Suzuki's Weil-form compression operator. Independently checked its
central Schatten trace-defect inequality and limit mechanism. The reported
certificate was not rerun; the theorem gives a criterion, not simplicity of
all zeros. Recorded a mismatch between the arXiv identifier printed in the
PDF and the unrelated paper it currently names. This is prior-art tracking,
not a Zetral operator result. Full record:
`research/operators/HP95-103-suzuki-multiplicity-trace-test-literature-audit.md`.

## 2026-12-03 — HP-95.104–.111 Generic co-Poisson extension spectrum

Extended the generic-scale operator route: the co-Poisson generator domain is
dense, its source graph embedding is compact, its restriction is closed with
deficiency indices `(1,1)`, and the parity-coupled extension has compact
resolvent and simple eigenspaces. Derived an entire scalar characteristic
whose zeros are exactly the extension spectrum and proved all its zeros
real. This candidate spectrum is not identified with zeta zeros. Detailed
proofs and limitations are in the individual HP95-104 through HP95-111 notes.

## 2026-12-03 — HP-95.112 Finite-type zero-density obstruction

Applied Jensen's formula to show the compact-support characteristic has only
`O(T)` zeros. Littlewood's distinct-zero theorem, stated in Suzuki 2023,
implies the xi zero set grows faster than linearly, so no direct affine
zero-set match is possible. The same bound excludes fixed-size finite-type
characteristic determinants. This is an application of known results, not a
novel general theorem. The current literature scan also recorded a 2026
preprint's improved distinct-zero proportion, without relying on it:
`research/operators/HP95-112-zero-density-obstruction.md`.

## 2026-12-03 — HP-95.113 Corrected quotient-defect domain audit

An audit found that HP-95.87's two-dimensional boundary term is not the full
quotient symmetry defect: a residual on `K0=K_a intersect P_a` remains unless
its projection is shown to reduce the generator. A periodic-derivative
example falsifies the inference from domain-intersection invariance alone.
This identifies a proof gap, not a nonzero Zetral defect; HP95-87/.89 and the
backlog were corrected. Full derivation:
`research/operators/HP95-113-rank-two-defect-domain-audit.md`.

## 2026-12-03 — HP-95.114 Sonine-domain Hilbert density

Combined HP-95.18's density in `L_a` with HP-95.86's two independent smooth
co-Poisson moment corrections to prove `Dom(A_0) intersect K_a` is dense in
`K_a` for every `0<a<1`. This fills the Hilbert-density gap only; graph-core
density and density in `K_a intersect P_a` remain open. Full proof:
`research/operators/HP95-114-sonine-domain-density.md`.

## 2026-12-03 — HP-95.115 Generic residual boundary-form reduction

At generic scales, proved `Dom(A_0) intersect K0` is dense in
`K0=K_a intersect P_a`. The restriction to `K0` is densely defined and
symmetric; projected Sonine-domain vectors lie in its adjoint domain, and
the HP-95.113 residual is its Green boundary form. Essential
self-adjointness would kill that term, but the deficiency indices remain
unknown. Full derivation:
`research/operators/HP95-115-k0-residual-boundary-form.md`.

## 2026-12-03 — HP-95.116 Generic `K0` deficiency bound

For generic scales, bounded the deficiency indices of the doubly constrained
Sonine/co-Poisson restriction by `1<=n_+=n_-<=3`. The lower bound is inherited
by projecting the larger restriction's index-one vector; the upper bound
uses the three-dimensional local ODE solution space for constrained tests.
The exact index and quotient-boundary cancellation remain open. Full proof:
`research/operators/HP95-116-generic-k0-deficiency-bound.md`.

## 2026-12-03 — HP-95.117 Exact generic `K0` deficiency indices

Sharpened HP-95.116's generic `(n,n)`, `1<=n<=3`, bound to exact indices
`(1,1)`. The two moment Riesz directions form an invariant adjoint subspace;
solving there corrects any defect from a `K0` deficiency vector and lifts it
to the known index-one co-Poisson deficiency space. Quotient symmetry and
the zero correspondence remain open. Full derivation:
`research/operators/HP95-117-exact-k0-deficiency-index.md`.

## 2026-12-03 — HP-95.118 Finite-dimensional quotient-defect compression

Using the exact `(1,1)` index, factored the residual Green term through a
two-dimensional adjoint-domain quotient. Together with the two-dimensional
residue channel on `k` and `A_0k`, the full defect depends on at most six
complex data coordinates. Symmetry is reduced to the restricted form on the
actual operator-domain image, which is still unknown. Full derivation:
`research/operators/HP95-118-finite-dimensional-defect-compression.md`.

## 2026-12-03 — HP-95.119 Parity reduction to a three-by-three block

Split the six-coordinate defect data into three even and three odd
coordinates. The Green form is parity-odd, and the finite residue channel
has one direction of each parity, so only the cross block can remain.
Symmetry is equivalent to its vanishing on the actual domain-data images;
those images remain to be determined. Full derivation:
`research/operators/HP95-119-parity-defect-three-by-three.md`.

## 2026-12-03 — HP-95.120 Residue-coordinate image criterion

Reduced surjectivity of `R` on the Sonine operator domain to whether a
two-dimensional compression of the co-Poisson projection has eigenvalue
one. The domain-density transfer is exact; HP-95.127 later excludes the
eigenvalue-one case at `a=1/2`, proving this residue coordinate onto there.
This addresses one coordinate of the finite defect data only. Full note:
`research/operators/HP95-120-residue-channel-domain-image.md`.

## 2026-12-03 — HP-95.121 Derivative-channel range criterion

Characterized the orthogonal complement of `R A_0(D_K)` by the zero
eigenspace of the adjoint on the projected residue channel. Mellin
evaluation at `s=1/2` gives a nonzero adjoint zero mode, so the full
Sonine-generator range is not dense. HP-95.128 later proves that this
specific mode misses the projected residue channel; other adjoint modes
remain possible. Full note:
`research/operators/HP95-121-derivative-channel-range.md`.

## 2026-12-03 — Targeted Hilbert–Pólya literature refresh

Rechecked Hedenmalm's theta pencil and Shi's finite Prime–Weil matrix
framework against their primary arXiv sources. Hedenmalm's pair criterion
still requires an actual Hilbert realization; Shi's zero-side reconstruction
uses ordinates as inputs and leaves the prime-to-zero transfer theorem open.
Neither changes the current Campaign 95 bottleneck. Record:
`research/discovery/2026-12-03-hilbert-polya-literature-refresh.md`.

## 2026-12-04 — LXXVI U76-17/18 independent scalar audit

Audited the JavaScript fixed-point interval primitives and reproduced its
200-digit output in local `.#hp03` after pinning Node 22 in that shell. Then
independently implemented the original-form constant entry `G_00` with
256-bit directed MPFR arithmetic and exact GMP Catalan sums. The resulting
interval lies inside the stored compressed comparator. This verifies one
entry only; source-form 52-by-52 positivity remains open. Details:
`research/positivity/U76-17-fixed-point-primitives-and-local-replay.md` and
`research/positivity/U76-18-independent-mpfr-g00.md`.

## 2026-12-04 — LXXVI U76-19 independent off-diagonal entry

Added a separate FLINT/Arb ball-arithmetic evaluation of the direct `G_02`
entry. Its interval lies inside the exact stored compressed comparator. A
first failed implementation exposed a duplicated prime-power factor in the
`log(q)` argument; the corrected implementation passes. This is a second
entry check, not a verified principal-block determinant. Full details and raw
output are in `research/positivity/U76-19-independent-arb-g02.md` and
`experiments/results/u76-g02-arb-audit.txt`.
## 2026-12-05 — U76-26 full odd 52x52 source-form certificate

Direct assembly with stable diagonal and off-diagonal tails, followed by
symmetric pivoted interval LDL, certifies the odd 52x52 block at h=251/100
in independent 512- and 768-bit runs. G11/G13/G33 comparator containments
pass. This is finite fixed-window positivity, not full source-map validation
or an RH/operator result. The natural-order LDL failures were inconclusive
interval-width failures and are preserved. See
research/positivity/U76-26-full-odd-52-source-form.md.
