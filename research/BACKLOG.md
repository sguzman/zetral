# Research backlog and campaign portfolio

Updated: 2026-12-06. This is a prioritized queue, not a claim that any open
question has been solved. `STATE.md` remains the live execution checkpoint;
campaign files contain the detailed derivations and evidence. Re-rank after
each material result. Keep finite positivity certificates distinct from
analytic theorems and from any RH implication.

**U76-28 — Entrywise source-to-certificate map audit (closed; map unresolved):**
Inspected the actual generator and comparator provenance. U76-26/27 certify
raw low-frequency blocks, while LXXV's final lower matrix is built on 52
transformed vectors with high-mode cross terms and residual, rank, and tail
subtractions. The existing comparators expose only raw-A entries. No mismatch
was found, but the necessary map was not independently established; the
campaign is closed at this scoped negative disposition. Details and minimum
missing theorem: `research/positivity/U76-28-source-to-certificate-map-gap.md`.

**HP-95.242 — Actual Green-trace range (generic branch resolved):** The
candidate Mellin/Green trace from HP-95.180 is nonzero on the larger
zero-residue operator domain throughout the common generic scale set.
HP-95.257 rules out the zero-trace branch: it would force the complementary
channel `C=K_a intersect P_a^perp` to reduce the full Euler generator, while
the one-sided Sonine support gap and Hardy boundary uniqueness prohibit a
nonzero such reducing subspace. This uses HP-95.225's nonzero channel result
and HP-95.256's self-adjointness implication. It proves existence of a
nonzero trace vector, but does not identify one explicitly or settle
exceptional scales. Details: HP-95.242/.254/.256/.257. Next construct an
explicit domain vector or zero-jet witness with controlled projection error.
HP-95.258 now gives a canonical abstract witness: the normalized graph-Riesz
representative of the trace. It does not evaluate the projection or supply an
effective bound. Next derive its variational equation in weighted-frequency
coordinates and seek graph-norm error control; keep explicit zero-jet
evaluation as an alternate route.

- **HP-95.258 follow-up question:** can the product-space graph projection
  `P_(Graph(T0))(-i q_a,q_a)` be represented or approximated in the
  HP-95.174 weighted-frequency model with a certified graph-norm remainder?
- **Hypothesis:** a source-coordinate variational formulation may expose
  coercivity or compactness absent from the bare graph-projection definition;
  this is unverified.
- **Prerequisites/dependencies:** HP-95.174/.183/.210/.254/.257, the exact
  common generic scale assumptions, and domain-preserving approximation.
- **Information gain:** a controlled nonzero projection yields an evaluated
  coupled vector and a quantitative Green-coordinate lower bound; a no-go
  result would identify why the canonical witness is non-effective.
- **Design/falsification:** derive the weak normal equation from the graph
  inner product, then test finite-section convergence in graph norm and
  explicitly bound the omitted source/evaluator tail. Hilbert-norm
  convergence alone fails the criterion.
- **Acceptance/verification:** an exact source profile or rigorously
  convergent approximation with a nonzero trace enclosure; independently
  check signs, domain membership, annihilator constraints and every tail
  bound. No RH or spectral-correspondence claim from the witness alone.

- **HP-95.259 hypothesis:** a stable graph-norm dense trial family for the
  coupled weighted-frequency image may make the canonical projection
  effective; no frame or stability estimate is established.
- **Prerequisites/dependencies:** HP-95.104/.169/.174/.183/.254/.257 and a
  graph-core theorem or explicit omitted-tail bounds.
- **Information gain/design:** certified convergence gives a nonzero trace
  enclosure; test constrained finite source/evaluator sections in
  `L2((1+tau^2)d tau)`, and search for graph-bounded directions they miss.
- **Acceptance/verification:** prove weighted graph-norm convergence and a
  residual bound, or give a counterexample to the proposed finite family;
  audit joint residue conditions, Mellin signs, annihilator constraints,
  and every evaluator tail.

**HP-95.243 — Almost-every-scale endpoint-tail obstruction (completed,
scoped negative result):** For almost every scale, the nonzero classical
endpoint-tail baseline defect is outside `H^(1/2)(0,2L)`, whereas every
allowed first-channel correction is in that space. Thus HP-95.217 has no
solution for this affine class on a full-measure subset of the common
generic scales. The proof combines
the second moment, fourth-moment Plancherel and Borel–Cantelli. It does not
cover rough exact HP-95.174 sources, zero endpoints or exceptional scales;
these source classes remain separately scoped after HP-95.257 resolved the
generic Green-trace branch. Details:
`research/operators/HP95-243-ae-endpoint-tail-regularity-obstruction.md`.

**HP-95.244 — Rough zero-moment sources (completed, source-only negative
control):** At each fixed scale, an explicit even step source plus a smooth
moment correction lies in `D_a` with both zero moments and remains outside
`H^1(I)`. High-frequency modulations also show that no source-only
regularity estimate holds. This shows the coupled
annihilator and generator-domain constraints are indispensable; it is not
an HP-95.242 counterexample. Details:
`research/operators/HP95-244-rough-zero-moment-sources.md`.

**HP-95.245 — Interior-jump affine-range obstruction (completed, scoped
negative result):** For almost every scale, finite piecewise-`C^2` source
profiles with nonzero jumps at distinct fixed normalized interior positions
produce a first-channel target outside `H^(1/2)`, while all allowed
corrections lie inside it. This rules out the explicit HP-95.244 step
source as a paired-range witness for almost every scale. It does not cover
infinitely many jumps, singular-continuous data or general rough sources.
Details: `research/operators/HP95-245-interior-jump-range-obstruction.md`.

**HP-95.246 — Countable-jump cluster obstruction (completed, scoped
extension):** Extended .245 to a countable atomic part of `Dg` under the
weighted condition `sum_(j!=0)|d_j||lambda_j-lambda_0|^(-1/2)<infinity`
at a selected nonzero jump, with a BV density remainder. This permits
accumulation at the selected jump when heights decay sufficiently fast;
isolation is only a sufficient special case. Minkowski and Borel–Cantelli
yield the same almost-every-scale `H^(1/2)` nonmembership. Singular-
continuous parts and general rough sources remain open. This does not
decide HP-95.242. Details:
`research/operators/HP95-246-countable-jump-range-obstruction.md`.

**HP-95.247 — Finite-energy atomless tails (completed, scoped regularity
result):** For an atomless compactly supported derivative measure with
finite Fourier `s`-energy for some `s>0`, scale averaging and the zeta fourth
moment show the leading first-channel target, and then its pole-subtracted
remainder, lie in global `H^(1/2)` for almost every scale. This shows the
atomic jump nonmembership method does not cover this class. A difference of
separated Cantor measures supplies a rough BV source in the weighted source
space after smooth moment correction. Exact `Ran(T_L)` membership, the
second Hardy/Sonine condition, and HP-95.242 remain open. Details:
`research/operators/HP95-247-finite-energy-singular-source-regularity.md`.

**HP-95.248 — Reflected-measure Sonine factorization (exploratory reduction):**
For finite derivative measures, the second Hardy target of the .213 baseline
factors into a universal zeta-gamma multiplier acting on the reflected
measure supported inside `(0,2L)`, plus an explicit pole term. This is exact
boundary algebra only. Next characterize its upper-Hardy projection and
test exact compatibility with both components of the .217 range map. No
range solution or operator consequence follows. Details:
`research/operators/HP95-248-reflected-measure-sonine-factorization.md`.

**HP-95.249 — Real-space second-component tail (exploratory reduction):**
The .248 baseline Sonine term becomes `k*mu_L^sharp+c_L ell(.-2L)`;
`k in L2`, `ell in H1`, and the negative-half-line projection is a
Hankel-type tail map. It is Hilbert-Schmidt on L2 source densities and
bounded from finite measures in total variation. These mapping facts do not
solve the joint exact range problem. Next characterize the joint adjoint
with `T_L` and test the finite-energy atomless target. Details:
`research/operators/HP95-249-real-space-sonine-tail-operator.md`.

**HP-95.250 — Finite-energy approximation cost (completed, upper bound):**
Scale averaging and the classical second/fourth zeta moments give
`G0`/`conjugate(Z)G0` squared-tail averages
`O(R^(-(1+s))log^4 R)` for a derivative measure of finite Fourier
`s`-energy. Borel–Cantelli and the HP-95.234 mollifier then give, a.e. in
scale and for each `epsilon>0`,
`kappa_L(eta)=O(eta^(-(1+2/(1+s)+epsilon)))`. This improves the prior
`eta^-3 log^4` upper envelope but proves neither bounded nor divergent
optimal cost, so exact range membership remains open. Next seek a
target-specific lower bound using both channels. Details:
`research/operators/HP95-250-finite-energy-approximation-cost.md`.

**HP-95.251 — First-channel regularity crossover (completed, scoped):** The
correction map actually lands in `H^(5/8)` by the existing `3/8` zeta
convexity bound. For finite-energy measure baselines, scale averaging gives
`H^sigma` for a.e. scale whenever `sigma<(1+s)/2`; when `s>1/4`, the
baseline clears the same `H^(5/8)` regularity gate. This removes regularity
as an obstruction for the HP-95.247 Cantor source, but says nothing about
exact `Ran(T_L)` or the second Sonine condition. Details:
`research/operators/HP95-251-five-eighths-regularity-crossover.md`.

**HP-95.252 — Bourgain regularity frontier (completed, scoped):** Applying
Bourgain's `13/84+epsilon` critical-line bound gives correction outputs in
`H^sigma` for every `sigma<71/84`, improving .251's convexity-only bound.
The finite-energy baseline reaches this regularity family when `s>=29/42`;
the Cantor example remains below that threshold. This supplies no exact
range membership or paired compatibility in the HP-95.217 affine class;
the separate generic Green-trace branch HP-95.242 is resolved by HP-95.257.
Details:
`research/operators/HP95-252-bourgain-regularity-frontier.md`.

**HP-95.253 — Balanced-codimension deficiency invariance (completed):** For
`S_K` restricted to the codimension-two zero-residue subspace `E0`, the
graph-domain codimension and image-space codimension cancel, giving
`n_±(T0)=n_±(S_K)`. HP-95.254 computes this common value as one. Details:
`research/operators/HP95-253-balanced-codimension-deficiency-invariance.md`.

**HP-95.254 — Exact generic Sonine deficiency index (completed):** A
regularized Mellin resolvent identity gives
`Ran(S_L+i)=ker Mhat(.;3/2)`, hence `n_±(S_L)=1`. Two applications of
HP-95.253 yield `n_±(S_K)=n_±(T0)=1`. Since HP-95.241's projected power
vector spans the defect line, the HP-95.242 trace vanishes iff its
complementary component `P_C phi_a` is zero. HP-95.257 proves that
complementary component nonzero on the common generic set.
Prerequisites: HP-95.18/.86/.114/.136/.169/.172/.173/.182/.183/.210/.241.
Information gain: fixed the generic extension multiplicity and reduced the
trace to a complementary projection. HP-95.257 resolves its generic value;
an explicit projection or witness remains useful. Verify Mellin
regularization, resolvent signs, both support gaps, and balanced
codimensions. Details:
`research/operators/HP95-254-exact-sonine-deficiency-index.md`. HP-95.255
recasts this as an exact scalar test: the trace is nonzero iff at least one
indexed completed-Mellin zero jet of `p_a=P_(E0)phi_a` is nonzero. HP-95.257
proves such a witness exists generically but does not identify it; all
indexed jets must still be checked to claim the vanishing branch. Details:
`research/operators/HP95-255-evaluator-witness-for-green-trace.md`.
The HP-95.254 resolvent signs and both local-mode conditions also passed a
separate manual lead derivation; formal and human verification remain open.
HP-95.256 shows the zero branch forces a self-adjoint complementary
restriction; HP-95.257 rules this out and resolves the generic branch.
Details: `research/operators/HP95-256-complementary-channel-selfadjointness.md`
and `research/operators/HP95-257-no-reducing-sonine-subspace.md`.

**HP-95.241 — Larger zero-residue deficiency vector (completed):** On the
common generic scale, the projection of `1_(a,infinity)t^(-3/2)` onto
`E0=K0⊕C` lies in `ker(T0*−i)` and is nonzero. Cosine symmetry gives equal
nonzero deficiency indices for `T0`, hence abstract self-adjoint extensions.
The cosine involution supplies an explicit von Neumann unitary and
cosine-invariant extension. HP-95.257 proves its complementary `C`
component is nonzero on the common generic set, although no explicit
component or domain witness is evaluated. This is not a zeta spectral
correspondence. Full derivation:
`research/operators/HP95-241-larger-zero-residue-deficiency.md`.

**U76-27 — Full even 52x52 source-form interval LDL (completed):** At
h=251/100, symmetric pivoted Arb LDL is positive at 512/768 bits. G00/G02/G22
comparator checks pass; G00 is imported from U76-18 and the constant-mode
cross-factor was explicitly applied. This is finite fixed-window positivity.
Details: research/positivity/U76-27-full-even-52-source-form.md.

**U76-26 — Full odd 52x52 source-form interval LDL (completed):** At
h=251/100, symmetric pivoted Arb interval LDL gives strict positive
definiteness at 512 and 768 bits, with overlapping final-pivot and
determinant enclosures. Only G11/G13/G33 were checked against stored exact
comparators; this remains one fixed odd-sector block. U76-27 subsequently
certified the even sector. Full entrywise map validation remains open. Details:
research/positivity/U76-26-full-odd-52-source-form.md.

**U76-25 — Odd (1,3,5,7) stable source-form block (completed):** Direct
256-bit Arb entry intervals with both stable kernel tails give four
strictly positive interval LDL pivots; the determinant product is about
1.30e-20. The top-left 3x3 determinant also agrees under two cofactor
expansions, and G11/G13/G33 match stored exact intervals. This is a 4x4
fixed-window result. Next cache per-frequency sums and extend the odd block;
the shrinking pivots are the scaling risk. Details:
research/positivity/U76-25-odd-4x4-stable-ldl.md.

**U76-24 — Certified diagonal kernel tail (completed):** A closed form for
M_n(a) yields three Hurwitz-zeta power tails plus exponential corrections.
The r=1 zeta poles cancel symbolically; the corrected implementation
overlaps the order-900 endpoint expansion at n=1,2,3 and returns finite
intervals through n=103. This is a scalar kernel result, not a Gram entry.
Next assemble both stable tails in a larger original-form block. Details:
research/positivity/U76-24-certified-diagonal-tail.md.

**U76-23 — G13 split-tail substitution (completed):** Replacing the audited
odd entry's endpoint-IBP Q1/Q3 kernel sums with the new split-tail intervals
keeps G13 inside its exact stored comparator. The remaining archimedean,
prime, and entry assembly are inherited, so this is specifically a kernel
substitution audit. Next extend to a larger block; diagonal tails still need
a separate stable formula. U76-24 supplies that formula; the next step is to
extend both evaluators to a larger block. Details:
research/positivity/U76-23-g13-split-tail-substitution.md.

**U76-22 — Certified sine-Laplace split tail (completed):** At h=251/100,
the 256-bit accelerated intervals overlap a distinct endpoint-IBP expansion
for n=1,2,3 and tightly enclose n=101. This validates one scalar kernel
component only. U76-23 subsequently substitutes it into G_13 with no
discrepancy. Next extend it to a larger block and combine with the stable
diagonal tail from U76-24. Details:
research/positivity/U76-22-certified-sine-laplace-tail.md.

**U76-21 — Independent odd (1,3) block (completed):** Direct 256-bit
FLINT/Arb intervals for G_11, G_13, and G_33 are contained in their exact
stored comparator intervals; the determinant lower bound is
1.71252336547...e-6. This is a fixed 2x2 block only. Next derive a
high-frequency stable Laplace-tail evaluator and attempt the complete
52x52 source-form map. Details:
research/positivity/U76-21-independent-arb-odd-2x2.md.

**HP-95.240 — Quantitative paired soft-mode decay (completed):** The
normalized compactly supported modulations have first output
O(T^(-5/8)) under the existing zeta(1/2+i tau)=O((1+|tau|)^(3/8)) bound,
and Hardy output O(T^(-1)). This supplies an explicit full-map rate but
does not decide distance to the infinite-dimensional kernel, closed range,
or exact target membership. Next test kernel separation with the actual
paired structure; do not infer nonclosed range from weakly null soft modes
alone. Details: research/operators/HP95-240-quantitative-soft-mode-rate.md.

**HP-95.239 — Paired high-frequency soft modes (completed):** For every
fixed scale, a weakly null unit sequence in `H0^1` is mapped to zero by
`A_L`, using compactness of the interval channel and the `O(T^-1)` Hardy
output. This rules out full-domain coercivity and gives a conditional
nonclosed-range test only when the kernel is finite-dimensional. At generic
scales the kernel is infinite-dimensional, so test distance of these modes
to the kernel before drawing range conclusions. Details:
`research/operators/HP95-239-high-frequency-soft-modes.md`.

**HP-95.238 — Full Hardy Toeplitz non-Fredholm obstruction (completed):**
Weakly-null rational Hardy packets give approximate eigenvectors at each
unit-circle parameter, so the unconstrained Toeplitz compression is not
Fredholm there. Their `H0^1` norms diverge, and the paired map's interval
channel is uncontrolled; no conclusion for the exact range follows. Next
study the first-channel asymptotics on these packets with the Sobolev norm
retained. Details:
`research/operators/HP95-238-essential-toeplitz-spectrum.md`.

**HP-95.237 — Unique gamma-phase stationary scale (completed):** The
Toeplitz symbol phase derivative is strictly increasing on positive
frequencies and has a unique zero `tau_L~2pi/a^2` at small Sonine scale
`a=exp(-L)`. This provides a localized frequency for future defect-space
analysis but no range conclusion. Next test scale-localized packets on the
reflected Sobolev domain and couple them to the compact interval channel.
Details: `research/operators/HP95-237-unique-stationary-frequency.md`.

**HP-95.236 — Toeplitz form and Fredholm-route limitation (completed):**
The shifted Sonine component is `T_(m_L)h=Pi_+(m_L h)` on reflected
upper-Hardy data with unimodular gamma-phase symbol. Its phase has no limit
at infinity, excluding direct use of the standard continuous-symbol
Fredholm criterion; generalized oscillatory Toeplitz methods remain open.
Next analyze the defect/range on the reflected Sobolev domain jointly with
the compact interval channel. No index result. Details:
`research/operators/HP95-236-toeplitz-form-of-sonine-channel.md`.

**HP-95.235 — Resolvent spectral range criterion (completed):** For
`B_L=A_LA_L*` and the paired target's spectral measure `mu_y`, exact range
membership is equivalent to finiteness of `integral t^-1 d mu_y(t)` near
zero. Tikhonov corrections and residuals have exact resolvent formulas.
Next estimate the target's small-spectrum mass through the compact first
channel and shifted Hardy projection. `B_L` is an auxiliary range operator,
not a Hilbert–Pólya construction. Details:
`research/operators/HP95-235-resolvent-spectral-range-criterion.md`.

**HP-95.234 — Bounded-correction exact-range criterion (completed):** For
the HP-95.217 target, exact paired range membership is equivalent to
boundedness near zero of the least `H0^1` norm needed to reach a given output
tolerance. The existing HP-95.219 approximation proves finite cost at each
positive tolerance only; the limiting behavior remains unknown. Its
mollifier has `O(delta^-1)` Sobolev cost and an error envelope involving
tails of `G0` and `conjugate(Z) G0`. Classical second/fourth moments give the
nondecisive upper bound `kappa_L(eta)=O(eta^-3 log^4(2/eta))`; seek a
bounded-cost construction or a rigorous divergent lower bound. Numerical
curves are diagnostic only. Details:
`research/operators/HP95-234-quantitative-exact-range-criterion.md`.

**HP-95.231 — Infinite-dimensional graph-domain slice (completed):** For
every `0<a<1`, `C_a intersect Dom(A_0)` is infinite-dimensional. On any
finite set of `N` distinct `k=0` evaluators, the exact HP-95.229 domain
criterion and at most two constraints removing `U_a` give a coefficient
kernel of dimension at least `N-4`; Burnol minimality makes its image
injective. This still does not decide the endpoint-tail affine intersection.
Details: `research/operators/HP95-231-infinite-dimensional-graph-domain-channel.md`.

**HP-95.232 — Paired homogeneous kernel dimension (completed):** At the
common generic scales in HP-95.223, HP-95.222 identifies
`ker(Atilde_L)` with the zeta-weighted multiplier-domain part of `C_a`.
The frequency-generator-domain slice from HP-95.231 embeds in that space
by the `3/8` critical-line growth bound for zeta, so the paired kernel is
infinite-dimensional. Its image also lies in `H0^1`, so if the affine
intersection exists then it is infinite-dimensional; this gives no existence
result. Details:
`research/operators/HP95-232-paired-homogeneous-kernel-infinite-dimensional.md`.

**HP-95.230 — Hermitian kernel orientation audit (completed):** The
disposition table covers every direct Burnol-kernel spelling in the operator
notes. HP-95.100's rational-function nonvanishing proof had cited the wrong
diagonal as an evaluator norm; it is corrected using
`K_Ea(conjugate(sigma),sigma)>0` and minimality. HP-95.193/.194 remain
withdrawn. HP-95.186's projection formula, .187's minimality argument,
.144/.152's real-center formulas, and .164/.165's real-center determinants
are unaffected. Details:
`research/operators/HP95-230-hermitian-kernel-orientation-downstream-audit.md`.

**HP-95.220 / .226 — Actual graph-domain affine intersection:** This is the
highest-priority open question: decide
`ker(Atilde_L) intersect (v0+H0^1(0,infinity))` at a common generic scale.
HP-95.231 proves the homogeneous `C_a` multiplier-domain slice is
infinite-dimensional, but HP-95.226 shows dimension alone cannot imply
affine intersection. Derive a trace/range principle from the paired Hardy
conditions or construct the exact affine element; preserve graph-domain
verification and all source, parity, and summed-domain gates.

**HP-95.229 — Finite evaluator graph-domain criterion (completed):** For
`v=sum c_rho Z^a_(rho,0)`, membership in `Dom(A_0)` is equivalent to the two
linear conditions `sum c_rho E_a(conjugate(rho))=0` and
`sum c_rho E_a(1-conjugate(rho))=0`. Hence three distinct zero evaluators
give a nonzero domain vector. Adding at most two orthogonality constraints
to `U_a` shows that five give a nonzero vector in
`C_a intersect Dom(A_0)` for every `0<a<1`; HP-95.231 strengthens this to
an infinite-dimensional intersection. The first version's opposite
exclusion claim was invalid due to missing conjugation; the correction and
derivation are in
`research/operators/HP95-229-finite-evaluator-combinations-are-domain-regular.md`.
The prescribed endpoint-tail affine condition remains open.

**HP-95.228 — Individual projected evaluator domain obstruction
(completed):** Each evaluator is an adjoint eigenvector of the dense
symmetric restriction, while the ambient frequency multiplier has empty
point spectrum. Burnol's minimality ensures nonzeroness. Details:
`research/operators/HP95-228-projected-evaluator-domain-forces-critical-line.md`.

**HP-95.227 — Direct dual-evaluator obstruction:** The explicit dual vector
`zeta(s)/(s-rho)` fails the generator-domain test for every simple zero at
`a=1`, by the Hardy–Littlewood second moment. HP-95.228 independently
excludes individual projected evaluators at `0<a<1` by the empty point
spectrum of the ambient generator. The productive continuation is now
finite combinations, where high-frequency cancellation may occur; see
HP-95.228. Do not repeat single-vector asymptotic analysis as a route to
regularity.

**HP-95.220 / .226 — Actual graph-domain affine intersection:** The target
remains to decide `ker(Atilde_L) intersect (v0+H0^1(0,infinity))` at a common
generic scale. HP-95.231 proves the multiplier-domain part is
infinite-dimensional; HP-95.232 identifies it with the paired homogeneous
kernel on common generic scales. HP-95.226 still rules out inferring affine
intersection from dimension alone. Next derive consequences from the actual paired
Hardy conditions and `q_c=0` on `I`. Prerequisites: HP-95.212–.225.
Information gain: an exact graph-regular element yields the conditional
pure-Green transfer in HP-95.224; a zeta-specific obstruction closes this
paired route. Design: analyze the coupled support and annihilator constraints,
not dimension-only density. Acceptance: exact endpoint-tail membership or
nonmembership, with graph-domain verification. Preserve the distinction
between the abstract negative control and the actual `C_a`.

**HP-95.220 — Homogeneous kernel and affine intersection:** Exact range
membership is equivalent to nonemptiness of
`ker(Atilde_L) intersect (v0+H0^1(0,infinity))`, where the kernel is the
zero-annihilator, two-channel Sonine class in the zeta-multiplier graph
domain. Existing evidence: HP-95.219's graph-norm closure theorem and
HP-95.220's exact reduction. Hypothesis to test: the homogeneous class may
contain an element in the required affine translate, or a support/regularity
obstruction may rule this out. Prerequisites: HP-95.212–.220, especially the
generic-scale annihilator equivalence and the multiplier graph domain.
Expected information gain: an intersection element advances the candidate
channel; a nonintersection theorem closes this paired branch. Design: analyze
the homogeneous kernel by Hardy/Sonine support and interval annihilation,
attempt an explicit construction, and seek uniqueness or obstruction
counterexamples. Numerical results may suggest a form but cannot establish
intersection. Acceptance: exhibit a rigorously verified element of the
intersection or prove it empty. HP-95.224 shows an exact nonzero-endpoint
solution at a common generic scale automatically supplies the source and
parity gates and yields a pure-Green witness. Preserve the known closure
result. HP-95.232 further shows the homogeneous kernel is infinite-
dimensional at common generic scales; the affine intersection remains
undecided.

**HP-95.225 — Infinite-dimensional evaluator-orthogonal channel:** Burnol's
infinite minimal projected-evaluator family spans `K0^perp` in `K_a`;
HP-95.183 identifies this with `C_a orthogonal-sum U_a`, and HP-95.87/.172
bound `dim(U_a)<=2`. Hence `C_a=K_a intersect P_a^perp` is infinite-
dimensional for all `0<a<1`. This rules out a trivial abstract channel, but
does not by itself show that the multiplier graph domain or endpoint-tail
affine class intersects it; HP-95.231 supplies the former. Details:
`research/operators/HP95-225-infinite-dimensional-evaluator-orthogonal-channel.md`.

**HP-95.224 — Conditional transfer to a pure-Green witness:** Constructed
smooth sources with arbitrary nonzero endpoint pairs and both zero moments;
the `3/8` critical-line bound puts them in `D_a` while their endpoint traces
exclude `H0^1`. Any exact paired preimage at a common generic scale then
cancels the full generator tail and, by parity projection, meets the
HP-95.172 pure-Green criterion. This does not produce the exact preimage.
Acceptance: apply only after exact paired membership is established. Details:
`research/operators/HP95-224-source-and-parity-transfer.md`.

**HP-95.222 — Identify the paired kernel with the evaluator-orthogonal
Sonine channel:** At HP-95.174 generic scales, the homogeneous kernel is the
multiplier-domain part of `C_a=K_a intersect P_a^perp`. This exact shift
identification turns the affine intersection into an endpoint-tail question
inside the existing orthogonal channel. The equality uses the weighted
source-density hypothesis only to identify local annihilation with
orthogonality to all of `P_a`. Existing evidence: HP-95.174, .217, .220, and
the explicit phase/interval calculation in .222. Test whether the prescribed
tail is attainable in this `C_a` slice; an exact element advances the
candidate, while a nonintersection theorem rules out this paired route.
Acceptance: prove membership or nonmembership without numerical inference;
HP-95.224 supplies the conditional source, parity, and summed-domain transfer
from any exact nonzero-endpoint solution.
Details: `research/operators/HP95-222-kernel-as-evaluator-orthogonal-sonine-channel.md`.

**HP-95.223 — Common generic-scale prerequisite:** Verified that the
HP-95.104 source-density set (complement of an at-most-countable exceptional
set) intersects the HP-95.131/.136 open-dense, full-measure parity set in a
dense, full-measure set. This confirms HP-95.222's generic hypothesis is
nonvacuous, but does not decide any named scale or the affine intersection.
Details: `research/operators/HP95-223-common-generic-scale-set.md`.

**HP-95.221 — Graph core for the paired multiplier:** Completed theorem:
For any measurable Fourier multiplier of growth order at most one,
`H0^1(0,infinity)` is graph-norm dense in its half-line graph domain. The
zeta multiplier satisfies this with exponent `3/8`. Thus restricting the
paired map to `H0^1` does not change the closure of its range. This does not
imply exact range membership or density inside the homogeneous kernel.
Details:
`research/operators/HP95-221-halfline-multiplier-graph-core.md`.

**HP-95.219 — Approximate paired-range membership:** HP-95.219 proves the
specific target lies in the norm closure of the paired range by translating and
mollifying the inverse transform of the baseline in the zeta-multiplier
graph norm. Exact membership is the separate HP-95.220 affine-kernel
intersection question. This checkpoint is analytically established by
support-preserving translation and mollification; it does not decide exact
range membership or the HP-95.174 gates. Details:
`research/operators/HP95-219-paired-target-is-in-range-closure.md`.

**HP-95.218 — Distributional adjoint characterization (support result):**
The adjoint kernel is exactly described by the distributional support test
in `research/operators/HP95-218-adjoint-test-for-paired-range.md`. The
uncoupled `phi=0` case cannot obstruct the target. HP-95.219 independently
shows that no adjoint obstruction separates this target from the range
closure, without requiring a distributional Hardy inner product. Retain this
criterion for other targets and for auditing normalization; do not repeat it
as the current closure question.

**Resolved closure question — HP-95.217/219:** In shifted half-line
coordinates, `c in K_a` requires both `G` and
`J_LG=exp(-2iLtau)chi(1/2-i tau)G(-tau)` to be lower-Hardy. For the
HP-95.213–.214 affine tail class, the generic-scale annihilator and Sonine
conditions give the target pair
`(-r0,-Pi_+J_LG0)` in the range closure of
`u |-> (T_Lu,Pi_+J_L Fourier(u))`, by the support-preserving graph-norm
approximation in HP-95.219. Exact membership and the HP-95.174 gates remain
open. Prerequisites for the remaining question: HP-95.14/.174/.212–.219 and
Burnol's cosine/Mellin identity. Information gain: an exact preimage yields
a candidate coupled channel; an exact range obstruction closes this branch
at the paired level. Design: analyze the trace-zero domain and seek an exact
preimage or range obstruction. Dependencies: multiplier bounds, cosine
transform, Sonine Fredholm structure. Acceptance: solve the specific range
equation exactly and verify all source/domain conditions, or prove
nonmembership. Details:
`research/operators/HP95-217-sonine-as-second-hardy-condition.md`.

**HP-95.216 — Specific defect in the compact correction range:** For fixed
`L`, the perturbation map from `H0^1(0,infinity)` to `L2(0,2L)` is compact,
and its range is meagre. The exact equation asks whether the HP-95.215
baseline defect lies in that range after intersecting with the Sonine
constraint. HP-95.219 proves the paired target is in the range closure, but
not in the exact range. Prerequisites: HP-95.14/.174/.212–.216. Expected
information
gain: an exact preimage yields a candidate coupled channel; a range
annihilator rules out this endpoint branch. Design: characterize the
particular baseline defect and search for an exact range identity or
orthogonality obstruction. Dependencies: Fourier conventions, convexity,
Sonine Fredholm data. Acceptance: an exact preimage or rigorous nonmembership
proof under the full constraint; compactness and finite projection do not
decide membership. Details:
`research/operators/HP95-216-compact-annihilator-correction-map.md`.

**HP-95.215 — Baseline annihilator defect and correction range:** The
canonical HP-95.213 tail satisfies `conjugate(Z)G0 in L2(R)` by the
classical fourth-moment estimate, so its annihilator defect on `(0,2L)` is
well-defined. Question: can a multiplier-domain-safe `H0^1` perturbation
cancel that defect while meeting `c in K_a`? Prerequisites:
HP-95.14/.174/.212–.215. Expected information gain: a preimage would supply
the first exact coupled channel candidate; a range obstruction may yield
separate domain regularity. Design: identify the baseline inverse transform,
then characterize the weighted `H0^1` multiplier domain and restricted
Sonine range. Dependencies: exact Fourier convention, Ingham fourth moment,
Sonine Fredholm data. Acceptance: exact domain vector or rigorous range
obstruction, independently checked; finite projections alone do not pass.
HP-95.216 extends the multiplier-domain result to the entire affine class.
Details: `research/operators/HP95-215-baseline-multiplier-domain.md`.

**HP-95.214 — Annihilator range on the affine Sobolev class:** All
support-only endpoint-tail solutions are `G0+Fourier(H0^1(0,infinity))` by the
exact Fourier/Sobolev classification in
`research/operators/HP95-214-affine-hardy-cancellation-class.md`.
Question: does the interval annihilator have the required range on this
affine class after intersecting with the Sonine condition `c in K_a`?
Prerequisites: HP-95.14/.174/.212–.217. Expected information gain: an
exact preimage gives the missing channel correction; a range obstruction
could prove separate domain regularity. Design: characterize the domain of
the paired map in HP-95.217, with its compact annihilator component, and seek
an exact target preimage or separating functional. HP-95.216 shows all
perturbation products lie in `L2`; HP-95.217 supplies the exact second
Hardy condition. The specific paired target is in the range closure by
HP-95.219; exact range membership remains unresolved.
Dependencies: Sonine Fredholm characterization and HP-95.174 domain
equivalences. Acceptance: an actual admissible domain vector or a theorem
forcing separate regularity, independently checked. Approximate
cancellation is insufficient.

**HP-95.213 — Joint Sonine/annihilator range:** The support-only Hardy
quotient is solved affirmatively for every endpoint pair by the pole-
subtracted construction in
`research/operators/HP95-213-support-only-hardy-tail-is-solvable.md`.
Question: does the prescribed Hardy tail exist? Yes, as proved in HP-95.213.
It remains necessary to impose the interval annihilator and `c in K_a`.
HP-95.215/.216 prove the zeta multiplier is `L2` on the entire affine class;
HP-95.217 writes the remaining Sonine condition as a second Hardy
projection. The paired target is in the range closure by HP-95.219; exact
range membership remains unresolved. Details and limitations:
`research/operators/HP95-213-support-only-hardy-tail-is-solvable.md`.

**HP-95.212 — Half-line Wiener–Hopf test:** Translation by the support edge
puts the source and annihilator gap on `(0,2L)`. The shifted channel
transform `G` is lower-Hardy, the annihilator is
`F^(-1)[conjugate(Z)G]=0` on that interval, and smooth endpoint data impose
`tau G+Z(alpha-beta exp(-2iLtau))/i in L2` at high frequencies. This is an
exact reformulation; `c in K_a` remains independent. Prerequisites:
HP-95.14/.174/.209. Design: test Hardy quotient membership, then impose the
interval annihilator and Sonine condition. The first test is resolved in
HP-95.213. Details:
`research/operators/HP95-212-half-line-hardy-normalization.md`.

**HP-95.211 — Complementary-channel moment range:** For every actual
`k in D_E`, `ell((A0+i)k)=0` by the support-gap integration by parts.
Therefore HP-95.180's Green trace equals a nonzero constant times
`-ell(P_C(A0+i)k)`. The trace question is exactly whether this Mellin
functional vanishes on the actual `C`-channel output range. Prerequisites:
HP-95.172/.173/.180 and the generic-scale hypotheses. Information gain: an
actual nonzero value proves the full Green block; universal vanishing
reduces the operator analysis to the remaining slope condition. Design:
characterize `P_C(A0+i)D_E` with HP-95.174's annihilator equation and test
the Mellin functional without replacing exact range elements by
approximants. Acceptance: an admissible witness or universal-vanishing
proof. Details:
`research/operators/HP95-211-trace-as-complementary-channel-moment.md`.

**HP-95.210 — Does the projected power vector survive in the larger
adjoint?** For `T0=A0|D_E` on `E0`, the actual Mellin trace vanishes on its
projected generator range exactly iff the `+i` deficiency representative
`q_a=P0(1_(a,infinity)t^(-3/2))` belongs to `Dom(T0^*)` with
`T0^*q_a=i q_a`. This is the strongest exact operator-side reduction so
far, but remains equivalent to the Green-trace question. Prerequisites:
HP-95.173/.176/.180/.182. Information gain: deciding this adjoint-domain
test settles the trace branch and selects either domain splitting or the
remaining slope condition. Design: evaluate the adjoint identity on the
exact source/annihilator characterization; require an actual vector or a
universal bound. Caveat: `S0` is on `K0` and need not be dense on `E0`, so
ordinary same-space extension theorems cannot be invoked. Details:
`research/operators/HP95-210-trace-as-adjoint-eigenvector-survival.md`.

**HP-95.209 — Exact endpoint-forced cancellation tail:** For a smooth
zero-extended source with endpoint values `alpha,beta`, the source transform
has boundary term `B_L/(i tau)`. The coupled generator-domain condition
therefore requires `tau C_c + Z B_L/i` to be square integrable at high
frequency. This isolates the precise tail the orthogonal channel must
provide but does not show it satisfies the annihilator constraint or
construct a pair. HP-95.83/.84 show the uncoupled fixed-radius obstruction
already covers all radii except a dimension-zero set of irrational
`exp(2L)` values. Priority: high, because it directly sharpens the actual
Green-trace question. Prerequisites: HP-95.14/.79/.80/.174. Design: combine
the tail with `F^{-1}[conjugate(Z) C_c]|_I=0`; seek a multiplier/support
obstruction or exact admissible pair. Acceptance: resolve existence for at
least one actual source, or prove separate domain regularity. Verify all
Fourier signs and exact domain assumptions. Details:
`research/operators/HP95-209-endpoint-forced-cancellation-tail.md`.

**HP-95.175 — Invariant channels do not decide domain splitting:** The
weighted source annihilator shows `C=K_a intersect P_a^perp` is invariant
under `A0` on its domain, as is `K0`. A parity-compatible periodic
derivative counterexample falsifies the inference that this forces a split
domain, even when both channels and the coupled vector are parity-stable.
The Zetral Green-trace range is still unknown. Full argument and negative
control: `research/operators/HP95-175-invariant-channels-domain-coupling.md`.

**HP-95.176 — Deficiency-coordinate Green-trace criterion:** For a generic
scale, the trace vanishes on `k` exactly when its two deficiency pairings
vanish; parity reduces this to one scalar. The range on the actual
zero-residue domain is unknown. Next derive the normalized deficiency
representative in source coordinates and evaluate that scalar. Details:
`research/operators/HP95-176-deficiency-coordinate-test-for-green-trace.md`.

**HP-95.177 — Global deficiency transform in the trace pairing:** The
actual trace coordinate is an absolutely convergent Fourier integral, but
the local deficiency ODE does not determine the global transform in it.
Next seek a weighted reproducing-kernel formula; do not infer its value from
the local profile. Details:
`research/operators/HP95-177-weighted-frequency-trace-pairing.md`.

**HP-95.178 — Localized exponential trace functional:** The parity Green
coordinate is a nonzero constant times the bounded weighted-source
extension of the `e^{-x}` moment on `T_a^{-1}P0(A0+i)D_E`; the other two
local profile moments vanish on `K0`. The closed graph result HP-95.179
identifies it with ordinary `Fh(-i)`. Determine this functional's range.
Details:
`research/operators/HP95-178-localized-exponential-trace-functional.md`.

**HP-95.179 — Quantitative weighted-source embedding:** The closed graph
theorem proves `||h||_2 <= C_a ||h||_(D_a)` at each fixed scale, but gives no
constant. An explicit or uniform bound could enable rigorous off-axis
moment estimates; test uniformity against frequency shifts near zeta zeros.
Details: `research/operators/HP95-179-weighted-source-controls-L2.md`.

**HP-95.180 — Mellin trace at `s=3/2`:** The generic pure-Green coordinate
is a nonzero scalar multiple of
`∫[P0(A0+i)k](t)t^(-3/2)dt`. The integral converges absolutely; whether it
vanishes on the actual zero-residue domain is unresolved. Determine its
range by exact source/domain analysis, not finite approximation. Details:
`research/operators/HP95-180-half-plane-mellin-trace-criterion.md`.

**HP-95.181 — Trace image is zero or the full Green quotient:** The image
is invariant under its boundary complex structure and cosine parity.
Therefore it is zero or all of `B0`, and one witness forces both parity
lines to be full. The actual witness/vanishing question remains open.
Details:
`research/operators/HP95-181-parity-paired-green-trace.md`.

**HP-95.182 — Projected power deficiency vector:** The `+i` deficiency
line of `S0` is spanned by the ambient projection onto `K0` of
`1_(a,∞)t^(-3/2)`. Its explicit projection and norm are not known. Compute
it through the Sonine/Fredholm model and evaluate the trace range. Details:
`research/operators/HP95-182-projected-power-deficiency-vector.md`.

**HP-95.183 — Infinite evaluator correction:** The projection onto `K0`
equals the compact Fredholm projection onto `K_a` minus projection onto
the closed span of the Sonine-projected zero evaluators. The second stage
is infinite dimensional; seek a stable Gram/frame formula with a rigorous
tail bound. Details:
`research/operators/HP95-183-sonine-projection-evaluator-correction.md`.

**HP-95.189 — Zero-dependent witness optimization:** A fixed-profile
frequency modulation has exponentially large raw witness norms because
of low-frequency leakage amplified by the Gamma factor; its normalized
conditioning effect remains unknown. Question: can `theta_rho` adapted to
each zero suppress the leakage, or is there a support-uncertainty lower
bound? Prerequisites: HP-95.188/.190/.191 and exact Mellin/Fourier
normalization. Information gain: a quantitative frame route or a broader
obstruction. Design: formulate the quadratic minimization of (2) subject
to `theta_hat(rho)=1`, then analyze the restricted positive operator
before finite experiments. Dependencies: zero ordinates, support
concentration and zeta derivative bounds. Acceptance: rigorous normalized
profile construction or a lower bound for the constrained infimum combined
with evaluator norms. Independently check support and Gamma tails; raw
witness growth is insufficient. Details:
`research/operators/HP95-189-frequency-modulated-witness-leakage.md`.

**HP-95.233 — Corrected critical-line evaluator scale (completed):** The
Hermitian diagonal is the derivative limit
`2 Re(E_a'(rho) conjugate(E_a(rho)))`, not the analytic diagonal. The
explicit structure function and its compact-cosine `O_a(1/t)` tail give
`||z_rho|| <= C_a |gamma|^(-1/4) sqrt(log(2+|gamma|)) exp(-pi|gamma|/4)`.
With HP-95.189's polynomial source bound, the normalized fixed-witness
product is at most `C |gamma|^(M-2) sqrt(log|gamma|)/|zeta'(rho)|`.
Bui–Florea–Milinovich's RH-conditional separated-family estimate then gives
a dyadic squared contribution `O(T^(2M-5/2+epsilon) log T)`, which grows
even for optimistic `M=2+eta`. It does not yield a frame bound; close pairs
remain outside that theorem. The former HP-95.193/.194 exponents are
withdrawn. Details:
`research/operators/HP95-233-corrected-critical-line-evaluator-scale.md`.

**HP-95.195 — Burnol scale phase-density obstruction:** The explicit
Sonine structure function gives `phi_a(T)=theta(T)-T log(a)+o(1)`. For
every fixed `0<a<1`, canonical de Branges phase spectra have a positive
linear excess over the total multiplicity-counted zeta zero count, ruling
out exact spectral equality at those scales. This is specific to `B(E_a)`;
it does not exclude `a=1`, variable scales, or other spaces. Next examine
the scale-one phase congruence at each zeta ordinate. HP-95.196 completes
that endpoint check under RH. Prerequisites: Burnol Theorem 8, de Branges
phase spectra, and Riemann–von Mangoldt.
Information gain: an unconditional counting obstruction for the fixed
subunit scale family. Design: use the L1 structure-function tail and
Riemann–Lebesgue, then compare counts with multiplicity. Acceptance: exact
scale/sign conventions and a scope-limited no-go. No novelty claim.
Details: `research/operators/HP95-195-burnol-scale-phase-density-obstruction.md`.

**HP-95.196 — Scale-one phase equidistribution obstruction:** At `a=1`,
the Burnol phase is `theta(T)+o(1)`. Exact spectral matching would force
`exp(2i theta(gamma_n))` to converge to a constant; Arias de Reyna's
unconditional `kappa=1` mean theorem instead has limit zero. Therefore no
scale-one canonical extension matches the zeta ordinate set under RH, with
no simplicity assumption. Together with HP-95.195, fixed `0<a<=1` is
ruled out (unconditionally below one, RH-conditionally at one). Next test
whether `a(T)->1` has a nontrivial operator limit. Prerequisites: Burnol
Theorem 8, de Branges phase spectra, and Arias de Reyna Corollary 3.2.
Information gain: closes the endpoint left by the phase-count argument.
Design: compare the exact phase congruence with the normalized-zero
exponential mean. Acceptance: preserve RH dependence and multiplicities.
Details: `research/operators/HP95-196-scale-one-phase-equidistribution-obstruction.md`.

**HP-95.197 — Uniform moving-scale phase and rate:** The rescaled
Fredholm kernels vary continuously near `a=1`; uniform inverse and `C1`
bounds give a uniform `1/t` tail and a phase formula uniform in scale.
Matching zero counts within the Riemann–von Mangoldt `O(log T)` error
requires `1-a_T=O(log(T)/T)`. This does not yield an operator limit.
Prerequisites: HP-95.195/.196 and Burnol Lemma 2/Theorem 7–8.
Information gain: a necessary tuning rate and the separation of phase
matching from operator convergence. Design: rescale to `(0,1)`, prove
uniform Fredholm control, integrate by parts for the tail, then use
uniform Riemann–Lebesgue. Acceptance: uniform constants and an explicit
statement of the missing common-space/resolvent step. Details:
`research/operators/HP95-197-uniform-scale-phase-near-one.md`.

**HP-95.198 — Strong limit of Sonine projections:** The block-Fredholm
projector and uniform Neumann series prove `Pi_(K_a)->Pi_(K_1)` strongly in
the shared ambient `L2` as `a->1`. This is only the first Sonine projection;
the evaluator correction defining `K_0(a)` and operator domains remain
uncontrolled. Prerequisites: HP-95.183/.186/.197 and Burnol Lemma 2/Theorem
4. Information gain: confirms a common-space subspace limit while isolating
the exact missing stages. Design: rescale the cosine compression, obtain a
uniform contraction near one, and pass to the strong limit in the block
resolvent. Acceptance: exact projector identity and distinction from
resolvent convergence. Next: study continuity of the evaluator correction.
Details: `research/operators/HP95-198-strong-limit-sonine-projections.md`.

**HP-95.199 — Strong collapse of the zero-corrected channel:** The
subspaces `K0(a)` are nested by scale-independent Mellin zero-jet
constraints. Burnol's completeness theorem at `a=1` makes their intersection
zero, hence their projections converge strongly to zero. The HP-95.182
projected power vector also vanishes in norm. No rate or normalized
deficiency/operator limit follows. Prerequisites: HP-95.12/.182/.183/.185
and Burnol Proposition 2.2/Theorem 3.1. Information gain: closes the
qualitative evaluator-correction limit without assuming continuity of
individual zero evaluators. Design: nesting, endpoint completeness, and
monotone projections. Acceptance: retain multiplicity jets and identify
the zero intersection. Next: seek a quantitative rate or normalized-line
limit. Details:
`research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md`.

**HP-95.204 — Weak escape under every multiplicative dilation:** For any
`a_n->1-` and `c_n>0`, unit vectors in `D_(c_n)K0(a_n)` are weakly null.
Finite positive scale limits use the HP-95.199 projection collapse;
extreme scales force one physical/Fourier gap to infinity. This closes the
entire pure-dilation family in the common ambient space. Prerequisites:
HP-95.199/.201/.203. Acceptance: prove all three scale regimes and the
projection consequence without claiming a quantitative rate. Next: seek a
non-dilation transport that explicitly maps domains and Green forms.
Details: `research/operators/HP95-204-all-dilation-transports-escape-weakly.md`.

**HP-95.205 — Mellin spectral-phase transport:** For a normalized deficiency
line `y_a`, commuting phase multipliers `m_a(A)` preserve the ambient
dilation generator and each-scale Green form. A nonzero strong line limit is
possible exactly when the Mellin spectral moduli `|FW y_a|` converge
strongly. The general criterion is proved, but the actual moduli are
unresolved because the projected-evaluator correction in `q_a` lacks a
quantitative bound. Prerequisites: HP-95.182/.183/.186/.199/.204. Next derive
or refute Cauchy convergence of the normalized moduli using the Fredholm and
evaluator formulas. Acceptance: a rigorous estimate/counterexample for the
actual `q_a`, not an abstract phase-selection argument. If convergence
holds, separately prove full transported-domain and Green-form limits.
Details: `research/operators/HP95-205-mellin-phase-transport-criterion.md`.

**HP-95.206 — Test the endpoint-collapse inference:** Strong collapse of
nested subspace projections alone does not decide phase transport. Two
orthonormal tail-space models demonstrate constant moduli that can be
rephased and disjoint moduli that cannot. This is not an example in the
actual Sonine/co-Poisson spaces. The next required input is a zeta-specific
norm-tail/frame estimate for HP-95.183/.186's projected-evaluator correction.
Acceptance: estimate or counterexample for the actual correction, not a
generic Hilbert-space model. Details:
`research/operators/HP95-206-endpoint-collapse-does-not-control-phase-moduli.md`.

**HP-95.207 — Relative projected-evaluator tail:** For the finite span
`G_(a,N)` and full evaluator closure `G_a`, orthogonality gives a normalized
vector error at most `delta_(a,N)/||q_a||`, where
`delta_(a,N)=||(Pi_Ga-Pi_GaN)x_a||`. HP-95.186 supplies finite Gram values;
the infinite residual tail and a lower bound for `||q_a||` remain open.
Next target an explicit `N(a)` with relative tail tending to zero, or a
rigorous obstruction. Pointwise-in-a convergence is too weak. Details:
`research/operators/HP95-207-normalized-evaluator-tail-criterion.md`.

**HP-95.203 — Collapse after support-normalizing dilation:** The unitary
`D_(1/a)` fixes the physical support gap but sends the cosine-transform gap
to `a^2`; the Mellin zero jets are unchanged. These transported spaces are
nested and their projections converge strongly to zero by endpoint
completeness. Prerequisites: HP-95.03/.199/.200. Acceptance: preserve both
gaps and all multiplicity conditions; no resolvent inference. Next: test
only transports with an explicit limiting action on domains and Green
forms. Details:
`research/operators/HP95-203-support-normalizing-dilation-collapse.md`.

**HP-95.202 — Trivial limit under fixed-complement padding:** For generic
`a`, take any self-adjoint extension on `K0(a)` and pad by `cI` on its
ambient orthogonal complement. Strong collapse of the projections forces
strong-resolvent convergence to `cI`, uniformly over extension choices.
Prerequisites: HP-95.117/.199. Acceptance: prove the direct-sum resolvent
estimate for every nonreal parameter; do not generalize to other
identifications. Next: make any proposed transported domain and Green-form
maps explicit. Details:
`research/operators/HP95-202-trivial-padded-strong-resolvent-limit.md`.

**HP-95.201 — Strong unitary transport obstruction:** Combine the strong
collapse of `K0(a)` with strong-* convergence of ambient unitaries. Test
whether any relevant common-space identification meets this condition and
then compare domains and Green forms. Prerequisites: HP-95.199/.200.
Acceptance: keep the obstruction restricted to strongly convergent unitaries;
do not infer a general resolvent no-go. Verification: prove adjoint strong
convergence and check the weak-pairing argument.

**HP-95.200 — Weak escape of normalized deficiency lines:** Strong
collapse of `K0(a)` implies any unit vectors in those subspaces are weakly
null in ambient `L2`; hence the normalized HP-95.182 representative and
rank-one line projection vanish in the identity embedding. This excludes a
nonzero strong line limit there, but permits transported unitary limits.
Prerequisites: HP-95.182/.199. Information gain: identifies the precise
failure mode for naively normalizing the vanishing vector. Design: apply
the strong projection limit to fixed test vectors. Acceptance: restrict to
scales where the representative is nonzero and avoid claims about
resolvents. Next: assess common-space unitary transport. Details:
`research/operators/HP95-200-weak-escape-of-deficiency-lines.md`.

**HP-95.194 — Negative-moment obstruction for fixed witnesses (revised):**
With the corrected HP-95.233 evaluator norm, the separated-family estimate
still leaves a growing dyadic squared sum, now with exponent
`2M-5/2+epsilon` and a logarithmic factor. This closes only the fixed-witness
route using the stated polynomial source estimate; it does not rule out
better zero-adapted witnesses or a frame bound. Bui–Florea–Milinovich's
Theorem 1.1 is RH-conditional and does not control close-pair zeros.
Details: `research/operators/HP95-194-negative-moment-obstruction.md`.

**HP-95.192 — Off-critical evaluator norm bound (closed):** Support and
Mellin Cauchy give explicit evaluator-norm bounds for `Re(rho)!=1/2`; these
diverge on the critical line. HP-95.233 supplies the separate corrected
critical-line bound. Preserve this as a negative boundary-case result. Details:
`research/operators/HP95-192-off-critical-evaluator-norm-bound.md`.

**HP-95.191 — Scale-invariant conditioning:** For `d_rho=||z_rho||`,
unit-normalizing evaluator vectors changes their global dual witnesses to
`d_rho b_rho`; hence the frame criterion uses
`sum d_rho^2||b_rho||^2`. HP-95.189's raw witness growth gives no
normalized obstruction. Question: estimate this product from the HP-95.186
Fredholm diagonal and corrected Mellin norm. Prerequisites: HP-95.186/.188-
.190. Information gain: normalized frame lower bound or obstruction.
Design: combine exact formulas, then rigorous asymptotics; finite interval
blocks are diagnostic only. Dependencies: evaluator diagonal and zeta
derivative bounds. Acceptance: rigorous scale-invariant block estimate.
Audit scalar normalization. Details:
`research/operators/HP95-191-scale-invariant-evaluator-conditioning.md`.

**HP-95.188 — Biorthogonal witness conditioning:** Burnol's Theorem 6.7
proof constructs a simple-zero biorthogonal witness from a test Mellin
transform; its norm gives `lambda_min >= 1/sum ||b_rho||^2`. Determine if
test functions can be chosen uniformly and derive multiplicity-jet
witnesses. Prerequisites: HP-95.186/.187 and Mellin Plancherel.
Information gain: a controlled block condition estimate or proof that this
construction is quantitatively too weak. Design: optimize compactly
supported test functions against the exact Mellin norm, analytically before
interval computation. Dependencies: zeta derivative, Gamma and support
Paley-Wiener bounds. Acceptance: explicit blockwise/uniform estimate or a
rigorous obstruction for a stated test class; independently audit
normalization and conjugation. Details:
`research/operators/HP95-188-biorthogonal-witness-conditioning-criterion.md`.

**HP-95.187 — Evaluator minimality and conditioning:** Burnol 2004,
Proposition 2.2/Theorem 3.2, proves the projected zeta evaluators are
minimal but incomplete for `a<1`. Hence finite Gram blocks of distinct
indices are positive definite and their complement is `K0`; no uniform
conditioning follows. Question: how do smallest block eigenvalues decay?
Prerequisites: HP-95.186 and fixed evaluator normalization/enumeration.
Information gain: stability of finite approximation or a route-blocking
decay result. Design: derive analytic entries, then use frozen interval
blocks only to falsify bounds. Dependencies include zero spacing and
evaluator norm estimates. Acceptance: a rigorous lower-eigenvalue bound
or rigorous asymptotic decay against a stated candidate. Audit source
notation and distinguish conditioning from finite invertibility. Details:
`research/operators/HP95-187-burnol-minimality-finite-gram-audit.md`.

**HP-95.186 — Projected-evaluator Fredholm Gram system:** Exact finite
Gram/target formulas follow from the HP-95.183 block inverse; for `a<1/2`
each projected vector has a certified Neumann truncation error. Seek a
full-family frame or tail estimate, including lower singular-value control.
Prerequisites: HP-95.12/.172/.183/.185 and explicit evaluator norms.
Information gain: convert finite systems to a controlled deficiency-vector
approximation or quantify instability. Design: derive symbolic entries,
apply the Fredholm error bound, and test candidate frame constants on
finite blocks; numerical failure is diagnostic only. Acceptance requires
a rigorous infinite-family remainder/frame estimate or a rigorous
counterexample to a stated candidate. Independently check signs, convention,
and interval arithmetic. Details:
`research/operators/HP95-186-projected-evaluator-fredholm-gram.md`.

**HP-95.185 — Effective evaluator tail:** Countable dense projected
evaluators give qualitative norm convergence of finite projections to the
deficiency vector, but an `ell2` construction proves no rate follows from
density alone. Seek an actual frame/coefficient bound after separating the
finite `U` channel. Prerequisites: HP-95.12/.172/.183/.184 and a normalized
enumeration of projected evaluators. Information gain: a certified full
vector approximation, or a concrete instability barrier. Design: derive
the exact projected Gram/target system, then prove candidate bounds before
interval falsification. Acceptance: a rigorous explicit remainder tending
to zero, or a rigorous obstruction to a stated bound; finite Gram data do
not suffice. Independent proof audit required. Details:
`research/operators/HP95-185-no-universal-evaluator-tail-from-density.md`.

**HP-95.184 — Small-scale Sonine tail:** For `a<1/2`, the first Fredholm
projection has an explicit geometric `L2` remainder. The infinite
projected-evaluator correction remains uncontrolled; seek a separate tail
bound before claiming an approximation to the deficiency vector. Details:
`research/operators/HP95-184-small-scale-sonine-projection-tail.md`.

**HP-95.174 — Weighted-frequency cancellation system:** Generically,
`K0` is the zero-moment source channel, while
`C=K_a intersect P_a^perp` is described by the distributional annihilator
`F^{-1}(conjugate(zeta)F(Wc))=0` on `I`. A pure-Green witness requires both
components to fail separate generator-domain regularity while
`tau*(zeta*Fh+F(Wc))` is in `L2`. This is an exact source-side problem; no
solution or impossibility proof exists. Details:
`research/operators/HP95-174-frequency-cancellation-system.md`.

**HP-95.173 — Dense zero-residue domain and Green trace:** A finite-rank
right inverse shows `Dom(A0) intersect E0` is Hilbert-dense in
`E0=K0 orthogonal-sum C` generically. The restriction is closed symmetric,
and its continuous Green trace vanishes exactly when the zero-residue
domain splits. The trace range is unknown. Details:
`research/operators/HP95-173-zero-residue-domain-trace.md`.

**HP-95.172 — Orthogonal Sonine channels:** `K_a` splits as
`K0 ⊕ (K_a intersect P_a^perp) ⊕ P_K(P1)`; on the generic projection set
the final summand is two-dimensional. HP-95.171's pure-Green witness is a
domain-coupling pair `k0+c` across the first two channels, with neither
component individually in `Dom(A0)` but their sum in `Dom(A0)`. Whether the
zero-residue domain splits is unknown; if it does, the HP-95.170 slope test
still remains. Detailed proof and acceptance criteria:
`research/operators/HP95-172-orthogonal-sonine-channel-splitting.md`.

**HP-95.171 — Pure-Green kernel criterion:** On the common generic set, a
full parity data block (and hence nonsymmetry by HP-95.170) is equivalent to
an actual domain vector with zero `R` coordinate and nonzero class
`[P0k] in Dom(S0*)/Dom(S0)`. Equivalently, the `K0` component of a vector
in `Dom(A_0) intersect (K0 + (K_a intersect P_a^perp))` must leave
`Dom(S0)`. No witness is known. If both parity kernels have zero Green
class, the images are graph lines and the scalar slope condition remains.
Full prerequisites, design, falsification and acceptance requirements:
`research/operators/HP95-171-pure-green-kernel-criterion.md`.

**Parked literature watch — Alpöge–Claude RH announcement:** Read-only
screened `research/alpoge-integration` at upstream commit
`9870584c8554dad37958be60836b03dfa9c1b7b5`; branch remains parked. The
2026-12-04 Clay update acknowledges the formal proof announcement while
emphasizing that rigorous human understanding is still being established.
Holtz arXiv:2612.03144 and Askianakis arXiv:2612.00887 each leave a key
arithmetic estimate unresolved in their human-readable reconstructions.
The arithmetic exterior-volume determinant does not currently provide a
domain-compatible Hilbert-space map for HP-95. Keep the active operator
campaign unchanged. Screening and source details:
`research/discovery/2026-12-04-alpoge-claim-screen.md`.

**HP-95.160 — Full defect-domain annihilator (partly solved):** The full
six-coordinate image from HP-95.118 has an exact coupled adjoint equation
including the `K0` Green term. HP-95.169 provides two explicit nonzero
solutions with zero Green functional; hence the image has codimension at
least two on the common generic set. Remaining work is the full image and
Green form on actual data. This does not settle symmetry. Full question,
dependencies, falsification and acceptance tests:
`research/operators/HP95-160-full-defect-image-annihilator.md`.

**HP-95.164 — Small-window center-mode determinant (proved candidate
exclusion):** The HP-95.163 membership forces a 2-by-2 determinant to vanish.
Its leading exponential polynomial is nonzero, so the center mode is absent
on a relatively dense and positive-lower-density set of small logarithmic
scales. This does not compute the full annihilator. Next test real-analytic
dependence to control the exceptional-scale set; in parallel continue
HP-95.160's full domain-annihilator equations. Full proof and backlog:
`research/operators/HP95-164-small-window-center-mode-determinant.md`.

**HP-95.165 — Analytic exceptional-scale set (proved):** The Mellin tail is
rewritten as a full transform minus a compact integral, proving the exact
two-zero determinant real-analytic. Combined with HP-95.164's nonzero
small-window polynomial, the candidate-membership scales lie in a discrete
measure-zero set. The exceptional set may include `a=1/2`; no full
annihilator or symmetry conclusion follows. Next enclose `Delta(1/2)` and
continue HP-95.160 independently. Full proof:
`research/operators/HP95-165-analytic-exception-set.md`.

**HP-95.166 — Half-scale parity projection certificate (verified within
scope):** Corrected Arb intervals for both parity Mellin values exclude zero
at `a=1/2`; with HP-95.86 this gives `0<alpha_±<1` and both separate
residue marginals onto `P1`. This repairs the old withdrawn HP-95.125
numerical premise. The joint image at `a=1/2` still depends on the density
gate in HP-95.168. HP-95.169 later determines the generic joint image.
Next analyze `Delta(1/2)` and the Green coordinate. Full evidence:
`research/operators/HP95-166-half-scale-parity-projection-witness.md`.

**HP-95.167 — Derivative marginal audit:** Independently rederived the
annihilator identity behind HP-95.136 and verified that HP-95.166's
inequalities make the derivative marginal onto at `a=1/2`, just as the
zeroth-order residue marginal is onto. These separate results do not settle
the coupled six-coordinate image or Green form. Full audit:
`research/operators/HP95-167-derivative-marginal-audit.md`.

**HP-95.168 — Half-scale Green-model applicability:** HP-95.104's domain
density result is generic outside an unidentified countable set. Burnol's
Theorem 6.28 permits endpoint strict inclusion and does not exclude
`a=1/2`. The marginal results do not supply density of the `K0` restriction
needed for HP-95.118's Green quotient. Prove or disprove the exact endpoint
equality `W_(1/2)=W'_(1/2)`; otherwise keep the six-coordinate result at
generic scales. Details:
`research/operators/HP95-168-half-scale-density-gate.md`.

**HP-95.169 — Generic joint residue image (proved):** HP-95.90's parity
adjoint pair yields two exact independent annihilators; with the generic
onto `R` marginal, the joint `(Rk,RA_0k)` image is exactly `graph(T)`,
where `T` swaps parity and `T^2=-(1/4)I`.
These extend with zero Green functional to two constraints on the full
six-coordinate image. The Green-augmented image and symmetry remain open.
Details, parameter set, and sign audit:
`research/operators/HP95-169-generic-joint-residue-image.md`.

**HP-95.170 — Green-cancellation dichotomy:** The generic actual parity
images are either graph lines, in which case symmetry is one exact scalar
condition, or a full Green-plus-residue block, which forces nonsymmetry.
Their dimensions and Green slopes are unknown. Next characterize
`P0(D_K)` modulo `Dom(S0)`; the half-scale still needs HP-95.168. Full
reduction:
`research/operators/HP95-170-green-cancellation-dichotomy.md`.

**HP-95.163 — Center-mode annihilator test (conditional):** If
`Q1 y0 in U=P_K(P1)`, the known center adjoint mode yields the nonzero
Green class `[-Q0y0]` and a proper full data image. HP-95.128's
`y0 notin U` does not decide the projected membership. Next test this exact
condition in the HP-95.88 weighted source/Pick model; if it fails, pursue
other adjoint modes. A nonzero annihilator alone is not a symmetry result.
Full record:
`research/operators/HP95-163-center-mode-annihilator-test.md`.

**HP-95.162 — Full annihilator as `E/Dom(S0)` (derived, generic scales):**
When `P_K|P1` is injective, annihilators correspond conjugate-linearly to
vectors in `Dom(S_L*) intersect K_a` whose `K1` value and `K1` adjoint
image lie in `U=P_K(P1)`, modulo `Dom(S0)`. HP-95.169 proves this quotient
has dimension at least two on the common generic set; its exact dimension
and the Green pairing remain open. Not asserted at `a=1/2`. Full proof:
`research/operators/HP95-162-domain-subspace-model-for-annihilator.md`.

**HP-95.161 — Finite-codimension `B*` range reduction (derived):** Eliminating
HP-95.160's `h` leaves an affine range membership `P_(J1)y in
B*(w+K_a^perp)` with a uniquely determined center component. The correction
space is two-dimensional, one dimension in each parity sector. Since
`Ran(B*)` is dense and nonclosed, this does not decide membership. Next seek
an exact Mellin preimage or graph-norm separator, then evaluate the Green
form on the actual image. Full record:
`research/operators/HP95-161-finite-codimension-range-reduction.md`.

**HP-95.158 — Infinite quantum graph prior art (audited):** Egger–Steiner's
zero-independent graph has `sqrt(-Delta)` eigenvalues `n` with multiplicity
`d(n)`, giving spectral zeta `zeta(s)^2` and the correct leading
multiplicity-counting order. Its distinct eigenvalue support is only `O(T)`,
so it cannot match the distinct zeta zeros under an affine map. Do not pursue
this as a new Zetral construction; it shows why matching the total counting
law or spectral-zeta zeros is insufficient. Continue HP-95.20; any new
operator must give a two-way eigenvalue correspondence. Full audit:
`research/operators/HP95-158-infinite-quantum-graph-prior-art.md`.

**HP-95.159 — Theta pair form audit:** The pair identity induces a symmetric
operator on `closure(L(V))`; the `Lu_alpha` are linearly independent. An
unspecified positive pair form exists iff RH: under RH, zero-dependent
orthogonalization constructs one and a diagonal self-adjoint operator. This
is circular, has no analytic multiplicity, and is not a zero-independent
HP construction. Next specify a theta-derived norm without zero data and
test its Gram positivity and domains. Keep HP-95.20 separate. Full record
and acceptance criteria:
`research/operators/HP95-159-operator-realization-of-theta-pair.md`.

**HP-03.62.194 — Complex zero-jet profile (proved, unconditional):** For
strongly convergent ordered exact zero-jet series of bounded order over the
full Xi divisor, HP-03.62.136 supplies polynomial coefficient growth and the
off-axis strip gives step profile
`O(b^(-1/4)(log(2/b))^(J+1))`. Truncations converge strongly and the cutoff
residual decays on every fixed expanding-window ratio. This removes RH only
for the ordered mode-sum class; no general null-specific profile follows.
Full proof: `research/operators/HP03-62-complex-polynomial-zero-jet-profile.md`.

**HP-03.62.193 — Independent audit (accepted within scope):** HP-03.62.187's
translated cutoff estimate survives, including its `b_T` weakening and
double-exponential tail. The non-null ambient function `exp(exp(x))` has a
true fixed-order dual-seminorm lower bound
`c_N b^(N+1/2)exp(1/(4b))`; this strengthens the topology-only obstruction
but does not settle null-specific profiles. Audit:
`research/operators/HP03-62-cutoff-residual-audit.md`.

**HP-03.62.192 — Independent audit (accepted within scope):** HP-03.62.168's
compact mollification preserves the exact theta-null equation and converges
strongly in the dual. An explicit step-loss estimate gives `O(epsilon)` on
each bounded test set; fixed mollifications have sub-double-exponential
growth and compactly supported tests are dense. The smooth-null synthesis
gap remains. Audit:
`research/operators/HP03-62-strong-dual-mollification-audit.md`.

**HP-03.62.189 — Tempered theta-null strong synthesis (proved):** Every
theta-null tempered distribution, restricted to `T_theta`, is in the strong
dual closure of finite exact zero-jet modes at real `Xi` zeros. Fourier
cutoffs give convergence in `S'_beta`; regularity of the LF test space
transfers it to `T_theta'`. This is a closure theorem for the tempered
subspace, not for arbitrary strong-dual nulls, and gives no step-profile or
operator result. Full proof:
`research/operators/HP03-62-tempered-null-strong-synthesis.md`.

**Independent audit (HP-03.62.190):** The Schwartz cutoff, support on the
real zero divisor, finite jet-order, and strong-dual restriction steps in
.189 were independently rederived and no flaw was found in that scope. The
non-tempered gap is unchanged. Audit:
`research/operators/HP03-62-tempered-null-synthesis-audit.md`.

**Independent audit (HP-03.62.191):** The strong-dual/predual equivalence
in HP-03.62.39 survives checks of Montel reflexivity, Hahn–Banach extension,
double annihilators, and zero-jet pairings, assuming HP-03.62.38. The open
target is thus the exact predual division/cyclicity equality. Audit:
`research/operators/HP03-62-predual-synthesis-equivalence-audit.md`.

**Next investigation — theta-null-specific step profile and smooth synthesis:**
HP-03.62.40 already proves strong-dual synthesis for continuous null
features of at most exponential growth; HP-03.62.189 proves it for tempered
distributions. For the smooth regularizations supplied by HP-03.62.168,
determine whether a useful growth class strictly between exponential and
double-exponential yields strong approximation by finite divisor modes, or
construct an exact null counterexample. Prerequisites: HP-03.62.30–.34,
.40, .168, .170, .187, and .189. HP-03.62.193 independently audited
HP-03.62.187's cutoff residual and step loss; HP-03.62.188's positive
profile covers only an explicit divisor-supported subclass. Compare the analytic
convolution-strip and Fourier-boundary arguments in HP-03.62.31/.32/.70
with the strong-dual mollification topology; test whether a Fourier cutoff
or another spectral regularization exists without a tempered Fourier
transform. Attempt counterexamples from existing non-tempered zero-kernel
carriers and verify the full theta-null equation. Acceptance: a theorem for
a stated faster-than-exponential growth class or an exact null
counterexample outside the finite-mode closure, with continuity and
topology proved. Verification must distinguish regularized approximations
from finite exact-null sums; no RH or operator conclusion follows.
Information gain is high because this isolates the growth gap after HP-03.62.40
and .189; tractability is uncertain, so pivot if current tools do not
transfer.

**HP-03.62.188 — Polynomial zero-jet strong tails (proved under RH):**
Bounded-order zero-jet sums with polynomially bounded coefficients have
fixed continuity order `d+2`, step profile
`O((log(2/b))^(J+1))`, and finite divisor-jet truncations converging
strongly. HP-187's cutoff residual therefore vanishes on `|t|<=kappa R`
for every fixed `kappa<1`. This does not prove `N=S^perp` or apply to
arbitrary null functionals. Full note:
`research/operators/HP03-62-polynomial-divisor-mode-strong-tail.md`.

**HP-95.157 polynomial-Hardy quotient bound (derived, conditional):** If
`Q=s(s-1)H_0` contains the completed-zeta divisor with full multiplicity,
then `Q/xi` is entire of exponential type at most `log(1/a)` for `0<a<1`.
The positive bound permits symmetric nonconstant multipliers, so this does
not contradict or support the divisor inclusion. Details:
`research/operators/HP95-157-conditional-polynomial-Hardy-quotient.md`.

**HP-03.62.187 — Compact-cutoff residual on expanding translate windows
(derived; null-specific gate open):** For `Psi in ker(w*) subset T_theta'`,
`Psi_R=chi_R Psi` has residual `r_R(t)=<Psi_R,w(.-t)>`. On `|t|<=T`, the
theta tail gives `|r_R(t)| <= C_(Psi,T) exp(-c exp(2(R-T)))`. For `T=kappa R`,
the same estimate holds with a step constant at `b_R=(pi/4)exp(-2kappa R)`.
The unresolved factor is that step's continuity constant and derivative
order; topology alone supplies no uniform profile. Full calculation:
`research/operators/HP03-62-cutoff-residual-window-bound.md`.

**Next investigation — null-specific step-profile bound:** Determine whether
the exact theta-null equation bounds the continuity profile of `Psi` on
`T_b` as `b downarrow 0` strongly enough to make the expanding-window
residual vanish, or construct a null functional that defeats every useful
window. Prerequisites: HP-03.62.168–.185, especially the strong-dual
mollification reduction and compact-nullspace obstruction. Design: derive
the cutoff estimate with explicit `C_b,N_b`; try to control it from the
null equation and approximate-identity family. Falsification check: the
ambient functional `exp(exp(x))` is not null, but test bumps give its actual
fixed-order dual seminorm the lower bound
`c_N b^(N+1/2)exp(1/(4b))`; this rules out topology-only profile claims
without answering the constrained problem. Expected
information gain: a global translate residual estimate usable in a
tail-correction theorem, or a precise obstruction. Acceptance: theorem or
counterexample in the exact
strong-dual nullspace; compact-parameter convergence alone does not pass.
Verification: audit step embeddings, derivative orders, and constants, and
do not infer spectral synthesis or operator correspondence from the bound.

The first explicit positive case is HP-03.62.188, whose profile comes from
known divisor-mode coefficients. The unresolved priority is to derive a
bound from the null equation without assuming a divisor expansion, or
falsify it with a genuine strong-dual null functional outside that family.

**HP-95.154 distribution-level Sonine bridge (proved):**
`s(s-1)H_0(s)` is the Mellin transform of the Sonine distribution
`(E^2-1/4)(y_0+E y_1)`, with the same nontrivial zero divisor; HP-95.155
proves it is not `L2`, while HP-95.156 establishes its principal zero
density. A divisor inclusion remains open. Details:
`research/operators/HP95-154-endpoint-cleared-H0-sonine-distribution.md`.

**HP-95.153 endpoint-pole fact (small scales):** The residue `Res_1 H_0`
is nonzero for every sufficiently small `a`, by the asymptotic of
`m_1'(1/2)+2m_1(1/2)`. Thus `H_0` itself is not entire there, but its
polynomial multiple in HP-95.154 removes the poles without changing
nontrivial zeros. Details:
`research/operators/HP95-153-small-window-pole-obstruction.md`.

**HP-95.152 explicit `H_0` kernel/literature audit (derived):** The target
is `2E_a'(1/2)A_a(s)` plus a rank-two Fredholm correction. Burnol's
Theorem 7.7 and Remark 19 give the structure-function term compatible
principal zero density; his Proposition 7.9 is conditional on both
functions being Sonine transforms, which is not known for `H_0`. Next test
that membership or derive an indicator bound. No determinant or
Weil-positivity connection is claimed. Details:
`research/operators/HP95-152-fredholm-formula-for-H0.md`.

**HP-95.151 exact `H_0` reduction (derived):** The odd obstruction lies in
`P_a` iff `H_0` contains the full nontrivial-zero divisor. Full completion
invariance additionally requires `d=0` or `e in P_a`; the center membership
is not decided. Apply the HP-95.146 growth/kernel analysis specifically to
`H_0`, and resolve the center projection independently. Details:
`research/operators/HP95-151-invariance-obstruction-and-common-divisor.md`.

**HP-95.150 parity obstruction (derived):** The full co-Poisson invariance
condition splits into the parameter-independent odd membership
`u=Bx+cB^*e in P_a` and the even condition `d=0 or e in P_a`. First test
the odd vector using the exact Fredholm/Sonine projection; a failure rules
out every completion parameter. Both memberships are open. Details:
`research/operators/HP95-150-parity-splitting-of-invariance-obstruction.md`.

**HP-95.149 generic inverse-invariance reduction (proved):** At scales
outside HP-95.104's exceptional set, `ker(S_P*)=span{P_P y_0}` by
HP-95.109, and consequently `closure Ran(S_P)=P_a intersect y_0^perp`.
The bounded inverse `B` preserves this slice by continuity. Next solve the
explicit affine vector equation for `T_d(P_P y_0) in P_a`; this is exactly
the remaining condition for full `P_a` invariance. Do not specialize to a
named scale without resolving genericity. Details:
`research/operators/HP95-149-co-poisson-range-and-inverse-invariance.md`.

**HP-95.147 injectivity refinement (proved):** Every real `d` in the
inverse-completion family is admissible because `B^*` is injective and
`v=B^*e` is outside `Ran(C)`. This removes the former exceptional-parameter
condition from HP-95.143–.146. The `d=0` extension also contains `y_1` with
image `i y_0`; in fact `y_1 in Dom(A_d)` iff `d=0`. Follow up by checking
whether this center-jet boundary fact
constrains the common-parameter zero divisor. Details:
`research/operators/HP95-147-all-parameter-injectivity.md`.

**HP-95.148 boundary-domain equation (derived):** Each extension's domain
is the scalar boundary condition in
`research/operators/HP95-148-scalar-boundary-condition-for-inverse-completions.md`.
It identifies `H_d(rho)` as the boundary-form defect for the natural vector
`y_1+i d y_0`. Next seek a zero-independent constraint on this defect; do
not assume the family exhausts all self-adjoint extensions.

**HP-95.146 common-parameter zero divisor:**

- **Question / hypothesis:** Can the nonzero meromorphic combination `H_d`
  in `research/operators/HP95-146-common-parameter-zero-divisor.md` vanish
  at every zeta zero for any real `d`?
- **Prerequisites:** HP-95.139, .143–.145; continuation and growth bounds for
  the center-jet transforms; Littlewood's distinct-zero density theorem.
- **Expected information gain:** A forced growth contradiction would rule
  out the entire HP-95.142 extension family as a realization containing
  all value-evaluators; a matching divisor identity would give the missing
  inclusion criterion.
- **Design / falsification:** First seek a rigorous finite-type or sharper
  indicator bound for `H_d`; do not assume one from membership in `L_a`.
  If unavailable, compare the exact Fredholm/de Branges expression against
  the zeta divisor analytically. A finite zero sample can only falsify a
  candidate parameter with certified mismatch, not prove commonality.
- **Acceptance / verification:** Prove nonvanishing at at least one zero
  for every admissible `d`, or prove an exact all-zero identity with domain
  and multiplicity gates stated. Audit conjugations and the `F_0=0` case.

**HP-95.144 kernel expression (derived):** Analyze the logarithmic center
derivative of the full evaluator kernel in (4) of
`research/operators/HP95-144-kernel-form-of-extension-parameter.md`. Seek a
zero-independent identity/asymptotic proving nonconstancy or a common
parameter, and resolve simultaneous vanishing. Finite agreement is not
spectral correspondence.

**HP-95.145 multiplicity gate:** Conditional on a common extension
parameter, determine whether the restricted pure-point spectrum can encode
analytic zero orders. Burnol's Definition 3 and Theorem 3.1 show that if a
zero is multiple, its higher-jet vector lies outside the closed span of
value-evaluators alone; under simplicity, that span is all of `Y_a`.
Dependencies: common-parameter gate plus a domain/multiplicity argument.
Acceptance: prove simplicity and identify the full spectral multiplicities,
or state a weaker distinct-zero realization without conflating it with RH
plus simplicity. Details:
`research/operators/HP95-145-resolvent-reduction-on-evaluator-span.md`.

**HP-95.143 criterion (derived):** The compression equation is automatic
for each evaluator eigenvector; the remaining domain condition is scalar.
Its parameter expression is reduced to the full evaluator-kernel derivative
in HP-95.144. The open follow-up is to analyze that expression across zeros.
Details:
`research/operators/HP95-143-evaluator-domain-test-for-extension-family.md`.

**HP-95.142 self-adjoint realization complete (candidate):** Bounded
self-adjoint completions of the inverse `B` yield a continuum of injective
self-adjoint extensions of `S_L`. HP-95.143–.144 derive their exact
evaluator-domain gate; test whether any extension retains the zeta Mellin
eigenvectors with complete spectrum. No correspondence is established.
Details:
`research/operators/HP95-142-self-adjoint-extension-by-inverse-completion.md`.

**HP-95.141 adjoint-domain reformulation:** The inverse of `S_L` on
`J_1=y_0^perp` is bounded; `Dom(S_L*)=Ran(B*) plus span{y_0}`. Test the
projected residues by solving `B*h=P_(J_1)P_Kr_±` and checking whether
`P_Kh` lies in the opposite parity line. Projected center jets form a dense
explicit subspace of the nonclosed `Ran(B*)`, but exact membership is open.
The odd candidate itself lies in `J_1`; the even candidate requires removal
of its center-evaluator component. Details:
`research/operators/HP95-141-bounded-inverse-adjoint-domain.md`.

**HP-95.140 adjoint reduction complete:**
`Dom(S_K*)=K_a intersect Dom(S_L*)` and `S_K*=P_K S_L*` on that domain.
Use this to test the two projected parity residue vectors against the full
ambient adjoint, not only its generalized zero-kernel. Invariance of `P_a`
alone cannot establish projection domain regularity (HP-95.113's abstract
counterexample applies); next use the weak adjoint identity or a valid graph
estimate. Details:
`research/operators/HP95-140-adjoint-of-finite-codimension-restriction.md`.

**HP-95.139 range filtration complete:** `Ran(S_L^n)` is the common kernel
of the first `n` center Mellin jets, and the generalized adjoint zero-kernel
has dimension exactly `n`. Next compare this filtration with the `K0`
Green data and the projected-residue domain tests; do not infer extension
domain membership. Details:
`research/operators/HP95-139-range-filtration-and-adjoint-jets.md`.

**HP-95.138 joint-map criterion:** The annihilator of
`k -> (Rk,R A_0k)` is characterized by `S_K^*P_Kq=-P_Kp`. At generic
scales either-axis obstructions are excluded; cosine parity reduces a
coupled obstruction to two one-dimensional projected-residue adjoint-domain
tests. HP-95.169 solves both tests explicitly from HP-95.90, proving the
joint image is exactly a two-plane on the common generic set. The remaining
work is the Green-augmented image and restricted full defect form. Details:
`research/operators/HP95-138-joint-residue-derivative-annihilator.md`.

**HP-95.137 audit complete (2026-12-03):** The reversed-complement
equivalence, residue/parity sign conversion, and generic analytic argument
were checked against HP-95.124, .25, .89, .123, .129, and .131. One stale
HP-95.120 assertion crediting the withdrawn HP-95.125 values with proving
`alpha_±<1` at `a=1/2` was corrected. See
`research/operators/HP95-137-audit-projection-signs-and-half-scale-claim.md`.

**HP-95.127 residue-channel domain image (half-scale marginals resolved by
HP-95.166):** The corrected Arb evaluation establishes
`0<alpha_±(1/2)<1`, so each separate `P1` residue marginal is onto at
`a=1/2`. The joint residue/derivative image and Green coordinate remain
open. Details:
`research/operators/HP95-127-residue-domain-image-at-half.md`.

- **Question/hypothesis:** determine the image of the remaining `R A_0k`
  residue coordinate at `a=1/2`; characterize the joint image with the
  Green-boundary trace and test the full quotient defect.
- **Prerequisites/dependencies:** HP-95.113, .118-.127; actual operator
  domain and weighted adjoint equations.
- **Information gain/design:** HP-95.136 settles `R A_0(D_K)=P1`
  generically when both parity projections survive. At `a=1/2`, use the
  corrected Arb witness for `R(D_K)` and retain the `K0` Green residual in
  the joint-image criterion.
- **Acceptance/verification:** characterize the actual data image and prove
  full defect vanishing or produce an admissible pair with nonzero defect.

**HP-95.128 central adjoint-mode exclusion (2026-12-03):** The known center
evaluator is nonzero on `K0`, whereas `P_K(P1)` is orthogonal to `K0`; hence
that adjoint mode cannot obstruct the projected derivative channel, at any
`0<a<1`. HP-95.136 identifies it as the entire adjoint kernel, so no other
even or odd adjoint-kernel modes remain to test.

**HP-95.134 center-jet disposition (2026-12-03):** The full finite center
Mellin-jet family is independent and forms an adjoint Jordan chain. Only
`y_0` lies in the adjoint kernel within any finite jet span; the odd first
derivative is generalized, not a kernel mode. Details:
`research/operators/HP95-134-center-jet-span-kernel.md`.

**HP-95.135 finite-codimension reduction (2026-12-03):**
`ker(S_K^*)` is parity-preservingly isomorphic to `ker(S_L^*)` through the
invertible local-constant Riesz block. HP-95.136 now identifies both
kernels as the central evaluation line and reduces the derivative-coordinate
obstruction to the zero-projection residue directions. Proofs:
`research/operators/HP95-135-finite-codimension-adjoint-kernel-reduction.md`,
`research/operators/HP95-136-range-of-L-space-Euler-generator.md`.

- **Question/hypothesis:** at `a=1/2`, does either parity line of `P1`
  lie in `K_a^perp`, and what is the resulting derivative-coordinate image?
- **Prerequisites/dependencies:** HP-95.121, .122, .127, .128, .133-.135;
  the weighted Mellin source equation and domain adjoint characterization.
- **Information gain/design:** use the corrected Arb Mellin witness for
  strict upper bounds on `alpha_±`, then apply HP-95.136; retain the `K0`
  Green form in the quotient-symmetry calculation.
- **Acceptance/verification:** exact description of the relevant kernel
  components or a rigorous nonzero intersection witness, with domain
  regularity and completeness justified.

**HP-95.125 parity Mellin values (original run withdrawn; corrected in
HP-95.166):**
The recorded Arb values used `-P0 q` rather than `P0 q`; they are retained
as historical output only. The corrected run in HP-95.166 establishes
`alpha_±<1` at `a=1/2`; HP-95.86 proves `alpha_±>0` at every scale. Details:
`experiments/results/hp95-125-parity-projection-witness.txt`.

**Literature context (2026-12-03; no campaign activated):** The Lean FRO and
Mathlib Initiative have certified the external formal proof of RH. This
does not supply a Hilbert–Pólya operator or spectral correspondence, so the
operator mission remains meaningful while RH-first routes should be
described as explanatory or spectral work. A read-only review of the parked
Alpöge branch found its arithmetic Gram determinant concerns lattice
divisibility/covolume; no exact bridge to Zetral's Fredholm determinant is
known. Details and primary sources:
`research/literature/2026-12-rh-lean-verification-and-zetral-impact.md`.

- **Question/hypothesis:** determine whether either parity Riesz vector's
  nonzero `K_a` projection lies in `ker(S_K^*)` and obstructs the derivative
  channel.
- **Prerequisites/dependencies:** HP-95.86, .121-.125; weighted
  source-domain adjoint equation and parity decomposition.
- **Information gain/design:** using HP-95.166's established
  `0<alpha_±<1` at `a=1/2`, obtain the
  explicit nonzero `P_Kr_±`. HP-95.128 eliminates the known center mode;
  characterize any remaining even modes and solve the odd adjoint equation.
- **Acceptance/verification:** exact adjoint-domain argument or rigorous
  evaluation proving membership/nonmembership in each parity. Keep this
  separate from quotient symmetry.

**HP-95.126 parameter-dependent projection / small-window asymptotics
(active analytic subtask):** HP-95.86 proves `alpha_±(a)>0` for every
scale. HP-95.125's original strict-upper-bound output is withdrawn; HP-95.166
provides the corrected half-scale result. HP-95.129 proves analytic dependence and a
small-window asymptotic for the HP-95.25 compact compression, but not for
the full projection onto `P_a=Y_a^perp`. Can a fixed-space representation
of `Y_a` establish generic `alpha_±(a)<1`, or can direct small-window
distance estimates do so?

- **Prerequisites/dependencies:** HP-95.25, .26, .86, .123-.131 and one
  rigorously verified critical-line zero as an external witness.
- **Information gain/design:** HP-95.131 bypasses projection-family
  regularity for generic nonvanishing using the analytic Mellin witness.
  Determine the exact exceptional set through direct bounds beyond the
  half-scale result already established by HP-95.166.
- **Acceptance/verification:** generic-scale nonvanishing is established
  conditionally on the recorded critical-line zero. Remaining acceptance
  is exact classification or rigorous exclusion of exceptional scales of
  interest, especially `a=1/2`. Do not infer these from genericity.
- **Falsification:** test the dilation formulas and parity against the
  exact HP-95.25/.89 expressions, and audit HP-95.131's Mellin functional
  bounds, parity signs and small-window remainder. HP-95.129 alone does not
  prove generic nonvanishing.

HP-95.130 supplies a fixed critical-line representation
`widehat L_a=H_A intersect JH_A` from Burnol Prop. 4.1. The constituent
Hardy projections have norm jump one across distinct scales, ruling out a
naive norm-analytic factor argument. This does not settle regularity of the
intersection or `Y_a`; the next exact test is its eigenspace-at-one
compression, while `P_(Y_a)=P_(L_a)-P_(P_a)` identifies the two projections
that actually need bounds.

HP-95.131 bypasses projection-family regularity: for one verified critical-
line zero, the explicit Mellin witness is analytic and not identically zero
in each parity, so `alpha_±(a)<1` off a discrete exceptional set. This
settles generic-scale nonvanishing; HP-95.166 separately settles the
half-scale value, but other exceptional scales remain unclassified.
HP-95.132 independently audits the Mellin bounds and
phase argument with explicit constants. A single witness only bounds the
true `alpha_±=1` sets by discrete supersets; it cannot classify those sets.
Continue by characterizing parity components of `ker(S_K^*)` and the coupled
annihilator; do not infer these from the marginal projection results.

**HP-95.124 finite witness criterion (corrected numerical application in
HP-95.166):** By `P_a=Y_a^perp`, the zero values for every jet characterize
membership of `beta_±` in `P_a`; the corrected nonzero values prove
`alpha_±<1` at `a=1/2`. HP-95.86 supplies the independent strict lower
bound through surjectivity of the local-constant map on `P_a`.
Details:
`research/operators/HP95-124-finite-witness-for-nonzero-parity-projection.md`.

- **Question/hypothesis:** can one certify a nonzero value
  `M^(k)(beta_±;rho)` at an externally verified zero, and what does it
  decide about the projection scalar?
- **Prerequisites/dependencies:** HP-95.26, .123-.124; an isolating
  interval for a zero (now locally verified for the first zero) and
  rigorous Fredholm-series arithmetic with tails.
- **Information gain/design:** HP-95.166 interval-evaluates the HP-95.26
  expression at one zero and excludes zero for both parities at `a=1/2`.
  Combined with HP-95.86 this gives `0<alpha_±<1` and nonzero projection
  into `K_a`.
  Use the zero only as an external comparison point, not as construction
  data. Local root evidence:
  `experiments/results/hp95-124-first-zero-local.txt`.
- **Acceptance/verification:** corrected reproducible enclosures exclude
  zero at `a=1/2` (HP-95.166); do not infer joint surjectivity or symmetry.

**HP-95.123 parity projection formula (2026-12-03):** For the local-
constant Riesz vectors `beta_±=(beta_1±beta_0)/sqrt(2)` and
`r_±=P_(P_a)beta_±`,
`P_Kr_±=r_±-alpha_±beta_±`, where
`alpha_±=||r_±||²/||beta_±||²`. Zero projection into `K_a` is exactly
`alpha_±=1`; HP-95.166 proves both projections nonzero at `a=1/2`.
Details:
`research/operators/HP95-123-parity-projection-scalars.md`.

- **Question/hypothesis:** determine whether either nonzero projected line
  lies in `ker(S_K^*)`.
- **Prerequisites/dependencies:** HP-95.25, .87, .89, .120-.123; weighted
  source-domain adjoint equation.
- **Information gain/design:** use the now-certified nonzero `P_Kr_±` to
  solve the parity adjoint test.
- **Acceptance/verification:** rigorous scalar bounds/equalities with tail
  control, plus an exact adjoint-domain argument for nonzero projections.
  Do not treat positivity of the Gram matrix as a value for either ratio.

**HP-95.122 parity localization (2026-12-03):** The known center-evaluation
mode is cosine-even. HP-95.128 proves it is orthogonal to `P_K(P1)` and
contributes no projected range obstruction. Other even and odd modes
remain open. Details:
`research/operators/HP95-122-parity-localization-of-derivative-obstruction.md`.

- **Question/hypothesis:** determine the even/odd pieces of
  `P_K(P1) intersect ker(S_K^*)`, separating zero projections from
  nonzero adjoint modes.
- **Prerequisites/dependencies:** HP-95.89, .120-.122; Burnol's completed
  Mellin functional equation and invariant-domain relation
  `F_+S_KF_+=-S_K`.
- **Information gain/design:** compute each one-dimensional parity
  projection using the weighted source model; independently characterize
  the parity components of `ker(S_K^*)`.
- **Acceptance/verification:** exact projection or adjoint-kernel argument
  in each parity; verify the zero-projection case against HP-95.120. Do not
  infer full range failure from the center mode alone.

**HP-95.121 criterion (2026-12-03):** The orthogonal complement of
`R A_0(D_K)` in `P1` consists exactly of `p` with `P_Kp in ker(S_K^*)`.
The center evaluator `M(f)(1/2)` supplies a nonzero vector in this adjoint
kernel, but HP-95.128 proves it misses the projected residue channel.
Details: `research/operators/HP95-121-derivative-channel-range.md`.

- **Question/hypothesis:** do other even or odd vectors in `ker(S_K^*)`
  intersect `P_K(P1)`, and what is the full intersection dimension?
- **Prerequisites/dependencies:** HP-95.12, .99, .114, .118-.121; exact
  projection geometry between `K_a` and `P1`.
- **Information gain/design:** the intersection dimension is exactly the
  codimension of the `R A_0(D_K)` image. The known center mode is excluded;
  characterize the remaining kernel by the weighted source equation.
- **Acceptance/verification:** prove the intersection dimension or give
  explicit basis vectors; verify evaluator continuity/nonvanishing,
  adjoint-domain identity and projection membership. Do not transfer
  non-density through `R` without this check.

**HP-95.120 criterion (2026-12-03):** The `Rk` coordinate of the actual
Sonine operator domain fills `P1` iff the compression
`P_(K_a^perp)P_(P_a)|_(K_a^perp)` has no eigenvalue one. HP-95.127 proves
this criterion, and HP-95.131/.136 establish full image on an open dense,
full-measure set of scales. HP-95.166 verifies the criterion at `a=1/2` as
well. Details:
`research/operators/HP95-120-residue-channel-domain-image.md`.

- **Question/hypothesis:** does this positive contraction have eigenvalue
  one at `a=1/2` or any exceptional scale, and can its matrix be extracted
  from the co-Poisson projection?
- **Prerequisites/dependencies:** HP-95.25, .86, .87, .114, .118-.120;
  exact Riesz vectors of the two local-constant functionals.
- **Information gain/design:** no eigenvalue one proves `R(D_K)=P1`; an
  eigenvalue-one vector identifies a missing residue direction. For other
  scales, derive the matrix from `P_P beta_j` pairings or from the evaluator-space orthogonal
  projection, preserving the exact Gram metric. Equivalently prove that
  `P_Y b_0,P_Y b_1` have positive-definite Gram matrix.
- **Acceptance/verification:** an exact determinant/positivity argument or
  a rigorously certified eigenvalue-one vector; verify both projections and
  basis Gram factors. Numerical samples alone do not settle equality.

**HP-95.119 reduction (2026-12-03):** The six-coordinate defect data split
into three even and three odd coordinates. Same-parity defect vanishes;
symmetry is equivalent to the `3 x 3` cross block vanishing on the actual
parity domain-data images. Details:
`research/operators/HP95-119-parity-defect-three-by-three.md`.

- **Question/hypothesis:** what are the even/odd images of
  `Phi(k)=([P0k],Rk,RA_0k)` for genuine weighted source-domain vectors?
- **Prerequisites/dependencies:** HP-95.108, .117-.119, Burnol source model,
  exact quotient metric from HP-95.86/.87.
- **Information gain/design:** determine image dimensions and evaluate the
  restricted cross block. Seek exact source constraints or a constructive
  admissible pair; if its image is full in both parity spaces, symmetry
  reduces to vanishing of the full matrix.
- **Acceptance/verification:** characterize both images sufficiently to
  prove the pairing is zero everywhere or exhibit one nonzero exact pair.
  Audit parity, source and graph-domain membership, and all defect terms.

**HP-95.118 result (2026-12-03):** The total quotient defect factors
through a six-dimensional data space: the two-dimensional Green boundary
quotient for `S0`, and the two-dimensional residue channel applied to both
`k` and `A_0k`. Symmetry is equivalent to vanishing of the fixed form on the
image of the actual domain, which remains unknown. Details:
`research/operators/HP95-118-finite-dimensional-defect-compression.md`.

- **Question/hypothesis:** is the domain-data image a proper subspace on
  which the compressed defect vanishes, or does it contain an exact
  nonzero-defect pair?
- **Prerequisites/dependencies:** HP-95.20, .81, .87, .113, .115, .117,
  .118; the weighted source graph domain in HP-95.108.
- **Information gain/design:** HP-95.119 resolves the parity split; solve
  the source constraints for domain vectors or prove a range/density
  statement in the two finite-dimensional parity data spaces, and evaluate
  the restricted sesquilinear form exactly.
- **Acceptance/verification:** establish that the form vanishes on the full
  domain image, or give a rigorously admissible pair with nonzero total
  defect. Check original quotient metric, both source constraints, and
  graph-domain membership; do not infer symmetry from testing a finite
  sample or from the rank-two channel alone.

**HP-95.117 result (2026-12-03):** At generic scales, the `K0` symmetric
restriction has exact indices `(1,1)`. Every adjoint defect factors through
the two moment constraints and is removed by solving in the invariant
two-dimensional adjoint moment subspace, where `S_P^*-i` is invertible.
Details: `research/operators/HP95-117-exact-k0-deficiency-index.md`.

- **Question/hypothesis:** does the one-dimensional Green boundary form on
  the projected Sonine domain cancel HP-95.113's rank-two channel, or is
  there an explicit nonzero total quotient defect?
- **Prerequisites/dependencies:** HP-95.113, .115, .117; actual quotient
  metric of HP-95.86; domain and adjoint identities in HP-95.20.
- **Information gain/design:** an exact pairing on explicit admissible
  cross-parity domain vectors decides quotient symmetry; if it vanishes,
  the `(1,1)` indices then give self-adjoint extension parameters, while a
  nonzero value blocks this quotient realization as a direct HP route.
- **Acceptance/verification:** derive the full defect on the actual domain,
  including both residual and rank-two terms; prove it vanishes identically
  or give one exact nonzero pair. Verify the quotient inner product and
  operator-domain membership. Do not infer symmetry from deficiency alone.

**HP-95.114 result (2026-12-03):** The domain
`Dom(A_0) intersect K_a` is Hilbert-dense in `K_a` at every `0<a<1`.
Correct two-moment subtraction from HP-95.86's fixed smooth co-Poisson
vectors upgrades HP-95.18's density in `L_a`. This is not graph-core
density and says nothing about `K_a intersect P_a`. Details:
`research/operators/HP95-114-sonine-domain-density.md`.

**HP-95.115 reduction (2026-12-03):** At generic parameters from HP-95.104,
`Dom(A_0) intersect K0` is dense in `K0=K_a intersect P_a`. The restriction
`S0=A_0|K0` is symmetric, and HP-95.113's residual equals its adjoint Green
form on the projected Sonine-domain vectors. HP-95.117 proves its generic
indices are `(1,1)`. Essential self-adjointness fails, but no nonzero Green
value or total defect is known. Details:
`research/operators/HP95-115-k0-residual-boundary-form.md`.

**HP-95.112 obstruction (2026-12-03):** Jensen gives `O_a(T)` zeros for
`Delta_a`, while Littlewood's theorem gives superlinear growth for even the
distinct xi zero set. Suzuki 2023, Lemma 2.1, states this finite-type
obstruction in a related setting. Applying it closes direct affine zero-set
matching for this characteristic; it is not a novel general theorem.
It also rules out nonzero fixed-size determinants with polynomially bounded
finite-type entries. Infinite-channel, non-finite-type or nonlinear
encodings remain open. Details:
`research/operators/HP95-112-zero-density-obstruction.md`.

**HP-95.113 audit (2026-12-03):** HP-95.87's quotient metric correction
is valid, but its full defect formula omitted
`delta_0=<P_(K0)k,A_0l>-<A_0k,P_(K0)l>`. Invariance of `K0` on its domain
intersection does not establish projection-domain invariance. An abstract
periodic derivative example falsifies that inference; no Zetral defect pair
is known. HP-95.89's Gram decomposition remains valid, but the two-scalar
defect formula is only one component. Details:
`research/operators/HP95-113-rank-two-defect-domain-audit.md`.

**New HP-95.111 result (2026-12-04):** Extending the extension-domain
equation to complex parameters proves every zero of the entire scalar
characteristic `Delta_a` is real; its zero set is the simple discrete
spectrum of the self-adjoint parity extension at generic scales. This
characteristic has not been identified with xi or the zeta zero-evaluator
system. Details:
`research/operators/HP95-111-characteristic-real-rootedness.md`.

**New HP-95.110 result (2026-12-04):** The parity extension's real
spectrum is exactly the real zero set of
`Delta_a(z)=(1-iz) ehat_-(z)-(1+iz) ehat_+(z)`, an entire function of
type at most `log(1/a)` built from two weighted source Riesz vectors. This
is a scalar characteristic equation, not a zeta-zero correspondence; the
Riesz transforms remain unevaluated. Details:
`research/operators/HP95-110-scalar-extension-characteristic.md`.

**New HP-95.109 result (2026-12-04):** At every generic scale, the
co-Poisson restriction has deficiency indices `(1,1)`. The proof injects
the upper deficiency space into a scalar coefficient of a local
distributional solution, using `H^(-1/4)` regularity, `H^1_0` endpoint
control, and HP-95.104 density. Therefore the parity extension has compact
resolvent and simple, discrete sign-symmetric spectrum generically. A
zeta-zero spectral correspondence remains open. Details:
`research/operators/HP95-109-generic-deficiency-index-one.md`.

**New HP-95.108 domain audit (2026-12-04):** The ambient closed generator
restricted to the closed co-Poisson subspace is already closed. In the
source model the domain is precisely `h in D_a` with zero-extension
derivative `h' in D_a`, and the action is `-i h'`. Generic density therefore
gives a dense closed symmetric operator without adding graph-closure
vectors. HP-95.109 derives its deficiency equation; a full adjoint-domain
description remains open. Details:
`research/operators/HP95-108-closed-restriction-source-domain.md`.

**New HP-95.107 reduction (2026-12-04):** With
`C=P_(N_+)F|N_+`, one has `J_F^*J_F=2(I+C)`. Compact resolvent of the
parity extension is equivalent to compactness of `I+C`; a weakly null unit
sequence whose `u+Fu` images stay bounded below disproves it. HP-95.109
resolves the generic case by proving deficiency one and compact resolvent.
Details: `research/operators/HP95-107-parity-boundary-compression.md`.

**New HP-95.106 result (2026-12-04):** Burnol's weighted Paley–Wiener
theorems plus the zeta growth bound imply compact graph embedding for the
co-Poisson generator restriction at every scale. The self-adjoint extension
has compact resolvent exactly when its von Neumann boundary map is compact;
for the parity extension this is `J_F(u)=u+Fu`. Infinite deficiency alone
neither proves nor precludes compact resolvent. Exact deficiency size and
compactness of `J_F` were open at that checkpoint; HP-95.109 now proves
generic deficiency one and compact resolvent. Details:
`research/operators/HP95-106-compact-source-graph-embedding.md`.

**New HP-95.105 result (2026-12-04):** At generic scales, the dense
co-Poisson restriction has equal, nonzero deficiency indices, paired by
cosine involution. This yields an abstract parity-coupled self-adjoint
extension of the restriction with sign-symmetric spectrum. The extension
is not the HP-95.20 quotient. HP-95.109 sharpens this to indices `(1,1)`
and proves compact resolvent; a zeta-zero eigenvalue map remains open.
Details: `research/operators/HP95-105-parity-coupled-self-adjoint-extension.md`.

- **Selected next — quotient symmetry and evaluator-domain gate (HP-95.20).**
  **Question:** does the quotient defect
  `delta(f,g)=<P_a f,A_0g>-<A_0f,P_a g>` vanish on a graph core, or can an
  exact admissible pair make it nonzero; if it vanishes, can the closure's
  self-adjoint domain contain the Burnol evaluator vectors from HP-95.19?
  **Hypothesis:** unresolved; the finite-type extension characteristic
  cannot carry the zeta zero set under a fixed affine spectral map, so the
  quotient route is now the more direct path to the evaluator eigenvalue
  formula.
  **Prerequisites:** HP-95.12, .17–.20, .81, .87–.90 and the weighted
  co-Poisson source model. **Information gain:** a nonzero defect rules out
  this quotient action as a symmetric Hilbert–Pólya operator; vanishing on
  a verified graph core advances the only existing route that already
  places zero evaluators in an adjoint domain. **Design/falsification:**
  use explicit even and odd elements of `Dom(A_0) intersect L_a`; compute
  their projected residue coordinates and justify all source limits in the
  graph norm. **Dependencies:** HP-95.12, .17–.20, .81, .87–.90.
  **Acceptance:** an exact nonzero defect or a proof of vanishing on a
  graph core; if symmetric, determine closure/deficiency and evaluator
  domain inclusion. **Verification:** independently check the Mellin
  signs, projections, operator-domain membership and graph convergence.
  Do not treat evaluator vectors known only to lie in `Dom(T^*)` as test
  vectors in `Dom(T)`.

**New HP-95.104 result (2026-12-04):** Burnol's published filtration
theorem implies `closure(Dom(A_0) intersect P_a)=P_a` for all but at most
countably many `a`, after a smooth two-moment correction. The exceptional
set is not identified; this is not a fixed-parameter conclusion unless
regularity of that parameter is separately established. The generic result
activates HP-95.90/.102's adjoint boundary analysis but does not resolve
HP-95.20. Full proof and a backlog for the exceptional set:
`research/operators/HP95-104-generic-copoisson-domain-density.md`.

**HP-95 prioritized operator investigations:**

- **Recent multiplicity-test prior art (HP-95.103).** A Dec. 2 version of
  an AI-produced note gives a finite trace-defect criterion in Suzuki's
  existing Weil-form compression model. Its main Schatten inequality and
  fixed-moment limit were independently checked; its finite certificate
  was not reproduced and its all-heights simplicity statement remains an
  equivalence. The PDF's printed arXiv identifier is mismatched. This is
  prior-art context, not a new Zetral operator. Audit:
  `research/operators/HP95-103-suzuki-multiplicity-trace-test-literature-audit.md`.

- **Conditional boundary-domain exclusion (HP-95.102).** If
  `Dom(A_0) intersect P_a` is dense in `P_a`, the entire two-dimensional
  boundary Riesz plane intersects that domain only at zero. The adjoint
  action plus local-constant identities force both coefficients to vanish.
  HP-95.104 now verifies the density hypothesis for all but at most
  countably many parameters, so this conclusion holds generically; the
  exceptional parameters and quotient defect remain open.
  Details: `research/operators/HP95-102-boundary-riesz-vectors-excluded-from-generator-domain.md`.

- **New bounded boundary-channel result (HP-95.101).** The evaluations at
  `+/-i/2` are bounded and independent on the complete fixed-support
  zeta-weighted source space, so their Riesz vectors exist and form a
  positive-definite Pick matrix with eigenvalues at most `2/a`. The matrix
  entries and generator pairings remain unknown. This resolves only the
  representer-existence prerequisite, not the HP-95.20 defect. Audit:
  `research/operators/HP95-101-weighted-boundary-pick-audit.md`.

- **HP-95.20 — Burnol quotient symmetry defect.** Determine
  whether the cross-parity defect vanishes on the declared quotient domain,
  or find one exact admissible pair with nonzero defect. HP-95.81 reduces
  symmetry to cross-parity; HP-95.113 shows HP-95.87–.90's two-dimensional
  boundary channel is only part of the defect until its `K0` residual is
  controlled. HP-95.104 closes the separate density gate
  for generic parameters. **Hypothesis:** the
  co-Poisson projection has sufficient operator-domain compatibility; this
  is unproved. **Prerequisites:** HP-95.12, .17–.25, .81, .87–.90 and the
  Burnol co-Poisson source model. **Information gain:** a verified nonzero
  defect rules out this quotient action as a symmetric Hilbert–Pólya
  operator; vanishing on a verified core advances the extension route.
  **Design:** choose actual nonzero quotient classes using
  `Dom(A_0) intersect K_a` representatives from HP-95.86; smooth
  co-Poisson images lie in `P_a` and represent zero classes, so use them
  only to adjust the two local constants. Evaluate the `K0` residual and
  rank-two pairings with graph limits justified in the weighted norm.
  **Acceptance:** one nonzero exact defect on domain elements, or a proof
  that the defect vanishes on a graph core dense in the full declared
  domain. **Verification:** independently check the Mellin/Fourier signs,
  projection formula, operator-domain membership, density, and every limit;
  Hilbert-norm density alone is insufficient. Full scope and prior results
  are detailed in the existing HP-95.20 entry below.

- **Completed type-only diagnostic (HP-95.99/.100).** Boundary evaluators
  have exact support endpoint `a`, so the conditional xi quotient has type
  `log(1/a)`. The kernel formula has the same exponential scale, but the
  reflected term's phase/decay is not controlled enough for a contradiction.
  This is a closed negative result at type level, not an operator result.
  Notes: `research/operators/HP95-99-boundary-evaluator-support.md` and
  `research/operators/HP95-100-kernel-quotient-leading-scale.md`.

- **Rank-two Sonine minor density audit (HP-95.97).** Essential
  self-adjointness would give a Sonine-space determinant vanishing at all
  but finitely many zeta zeros. Burnol's Theorem 7.7 permits the same
  principal `T log T` zero density for nonzero Sonine transforms, so the
  finite-type identity-theorem shortcut fails. Burnol's minimality theorem
  also guarantees vectors with the all-but-finite zero pattern; the
  determinant remains special because it lies in the span of three fixed
  kernel sections. **Prerequisites:** HP-95.24, .39 and Burnol 2004
  Theorems 3.2, 7.7 and Proposition 7.9. **Information gain:** a proof that
  this finite section span cannot meet its finite-defect space would refute
  the quotient candidate; a nonzero intersection would explain why this
  shortcut cannot decide it. **Design:** calculate the Gram cross-block
  from the three fixed sections to all other evaluators; test support
  parameter/zero-set inclusion only with a valid second Sonine function.
  **Acceptance:** a rigorous zero/nonzero intersection result or a certified
  nonzero HP-95.39 minor. **Verification:** distinguish arbitrary
  biorthogonal witnesses from vectors in the three-section span and keep
  finite exponential type attached only to the quotient covered by
  Proposition 7.9. Full audit:
  `research/operators/HP95-97-sonine-kernel-density-shortcut-audit.md`.

- **Kernel mass/log-derivative consistency (HP-95.96).** The paired
  Hadamard product yields
  `sum_Gamma m_gamma/(gamma^2+4)=xi'(5/2)/(2xi(5/2))`; the corresponding
  cyclic-vector norm equals the de Branges kernel diagonal at `2i`.
  **Use:** exact normalization checksum for the full divisor spectral
  measure. **Limits:** source-derived corollary, not a new operator or
  effective prime-local multiplicity computation. Full derivation:
  `research/operators/HP95-96-kernel-mass-log-derivative-check.md`.

- **Canonical de Branges cyclic vector (HP-95.95).** Suzuki's eigenbasis
  gives the reproducing kernel at `2i` spectral mass
  `m_gamma|xi(5/2)|^2/(pi(gamma^2+4))`; this is nonzero at every ordinate
  and recovers the full zero divisor by scalar normalization. **Status:**
  exact corollary of prior art, not novel; operator eigenspaces remain
  simple and the model depends on `xi`, not solely finite prime data.
  **Next:** continue the independent Burnol quotient operator, while keeping
  geometric multiplicity as a separate stronger requirement. Full derivation:
  `research/operators/HP95-95-canonical-kernel-cyclic-measure.md`.

- **Global cyclic spectral measure and divisor multiplicity (HP-95.94).**
  Suzuki's sampling unitary gives the exact atom
  `mu_[f]({gamma})=m_gamma|f_hat(gamma)|^2`; an exponential tilt of a fixed
  smooth bump is nonzero across the real axis for all but countably many
  parameters, supplying a cyclic test vector without zeta-zero input. This recovers
  analytic multiplicity in the scalar spectral measure, not eigenspace
  dimension. **Decision gate:** establish whether the project requires
  geometric multiplicity or accepts the standard cyclic-measure formulation.
  If accepted, consolidate HP-95.74/.75/.94 into a careful paper draft;
  otherwise pursue an operator with higher-dimensional eigenspaces. **Check:**
  the parameter is not explicitly computed and depends on no zeta-zero data;
  distinguish global exact spectral measure from local arithmetic
  norming limits. Full proof:
  `research/operators/HP95-94-cyclic-spectral-measure-encodes-divisor.md`.

- **Landau-positive-series operator test (HP-95.93).** Positive Dirichlet
  coefficients have a simple diagonal semigroup representation with
  eigenvalues `log n`; for zeta this spectrum is not the zero ordinates, and
  the matrix-coefficient identity holds only right of the convergence
  boundary. **Finding:** coefficient positivity alone does not spectralize
  the RH proof. **Next:** resume the explicit Burnol quotient defect and
  weighted-core gates; only revisit proof-architecture translation if a
  candidate operator or trace identity is specified. **Verification:** the
  diagonal self-adjointness and matrix coefficient are exact; no analytic
  continuation or zero/eigenvalue map follows. Full note:
  `research/operators/HP95-93-landau-series-semigroup-test.md`.

- **New external-proof architecture comparison (HP-95.92).** The Lean
  FRO/Mathlib Initiative publicly certifies Alpöge's formal RH proof, and an
  MIT verification page documents independent build/kernel/statement checks.
  This is not Zetral's independent audit and does not present the operator
  sought by the campaign. **Question:** does the readable proof's concrete
  positivity/compression architecture yield a Hilbert–Pólya operator with a
  proved spectral correspondence? **Information gain:** could reveal a new
  operator path or establish that this celebrated proof does not address
  the operator problem. **Design:** trace exact theorem dependencies and
  definitions in the readable exposition and pinned Lean declarations;
  distinguish quadratic forms, finite compressions and genuine operators.
  **Acceptance:** produce a source-linked operator construction with domain
  and spectrum proved, or a rigorous architectural obstruction to extracting
  one from the identified route. **Verification:** no inference from
  positivity to self-adjointness/spectrum; preserve the original proof's
  version/hash and external-vs-Zetral verification provenance. Full status:
  `research/operators/HP95-92-rh-proof-landscape-update.md`.

- **Finite-symbol separator audit (HP-95.91).** Every bounded positive-a.e.
  multiplier rules out supported `L2` separators by direct positivity, so
  finite Dirichlet-symbol truncations cannot produce a separator. **Open
  question:** can their pairing argument pass to `|zeta|^2` on the full form
  domain? **Evidence:** the zeta output is only known in `H^(-s)`, while any
  separator must lie outside all `H^s`, `s>1/6`. **Design:** find uniform
  convergence/integrability that legitimizes `<T_mh,h>` or abandon finite
  truncation as a decision method. **Acceptance:** a rigorous limit theorem,
  or a proof that the needed pairing fails under current hypotheses. Full
  note: `research/operators/HP95-91-finite-symbol-separator-audit.md`.

- **Conditional adjoint boundary pair (HP-95.90).** Local constants make
  `r_++r_-` and `r_+-r_-` formal adjoint eigenvectors at `+i/2` and `-i/2`
  for `A_0|P_a`, conditional on density of `Dom(A_0) intersect P_a`.
  **Question:** is that domain dense in `P_a`? **Design:** resolve the
  fixed-support weighted Fourier core statement in HP-95.14, tracking
  `tau*zeta Fh` and zeta zeros. **Acceptance:** prove density or exhibit an
  admissible nonzero separator. **Verification:** do not infer it from
  quotient-domain density or Burnol minimality; audit support, weight, and
  adjoint conventions. Full derivation:
  `research/operators/HP95-90-conditional-copoisson-deficiency-pair.md`.

- **Parity-diagonal boundary channel (HP-95.89).** Cosine symmetry forces
  the projected residue Gram matrix to `[[d,c],[c,d]]`, `c` real,
  `d>|c|`, and splits the rank-two channel into even/odd lines. The full
  defect also has the `K0` residual from HP-95.113. **Question:** does that
  residual vanish or cancel against the boundary-channel terms on the full
  parity domains? **Design:** characterize
  the parity Riesz vectors in the weighted source model, prove their
  adjoint-domain regularity or calculate the weak form directly, then test
  the relation analytically. **Acceptance:** prove the relation on the
  declared domains or exhibit one admissible nonzero pair. **Verification:**
  preserve inner-product convention, domain membership, and cross-parity
  signs; numerical samples cannot prove vanishing. Full note:
  `research/operators/HP95-89-parity-diagonal-boundary-channel.md`.

- **Weighted boundary Pick matrix (HP-95.88).** The two residue channels are
  the bounded evaluations at `±i/2` on the zeta-weighted Paley–Wiener source
  space. **Question:** compute their 2x2 Riesz/Pick matrix and the generator
  pairings for the rank-two component in HP-95.87, while separately
  controlling its `K0` residual. **Hypothesis:** a weighted-support duality
  formula may characterize the matrix, but zeros of the weight and source
  support are material. **Information gain:** exact matrix plus domain control
  decides the finite-rank defect; a failed bounded multiplier route identifies
  the gap. **Design:** solve the two Riesz equations on full `D_a`, test
  weighted kernel formulas, then establish multiplication/domain validity.
  **Dependencies:** HP-95.14, .25, .87; Burnol's co-Poisson source theorem.
  **Acceptance:** a rigorously evaluated matrix and pairings sufficient to
  prove defect zero or exhibit an admissible nonzero value, or a rigorous
  obstruction closing this route. **Verification:** check Fourier signs,
  imaginary evaluation points, completeness of the weighted source norm,
  positivity of the Pick matrix, and operator-domain membership. Full
  formulation: `research/operators/HP95-88-weighted-paley-wiener-boundary-kernel.md`.

- **Selected operator subgate — quotient defect domain audit (HP-95.87/.113).**
  The quotient metric on Sonine representatives differs from the intrinsic
  metric by projection onto the two-dimensional `P1`, but the full symmetry
  defect also includes `delta_0` on `K0`. First show the `K0` projection
  reduces the restricted generator, prove `delta_0=0` directly, or find an
  admissible nonzero cross-parity value. Only then compute `P1` and the
  boundary pairings with domain control. Here `P1=span{P_P b_1,P_P b_0}`
  for the residue Riesz vectors, and its projector is given by their
  projected Gram inverse. Full derivation:
  `research/operators/HP95-87-finite-rank-quotient-defect.md`.

- **Domain reduction — Sonine representatives (HP-95.86).** Smooth
  co-Poisson images realize the two local-constant coordinates, yielding
  `L_a=K_a+P_a` and representatives in `Dom(A_0) intersect K_a` for every
  quotient-domain class. The pulled-back metric remains the `L_a/P_a`
  metric; the intrinsic K-quotient norm cannot be substituted. Next derive
  that metric/projection and compute its cross-parity defect. Full proof:
  `research/operators/HP95-86-co-poisson-residue-domain-reduction.md`.

- **Independent audit and literature refresh (HP-95.85).** BCHB's original
  Theorem 1 independently confirms HP-95.84, including the error and
  polarization. The bounded current-literature screen found finite matrices
  that take zeros as input and other operator pencils without a zeta
  correspondence. Full audit/triage:
  `research/operators/HP95-85-independent-audit-and-literature-refresh.md`.
  The screen is not exhaustive. Retain the Jensen–Pólya asymptotic as an
  alternative-criteria lead, not as a Hilbert–Pólya construction.

- **Completed fixed-radius subcase — rational log-frequency resonance
  (HP-95.84).** Polarizing the classical two-term Dirichlet-polynomial mean
  square gives twisted-moment coefficient `1/sqrt(pq)<1` when
  `exp(2L)=p/q` in lowest terms. This proves divergence for every nonzero
  endpoint pair at those radii. Remaining exceptional irrational frequencies
  are not settled. Full derivation:
  `research/operators/HP95-84-rational-twist-endpoint-trace.md`.

- **Completed analytic refinement — endpoint exceptional-set dimension
  (HP-95.83).** The Plancherel and fourth-moment estimate in HP-95.80,
  combined with the frequency Lipschitz bound, shows the exceptional radius
  set has Hausdorff dimension zero. It is not shown empty or effective, and
  the theorem remains restricted to smooth sources. Full derivation:
  `research/operators/HP95-83-zero-dimensional-exceptional-radii.md`.

- **Completed structural follow-up — adjoint evaluator parity blocks
  (HP-95.82).** The cosine involution splits every known adjoint evaluator
  eigenvector/generalized chain into coupled vectors in the two block-adjoint
  domains. This specifies extension-domain obligations but does not supply
  the operator-domain inclusion needed for symmetry. Full derivation:
  `research/operators/HP95-82-adjoint-evaluator-parity-blocks.md`.

- **Completed structural reduction — quotient defect parity (HP-95.81).**
  The cosine involution `J` preserves the quotient domain and anticommutes
  with `T`, so the exact defect vanishes for same-parity pairs. In block
  form, symmetry is exactly the two off-diagonal adjoint inclusions. This
  follows from HP-95.20/.21 and does not evaluate those domains or blocks.
  Full proof:
  `research/operators/HP95-81-quotient-defect-parity-reduction.md`.

- **Earlier main-campaign selection — Burnol quotient symmetry defect
  (HP-95.20; current selection is the quotient symmetry and evaluator-domain
  gate above).** Pivot from the endpoint subcases to compute or falsify the
  exact projection defect, now reduced to cross-parity test pairs. The complete question,
  hypotheses, dependencies, acceptance criteria and verification checklist
  are in the HP-95.20 item below. HP-95.76 remains open and is not treated as
  solved by the smooth-source results.

- **Completed almost-every-radius result — smooth trace theorem (HP-95.80).**
  Plancherel in frequency and Ingham's fourth moment show that the fixed-
  frequency zeta twist is `o(T log T)` along dyadic heights for almost every
  radius. For almost every `L`, every smooth source on `[-L,L]` has finite
  graph norm exactly when both endpoint values vanish; those zero-trace
  sources are graph approximable by HP-95.78. The exceptional set is
  non-effective, and this says nothing about rough sources or any prescribed
  radius. Full proof:
  `research/operators/HP95-80-almost-everywhere-endpoint-trace-core.md`.

- **Remaining fixed-radius subcase — balanced endpoint trace (HP-95.79).** **Question:**
  for a source smooth on `[-L,L]` with endpoint values `alpha,beta` and
  `|alpha|=|beta|!=0`, does the zeta Euler graph norm diverge? **Hypothesis:**
  finite norm may force both traces to vanish. **Evidence:** HP-95.79 proves
  divergence when `|alpha|!=|beta|` by reducing the leading term to a
  periodic-weighted second moment and using `|M_(2L)|<=M_0`; HP-95.80
  settles the balanced case for almost every radius, leaving a possible
  exceptional null set of fixed radii.
  **Information gain:** a full trace theorem would identify boundary
  conditions for smooth finite-norm sources, while a balanced finite-norm
  example would expose a cancellation regime. **Design:** estimate
  `integral_3^T |zeta(1/2+it)|^2 exp(2iLt) dt` at fixed `L`, including
  rational-frequency resonances, or derive a lower bound directly for its
  nonnegative periodic-weighted moment. **Dependencies:** HP-95.76, .78,
  .79; Hardy–Littlewood's second moment and a critical-line upper bound.
  **Acceptance:** settle every exceptional fixed radius, either by proving
  divergence for all nonzero endpoint pairs or giving a rigorously finite
  balanced example.
  **Verification:** track the `O(T^(1/3)log^2 T)` boundary expansion error;
  the global unweighted second moment alone does not settle the balanced case.

- **Completed subcase — endpoint-vanishing smooth sources (HP-95.78).**
  Smooth sources on the closed interval that vanish at both endpoints lie in
  `H^(4/3)` after zero extension. The explicit `O(t^(1/6) log t)` critical-
  line zeta bound controls the graph weight by the `H^(4/3)` weight, and
  inward compression plus mollification gives graph approximation by
  `C_c^infinity(I)`. This does not show the subcase is dense in the full
  finite-weight domain and does not cover nonzero traces. Next test whether
  finite graph norm forces a trace condition or permits rough boundary
  sources. Full derivation and source:
  `research/operators/HP95-78-vanishing-endpoint-source-core.md`.

- **Active subgate — adjoint-domain comparison (HP-95.77).** **Question:**
  for the maximal supported Fourier multiplier
  `B G = F^{-1}(sqrt(1+t^2) zeta(1/2+it) F G)`, does the adjoint of its
  restriction to `C_c^infinity(I)` have the same domain as the maximal
  supported operator's adjoint? **Hypothesis:** equality may yield a core in
  the stronger graph norm including `||G||_2`, which would imply HP-95.76's
  weighted density. **Evidence:** the closed-multiplier model, interior-test
  adjoint characterization and standard core criterion are derived in
  `research/operators/HP95-77-copoisson-endpoint-core-duality.md`; no domain
  equality or separator is known. **Information gain:** equality closes a
  sufficient core route; strict inequality identifies a dual obstruction to
  that stronger route, though it does not refute density in the weaker HP
  norm. **Design:** characterize `D(B_0^*)` by the restriction of the
  distribution `B^*y` to `I`, compare with `D(B^*)`, and test for endpoint-
  sensitive graph functionals. **Dependencies:** HP-95.12, .20, .64, .68,
  .76; Burnol's co-Poisson source model. **Acceptance:** prove equality or
  construct a vector in `D(B_0^*)` but not `D(B^*)`; separately retain direct
  weighted-norm density as the true HP-95.76 acceptance condition.
  **Verification:** audit closedness, Fourier normalization, multiplier
  adjoint and domain inclusions; a stronger-norm failure is not a weighted-
  norm counterexample.

- **Active subgate — co-Poisson weighted graph core (HP-95.76).**
  **Question:** are smooth sources supported strictly inside
  `I_a=(log(a),-log(a))` dense among all sources supported in its closure
  for the norm
  `integral (1+tau^2)|zeta(1/2+i tau)|^2 |Ghat(tau)|^2 d tau`?
  **Hypothesis:** endpoint localization is continuous in this fixed-support
  class. **Evidence:** the Mellin transform gives the exact Euler graph norm;
  interior-supported graph-admissible sources are smoothable by convolution
  and dominated convergence. No endpoint cutoff estimate is known. The
  weight vanishes at critical-line zeros, so generic translation-moderate
  multiplier arguments fail; this is not evidence that density fails.
  **Information gain:** a core theorem closes one prerequisite for the
  co-Poisson Euler domain; a concrete counterexample identifies a genuine
  obstruction. Neither alone proves the quotient defect vanishes.
  **Design:** prove inward compression or endpoint cutoff continuity in the
  weighted norm, or construct a finite-norm boundary sequence. Test support,
  graph convergence and zeta-zero effects explicitly. **Dependencies:**
  HP-95.12, .18, .20, .64, .68; Burnol's co-Poisson formula.
  **Acceptance:** a full weighted-core proof or an admissible counterexample.
  **Verification:** independently recheck Mellin conventions, the `tau`
  multiplier, post-mollification support, and weighted dominated convergence;
  do not infer from unweighted `L2` convergence.

- **Next — Burnol quotient symmetry defect (HP-95.20).** **Question:** for
  `T[f]=[A_0 f]` on the dense quotient domain in `L_a/P_a`, does the exact
  defect `delta(f,g)=<P_a f,A_0g>-<A_0f,P_a g>` vanish for every domain pair?
  **Hypothesis:** the orthogonal projection onto the co-Poisson subspace has
  enough domain compatibility for symmetry; this is unknown, and invariance
  of `P_a` alone is insufficient. **Evidence:** HP-95.18–.20 establish a
  dense, closable operator and the exact defect formula; HP-95.21 gives equal
  deficiency indices only conditionally on symmetry. HP-95.23–.25 give
  evaluator Gram structure but do not evaluate the defect. **Information
  gain:** vanishing opens the self-adjoint-extension and spectral-inclusion
  gates; one exact nonzero pair rules out this natural quotient action as a
  symmetric Hilbert–Pólya operator. **Design:** express the projection
  `P_a` in Burnol's Mellin/co-Poisson model, identify a graph core, and
  calculate the defect first on explicit dense test vectors; do not infer
  graph convergence from Hilbert-norm density. Use HP-95.81's parity split;
  try to falsify symmetry via the rank-two residue/Fredholm representation
  and exact Mellin pairings.
  **Dependencies:** HP-95.12, .17–.25 and Burnol's primary source; in
  particular the projected-domain issue in HP-95.20. **Acceptance:** a
  rigorous proof that the defect vanishes on the entire declared domain, or
  an explicit pair in that domain with a nonzero exact defect. **Verification:**
  independently rederive Fourier/Mellin conventions, projection signs,
  domain membership and all limiting pairings; keep later extension and
  zero-spectrum claims separate.

- **Secondary — effective norming-weight convergence (HP-95.75):**
  Suzuki's arithmetic spectral weights recover zero multiplicities
  qualitatively and the compact-window measures converge vaguely. The
  conditional Riesz-projection error estimate and missing finite-`a`
  bounds are recorded in
  `research/operators/HP95-75-local-weil-norming-weights.md`. Do not let
  this numerical/quantitative task displace the distinct quotient-operator
  investigation.

- **HP-95.74 set-level Hilbert–Pólya model activated:** the certified RH
  theorem discharges Suzuki's RH hypothesis. The global Weil completion has
  an exactly transported self-adjoint operator with spectrum the distinct
  zero ordinates, and finite arithmetic Weil forms give monotone local
  spectral approximations. This is prior art, not a Zetral construction.
  Multiplicity weights do not produce higher-dimensional eigenspaces, so the
  full divisor correspondence is open. Next test a multiplicity-aware
  arithmetic form without zero input. Details:
  `research/operators/HP95-74-formal-RH-activates-weil-debranges-model.md`.

- **HP-95.73 external status reprioritization:** the Lean FRO and Mathlib
  Initiative certified a Lean proof of Mathlib's RH statement on 2026-11-21;
  Liu posted a written proof account on 2026-11-27. The Lean archive was not
  rebuilt locally and the independent reading guide still describes its
  exposition as unrefereed. RH is no longer simply an open conjecture in our
  status language. The distinct Hilbert–Pólya operator question remains
  active. Prioritize quotient-domain/operator correspondence over duplicating
  an RH proof. Sources and exact scope:
  `research/literature/2026-11-formal-rh-proof-status.md`.

- **HP-95.72 exact transfer route closed:** the `Delta`-completion has
  exponentially many eigenvalues through height `T`, while the complete
  Burnol zero-evaluator family, if included in a self-adjoint quotient
  extension, gives only `O(T log T)` eigenvalues. Thus that completion cannot
  be unitarily identified with such a quotient realization. This is
  conditional on evaluator-domain inclusion and applies only to the exact
  unitary route. Pivot to the quotient defect form or maximal weighted-source
  core. `research/operators/HP95-72-spectral-counting-transfer-obstruction.md`.

- **HP-95.71 Hardy-operator transfer gate:** Manzur–Noor's RH criterion is
  an invariant-subspace condition for a bounded Hardy operator; its natural
  unitary completion has generator spectrum `log n`, so it is not itself a
  Hilbert–Pólya operator. Test transfer to the co-Poisson completion only
  with an explicit bounded intertwiner, domain equality, and inner-product
  equality. `research/operators/HP95-71-hard-space-zero-shift-operator-audit.md`.

- **HP-95.70 additive-factorization gate:** the parity equation matches the
  zeta product to a sum/difference of opposite half-plane boundary values;
  one-sided growth comparison is invalid. Seek an additive Wiener–Hopf
  theorem for the `H^(-1/4)` exterior distributions with endpoint growth, or
  pivot if no applicable theorem exists.
  `research/operators/HP95-70-parity-factorization-growth-audit.md`.

- **HP-95.69 concentrating-packet falsification:** a fixed-profile packet
  narrowed around an interior cut has q energy `Theta(log(1/epsilon))` both
  before and after half-line truncation, so this family does not falsify
  restricted cutoff boundedness. Next vary shapes to target low-value
  clusters or return to separator construction; prove support and q-finiteness
  explicitly. `research/operators/HP95-69-concentrating-cutoff-packet-test.md`.

- **HP-95.68 restricted projection test:** the critical-line zero factors
  make `w=|zeta|^2` fail `A_2`, so the ambient weighted Hilbert/Riesz
  projections are unbounded and the standard theorem cannot justify source
  cutoffs. This does not settle the fixed-interval Paley–Wiener restriction.
  Test restricted boundedness or build a fixed-interval norm-ratio sequence;
  even unboundedness alone would not refute core density. Details:
  `research/operators/HP95-68-a2-cutoff-obstruction.md`.

- **HP-95.67 roughness constraint:** any nonzero dual separator must be
  outside every `H^s`, `s>1/6`, because that entire class is q-approximable
  by the interior smooth core. This is a corollary, not separator
  nonexistence. Test existence or exclusion in the remaining rough weighted
  Paley–Wiener class using HP-95.52's exterior parity equations.
  `research/operators/HP95-67-rough-separator-necessary-condition.md`.

- **HP-95.66 local-value audit:** the two recent primary sources inspected
  do not establish HP-95.65's uniform fixed-scale thick-set lower bound.
  Preserve that criterion as conditional and redirect effort to the rough
  separator gate. `research/operators/HP95-66-local-value-distribution-audit.md`.

- **HP-95.65 thick-set criterion:** a uniform high-value set for `|zeta|^2`
  on every sufficiently short frequency interval yields coercivity of
  `q_zeta` over `H_log(I)` by a local `H^1` estimate and absorption. The
  property is unproved, and this does not establish the full maximal-domain
  inclusion or q-finiteness of every logarithmic source. Details:
  `research/operators/HP95-65-thick-set-reverse-embedding.md`.

- **HP-95.64 logarithmic core resolved:** inward dilation followed by
  mollification proves `C_c^infinity(I)` dense in the supported logarithmic
  Fourier domain, unconditionally. This removes the smooth-core condition
  from HP-95.61; only the reverse maximal-domain inclusion and a sufficient
  forward zeta-weight estimate remain. Full proof:
  `research/operators/HP95-64-log-domain-interior-core.md`.

- **HP-95.63 modulation test:** any reverse embedding `r_log <= C q_zeta`
  forces logarithmic lower mass for every translate of a fixed Schwartz
  profile `|F phi|^2`, with `phi` smooth and supported in `I`. A rigorous
  sequence violating this for one profile would refute the domain inclusion;
  none is known. Kovaleva's 2025 shifted-square result is averaged over
  long center intervals and does not establish uniform local lower mass.
  Details: `research/operators/HP95-63-modulated-source-necessary-test.md`.

- **HP-95.62 domain criterion:** the maximal-domain inclusion gate is
  equivalent by closed graph to `r_log <= C q_zeta` on the entire maximal
  q-domain; smooth-test estimates alone do not suffice. The inspected Ivić
  2009/2013 short-interval results do not establish the uniform unit-mass
  condition and do not settle it. Next seek a reverse-inequality proof or
  supported counterexample and audit newer fixed-length results. Details:
  `research/operators/HP95-62-closed-graph-domain-gate.md`.

- **HP-95.61 reduction:** sufficient conditions are now separated into
  (i) maximal-domain inclusion `D_zeta(I) subset H_log(I)` and (ii) uniform
  unit-interval mass `integral_n^(n+1)|zeta|^2 = O(log(2+|n|))`. Together
  with the logarithmic smooth core, these imply the q_zeta core. Neither
  gate is proved. Audit fixed-length second moments and the reverse
  Paley–Wiener embedding separately; details:
  `research/operators/HP95-61-local-mass-core-reduction.md`.

- **HP-95.60 transfer gate:** Compare the maximal supported domain of
  `q_zeta(h)=integral |zeta|^2 |Fh|^2` with Suzuki's logarithmic local Weil
  form domain. Acceptance needs equality of maximal domains and a norm
  comparison, or a rigorous separating packet/domain counterexample.
  Smooth-test comparison alone is not enough. Next method: derive the exact
  weighted Paley–Wiener measure criterion and test uniform local upper/lower
  masses of `|zeta|^2`; HP-95.50's broad averages do not supply such uniform
  bounds. Detailed gate: `research/operators/HP95-60-weil-form-transfer-and-weighted-core.md`.

- **Operator-side update (HP-95.58):** Lagarias's de Branges candidate is
  exact conditional prior art, not a new result. The remaining useful
  question is whether the canonical positive Hamiltonian or its reproducing
  kernel can be derived from the arithmetic/Weil form without assuming RH.
  See `research/operators/HP95-58-lagarias-debranges-prior-art-and-gap.md`.
  First compare kernels on a finite test family and derive the identity
  required for a full-space correspondence; no finite match is accepted as
  proof. This complements, rather than replaces, the outstanding fixed-
  window weighted-source core problem below.

- **Operator-side audit (HP-95.59):** Suzuki already gives the exact
  RH-conditional unitary from the global Weil completion to `H(E)`, with
  self-adjoint domain identity and local inverse compression; multiplicities
  are allowed. This closes the de Branges/Weil identification question but
  not RH or HP-95's unconditional weighted-source core. Return to HP-95.14/.15
  and test whether any domain theorem transfers without assuming RH. Full
  source audit: `research/operators/HP95-59-conditional-weil-debranges-unitary.md`.

- **Question / hypothesis:** For the fixed log interval `I`, is
  `C_c^infinity(I)` dense in
  `D_I={h in L2(I): zeta(1/2+i tau) hhat(tau) in L2}` under
  `q_I(h)=integral |zeta(1/2+i tau)|^2 |hhat(tau)|^2 d tau`? Equivalently,
  does the distributional separator equation
  `F^(-1)[|zeta|^2 Fh]=0 on I` force `h=0` for `h in D_I`?
- **Evidence / limitations:** HP-95.15 proves strict-interior sources are
  approximable and states this exact dual criterion. HP-95.44 handles BV
  boundary layers; HP-95.45 handles supported `H^s` sources for `s>1/6`,
  and HP-95.67 consequently excludes separators in every such class. Any
  nonzero separator must therefore be rougher than all `H^s`, `s>1/6`;
  this does not prove one exists. HP-95.46 shows the union of all positive
  Sobolev subclasses is meager, which does not rule out density. HP-95.68
  shows the ambient weight is not `A_2`, so general weighted Riesz-projection
  boundedness is unavailable; the fixed-support subspace restriction is
  untested. HP-95.37 proves the analogous
  first-moment density for every finite polynomial multiplier, so finite
  root geometry alone is not the obstruction. HP-95.34 separately shows
  source density would not settle the boundary-coupling gate.
- **Expected information gain:** Proving the separator is zero establishes
  the full source-density gate; constructing a nonzero separator refutes it.
  Either result resolves a necessary graph-core condition, while the other
  HP-95.34 boundary gate remains separate.
- **Design / falsification:** First test whether the weighted Paley–Wiener
  constraint admits nonzero q-finite sources outside every `H^s`, `s>1/6`;
  then impose HP-95.52's exterior cosine/sine transform equation. Seek either
  an explicit admissible separator or an estimate excluding this rough
  class. Prerequisites are the exact multiplier domain and endpoint
  distribution definitions in HP-95.14/.15/.48/.51/.52. The scaling limit
  in HP-95.48 is not a local kernel expansion and cannot alone justify
  endpoint pairing. Nearby polynomial/simple-zero models may diagnose
  failure modes but cannot establish the zeta case.
- **Dependencies:** HP-95.14, .15, .32, .34, .35, .37, .43–.46; Burnol's
  weighted source representation; a precise distribution pairing at the
  interval endpoints.
- **Acceptance:** Either prove the dual equation has only the zero solution
  in the full stated space or exhibit a nonzero admissible solution, with
  Fourier conventions, domains, endpoint distributions and norm finiteness
  explicit. A result restricted to BV/Sobolev sources does not pass.
- **Verification:** Independently rederive the duality equivalence, Fourier
  pairing signs, q-finiteness and endpoint terms; keep source density
  distinct from graph density and operator self-adjointness. Literature
  search is targeted only; no novelty claim. HP-95.67 is a manually checked
  corollary and has not been Lean-checked or independently human-reviewed.
- **Route closure (HP-95.47):** Berger–Schilling's 2026 Lévy UCP theorem is
  not a direct fit: it needs common-open-set vanishing of `h` and `T_m h`,
  whereas a full-support separator only gives `T_m h=0` on `I`; additionally
  `|zeta|^2` is not a shifted symmetric negative-definite symbol. This
  closes that transfer only. Full scope audit:
  `research/operators/HP95-47-antilocality-transfer-audit.md`.
- **Current checkpoint:** HP-95.57,
  `research/operators/HP95-57-two-sided-source-completion-is-ac-spectrum.md`.
- **HP-95.57 follow-up — can a proper two-sided boundary coupling retain
  zeta spectral data?** **Question:** Is there a closed two-sided source
  subspace strictly between the one-sided Hardy image and unrestricted
  `L2(R)` whose frequency generator has a self-adjoint realization with
  zeta zero evaluators in its point spectrum? **Hypothesis:** unrestricted
  completion gives only Lebesgue spectrum; any useful construction needs a
  nontrivial arithmetic boundary coupling. **Evidence:** HP-95.57 proves
  pole-cancelled full-line source images are dense in `L2(R)` and the
  natural multiplier has no point spectrum. HP-95.56 proves the one-sided
  Hardy operator has no SA extension under RH. **Information gain:** an
  explicit middle domain and correspondence would produce a serious
  Hilbert–Pólya candidate; a no-go result would localize the missing
  structure to the boundary coupling. **Design:** characterize candidate
  closed subspaces by support/Hardy projections, compute the boundary form
  and extension parameter, and test zero-evaluator membership in each
  domain. Compare with the Burnol quotient and de Branges/Clark spaces.
  **Dependencies:** HP-95.12, .19, .22, .54–.57; source multiplier
  `|zeta|^2`; self-adjoint extension theory. **Acceptance:** rigorous
  self-adjointness and a two-way zero/spectrum theorem, or a proof that
  proposed couplings reduce to either the one-sided no-extension case or
  full-line continuous spectrum. **Verification:** exact dense-domain
  identification, adjoint boundary form, point-spectrum calculation and
  all zero-evaluator domains. Full audit:
  `research/operators/HP95-57-two-sided-source-completion-is-ac-spectrum.md`.
- **Prior HP-95.56 checkpoint — can a two-sided realization repair the defect
  without losing zeta structure?** **Question:** Can one enlarge the
  one-sided Hardy-source space so the derivative has equal deficiency
  indices while preserving a proved map from zeta zero evaluators to
  eigenvectors of a self-adjoint extension? **Hypothesis:** simple
  reflection/doubling may restore self-adjointness but likely gives only
  continuous Fourier spectrum unless extra arithmetic boundary coupling is
  proved. **Evidence:** under RH, HP-95.56 identifies the one-sided
  operator with `-i d/dy` on the half-line, indices `(1,0)`, hence no
  self-adjoint extension. HP-95.12's Burnol quotient is a distinct domain
  where zero-evaluator vectors live in the adjoint. **Information gain:**
  a valid two-sided model with an explicit correspondence would advance
  Hilbert–Pólya; a no-go result for naive doubling avoids conflating an
  ambient Fourier operator with zeta spectrum. **Design:** define the
  reflected source/image space, calculate its exact inner product and
  adjoint boundary form, classify extensions, and test whether the
  zero-jet evaluator vectors lie in the extension domain. Compare with
  HP-95.12/.19/.22, Suzuki's local pencil, and de Branges spaces. Falsify
  naive full-line multiplication by checking its spectral type and point
  spectrum. **Dependencies:** HP-95.12, .19, .22, .54–.56; Paley–Wiener
  and extension theory. **Acceptance:** explicit self-adjoint operator
  plus two-way zero/spectrum correspondence, or a rigorous obstruction
  for the reflected construction. **Verification:** exact Fourier and
  boundary signs, deficiency indices, domain matching, and no inference
  from formal Mellin multipliers. Full result:
  `research/operators/HP95-56-hardieuler-no-selfadjoint-extension-under-rh.md`.
- **Prior HP-95.55 checkpoint — one-sided deficiency obstruction:**
  `research/operators/HP95-55-hardieuler-deficiency-obstruction.md`.
- **Prior HP-95.54 checkpoint — pole-cancelled growing-window criterion:**
  Bagchi's equivalence repackaged through the source model; full proof:
  `research/operators/HP95-54-pole-cancelled-hard-core-rh-criterion.md`.
- **Prior HP-95.53 question — can the recent Hardy criterion transfer back to
  a fixed window?** **Question:** Does a pole-cancelled subspace of
  `zeta(s) Mellin(b)` with compact logarithmic source support give a bounded
  intertwiner for Bagchi's `H^2(C_{1/2})` closure criterion, or is the
  growing-window limit essential? **Hypothesis:** the truncation identity
  gives only a growing-window inclusion; no fixed-window equivalence follows
  without a new uniform estimate. **Evidence:** for each `G_k`, an explicit
  log-half-line source truncation has q-error squared
  `(1-1/k)^2 exp(-L) C_zeta`. Finite combinations therefore enter the
  closure of the union of image spaces, while the pole at `s=1` prevents
  treating arbitrary weighted images as Hardy functions. **Information
  gain:** a two-way theorem would connect an existing RH criterion to the
  co-Poisson source model; a counterexample or norm obstruction would
  prevent a false transfer. **Design:** impose the exact Mellin moment
  cancellation at `s=1`, derive boundary/Hardy norms under the Mellin
  transform, and test whether constants are uniform in the window. Compare
  the zero-evaluation lower bound in Manzur–Quintero arXiv:2611.03924 with
  HP-95.52's distributional separator, without assuming evaluations are
  bounded on `D_I`. **Dependencies:** HP-95.14, .15, .52, .53; Bagchi's
  criterion and the new preprint's Proposition 3.4/Theorem 3.5. **Acceptance:**
  an explicit bounded map with both directions and all pole/domain
  hypotheses, or a rigorous norm/support obstruction; no one-way
  growing-window approximation as a substitute. **Verification:** rederive
  Mellin/Fourier signs and boundary norm, audit pole cancellation and
  endpoint traces, and compare independently with the primary paper. Full
  current calculation:
-  `research/operators/HP95-53-growing-window-nyman-copoisson-bridge.md`.
- **Prior current checkpoint:** HP-95.52,
  `research/operators/HP95-52-parity-reduced-separator-equations.md`.
- **HP-95.49 restricted exclusion:** positivity rules out separators with
  `|zeta|^2 Fh in L2`; this requires the fourth-weight integral, and no
  inclusion from the original `q_I` domain has been established. Do not use
  this as a full separator proof. A valid arbitrary-domain argument must
  control the distributional pairing, or construct a nonzero separator in
  the rough complementary domain. HP-95.50 proves this complement is
  nonempty. Full calculation:
  `research/operators/HP95-49-second-multiplier-domain-exclusion.md`.
- **HP-95.50 — strictness of the multiplier domain (resolved):** Determine
  whether compact support and `zeta Fh in L2` imply `|zeta|^2 Fh in L2`.
  This is a premise audit for HP-95.49's exact gap, not a density proof.
  **Finding:** the inclusion is strict. Broad modulation averages give
  unbounded fourth-weight/q ratios on smooth packets; HP-95.14 completeness,
  HP-95.43 coercivity, and the closed graph theorem then force existence of
  a supported source with finite q energy and infinite fourth-weight energy.
  The source is nonconstructive.
  **Information gain:** a counterexample certifies that the restricted
  positivity exclusion leaves a real rough domain; an inclusion theorem
  upgrades it to the full separator criterion and resolves the density
  gate. **Partial result:** broad modulation averages and the classical
  second/fourth zeta moments yield packets with fourth-weight/q-energy ratio
  at least `c_phi log^3 X`; fixed-width short-interval lower bounds are not
  needed. Full note:
  `research/operators/HP95-50-modulation-fourth-weight-ratio.md`.
  **Optional explicit witness:** use a lacunary subsequence of these
  modulations, choose coefficients with summable q contribution but
  nonsummable stronger contribution, and control cross terms and `L2`
  convergence while retaining support in `I`. **Dependencies:** HP-95.40–.49;
  classical
  second/fourth moment estimates for zeta. **Acceptance achieved:** the
  abstract strictness proof in HP-95.50 establishes a supported `h` with
  `q(h)<infinity` and `integral |zeta|^4 |Fh|^2=infinity`. An explicit
  witness is optional. **Verification:** exact interval support, full
  weighted norm estimates, and an independent rederivation of moment bounds;
  average or finite-height evidence alone is insufficient for an
  explicit-source claim.
- **HP-95.51 main question — separator on the rough complement:** Since
  HP-95.49 excludes separators in `D_I^(2)` and HP-95.50 proves the set
  difference `D_I minus D_I^(2)` is nonempty, determine whether any nonzero `h` in that
  complement satisfies `F^(-1)(|zeta|^2 Fh)=0` on `I`. **Hypothesis:** no
  such separator exists, but positivity cannot be paired with a general
  source. **Information gain:** proving no separator settles the weighted
  source core; constructing one refutes it. **Partial result:** HP-95.51
  puts every dual output in `H^(-s)` for `s>1/6` and splits a separator into one-sided
  exterior distributions without isolated endpoint atoms; the resulting
  additive factorization is unsolved. HP-95.52 reduces the question to real
  even/cosine and real odd/sine equations, equivalently matching `m*C_u` or
  `m*S_u` to an exterior transform supported beyond `L`. **Design:** analyze
  the cosine and sine equations separately using the exterior Sobolev
  decomposition; exploit the Fourier-side zeta factorization and test
  Wiener–Hopf/Hardy methods. Attempt counterexamples in nearby
  polynomial symbols. **Dependencies:** HP-95.14–.15, .34–.52 and the cited Burnol
  source representation. **Acceptance:** a full-domain separator proof or
  an explicit admissible nonzero separator with all distributional
  pairings and weighted norms justified. Restricted Sobolev/BV results do
  not pass. **Verification:** independently audit the domain and endpoint
  pairings; keep source-core density distinct from Burnol graph density,
  self-adjointness and the spectral correspondence.

**Priority change from external RH proof:** as of the 2026-12-02 source check,
the Lean FRO and Mathlib Initiative certify Alpöge's formal proof of Mathlib's
RH theorem, with independent checker/build records. Zetral has not reproduced
those checks. This changes the value of hypothetical off-line-zero detection
as a route to RH but does not produce a Hilbert–Pólya operator. Preserve QIR
and BPF as conditional mathematical records; re-evaluate QIR04 rather than
claiming an off-line zero. Prioritize a concrete self-adjoint operator and
the missing spectral correspondence, plus structural study of the now
community-certified proof. Source audit:
`research/literature/2026-12-rh-lean-verification-and-zetral-impact.md`.

**Completed conditional operator synthesis — explicit local Weil Hamiltonian and global unitary:**
Suzuki's 2026-11-25 preprint arXiv:2611.33001v1 recovers the local canonical
Hamiltonian from the reproducing kernel of the local Weil RKHS. The formula
is compatible with Zetral's `B3-10` local-to-global scalar sampling model;
the paper's local spectral weights converge to analytic zero multiplicity,
while the scalar operator still has one eigendirection per distinct zero.
HP-03.62.180 derives the candidate unitary by matching the Herglotz measure
and factoring the de Branges kernel. HP-03.62.181 gives a nested-space
density argument for onto-ness and resolves the Herglotz/`pi` normalization;
it records Suzuki's warning that fixed finite-interval maps are proper
subspaces. Suzuki Propositions 5.4–5.5 and 7.2 identify the local transform,
phase-`pi` endpoint parameter and global Weyl limit. The closed domain is
the coordinate-multiplier domain, and B3-10's inverse-compression identity
transports by conjugation. This closes the source-level conditional
synthesis. It is not a zero-free operator, Lean proof, novelty claim, or
independent human review. Full record:
`research/operators/HP03-62-explicit-weil-canonical-unitary.md`.
Source records: `research/operators/HP03-62-explicit-local-hamiltonian-audit.md`
and `research/operators/HP03-62-explicit-weil-canonical-unitary.md`.
HP-03.62.186 independently reconciles the paper's left-column and
right-fundamental-matrix Hamiltonian conventions; the suspected reciprocal
swap is not an error. This clears that audit item only and does not upgrade
the conditional synthesis to independent theorem verification. Full check:
`research/operators/HP03-62-canonical-hamiltonian-convention-audit.md`.

**Current HP-03.62 investigation — strong-dual synthesis:** HP-03.62.177
proved that `T_theta` is a regular compact inductive limit of weighted
Fréchet steps, identified the strong-dual topology as the projective family
of stepwise strong topologies, and bounded each fixed convolution average
by every sub-double-exponential weight. A fixed kernel is non-injective,
with an explicit exponential functional in its kernel. Continue with the
full approximate-identity family: seek scale-uniform bounds sufficient for
theta-null synthesis, or construct a nonzero smooth null solution. Preserve
the HP-03.62.168 strong convergence result and the .176 warning that
fixed-sequence ultradifferentiable theorems do not transfer. Acceptance is
an exact strong-dual synthesis theorem or a counterexample in that topology,
not just a growth estimate. Full derivation:
`research/operators/HP03-62-strong-dual-convolution-averages.md`.
HP-03.62.178 sharpens this with a fixed-step estimate of order
`epsilon^(-(N_A+k+1))`; point-supported derivatives show the power is sharp
on the full dual. This does not address the theta-nullspace. Do not seek a
uniform pointwise bound without using the null equation. HP-03.62.182 proves
a uniform bound for absolutely rapidly summable real-divisor modes;
HP-03.62.183 constructs a full zero-measure theta-null functional outside
that class with mollifier growth `epsilon^(-1) log(1/epsilon)`. Determine
whether any theta-null functional reaches the generic upper exponent or prove
a null-specific bound in terms of intrinsic dual order. HP-03.62.184 gives
an arbitrary polynomial hierarchy with matching order-zero scale growth;
HP-03.62.185 gives the general spectral-mass growth law and a sufficient
derivative-order certificate. Neither classifies the full nullspace. See
`research/operators/HP03-62-regularization-scale-growth.md` and
`research/operators/HP03-62-divisor-mode-mollifier-bound.md` and
`research/operators/HP03-62-zero-measure-null-mollifier-growth.md` and
`research/operators/HP03-62-polynomial-zero-measure-mollifier-rates.md`.

HP-03.62.185 proves the spectral-mass version: if `A(T) asymp
T^rho(log T)^ell`, continuity has a sufficient derivative order `N>rho`,
and the positive-mollifier zeroth norm has matching scale order
`epsilon^-rho(log(1/epsilon))^ell`. This does not classify the full dual.
Pivot next to the distinct HP-95 source-density/graph-core campaign; read
HP-95.30–.36 and attack the actual zeta-weighted density gate, retaining the
HP-95.34 boundary-coupling caveat. Full proof:
`research/operators/HP03-62-spectral-growth-dual-order.md`.

**Parallel operator route — fixed-scale quotient symmetry defect:**
HP-95.20 reduces symmetry to
`<P f,A_0 g>-<A_0 f,P g>=0` for every `f,g` in the natural domain, with
`P` the projection onto the co-Poisson subspace. HP-95.28–29 already exclude
a relatively dense set of small logarithmic scales, with a symbolic lower
density bound; the remaining question is whether the defect itself can be
shown nonzero for each fixed `a`, or whether symmetry can hold at exceptional
scales. HP-95.30 gives the exact weighted source normal equation for the
projection and proves the defect vanishes on the split domain
`(Dom A_0 intersect P_a)+(Dom A_0 intersect Y_a)`. The new question is
whether this split domain is graph-dense in `Dom A_0 intersect L_a`; if so,
continuity of the defect proves symmetry. This is weaker than projection
domain invariance and does not assume `Y_a` invariant. Otherwise use the
normal equation to identify a nonzero defect. Expected information gain is
high: a nonzero pair refutes the quotient route at that scale before
deficiency analysis; a graph-core proof establishes symmetry and unlocks
deficiency tests. Prerequisites: HP-95.12, .14, .18, .20, .30 and Burnol's
co-Poisson source theorem. Acceptance: rigorous graph-density proof with
full domains, a graph-continuous annihilator separating the split core, or a
rigorous nonzero defect for a specified scale and domain pair. Numerical
experiments may identify candidates but do not establish the defect.
HP-95.31 sharpens this task: `D_split={f in D_L:Bf in D_L}` and, for the
source solution `h_F`, equivalently `tau*zeta_c*hhat_F in L2`. The precise
missing ingredient is control of this first moment in the graph norm, or a
separator for its domain. See
`research/operators/HP95-31-graph-domain-source-criterion.md`.
HP-95.32 proves the necessary gate `P_a intersect D_L` dense in `P_a`,
equivalently source density of `{h in D_a:tau*zeta_c*hhat in L2}` in the
weighted norm. This remains unproved; Burnol's co-Poisson-space theorem does
not supply it. Resolve this gate first, while retaining direct defect
evaluation as an independent route. See
`research/operators/HP95-32-necessary-source-density-gate.md`.
HP-95.33 re-audited HP-95.29's `Delta^2/(256 S^2)` density constant; the
determinant expansion and level-set bound check out, but no zero tuple or
effective scale was evaluated. See
`research/operators/HP95-33-independent-audit-density-constant.md`.
HP-95.34 gives a self-adjoint interval example where both invariant domain
pieces are dense but the split sum misses an interface trace and is not a
graph core. Thus source-density alone cannot close HP-95.30. The live target
is now a Burnol-specific boundary functional/estimate or a concrete defect;
do not treat the abstract example as evidence about `P_a`. See
`research/operators/HP95-34-boundary-coupling-counterexample.md`.
Experimental design: test whether the source normal equation has an endpoint
trace obstruction in graph norm; try smooth interior source approximants
against endpoint-supported admissible sources, and derive the exact defect
pairing. Prerequisites remain HP-95.30–32. A smooth-core density result alone
is not sufficient unless it yields approximation of every `f in D_L`; an
abstract separator is not accepted without realization in the Burnol space.
HP-95.35 verifies a polynomial simple-zero benchmark: the source norm is
gauge-equivalent to `H1_0`, and the first-moment domain is dense `H2_0`.
Therefore zeros alone do not explain the zeta-weighted core issue. Next
compare the actual symbol `|zeta(1/2+i tau)|^2` with polynomial Sobolev
weights and isolate where zeros/growth defeat the benchmark. See
`research/operators/HP95-35-simple-zero-weight-model.md`.
HP-95.36 proves a sufficient smooth-core criterion under two-sided scale
moderation of the Fourier weight. It fails directly for the zeta weight at
its critical-line zeros; a positive regularizing floor changes the norm.
Next investigate a zero-compatible local criterion (including the effect of
clusters and multiplicities) or return to a concrete Burnol boundary
functional/symmetry defect. Acceptance remains a full weighted-norm density
proof or a continuous separator; the conditional moderation theorem alone
does not pass HP-95.32. See
`research/operators/HP95-36-scale-moderate-weight-core.md`.
HP-95.37 proves the first-moment density statement for every nonzero
finite polynomial multiplier: the source norm is equivalent to `H_0^m(I)`
and the first-moment class is `H_0^(m+1)(I)`, regardless of finite real root
locations or multiplicities. Thus finite polynomial zero geometry alone
does not obstruct the gate. Next isolate a genuinely zeta-specific
high-frequency obstruction/estimate or derive a Burnol-realized boundary
functional. Do not infer density for `|zeta|^2` from this finite-symbol
model, and retain the separate HP-95.34 boundary-coupling requirement. See
`research/operators/HP95-37-polynomial-multiplier-core.md`.
HP-95.38 checks the proposed use of classical critical-line moments: the
unconditional Balasubramanian–Ramachandra lower bound cited by Ivić applies
only for interval radii `H >= C log log T`. It does not yield the proposed
unit-band lower bound or the needed inequality with `|hhat|^2` inserted.
The next acceptance target must be a lower bound retaining the actual
supported-source transform, with zero neighborhoods and tails controlled,
or a continuous separator in the Burnol space. A 2026 RH-conditional
small-value preprint is for typical heights on a positively shifted line,
not the unshifted weight. Keep HP-95.34's boundary condition as a separate
gate. Full audit:
`research/operators/HP95-38-short-interval-moment-scale-audit.md`.
HP-95.39 sharpens the independent quotient-operator falsification route:
essential self-adjointness would force every `3 x 3` cross-kernel minor of
`K_Ea` on disjoint triples of distinct zeta zeros to vanish, because the
unknown residue correction has rank at most two. This avoids first
evaluating the residue matrix and value vectors. Next seek one rigorously
nonzero such minor through the explicit Fredholm structure function; a
floating-point determinant is diagnostic only. Passing all such tests would
remain necessary but insufficient. See
`research/operators/HP95-39-rank_two_kernel_minor_test.md`.
HP-95.40 derives the averaged modulation profile for each fixed smooth
source: the zeta-weighted norm grows on average like `log X`, and its
first-moment form like `(7/3)X^2 log X`. This supplies a source-specific
asymptotic benchmark but is not uniform over the supported-source space and
does not pass the HP-95.32 density gate. Use it to calibrate any proposed
uniform estimate, then seek the actual source-weighted lower bound or a
continuous separator. See
`research/operators/HP95-40-modulated-source-zeta-average.md`.
Precise hypothesis: `D_a^(1)` is dense in `D_a` under `q_a`. Expected
information gain is high because this is necessary for the split graph-core
route; prerequisites are a uniform lower estimate for the zeta-weighted norm
on fixed exponential-type Fourier transforms and a tail estimate compatible
with inward source approximation. The standard moment lower bound on
`log log T`-scale intervals does not supply the needed unit-band or
source-weighted inequality. Experimental design: derive a bound with the
actual factor `|hhat|^2` on each frequency range using Bernstein control and
explicit zero-neighborhood losses, then sum ranges with the source tail;
do not replace the weight by its average. Acceptance is
a full weighted-norm density proof or a nonzero continuous separator, with
all constants, assumptions, and endpoint terms stated. Numerical plots alone
do not pass the gate. Any affirmative implication to split graph density
must separately control the boundary coupling from HP-95.34.
Recent adjacent literature checked: Zhai–Wang–Wang, “Necessary Density
Conditions for Sampling and Interpolation of Certain Entire Functions with
Doubling Weights,” *Axioms* 14 (2025), 584,
https://doi.org/10.3390/axioms14080584. Its theorems concern necessary
sampling/interpolation densities under a doubling-weight hypothesis, not
source-core density. Applying its weighted Paley-Wiener norm tools here would
first require proving the zeta weight meets the stated doubling assumptions;
that has not been established. Do not count this paper as resolving the
current gate.

**Parallel operator route — close the co-Poisson quotient operator gate:**
HP-95.26 expresses `m(rho)` by absolutely convergent Mellin/Fredholm series
with explicit tails for every nontrivial zero. Combine these with the
explicit `E_a` kernel and the HP-95.25 residue Gram matrix; seek a rigorous
nonzero off-diagonal entry or prove rank-two cancellation impossible. See
`research/operators/HP95-26-zero-mellin-vector-series.md`.
HP-95.24 gives the exact identity
`G_La(rho,sigma)=K_Ea(conjugate(rho),sigma)+overline(m(rho))^T G^(-1)m(sigma)`, where
`G` is represented by the convergent operator series. The Sonine structure
function is given by Burnol's explicit finite-interval formula; test whether
the rank-two term can cancel all
off-diagonal Sonine-kernel entries. See
`research/operators/HP95-24-rank_two_gram_decomposition.md`.
HP-95.23 supplies an independent falsification test for essential
self-adjointness: distinct evaluator Riesz vectors would have to be
orthogonal in the quotient. Burnol proves minimality/completeness, not this
orthogonality. Proposition 4.1 identifies `cL_a` with an intersection of
two reflected Hardy-type spaces; derive the reproducing Gram kernel in this
model or prove a nonzero off-diagonal entry. Do not substitute numerical
samples. See
`research/operators/HP95-23-evaluator-orthogonality-test.md`.
HP-95.22 sharpens the target: essential self-adjointness would automatically
include the dense evaluator vectors in the unique self-adjoint closure and
force RH and simplicity. It does not establish the premise. The immediate
gates are still the actual HP-95.20 defect, followed by vanishing of both
deficiency spaces; HP-95.21's equality of indices is not enough. See
`research/operators/HP95-22-essential-self-adjointness-criterion.md`.
HP-95.21 establishes a Fourier involution `J` on the quotient with
`J T J=-T`. If the unresolved symmetry defect vanishes, `J` exchanges the
deficiency spaces of the graph closure, so the indices are equal and a
self-adjoint extension exists with von Neumann parameter `J|N_+`. This is
conditional; no zero-spectrum identity follows. See
`research/operators/HP95-21-fourier-symmetry-of-quotient.md`.
HP-95.20 proves the dense quotient operator is closable because its adjoint
domain contains the dense span of evaluator Riesz vectors. The graph closure
retains their adjoint data. Its symmetry defect is exactly
`<P f,A_0 g>-<A_0 f,P g>`; symmetry is equivalent to vanishing, and
projection-domain invariance would suffice but is not known. See
`research/operators/HP95-20-closability-and-quotient-defect.md`.
HP-95.19 makes the zero-evaluator identities genuine point-spectrum data for
the adjoint of the densely defined quotient operator: eigenvalue
`i(conjugate(rho)-1/2)` and generalized chains at multiple zeros. This is
not yet a self-adjoint spectral correspondence; symmetry, closedness and
evaluator inclusion in any self-adjoint extension remain open. See
`research/operators/HP95-19-zero-evaluators-in-quotient-adjoint.md`.
HP-95.18 proves `Dom(A_0) intersect L_a` dense in `L_a` using Burnol's
strict filtration and dilation-orbit smoothing. Therefore the quotient
generator domain in `L_a/P_a` is dense as well as well-defined. Symmetry and
closedness remain open. See
`research/operators/HP95-18-density-of-generator-domain-in-La.md`.
HP-95.17 gives a self-adjoint half-line example where an invariant subspace
has a nonsymmetric quotient generator. Thus HP-95.12's invariance only
ensures the Burnol quotient action is well-defined; its symmetry must be
checked by the projected-domain defect form. This is not evidence either way
about the Burnol operator. See
`research/operators/HP95-17-invariant-subspace-quotient-symmetry.md`.
Next operator check: evaluate the defect form for Burnol's `P_a` or prove
projection-domain invariance. Only then assess evaluator-domain inclusion
and spectrum of the conditional extension. Keep the separate weighted core
equality open.
HP-95.16 proves fixed nonzero Schwartz convolution is unbounded in the
ambient zeta-weighted `L2` norm, because the weight vanishes at critical-line
zeros. Thus generic weighted-Young bounds cannot justify source cutoffs.
This does not obstruct the constrained Paley-Wiener range. See
`research/operators/HP95-16-weighted-convolution-unboundedness.md`.
HP-95.15 proves smooth-core density for admissible sources supported strictly
inside the log interval, by support-preserving mollification and dominated
convergence in the exact weighted norm. The full core question is equivalent
to density of the union of strict-interior admissible source domains. A
canonical endpoint truncation bound is sufficient but may be stronger.
The dual separator equation is `F^{-1}(|zeta|^2 Fh)=0` on the interval for
some nonzero admissible `h`; no separator is known. See
`research/operators/HP95-15-interior-core-and-boundary-layer.md`.
HP-95.14 characterizes the full range: `P_a=T_a(D_a)`, with
`D_a={h in L2(I): zeta(1/2+it)Fh(t) in L2}` and exact output norm
`(2 pi)^-1 integral |zeta|^2 |Fh|^2`. This is derived from Burnol 2004
Definition 4/§2 and Burnol 2007 Theorem 3.23 using the unitary inversion
`g(t)->g(1/t)/t`. Consequently the density question is exactly whether
`C_c^infty(I)` is dense in `D_a` under that weighted norm. The target stays
open; see `research/operators/HP95-14-admissible-copoisson-domain.md`.
HP-95.13 first reduced smooth-image density to the exact range-norm problem
`||C_a g||_2^2=(2 pi)^-1 integral |zeta(1/2+it)|^2 |F h_g(t)|^2 dt` on
the log interval `I=(log a,log(1/a))`. Burnol's `P_a=Y_a^perp` proves
closedness, not density of smooth-source images. Plain source approximation
and log-mollification fail to control the weighted norm or preserve support;
this is a failed shortcut, not a density obstruction. HP-95.12 proves exact
Euler-generator intertwining on smooth co-Poisson
images and invariance of the full generator domain in `P_a=Y_a^perp`.
Evaluators descend to the quotient `L_a/P_a` with formal dual eigenvalues
`-i(rho-1/2)`; derivative evaluators form nontrivial Jordan chains at any
multiple zero. A self-adjoint realization containing these representers in
its domain and retaining the Mellin action would imply both RH and
simplicity. Precise question:
are smooth co-Poisson images dense (preferably graph-dense) in `P_a`, and can
the quotient adjoint/domain be characterized? Expected information gain is
very high: success would turn the formal Mellin eigenvalues into a genuine
operator route; a domain obstruction would identify the exact missing step.
Try both direct source-space approximation under `C_a` and a dual-annihilator
argument in the quotient norm; attempt to falsify density by constructing a
nonzero continuous separator. Acceptance requires a dense closed operator
realization with the evaluator representers in the self-adjoint domain and
the Mellin action on that domain, or a rigorous obstruction. This target may
also force simplicity; any extra spectrum must be excluded separately. No CI
or large numerical run is needed.
Next bounded substep: derive the actual projected-domain defect form for
`P_a` and seek cutoff estimates specific to the fixed-interval Paley-Wiener
range or solve the dual-annihilator equation. Do not infer reducing-subspace
or self-adjointness properties from invariance alone.

**Closed investigation — density and Fourier extension of the Sonin generator:**
HP-95.10 supplies an explicit Hilbert-dense family in
`Dom(A) intersect S_lambda`; it does not claim a graph core for the
restriction. The resulting closed symmetric operator has equal deficiency
indices because the Fourier transform exchanges its deficiency spaces,
yielding abstract self-adjoint extensions by von Neumann theory. HP-95.11
chooses `F|N_+` as an explicit unitary extension parameter, but its spectral
measure is unknown and no zeta correspondence follows. See
`research/operators/HP95-10-sonin-generator-domain-density.md` and
`research/operators/HP95-11-fourier-selected-extension-and-burnol-prior-art.md`.

**Completed algebraic checkpoint — Fourier/Sonine route to the co-Poisson
quotient:** HP-95.12 proves invariance and the exact Mellin action on the
test-image domain. It does not supply density, graph closure, a self-adjoint
quotient realization or a zero-spectrum theorem. Full note:
`research/operators/HP95-12-euler-generator-on-copoisson-space.md`.

**Closed subquestion — GNS measure of Sonin trace:**
HP-95.05–08 audited the Connes–Consani compressed trace, derived its GNS
measure and an `L^1` log-scale correction bound, and upgraded the measure to
a continuous density. HP-95.09 then proved that this nonzero absolutely
continuous measure cannot equal the pure-point zero-counting measure. The
direct GNS-equality target is closed by obstruction; the measure's relation
to a different operator, determinant or finite-place construction is not
settled. The cited PSWF derivative-energy theorem still needs independent
proof audit. Full notes:

- `research/operators/HP95-02-semilocal-prolate-quotient-audit.md`
- `research/operators/HP95-03-sonin-dilation-window-covariance.md`
- `research/operators/HP95-04-sonin-generator-domain-invariance.md`
- `research/operators/HP95-05-scaling-compression-trace-prior-art.md`
- `research/operators/HP95-06-sonin-trace-gns-spectrum.md`
- `research/operators/HP95-07-prolate-correction-boundedness.md`
- `research/operators/HP95-08-sonin-correction-log-integrability.md`
- `research/operators/HP95-09-gns-measure-is-not-zero-divisor.md`

**Parallel active gate — CCM least-eigenvector approximation:**
HP-95.01 gives a sufficient gate: along a cofinal sequence of finite
self-adjoint models, prove the simple-even least-eigenvalue assumptions and
relative `L^2(du/u)` error `||xi_(lambda,N)-c k_lambda||/|c|=O(lambda^-1/2)`.
This would imply local-uniform determinant convergence to Xi on compact
subsets of `|Im z|<1/2`, hence the RH zero correspondence by Rouché. The
source proves only that the prolate proxy transform tends to Xi; it does not
prove the eigenvector estimate. First test the trace-form/prolate structure
for a variational residual or spectral-gap bound, and attempt counterexamples
to any proposed comparison. Acceptance requires the exact error estimate and
simple-even hypotheses along one sequence, or a rigorous obstruction. Full
criterion: `research/operators/HP95-01-ccm-eigenvector-to-zero-correspondence.md`.

**Parallel analytic gate — predual Xi-zero-jet division/cyclicity:**
HP-03.62.39 reduces strong-dual synthesis exactly to whether functions in
`T_theta` whose bilateral Laplace transforms vanish on every Xi zero with
full multiplicity lie in the `T_theta`-closure of real translates of `w`.
The direct entire-image theorem transfer is blocked by .124, and the
finite-interval weak-synthesis theorem does not match the global topology.
Seek a division/approximation estimate or a continuous separator.
Full criterion: `research/operators/HP03-62-strong-synthesis-predual-criterion.md`.

HP-03.62.173 proves a compactly supported convolution system cannot carry
all Xi-divisor modes: any compact kernel transform vanishing on the full Xi
divisor would have `O(r)` zeros by Paley–Wiener/Jensen, versus Xi's
`(r/pi)log r+O(r)`. Thus the compact-measure-algebra form of Schwartz's
theorem cannot encode this equation. Focus the active search on noncompact
weighted convolution algebras, testing (i) whether `w` belongs, (ii) whether
the algebra acts continuously on `G_s`, (iii) whether the nullspace remains
closed and translation invariant, and (iv) whether the theorem controls
strong-dual rather than compact-open convergence. Acceptance requires all
four hypotheses plus an applicable synthesis result, or one explicit
failed axiom. Full no-go:
`research/operators/HP03-62-no-compact-kernel-model.md`.

HP-03.62.174 falsifies convolution-module stability of the full `G_s` class:
`exp(exp(x))` belongs to `G_2`, but `w*exp(exp(.))` has a fixed positive
double-exponential growth coefficient. Thus the candidate ambient class
fails the action test. Next extract from the actual mollification
construction .168 quantitative restrictions on the constants `C_a,H_a`
that could define a smaller convolution-stable class, and test whether all
null mollifications lie in it. Do not infer this from `G_s` membership alone.
Full obstruction:
`research/operators/HP03-62-weighted-Gevrey-convolution-no-go.md`.

HP-03.62.175 closes the ordinary Beurling-weight branch: a locally bounded
submultiplicative weight on `R` grows at most exponentially, and regular
weights grow subexponentially. Although `w` lies in these weighted L1
algebras, their natural function modules do not include the super-exponential
regularized class. This framework is already covered on the exponential
subclass by .40. Next investigate genuinely nonmoderate weight matrices or
scale spaces, starting from the translation parameter loss
`a -> a exp(2|t|)` in the `T_theta` seminorms; require a synthesis theorem and
strong-dual topology transfer before acceptance. Full scope note:
`research/operators/HP03-62-beurling-weight-growth-scope.md`.

HP-03.62.171 proves the exact theta-nullspace contains no nonzero
compactly-supported distribution, since `Xi * S_hat=0` on the real axis and
`S_hat` is entire. Thus the .170 strong cutoff approximation cannot be
corrected to nonzero compact null pieces. Next seek decompositions or
correction operators that retain necessary noncompact tails, and quantify
their global translate residuals in the strong-dual topology. Acceptance
requires an exact tail-controlled decomposition theorem or a rigorous
obstruction to such correction. Full no-go:
`research/operators/HP03-62-compact-nullspace-triviality.md`.

HP-03.62.172 rules out a direct use of Platonov's theorem on the entire
global weighted Gevrey class: `exp(exp(x))` is in `G_2` but not in `S'`.
This is an ambient-class obstruction only, not a theta-null example. Highest
priority next question: under the exact null equation, does `G_s` regularity
force temperedness or exponential growth? Attempt both a transform-side
proof and a counterexample via tail-sensitive functionals. Acceptance requires
an explicit null-specific growth theorem or a rigorously verified
non-tempered null solution. Full note:
`research/operators/HP03-62-weighted-Gevrey-not-tempered.md`.

HP-03.62.170 proves compactly supported distributions are strongly dense in
`T_theta'`, with double-exponential cutoff error; a null functional's cutoff
residual vanishes uniformly on compact translate-parameter sets, but not
globally in general. Full estimate:
`research/operators/HP03-62-compact-support-dual-density.md`.

HP-03.62.169 sharpens .168: the mollified solutions obey uniform global
Gevrey-s derivative bounds with every arbitrarily small spatial weight
`exp(a exp(2|x|))`, and the resulting translation/differentiation-invariant
class embeds in `T_theta'`. The finite-interval `Omega`-UDF synthesis theorem
still does not transfer. Next test whether a tail-weighted global dual can be
decomposed into compact-support and tail-sensitive pieces while preserving
the null equation and the strong-dual topology. Acceptance requires either a
proved decomposition plus applicable spectral-radius theorem, or a precise
obstruction showing which decomposition axiom fails; local Gevrey
regularity alone is insufficient. Full estimate:
`research/operators/HP03-62-global-weighted-Gevrey-reduction.md`.

**Secondary operator investigation — approximate identity on the zero-jet space:**
HP-03.62.163 constructs a continuous infinite-rank entire-kernel operator
whose range lies in `S`; it preserves `N` and `S` and gives strict quotient
indicator, but does not approximate the identity. Investigate whether a
family `A_epsilon` can converge strongly to identity on `N` in the actual
`T_theta` topology while mapping `N` into `S`, or prove a no-go for an
explicit kernel/carrier class. Start with diagonal Fourier multipliers and
compact-carrier convolution regularizers; track step losses and test
saturated carriers from .165-.166. Acceptance is a topology-valid strong
limit or a rigorous class-specific obstruction; smoothing into `S` alone is
insufficient. See the .163 note below.

The saturated analytic-functional carrier investigation found that .165's
one-sided Schwartz example has moving-line norms at least `exp(c*k^2)` by
.166 and is outside `T_theta`. HP-03.62.164 shows that arbitrary compact
analytic-functional carriers may
have subexponential Fourier growth large enough to make the ordinary theta
dilation series diverge. Determine whether the additional condition
`L_w Q in T_theta` forces a summation-compatible bound, or derive a valid
Abel/distributional theta identity for this class. Try to falsify both
possibilities with point-carried canonical-product examples and test the
exact inverse-Fourier seminorms. Acceptance: a rigorous boundary-carrier
exclusion under hypotheses implied by `T_theta` membership, or a genuine
counterexample `phi in N\S` in `T_theta` with saturated quotient. This is
the main route to decide the endpoint left by .63.
Full negative proof-transfer result:
`research/operators/HP03-62-analytic-functional-dilation-divergence.md`.

HP-03.62.166 audited the .165 carrier on moving horizontal Fourier lines.
At height `k`, dyadic intervals with `log R~k` give norms at least
`exp(c*k^2)`, violating the `T_theta` `exp(O(k log k))` bound. The candidate
lies outside `T_theta`. Full note:
`research/operators/HP03-62-one-sided-carrier-horizontal-obstruction.md`.

HP-03.62.165 refines the test: one-sided Schwartz decay on a zero-free line
does not force an analytic carrier to be tempered. The point-carried
infinite-product example passes every fixed-line Schwartz check after the
theta gamma factor, but .166 shows its moving horizontal-line norms exceed
the `T_theta` envelope. It is outside every `T_a`; it is not a synthesis
counterexample. Full note:
`research/operators/HP03-62-one-sided-schwartz-analytic-carrier.md`.

**Queued operator investigation — approximate identity on the zero-jet space:**
HP-03.62.163 constructs a continuous infinite-rank entire-kernel operator
whose range lies in `S`; it preserves `N` and `S` and gives strict quotient
indicator, but does not approximate the identity. These properties alone
are therefore insufficient. Seek a family `A_epsilon` with stated domains,
`A_epsilon(N) subset S`, and `A_epsilon phi -> phi` in the actual
`T_theta` topology for every `phi in N`, or prove a no-go for a specified
kernel/carrier class. Prerequisites: quotient factorization in .160,
Fourier-image estimates in .111, strict-indicator synthesis in .63, and
boundary-carrier exclusions .66-.70. First test whether division by `L_w`
followed by analytic regularization is continuous on `N`; attempt
counterexamples from saturated boundary carriers and control all
horizontal-line seminorms. Acceptance requires a topology-valid strong
limit (which would prove synthesis) or an explicit obstruction; a single
smoothing map into `S` is not enough. Record operator domains and every step
loss; no numerical fit or novelty claim. Full construction:
`research/operators/HP03-62-compact-carrier-entire-kernel.md`.

Completed necessary condition .160: jointly entire kernels preserving `N`
factor through `L_w` in the output variable. The .163 construction gives one
infinite-rank example mapping all inputs into `S`; no approximate-identity
family or synthesis result follows.

**HP-03.62.164 — Analytic-functional carrier summation gap (2026-12-02):**
The canonical product `product(1+z/m^p)`, `p>1`, is a zero-type Fourier-Borel
transform but grows stretched-exponentially on the positive ray. Sampling it
at `n^2 A` makes the ordinary theta-mode terms fail to tend to zero. This
invalidates a direct distribution-to-analytic-functional proof transfer;
the associated boundary product's membership in `T_theta` is unestablished.
Full note:
`research/operators/HP03-62-analytic-functional-dilation-divergence.md`.

**HP-03.62.160 integral-kernel zero-row condition (2026-12-02):** A smooth
entire Fourier-side kernel mapping the full zero-jet subspace into itself
must have output rows vanishing on the full Xi divisor, hence factor through
`L_w(lambda)`. This is necessary only; translate closure and topology bounds
remain open. Full note:
`research/operators/HP03-62-integral-kernel-zero-row-conditions.md`.

**HP-03.62.161 subcritical-saddle audit (2026-12-02):** Re-derived the
`0<q<=1/epsilon` Gaussian limits in the exponential coordinate; the
boundary factor is strictly positive. Global discarded-tail constants and
human review remain open. Full note:
`research/operators/HP03-62-subcritical-chirp-independent-audit.md`.

**HP-03.62.162 critical-saddle audit (2026-12-02):** Re-derived the
`q=2/epsilon` rotated saddle and endpoint arcs; combined with the real-axis
mode gap, it supports the scoped obstruction. Fully quantified errors and
human review remain open. Full note:
`research/operators/HP03-62-critical-frequency-saddle-audit.md`.

**HP-03.62.159 rank-one regularizer (2026-12-02):** A continuous rank-one
operator preserving both `N` and `S` has zero action on `N/S`, unless its
range is itself a nonsynthesized zero-jet witness separated by a functional
annihilating `S`. This closes only the rank-one shortcut. Full proof:
`research/operators/HP03-62-rank-one-regularizer-dichotomy.md`.

**HP-03.62.158 growing-frequency audit (2026-12-02):** The saddle expansion
for `1/epsilon<q<2/epsilon` has a subleading `P^2/R` damping and an eventual
phase-aligned sequence; a uniform real-contour action bound controls the
infinite higher-mode sum. This is a manual lead audit without quantified
constants. Full audit:
`research/operators/HP03-62-growing-frequency-independent-audit.md`.

**HP-03.62.157 subcritical chirp (2026-12-02):** For
`exp(-cosh(2x/epsilon))*cos(exp(q*x))`, `0<q<=1/epsilon`, contour shifting
gives strict Fourier decay, while a real saddle and phase alignment retain
the unsmoothed `exp(-D R)` tail, including the Gaussian-frequency boundary
`q=1/epsilon`. An alternate-coordinate lead audit confirms Gaussian scaling
and the positive boundary factor; fully quantified global tail constants and
human review remain open. Full notes:
`research/operators/HP03-62-subcritical-chirp-real-saddle.md`;
`research/operators/HP03-62-subcritical-chirp-independent-audit.md`.

**HP-03.62.156 supercritical chirp (2026-12-02):** For
`exp(-cosh(2x/epsilon))*cos(exp(q*x))` with `q>2/epsilon`, symmetric
exponential Fourier decay would imply a bounded strip extension, contradicted
by explicit entire-function growth there. This closes the supercritical
part of this regularizer family only. The next active direction is the
infinite-rank zero-preserving regularizer investigation specified above. Full
proof:
`research/operators/HP03-62-supercritical-frequency-no-strip.md`.

**HP-03.62.155 critical-frequency smoothing (provisional, 2026-12-02):**
The endpoint kernel `exp(-cosh(2x/epsilon))*cos(exp(2x/epsilon))` has strict
Fourier decay on a narrow strip; its convolution with `w` is predicted by a
rotated first-mode saddle to miss every `T_a`. The all-higher-mode comparison
is independently audited by a real-contour absolute bound with a strict
action gap. A separate lead audit checks the first-mode saddle and endpoint
deformation; fully quantified constants and human review remain open. Next
move to the infinite-rank zero-preserving operator route. This is a
regularizer test only, not the full synthesis criterion. Full notes:
`research/operators/HP03-62-critical-frequency-smoothing-obstruction.md`;
`research/operators/HP03-62-critical-frequency-independent-audit.md`;
`research/operators/HP03-62-critical-frequency-saddle-audit.md`.

**HP-03.62.154 growing-frequency smoothing (2026-12-02):** For
`exp(-cosh(2x/epsilon))*cos(exp(q*x))` with
`1/epsilon<q<2/epsilon`, the multiplier retains exponential Fourier decay,
but the complex saddle correction is only `o(R)` relative to the leading
real action `D R`; a phase-aligned sequence therefore remains outside every
theta step on input `w`. A lead audit checks the local saddle/remainder
structure and uniform higher-mode action gap; fully quantified constants and
external review remain open. This parameter range is now treated alongside
the subcritical, critical and supercritical chirps. Full note:
`research/operators/HP03-62-growing-frequency-smoothing-obstruction.md`.

**HP-03.62.153 fixed-frequency signed smoothing (2026-12-02):** The
oscillatory kernel `exp(-cosh(2x/epsilon))*cos(omega*x)` retains exponential
Fourier decay, but a Laplace saddle on input `w` is nonzero along
phase-aligned points and misses every `T_a`. This rejects fixed-frequency
sign oscillation only; the saddle remainder still needs independent review.
Next test tail-dependent oscillation `cos(omega(x))` with increasing local
frequency or multiple separated carriers, and determine whether the
frequency decay can remain strict while the weighted inverse tail reaches a
theta step. Require a full saddle/Stokes analysis and exact seminorm bounds;
otherwise pivot to nontranslation-invariant methods. Full note:
`research/operators/HP03-62-oscillatory-indicator-smoothing-obstruction.md`.

**HP-03.62.152 smoothing disposition (2026-12-02):** Positive noncompact
analytic convolution can lower the quotient's Fourier indicator but need not
preserve `T_theta`; an explicit synthesized zero-jet vector is sent outside
every step. Compactly supported smooth convolution preserves admissible tails
but has zero exponential indicator, so it cannot reduce saturation. The
universal convolution approximate-identity route is closed at this scope,
not the synthesis question. Next investigate either a signed kernel with
proved global weighted-tail cancellation or a non-translation-invariant
regularization compatible with the horizontal-line norms in .111. Acceptance
requires both strict indicator and convergence in an actual `T_theta` step.
Details: `research/operators/HP03-62-noncompact-indicator-smoothing-obstruction.md`.

**HP-03.62.151 group C*-quotient (2026-12-02):** The ideal generated by the
theta kernel in `C*(R)` has quotient `C0(E)` for the real Xi zero set `E`.
Its coordinate multiplier gives a self-adjoint real-zero model and
classifies every unitary representation annihilating the theta average.
This is a standard-theory reformulation, not an unconditional HP result:
nonreal zeros and analytic multiplicities are absent, while the map from
`T_theta/S` is faithful only if the unresolved real-zero synthesis identity
holds. Next priority remains general `T_theta` synthesis / arbitrary-dual
annihilator characterization; do not repackage the C*-quotient as an RH
proof. Full scope: `research/operators/HP03-62-group-Cstar-theta-quotient.md`.

**Recent operator literature check (2026-12-02):** Suzuki's function-field
spectral theory (arXiv:2610.41115v1) supplies an exact differentiation /
Frobenius model at a finite endpoint, but its zero divisor is periodic with
finitely many phases and therefore has `O(T)` counting. This cannot transfer
directly to Riemann Xi's `T log T` divisor. Record as prior art and a scope
limit, not a new Riemann construction. A future direction is to test whether
nonperiodic sampling can replace finite-phase surjectivity without building
the zero set into the operator. Details:
`research/operators/HP03-62-function-field-periodicity-obstruction.md`.

**HP-03.62 unbounded-order reduction (2026-12-02):** The simple-zero case
eliminates variable jet order for ordered strong series when each summand
individually annihilates theta translates; HP-03.62.136 then handles the
point-evaluation series. This matches a natural mode-by-mode synthesis
class, but it does not represent arbitrary elements of `T_theta'` and does
not close the full density criterion. Next test whether the theta-null
property can be localized termwise for a wider class of strong limits, or
construct a counterexample to that localization. Keep arbitrary dual
functionals as the main acceptance gate. Details:
`research/operators/HP03-62-simple-divisor-mode-series-reduction.md`.

**HP-03.62.150 audit disposition (2026-12-02):** The strict vertical-
indicator synthesis criterion .63 had an incorrect conformal map in its
central half-strip argument. The corrected `exp(i*pi*lambda/(2c))` map and
inversion yield sector order zero from the stated `O(r log r)` global growth,
so the conditional theorem survives. The remaining quotient-side target is
the saturated indicator case; this is distinct from and does not replace the
full arbitrary-annihilator criterion in HP-03.62.132. Next prioritize a
noncompact boundary-carrier route that is not covered by the existing
compact, tempered, positive-flat, or finite reciprocal-phase exclusions.
Acceptance requires either an actual zero-jet transform in a `T_a` whose
inverse is proved outside the translate closure, or a theorem excluding a
clearly specified broader carrier class. Full audit:
`research/operators/HP03-62-subcritical-quotient-audit.md`.

**HP-03.62 variable-order uniqueness (2026-12-02):** The seed-pole
argument now covers arbitrarily varying finite jet orders when their
seed-pairing polynomial coefficients satisfy (LS), an explicit weighted
absolute-summability condition. The outstanding mathematical gate is to
derive (LS), or a replacement ensuring meromorphic normal convergence, from
strong-dual convergence and theta-nullity—or exhibit a counterexample.
General `T_theta'` functionals remain the acceptance target. Full criterion:
`research/operators/HP03-62-variable-order-laplace-uniqueness.md`.

**HP-03.62 Laplace-topology audit (2026-12-02):** The causal Laplace
average of a nonzero compact seed has an exponential tail and lies outside
every `T_a`. Strong-dual convergence therefore cannot be passed through
that integral by continuity. The (LS) condition remains a valid sufficient
gate; derive it using bounded-set estimates or a topology-compatible
regularization, or find a counterexample. Do not infer its failure from this
topology obstruction. Details:
`research/operators/HP03-62-laplace-average-outside-test-space.md`.

**HP-03.62 damped Laplace route (2026-12-02):** The extra
`exp(-epsilon exp(2t))` factor yields valid test vectors and an explicit
incomplete-gamma transform. For each epsilon, common annihilators give an
exact zero identity; the limiting undamped vector is outside `T_theta`.
Next analyze the epsilon expansion for variable-order jets, seeking either
coefficient uniqueness or a genuine cancellation counterexample. Do not
pass to epsilon zero through dual continuity without a separate bound.
Details: `research/operators/HP03-62-damped-laplace-regularization.md`.

**HP-03.62 incomplete-gamma audit (2026-12-02):** Finite jets split into
single-valued integer powers and divisor branch powers with monodromy
`exp(pi*i*q)`. The exact unresolved step is normal convergence near zero of
the infinite branch sum, including unbounded q-derivatives and logarithmic
factors. Try deriving this from strong convergence and theta-nullity, or
falsify it with a strong-dual example. No interchange at epsilon zero is
currently justified. Details:
`research/operators/HP03-62-incomplete-gamma-branch-audit.md`.

**Finite monodromy separation (2026-12-02):** Finite divisor-jet sums with
parameters outside `2Z` are coefficientwise unique from their all-epsilon
regularized identity. Repeated continuation separates distinct multipliers;
the Gamma recurrence and distinct integer epsilon powers resolve collisions
within a multiplier class. Next treat the even-integer/logarithmic case and,
as the main gate, determine whether any normal-convergence/strong-dual
argument extends this to infinite divisor series. No extrapolation from this
finite result to an infinite strong-dual series is justified. Details:
`research/operators/HP03-62-finite-monodromy-separation.md`.

**Infinite point-mass monodromy criterion (2026-12-02):** On one vertical
half-line `q_j=a+i t_j`, `t_j>0`, summability of branch weights after
multiplication by `exp(-pi t_j)` plus termwise continuation gives an infinite
uniqueness theorem by moments of a finite measure on `[0,1]`. Next quantify
whether the actual weighted test-space strong topology gives these bounds;
otherwise seek a strong-dual counterexample. Under RH, positive ordinates fit
this geometry, but the negative side, higher jets, and the full dual remain
open. Details:
`research/operators/HP03-62-infinite-point-mass-monodromy.md`.

**Strong-topology bridge audit (2026-12-02):** The damped test-vector path is
unbounded in the regular inductive limit, so Banach–Steinhaus equicontinuity
cannot make strong convergence uniform as damping tends to zero. Next
investigate a different analytic route: differentiate the incomplete-Gamma
identity to obtain a Laplace transform of the one-sided Fourier distribution
`sum_j alpha_j exp(-i t_j x/2)`, then seek a one-sided spectral uniqueness
theorem under distributional growth assumptions. Prerequisites: justify
termwise Laplace transformation from the strong-dual expansion and specify
the exact boundary-value class. Acceptance: either prove zero coefficients
under explicit assumptions implied by a stated topology bound, or construct
a counterexample satisfying the candidate assumptions. Details:
`research/operators/HP03-62-damped-family-unboundedness.md` and the next
campaign note when opened.

**Damped-family topology audit (2026-12-02):** Strong convergence implies
equicontinuity on `T_theta`, but the damped Laplace averages form an
unbounded family because their double-exponential tail parameter tends to
zero and the completed inductive limit is regular. Do not use
Banach–Steinhaus to exchange the zero-damping limit. Next seek a quantitative
coefficient estimate on this path or pursue another analytic route; the
topological obstruction does not rule out such estimates. Details:
`research/operators/HP03-62-damped-family-unboundedness.md`.

**HP-03.62.146 candidate — one-sided Laplace/Fourier uniqueness:** Since
\(F_\epsilon(q)=\tfrac12\int_1^\infty u^{-q/2-1}e^{-\epsilon u}\,du\),
\(\partial_\epsilon F_\epsilon(q)=-\tfrac12\int_1^\infty
u^{-q/2}e^{-\epsilon u}\,du\). For `q=a+i t_j`, the differentiated
identity is a Laplace transform in `epsilon` of a one-sided Fourier
distribution in `log u`. Hypothesis: uniqueness may extend from finite
measures to a distribution with polynomial or explicitly weighted growth,
then one-sided Fourier support plus vanishing on a half-line may force it to
vanish. Prerequisites: justify termwise differentiation/transform from a
stated strong-topology bound; establish Laplace injectivity for the exact
distribution class; prove the boundary uniqueness theorem and recover atom
coefficients. Design: derive the transform identity, audit the endpoint at
`u=1`, search for nonzero one-sided-spectrum distributions vanishing on
`x>0`, and attempt a counterexample under the weakest plausible growth
condition. Expected information gain: either a route beyond absolute branch
summability or a precise barrier showing the strong-dual assumptions are
insufficient. Acceptance: a theorem with assumptions traced to `T_theta'`
strong convergence, or a counterexample meeting those assumptions; verify
the transform constants and boundary hypotheses independently. Initial
proposal and completed bounded result are recorded below.

**HP-03.62.146 result (2026-12-02):** For ordered point-evaluation strong
limits on positive real Xi ordinates, strong convergence forces polynomial
coefficient growth by the modulated-bump argument of .135. Seed Fourier decay
and the `O(T log T)` zero count then make the one-sided exponential series
tempered. Compact translate-time cutoffs, Laplace injectivity and
distributional boundary uniqueness force all coefficients at seed-nonzero
ordinates to vanish. This removes .144's weighted branch summability for
this one-sided real point-series class. HP-03.62.147 extends it to every
fixed finite jet order; the alternate cutoff proof does not widen .136,
which already handles fixed-order complex ordinates. HP-03.62.148
independently checks the two-sided real case via almost periodicity. Next
test the unbounded-order complex case without per-term theta-nullity. Full
proof: `research/operators/HP03-62-one-sided-laplace-distribution-uniqueness.md`.

**HP-03.62.147 result (2026-12-02):** The compact cutoff/Laplace proof
extends to ordered strong limits of jets with one common finite order bound
on positive real Xi ordinates. The .135 coefficient estimate yields a
tempered exponential-polynomial distribution; boundary uniqueness kills it,
and a triangular polynomial argument recovers every jet when the seed
transform is nonzero. This is an alternate proof of a narrower case than
.136; its bounded-order hypothesis does not cover the variable-order complex
series of .138. Next independently audit the .136 pole argument and test
whether .138's simple-zero localization can be combined with the cutoff
identity. Full proof:
`research/operators/HP03-62-one-sided-laplace-bounded-jets.md`.

**HP-03.62.148 result (2026-12-02):** Extends .147 to both signs of the
real Xi ordinates. The cutoff identity yields a finite polynomial in
translate time with bounded almost-periodic coefficients. Vanishing on the
positive half-line forces the leading almost-periodic coefficient to tend
to zero, which implies it is zero; descending and extracting Fourier
coefficients recovers every jet. This is an alternate proof of a narrower
case than .136. Next investigate unbounded-order off-axis modes and the gap
between per-term theta-nullity and a general common annihilator. The full
divisor is not reduced to real parameters unless RH holds. Full proof:
`research/operators/HP03-62-two-sided-almost-periodic-jet-uniqueness.md`.

**HP-03.62.149 audit (2026-12-02):** Independently checked .136's
fixed-order complex-divisor series theorem: the strip-uniform moment tests
give polynomial coefficient growth; compact-seed transforms then yield
summable mode-polynomial coefficients; the Laplace series is normal off its
discrete poles; isolated principal parts recover all coefficients. No error
was found. The actual unresolved gate is representation/synthesis for
arbitrary common annihilators in `T_theta'`, not uniqueness once an ordered
bounded-order divisor-mode representation exists. Next develop or falsify a
concrete route from a general annihilator to such a mode representation, or
pivot to a zero-independent positive form/operator construction. Full audit:
`research/operators/HP03-62-complex-series-laplace-audit.md`.

**Priority update (2026-12-01):** The Lean FRO / Mathlib Initiative has
externally certified the RH statement and Alpöge's Lean proof; Zetral has not
replayed it. This removes the real-zero gate from the theta-translate quotient
route, but not simplicity or `T_theta` zero-set synthesis. Audit the exact
weighted synthesis transfer first; pursue zero-independent construction of a
closable dense intertwiner only if its full spectral correspondence can be
made explicit. The reviewed arithmetic theta-lift proof route provides no
identified self-adjoint Xi operator. Details and sources:
`research/operators/HP03-62-external-RH-operator-reduction.md` and
`literature/rh-2026-verification.md`.

**Synthesis theorem audit (2026-12-01):** Shishkin's weighted-entire theorem
does not apply to the direct Laplace image of `T_theta`, because that image
contains no nonzero polynomial, contrary to a required axiom. Compact-open,
Platonov exponential-growth and Yulmukhametov bounded-domain weighted
frameworks likewise lack the required global weighted-topology transfer.
Next either identify a weighted entire space with strong dual `T_theta` and
verify its division-stability axiom, or construct a continuous separator for
the zero-jet criterion. See
`research/operators/HP03-62-weighted-entire-synthesis-transfer-audit.md`.

**HP-03.62.125 disposition (2026-12-01):** The natural weighted-dual
Laplace model `F_mu(lambda)=mu(w e^(lambda x))` repairs polynomial inclusion
and gives an injective entire transform, but its dual multiplication action
`d/dx-w'/w` does not preserve the exact closure of real theta translates.
The separator uses a certified real Xi zero and the theta tail, with
`widehat w(a+2i) != 0` by the functional equation and Euler-product
zero-free region. This rejects that particular transfer into
differentiation-invariant synthesis; it neither refutes synthesis nor rules
out other models. Next investigate the proper-domain operator route through
the compact-test quotient: specify the source topology and candidate
intertwiner, and determine whether closability plus dense image can yield
full spectral correspondence without encoding the zeros. If that fails,
derive the exact spectral-support consequence and identify the remaining
faithfulness obstruction. Detailed record:
`research/operators/HP03-62-weighted-Laplace-model-obstruction.md`.

**HP-03.62.126 next gate:** For a real Xi zero `a` of order `m`, the
multiple-primitive kernel for `Xi(z)/(z-a)^m` gives a source convolution
that isolates the spectral projection at `a`. Under a dense closable
translation intertwiner whose closed extension is injective, every real
zero must occur and its eigenspace dimension is at least `m`. The same
hypotheses also force simplicity by the .129 Jordan audit, so the non-simple
case cannot occur in a faithful realization. This is a conditional
criterion, not a construction. The best next work is to pursue a
zero-independent faithful intertwiner candidate; the differentiated
theta-tail bounds have a second manual derivation, though human review and
formalization remain open. Retain simplicity and synthesis as separate
obligations.
Full result:
`research/operators/HP03-62-zero-isolating-proper-domain-test.md`.

**HP-03.62.130 result / next gate:** Closability on the entire compact-test
quotient core forces continuity, by fixed-support closed graph plus the
strict-LF final topology. The resulting Bochner–Schwartz form extends to
`T_theta`; HP-03.62.120's `Xi(A)=0` transfer is needed before proving the
extension kills noncompact theta translates and descends to the quotient.
Thus this particular proper-domain escape collapses to the full continuous
quotient/synthesis criterion. Pursue candidate constructions on a strictly
smaller core or a qualitatively different source space; audit whether such
a core can still transfer the theta average and preserve faithfulness.
This result is manual and conditional, with human review and Lean
formalization outstanding. Full proof:
`research/operators/HP03-62-closed-core-automatic-continuity.md`.

**HP-03.62.131 result / next gate:** One compact seed nonvanishing at every
real Xi zero suffices, on a dense translation-invariant compact-test
subdomain with dense Hilbert image, for the closable filter argument to
force `Xi(A)=0`, every real zero to occur, and all real zeros to be simple
if the closure is injective. Such seeds are residual in each fixed-support
test space, but this does not establish density of their translate orbit in
`Q` or give an explicit zero-independent seed. Next test the minimal
candidate core `span{tau_t phi}`: characterize its density in `Q` exactly
and determine whether the criterion is a new theorem or the same unresolved
weighted zero-set synthesis problem. Full result:
`research/operators/HP03-62-one-vector-core-spectrum.md`.

**HP-03.62.132 — Single-orbit density in `T_theta` (active):**
- **Question / hypothesis:** For a compact test `phi` with Fourier transform
  nonzero at every real Xi zero, is `span{tau_t phi}` dense in
  `Q=T_theta/closure(span{tau_t w})`? Equivalently, can every continuous
  functional on `T_theta` annihilating both translate families be shown to
  vanish?
- **Evidence / prerequisites:** HP-03.62.131 shows such a seed would make a
  small-core intertwiner spectrally complete if the core is dense and the
  operator gates hold. Quotient topology and Hahn–Banach give the exact
  annihilator criterion. For restrictions of tempered distributions, zero
  separation eliminates annihilators; the weighted dual also
  contains non-tempered functionals, so this does not settle density.
- **Expected information gain:** Either obtain a genuinely smaller dense
  core for a proper-domain construction, or identify the precise
  non-tempered obstruction that blocks it.
- **Design / falsification:** Characterize `E'` annihilators by the two
  translate-convolution equations. Attempt a weighted Fourier/Laplace
  division argument for the non-tempered class; seek an explicit nonzero
  annihilator if division fails. Do not infer full density from the
  tempered subcase.
- **Dependencies:** HP-03.62.34/.39 weighted-space dual, HP-03.62.96
  quotient synthesis criterion, and HP-03.62.131 one-vector filter theorem.
- **Acceptance:** Prove the full `E'` annihilator is zero under an explicit
  seed condition, or construct a nonzero annihilator disproving the
  proposed density criterion. A restatement of Hahn–Banach or a tempered
  only result does not close the question.
- **Verification:** Audit topological dual identifications, Fourier
  multiplier conventions and growth hypotheses; compare any invoked
  synthesis theorem with the exact `T_theta` topology. Human review/Lean
  formalization required before treating a long proof as verified.
- **Current result:** The exact dual criterion and tempered subcase are in
  `research/operators/HP03-62-single-orbit-core-density-criterion.md`;
  the full non-tempered problem remains open. HP-03.62.133 shows that if an
  off-real Xi zero exists, real-zero nonvanishing alone cannot imply density:
  a continuous exponential evaluation is a common annihilator whenever
  `widehat(phi)` vanishes at that zero. Avoiding every complex Xi zero is
  generically possible on fixed-support test spaces, but does not eliminate
  general non-tempered annihilators. HP-03.62.134 eliminates finite
  exponential-polynomial/Fourier-jet sums under that stronger seed
  condition, including finite Jordan chains, but not infinite sums or their
  dual limits. HP-03.62.135 further proves that ordered strong-dual limits
  of real-divisor jets with uniformly bounded order must be tempered; the
  unknown-multiplicity/unbounded-order case is left open. See
  `research/operators/HP03-62-complex-zero-orbit-obstruction.md`,
  `research/operators/HP03-62-finite-exponential-annihilator-classification.md`,
  and `research/operators/HP03-62-strong-limits-of-real-divisor-jets.md`.
- **Next experiment:** Under the strengthened all-complex-zero seed
  condition, HP-03.62.136 rules out ordered strong limits of complex-divisor
  jets with uniformly bounded order by Laplace-pole uniqueness. Next
  investigate unbounded-order jet sums and strong-dual convergence, plus
  non-series functionals in the full dual. Seek a weighted division/
  synthesis theorem or a genuine common annihilator. The acceptance gate
  remains the entire `T_theta'`, not a restricted series class.
- **Literature scope:** Pilipović–Prangoski–Vindas (arXiv:1507.08331,
  Theorem 5.8) provide convolution criteria in quasianalytic
  Gelfand–Shilov duals, including Fourier hyperfunctions as a special case;
  Langenbruch (2007, DOI 10.1524/anly.2007.27.2-3.227) gives an exponential
  solution expansion under surjectivity on Fourier hyperfunctions. Neither
  the required space identification nor surjectivity is verified for
  `T_theta`; details and limits are in the note.

**HP-03.62.127:** The power-weight family `h_p=w^p`, `p>0`, retains the
polynomial-containing injective entire transform but fails the same
translate-invariance test for every p, with an analytic separator limit
proportional to `Xi(a+2i)`. Next test the more general hypothesis
`e^(-rho t)h'(t+y)/h(t+y) -> c e^(rho y)` under an integrable majorant; then
resume the search for a zero-independent faithful proper-domain map. Record
that the root input is one certified interval, not an extrapolated numerical
pattern. Full note:
`research/operators/HP03-62-power-weighted-Laplace-no-go.md`.

**HP-03.62.128 disposition:** A general log-derivative asymptotic plus an
integrable majorant forces noninvariance whenever `Xi(a+i*rho)` is nonzero.
For `rho>1/2` this follows unconditionally from the functional equation and
Euler product, so the obstruction covers a broad family of double-exponential
weights. Stop iterating weights in this lane absent a qualitatively new
operator correspondence. The active barrier is now the zero-independent
faithful proper-domain intertwiner: pursue an explicit candidate and audit
whether closed injectivity can coexist with quotient topology and translation
intertwining. Full criterion:
`research/operators/HP03-62-log-derivative-separator.md`.

**HP-03.62.129 audit:** The proper-domain filter also extends the known
Jordan-chain obstruction: if a zero has multiplicity at least two, the
closed intertwiner's domain contains a filtered class whose translated
Fourier jet is nontrivial, while its image must transform as a unitary
eigenvector. Injectivity fails. Therefore any faithful proper-domain
construction still requires simple zeros; this is not evidence that
simplicity holds. Keep simplicity separate from the operator existence and
synthesis questions. Audit:
`research/operators/HP03-62-zero-isolating-proper-domain-test.md`.

The noncompact boundary-smoothing subtrack excludes the Gaussian (.112),
quartic (.113), all even polynomial dampers of degree at least four (.114),
and the cosh damper (.115) at the test-space membership gate. The even-power
saddle geometry is prior art (Boyd 2014); the Xi-amplitude asymmetry remains
manual and awaits independent contour review. The separate candidate
`exp(-exp(tau^2))`, from quotient `exp(-exp(-lambda^2))`, remains untested; its
saddle approaches the critical line and may require zeta lower-bound input.
HP-03.62.116 closes the full-core non-invariant-form loophole: if a continuous
embedding makes `i*partial_Q` self-adjoint on the full smooth quotient core,
unitary evolution forces translation invariance, so .96 applies. HP-03.62.117
shows the generalized Bochner–Schwartz theorems do not automatically cover
the proper-domain topology. HP-03.62.118 proves Xi-zero support for
positive-definite Fourier-hyperfunction null features. HP-03.62.119 gives the
operator-level version, and .120 shows closability transfers the source
average from the dense compact-test core. HP-03.62.121 tests a regularized
real-zero measure; it reproduces the known sample model and retains its RH,
simplicity and synthesis barriers. .122 shows that the full-divisor
multiplication model only restates RH as self-adjointness. Next seek a
zero-independent closable translation intertwiner with dense, faithful
image, or a genuinely different operator route that derives rather than
prescribes its spectrum. A domain or Hilbert space built from listed Xi roots
is not an acceptable construction.

### Current execution priority — XCV / HP-03.62

HP-03.58 certified `H(a)>1` at a simple zero near 14.1347. HP-03.59 then
certified disjoint intervals for the normalized values `M(a_n^2+i0)=H(a_n)/(2a_n)` at two simple zeros, ruling out complete correspondence for every
single boundary parameter in the HP-03.57 rank-one family. Full root,
integral and normalization record:
`research/operators/HP03-58-local-H-integral-certificate.md`. The result is
local Arb evidence conditional on the cited extension criterion and
second-moment theorem; independent implementation and human review remain
open. HP-03.60 showed that global second-moment asymptotics alone cannot
control local Stieltjes boundary values, using positive model measures with
matching cumulative asymptotics and opposite unbounded values at quadratic
density zeros. HP-03.61 then proved
`M(a_n^2+i0)=O_epsilon(a_n^(-1/2+epsilon))` along critical-line zeros by
combining convexity/Cauchy local bounds with the explicit second-moment error.
This rules out complete correspondence for every parameter in HP-03.57's
rank-one family, together with the HP-03.58 nonzero first-zero certificate.
HP-03.62 is narrowed to unbounded or weaker non-core forms on the source
root-chain span. HP-03.9 has already classified positive distribution-kernel
metrics on the common test core, and HP-03.29 extends the divisor-support
obstruction to the source span within that formal-kernel class; these are
completed evidence, not new tasks. The active question is whether a fixed
theta-defined kernel outside the formal PDE class can be positive and make
the distinct root vectors orthogonal without encoding the divisor. HP-03.62.1
excludes finite-dimensional feature maps by an exact rank argument; the
remaining investigation is the infinite-rank variable-feature case.

The current bounded subcampaign is HP-03.62's strong-dual synthesis gate:
HP-03.62.39 reduces it to whether vanishing on the Xi zero divisor with
multiplicity forces membership in the weighted closure of real translates.
Ordinary exponential-growth features and several compact-support and
analytic-translate quotient classes are covered, but faster sub-double-
exponential quotients remain unclassified. The latest .47 result only
extends complex-shift averaging from measures to distributions and is
already locally subsumed by .45. HP-03.62.48 rules out unbounded averages
with an eventually one-signed tail. HP-03.62.49 tests an oscillatory signed
density; its quotient is entire, but the theta convolution still decays only
like `exp(-c exp(x))` along a sequence, outside every `T_a`. General
oscillatory cancellation remains open. HP-03.62.50 pivots to smooth
non-translation-invariant kernels: polynomially controlled canonical RKHS
features either have a finite nonzero theta moment (orthogonality fails) or
are Fourier-supported on the Xi divisor (the known zero-dependent branch).
HP-03.62.51 extends the finite-moment obstruction to common subcritical
double-exponential derivative growth (`c<pi`). Its flat-moment branch gives
only local convolution vanishing, leaving global divisor support open. Next
test whether root-ODE constraints extend the local identity or admit a
faithful non-tempered flat feature. Detailed note:
`research/operators/HP03-62-subcritical-double-exponential-feature-boundary.md`.
HP-03.62.52 expresses that obstruction directly through diagonal mixed
derivative bounds for smooth positive kernels. It preserves the same open
flat branch and does not imply an operator. Next priority remains to test
whether root-ODE constraints force global divisor structure in the
non-tempered case.
HP-03.62.53 reaches the critical coefficient `pi` when the subleading
feature decay is stronger than `exp(-(9/2)|x|)`; the same criterion is
expressed for diagonal kernel derivatives. The flat branch remains open and
has no convolution analyticity at this endpoint. Next investigate the
critical flat-moment class or the supercritical regime, without assuming a
zero-dependent sampling model. Full note:
`research/operators/HP03-62-critical-double-exponential-moment-boundary.md`.
HP-03.62.54 explicitly shows that the critical envelope can have finite root
moments while its convolution has no two-sided real shift neighborhood. The
example has M_0>0, so it does not resolve the flat branch. Continue with the
existence/classification of critical flat features or stronger operator-side
constraints. Full negative test:
`research/operators/HP03-62-critical-shift-domain-test.md`.
HP-03.62.55 shows why the supercritical class must specify its integration
topology: saturated growth prevents Bochner root images, while faster phase
oscillation allows conditional scalar limits in a rank-one example. Next
test whether a regularization-independent higher-rank Hilbert pairing can be
defined with density and closability.
HP-03.62.56 resolves the scalar fast-phase topology question: its conditional
integral is a tempered-distribution pairing, and tempered features obey the
full moment/divisor dichotomy. The remaining supercritical frontier must be
genuinely non-tempered or fail to define a continuous functional; test those
cases with the root recurrence in a specified topology.
HP-03.62.57 covers each fixed weighted step; HP-03.62.58 extends the
moment dichotomy to the full LF dual and proves that a flat functional
annihilates all real theta translates. It still does not establish Xi-divisor
support. HP-03.62.59 audits the full-strip holomorphy locally in one Frechet
stage per compact parameter set. HP-03.62.60 constructs a sequence showing
that compact-open convergence of Laplace transforms does not imply
`T_theta` convergence; transfer from classical `H(C)` or bounded-domain
analytic synthesis therefore needs additional weighted tail estimates.
HP-03.62.61 gives necessary image bounds: logarithmic order-one growth in the
real direction and rapid decay on the imaginary axis. Immediate priority:
HP-03.62.62 gives an exact inverse-Fourier description of the step image and
two-sided Xi-transform bounds on zero-free lines Re λ=±c, c>3/2. Division
incurs an explicit `exp(π|τ|/4)` loss there, which Schwartz decay alone does
not cancel. HP-03.62.63 proves that all zero-jet quotients have vertical
indicators at most π/4, and strict inequality in both directions implies
synthesis through a compact analytic-functional carrier inside the strip.
The remaining obstruction is saturation of π/4 on at least one side.
Immediate priority: determine whether the T_theta inverse-Fourier seminorms
exclude saturation or construct an actual saturated zero-jet example and
test whether its boundary carrier is synthesizable. Keep the fixed-step and
LF conclusions distinct. No general synthesis theorem is in hand.

**Priority refresh (2026-12-01):** HP-03.62.95–.96 recast this synthesis
gate as the remaining faithfulness condition for a continuous invariant
positive form on the theta-translate quotient: besides RH and simplicity,
one needs `closure(span{w(.-t)})={phi:F_phi(r)=0 for every real Xi zero r}`
in `T_theta`. HP-03.62.97–.100 exclude the explicit interior boundary
carriers `exp(-1/s^p)` for every fixed finite `p>0` from every test step,
even though their Fourier-line transforms are Schwartz and have all Xi zero
jets. The displaced saddle proof closes the positive profile family, not
general signed or oscillatory carriers. The immediate gate is to falsify
oscillatory endpoint profiles or find one whose inverse belongs to
`T_theta`, then test translate-closure membership. HP-03.62.101 records the
question, expected information, design and acceptance checks. Noncompact
analytic-functional carriers also remain open. The conditional quotient
operator is recorded separately and does not count as an unconditional
Hilbert–Pólya construction.

HP-03.62.64 gives a concrete test: `Q_+=exp(-i*pi*lambda/4)G(lambda)` for
`G` the transform of a nonzero real `C_c^infinity` density. Then `F=L_w Q_+`
has the required Xi zero jets and a Schwartz restriction to the imaginary
axis, while one vertical indicator is exactly `pi/4`. Its inverse-Fourier
weighted seminorms remain unknown, so it is not yet a `T_theta` example.
Next derive its tails and either prove membership in one `T_a` or rule it out
for every step; if membership holds, test convergence of inward shifts in the
actual LF topology. Odinokov's real compact-support exponential-type
synthesis theorem and Semenov's weighted-`L2` hereditary-completeness result
do not directly cover this topology. Details and source audit:
`research/operators/HP03-62-boundary-carrier-test.md`.

HP-03.62.65 resolves that test for one explicit asymmetric Gevrey bump.
Steepest descent gives a one-sided boundary tail of size
`exp(3x-sqrt(2*pi)exp(x))`; its `T_a` zeroth seminorm diverges for every
`a>0`. Thus this candidate is outside `T_theta`, despite being an `S`-limit
of synthesized inward shifts. Next seek either a proof for all nonzero
compact smooth real carriers or an actual saturated quotient in one step.
Attempt both Paley-Wiener lower-bound arguments and falsification with
unequally flat endpoint profiles. Full manual derivation:
`research/operators/HP03-62-gevrey-boundary-average-obstruction.md`.

HP-03.62.66 proves that for every nonzero compactly supported smooth complex
density `rho`, its saturated boundary average is outside every `T_a`. Exact
theta dilation weights admit Möbius inversion; membership would force the
Fourier transform of a nonzero compactly supported function to have one-sided
exponential decay, contradicting the Wiener-Paley logarithmic-integral
theorem. HP-03.62.67 extends this exclusion to compactly supported
distribution carriers, conditional on the boundary multiplier being tempered
and its inverse being represented by `T_theta`: compact mollification lands
in a weaker positive step, where .66 gives the contradiction. Do not infer
general saturation exclusion from these compact-support results. Next
investigate the larger regular noncompact class: HP-03.62.68 proves the same
no-go when the transformed half-line kernels `f` and `g=f/v` have every
derivative in `L1`. The proof uses Möbius inversion and the half-plane
log-integral theorem; it explicitly excludes the Gaussian boundary density.
HP-03.62.69 proves the abstract normalization step for a half-line-supported
tempered `q` whose Fourier transform is a polynomially bounded function:
divide by `(1+i*pi*t)^M`, equivalently convolve with a one-sided exponential,
to enter `H2` while preserving support. Exponential decay on one ray then
violates the `H2` logarithmic-integral condition. Application to the theta
family still assumes the dilation inversion and the distributional Fourier
identity, and only handles `q != 0`; HP-03.62.70 subsequently classifies its
zero-kernel branch for tempered original-variable carriers.
HP-03.62.70 classifies the `q=0` kernel as `rho(u)=2C exp(-u/2)`, which is
not tempered unless zero; hence that branch is removed for tempered
original-variable carriers under .69's transform assumptions. Next test
transforms with singular boundary parts and non-tempered analytic-functional
carriers, where the half-plane logarithmic argument may no longer apply.
General noncompact analytic functionals remain open. Full proofs:
`research/operators/HP03-62-mobius-boundary-carrier-no-go.md` and
`research/operators/HP03-62-compact-distribution-boundary-no-go.md` and
`research/operators/HP03-62-half-line-carrier-no-go.md` and
`research/operators/HP03-62-tempered-halfline-transform-no-go.md` and
`research/operators/HP03-62-q-zero-kernel-audit.md`.
HP-03.62.71 independently audited the shared theta dilation coefficients and
Möbius weights; no algebraic normalization error was found. The remaining
high-value checks are the Gevrey endpoint saddle and theta-specific
distributional inversion, followed by a pivot to zero-independent operator
construction if the carrier boundary stalls. Audit:
`research/operators/HP03-62-theta-dilation-identity-audit.md`.
HP-03.62.72 has now independently checked the convolution/Hardy transfer;
the theorem is sound under its explicit function-valued Fourier and
polynomial-growth assumptions. Next review the Gevrey saddle asymptotic and
theta-specific distributional inversion independently. Then pivot to a
zero-independent operator route if the saturated boundary class remains
outside the test space. Audit:
`research/operators/HP03-62-distributional-H2-transfer-audit.md`.
HP-03.62.73 has also rederived the .65 saddle rates, nonzero left coefficient,
right-end suppression and `n=1` dominance. The leading formula is consistent;
the contour error remains a manual gap for publication-grade rigor. Next
strengthen that contour lemma, then pivot from boundary carriers to the
zero-independent operator construction portfolio. Audit:
`research/operators/HP03-62-gevrey-saddle-audit.md`.
HP-03.62.97 now tests an interior vertical carrier approaching the strip
boundary with infinite-order flatness `exp(-1/s)`. Its quotient saturates
the indicator, and `L_w Q` is Schwartz with the full Xi zero divisor, but
the inverse has tail `exp(3x-2 sqrt(2 pi) exp(x))` and is outside every
`T_a`. This rejects that model only; general support-approaching-boundary
carriers remain open. Manual saddle contour needs independent review. Full
note: `research/operators/HP03-62-flat-interior-boundary-carrier.md`.
Next vary the endpoint profile `exp(-1/s^p)` and seek a uniform finite-p
tail obstruction; attempt cancellation by adding a second interior carrier
and check whether its distinct saddle can cancel the leading term.

- **HP-03.62.98 — Finite-order flat interior carriers:**
  - **Question / hypothesis:** For each fixed `p>0`, does a nonnegative vertical carrier with density `exp(-1/s^p)` approaching `Im z=-pi/4` produce an inverse theta average whose decay is only `exp(-C exp(2p x/(p+1)))`, hence outside every `T_a`?
  - **Evidence / prior art:** HP-03.62.64–.67 treat saturated compact line carriers; .97 treats the interior approach for `p=1`. Endpoint Laplace asymptotics predict the saddle `s~R^(-1/(p+1))`, `R=exp(2x)`, but the theta phase correction becomes unbounded when `p>1`.
  - **Expected information gain:** Determine whether a whole regular carrier family is excluded by its endpoint tail, and identify where complex-phase saddle motion complicates the one-sided obstruction. A positive answer still would not prove all saturated quotients miss `T_theta`.
  - **Design / falsification:** Start with `p=2` and `p=1/2`; derive the complex saddle including the `R s^2` phase correction; estimate the `n>=2` modes and cutoff tail; try asymmetric and complex amplitudes for cancellation. If a leading coefficient vanishes, compute the next saddle term rather than assuming exclusion.
  - **Dependencies:** HP-03.62.64–.67, .73, .97; theta series Eq. (1.2.3); uniform steepest descent or NIST DLMF Bessel asymptotics in the applicable sector.
  - **Acceptance:** For each tested `p`, prove a nonzero leading asymptotic or a rigorous upper/lower bound sufficient to show `exp(aR)|phi(x)|` is unbounded for every `a>0`; independently verify contour sector and remainder. Preserve any carrier that enters `T_theta` as a counterexample candidate, without calling it nonsynthesized absent closure failure.
  - **Verification:** Derive the Fourier-line Schwartz estimates independently; audit exact shift/Fourier signs; prove termwise theta-series integration and bound the full `n>=2` tail.
  - **Progress (2026-12-01):** Proved the fixed-`p` family for `0<p<=1`. The exact leading rate is `C_p R^(p/(p+1))`, `C_p=(p+1)(2*pi/p)^(p/(p+1))`; the correction is bounded at the saddle, the leading coefficient is nonzero, and modes `n>=2` are exponentially separated. All inverses miss every `T_a`. Full note: `research/operators/HP03-62-finite-flatness-boundary-carriers.md`.
  - **Progress (2026-12-01, p=2):** The quadratic correction shifts the saddle by one Gaussian width. Its exact local Gaussian factor is nonzero, `exp(4/3) int exp(-3u^2-4iu)du=sqrt(pi/3)`, and the inverse tail is `R^(19/12) exp(-3*pi^(2/3)R^(2/3))` up to phase. No cancellation or test-step membership occurs for this profile. Full note: `research/operators/HP03-62-quadratic-flatness-boundary-carrier.md`.
  - **Progress (2026-12-01, all fixed p):** The exact scaled phase is an analytic perturbation of a simple real saddle for every fixed finite `p>0`. Its complex saddle persists and has leading real action `-C_p R^(p/(p+1))+o(R^(p/(p+1)))`; absolute damping gives a strict higher-mode gap. Thus every carrier in this positive family lies outside all `T_a`. Full derivation: `research/operators/HP03-62-all-finite-flatness-boundary-carriers.md`.
  - **Status:** Complete for the positive profile family `exp(-1/s^p)`, every finite `p>0`; not a theorem for arbitrary endpoint carriers. The steepest-descent contour and full mode sum remain manual and need independent review.
  - **Next investigation:** HP-03.62.101, oscillatory/signed endpoint profiles.

- **HP-03.62.101 — Oscillatory endpoint falsification:**
  - **Question / hypothesis:** Can a complex oscillatory carrier approaching the strip boundary make the theta average decay at or faster than the `exp(-a exp(2x))` threshold, or cancel the leading saddle while retaining a saturated quotient indicator and Schwartz Fourier-line data?
  - **Evidence / prior art:** HP-03.62.97–.100 exclude positive `exp(-1/s^p)` profiles; the root-moment and boundary-carrier notes show that signed cancellation and saturated indicators are the unresolved escapes. Compact boundary-carrier results .66–.70 do not cover arbitrary oscillatory interior approach.
  - **Expected information gain:** A true `T_theta` example would provide a concrete saturated zero-jet test for the translate-synthesis equality. A no-go across a meaningful oscillatory class would show the positive-saddle obstruction is not an artifact of positivity.
  - **Design / falsification:** Start with `rho(s)=exp(-1/s^p) exp(i c/s^q) chi(s)` and two-term signed combinations with distinct `(p,q,c)`. Derive the complex saddle and Stokes sectors, then verify all theta modes and Fourier-line Schwartz bounds. Search for exact leading-coefficient cancellation; if it occurs, compute the next term and check the actual inverse `T_a` seminorms.
  - **Dependencies:** HP-03.62.64–.70, .73, .97–.100; theta series Eq. (1.2.3); uniform complex steepest descent, including Stokes transitions.
  - **Acceptance:** Either construct an explicit carrier with `F=L_wQ`, Schwartz `F(i .)`, and a proved inverse belonging to some `T_a`, or prove a nonzero sublinear-in-`R` decay exponent for a specified oscillatory class. No synthesis counterexample claim until the test-space membership and failure of translate-closure membership are both proved.
  - **Verification:** Independently check branch choices and saddle locations; control contour deformation and mode sums; verify Fourier signs and derivative decay; compute the exact weighted tail criterion.
  - **Progress (2026-12-01, q=1 cutoff audit):** Rechecked the exact theta mode. Its real-axis modulus includes `exp(-pi*n^2*R*sin(2s))`, so any smooth cutoff transition bounded away from `s=0` is `O(exp(-c*n^2*R))`. This restores the full-tail conclusion; the temporary objection in commit `a4202fa` was a false alarm. Full note: `research/operators/HP03-62-oscillatory-boundary-carrier.md`.
  - **Status:** Excluded for this explicit q=1 carrier by the manual endpoint saddle and higher-mode gap. Independent review remains outstanding.
  - **Next investigation:** HP-03.62.102, phase `exp(i*c/s^q)` for `q>1`.

- **HP-03.62.102 — Higher-order oscillatory boundary phase:**
  - **Question / hypothesis:** For fixed `p>0`, `q>1`, and real `c!=0`, can the carrier `exp(-1/s^p)exp(i*c/s^q)` produce an inverse in `T_theta`, or is its saddle decay still `exp(-C R^alpha)` with `alpha<1`?
  - **Evidence / prior art:** HP-03.62.100 treats nonoscillatory positive profiles for all p; .101 handles p=q=1 by a complex Bessel saddle. The oscillatory derivative balances the theta derivative at `s~R^(-1/(q+1))`, while the endpoint flatness contributes a distinct scale.
  - **Expected information gain:** Determine whether stronger endpoint phase can approach the double-exponential threshold or instead gives a new sublinear exponent and Stokes structure. A member of `T_theta` would be a concrete saturated zero-jet candidate.
  - **Design / falsification:** Start with `p=1,q=2,c=1`; derive all complex saddles of `-s^-p+i c s^-q-2*pi*R*s`, establish which saddles lie on the deformed contour, and compute the leading real action. Then compare the n=1 theta term against the full n>=2 sum and verify Fourier-line Schwartz decay.
  - **Dependencies:** HP-03.62.64–.70, .100–.101; DLMF §2.4(iv); theta series Eq. (1.2.3); sector-specific steepest descent and Stokes analysis.
  - **Acceptance:** Prove either test-step membership for an explicit carrier or a nonzero saddle asymptotic with `log|phi|=-C R^alpha+o(R^alpha)`, `alpha<1`, including all-mode remainder and Fourier topology. Do not infer nonsynthesis from zero jets alone.
  - **Verification:** Independently solve the saddle equation and branch choices; show the original contour intersects the contributing steepest path; bound competing saddles, cutoff contributions, and all higher theta modes.
  - **Progress (2026-12-01, rotated-ray saddle):** With `t=1/s`, the analytic endpoint tail deforms to `arg(t)=pi/6`, a ray passing through the contributing saddle. For `r=(pi R)^(1/3)`, the first-mode exponent is `r^2 Phi(v)+r Psi(v)+O(1)`, with a unique nondegenerate saddle at `v=1`; its rate is `-(3*sqrt(3)/2)(r^2+r)+O(log R)`. Exact theta damping makes cutoff transitions `O(exp(-cR))`, and a common ray bound gives the higher-mode rate `C_eta*n^(4/3)*R^(2/3)` with `C_eta` arbitrarily close to the first-mode leading rate, leaving a strict n>=2 gap. Full manual derivation: `research/operators/HP03-62-higher-phase-saddle-audit.md`.
  - **Status:** Explicit q=2 carrier excluded from every `T_a` at manual asymptotic level. Uniform summation constants and independent contour review remain open. It is not a synthesis counterexample.
  - **Next investigation:** Generalize the ray method to all fixed integer q>=2 and c>0; retain a distinct campaign for signed multi-carrier cancellation.

- **HP-03.62.103 — Cubic reciprocal phase and accessible ray:**
  - **Question / hypothesis:** Does `rho(s)=exp(-1/s+i/s^3)chi(s)` produce a zero-jet inverse with sublinear `R` decay, and which complex saddle is selected by the original positive-real carrier contour?
  - **Evidence / prior art:** HP-03.62.101–.102 establish q=1,2 endpoint saddles after exact theta damping is included. Under `t=1/s`, the leading q=3 exponent is `i*t^3-2*pi*R/t`; the candidate accessible ray has argument `pi/8`.
  - **Expected information gain:** Determine whether this phase family continues to miss the theta test space and derive the general `q` scaling/saddle-sector rule.
  - **Design / falsification:** Rotate the analytic tail to `arg(t)=pi/8`, scale `t=(2*pi*R/3)^(1/4) exp(i*pi/8)*v`, prove the positive ray crosses a unique nondegenerate saddle, and control the exact theta correction. Bound modes uniformly in `n` and compare them with the first-mode rate.
  - **Dependencies:** HP-03.62.97–.103; Hedenmalm theta expansion Eq. (1.2.3); DLMF §2.4(iv); exact theta-mode damping and sector contour estimates.
  - **Acceptance:** A nonzero first-mode asymptotic with exponent `-C_3 R^(3/4)+o(R^(3/4))`, a strict summable higher-mode gap, and Schwartz Fourier-line data; explicitly no synthesis-counterexample claim unless test-space membership is also proved.
  - **Verification:** Recompute the saddle in both `t` and `s`, verify the rotation arcs and Stokes sector, prove a uniform ray bound for all `n>=2`, check the exact weighted `T_a` tail, and obtain independent human review before publication claims.
  - **Progress (2026-12-01):** Derived a rotated-ray saddle at `arg(t)=pi/8`, leading action `4*exp(i*7*pi/8)*(2*pi*R/3)^(3/4)`, and a mode rate `C_eta*n^(3/2)R^(3/4)` with a strict `n>=2` gap for eta small. The inverse has log tail `-C_3 R^(3/4)+O(R^(1/2))`, so it misses every `T_a`. Full manual note: `research/operators/HP03-62-cubic-reciprocal-phase.md`. Uniform mode constants remain for audit.
  - **Status:** Manual asymptotic result for the explicit q=3 profile; no RH/operator consequence and no synthesis counterexample.
  - **Next investigation:** HP-03.62.104, a general fixed-integer q>=2 theorem; separately attempt exact cancellation by two carriers.

- **HP-03.62.104 — General fixed-integer reciprocal phase:**
  - **Question / hypothesis:** For each fixed integer `q>=2` and `c>0`, does `exp(-1/s+i*c/s^q)` have a single accessible saddle with decay exponent `R^(q/(q+1))`, separated from every higher theta mode?
  - **Evidence / prior art:** Explicit q=2 and q=3 ray calculations give angles `pi/6` and `pi/8`; the saddle equation predicts `theta_q=pi/(2(q+1))` and action constant `C_(q,c)=(q+1)c*cos(theta_q)*(2*pi/(c*q))^(q/(q+1))`.
  - **Expected information gain:** Replace two isolated examples with an analytical exclusion for an infinite oscillatory phase family and identify how the saddle angle varies with q.
  - **Design / falsification:** Rotate the analytic endpoint tail to `arg(t)=theta_q` after `t=1/s`; prove the leading phase along the ray is `exp(i*(pi-theta_q))*(v^q+q/v)`; control exact theta corrections and bound all n>=2 modes with a common ray modulus estimate.
  - **Dependencies:** HP-03.62.101–.103; Hedenmalm theta expansion; DLMF §2.4(iv); sector rotation and exact theta-mode damping.
  - **Acceptance:** For each fixed q and c in scope, establish a nonzero first-mode asymptotic, Fourier-line Schwartz data, a strict summable higher-mode gap, and `log|phi|=-C_(q,c)R^(q/(q+1))+o(R^(q/(q+1)))`. This only excludes these carriers from `T_theta`; no synthesis claim without membership.
  - **Verification:** Recompute in s and t variables, verify the contour arcs and saddle uniqueness, show C_eta tends to C_(q,c), and audit mode summation constants. Keep q=1, negative c, noninteger q and signed combinations as explicit limits.
  - **Progress (2026-12-01):** Derived the ray `theta_q=pi/(2(q+1))`, rate `C_(q,c)R^(q/(q+1))`, and mode rates proportional to `n^(2q/(q+1))`; q=2 and q=3 match prior explicit checkpoints. Manual proof: `research/operators/HP03-62-integer-phase-family.md`.
  - **Status:** Manual parameterized theorem for fixed integer q>=2,c>0; independent human review and detailed uniform-constant audit remain open.
  - **Next investigation:** HP-03.62.105 tests finite mixtures; afterward test continuous superpositions and endpoint germs with tied saddle rates.

- **HP-03.62.105 — Finite signed phase-mixture cancellation:**
  - **Question / hypothesis:** Can any finite linear combination of carriers with distinct integer q>=2 and c>0 cancel the dominant theta-inverse saddle?
  - **Evidence / prior art:** HP-03.62.104 gives rate exponent alpha_q=q/(q+1), increasing in q, and coefficient C_(q,c) proportional to c^(1/(q+1)), increasing in c for each fixed q.
  - **Expected information gain:** Falsify the finite multi-carrier cancellation route or discover a tied-rate mechanism requiring a different carrier family.
  - **Design / falsification:** Order finitely many pairs lexicographically by (q,c); compare asymptotic moduli including their lower-order error terms. Treat equal pairs separately by aggregating coefficients before analyzing the residual cutoff difference.
  - **Dependencies:** HP-03.62.101–.104; fixed-q nonzero saddle asymptotics and exact cutoff-transition damping.
  - **Acceptance:** Prove a unique minimal (q,c) term dominates for every finite set of distinct pairs; explicitly classify exact ties and avoid claiming T_theta membership for the tied cancellation residual without a separate weighted-tail proof.
  - **Verification:** Check strict rate ordering and show all stated remainders are lower than the leading exponent; verify the triangle-inequality lower bound for complex coefficients.
  - **Progress (2026-12-01):** For distinct (q,c) pairs, the unique smallest q, then smallest c, has the slowest decay and dominates every finite signed sum in modulus. Equal pairs aggregate; if their coefficients cancel, the endpoint germs cancel and leave only interior cutoff support. Full note: `research/operators/HP03-62-finite-phase-mixture.md`.
  - **Status:** Conditional on HP-03.62.104; rules out only finite mixtures with distinct rate pairs. Continuous mixtures, accumulating rates, and other endpoint germs remain open.
  - **Next investigation:** Test continuous phase distributions and signed densities where a continuum of saddles can interfere; compare against the exact theta-test topology.

- **HP-03.62.106 — Continuous Gaussian phase mixture:**
  - **Question / hypothesis:** Can a continuous average over reciprocal phases suppress the endpoint saddle enough to yield a `T_theta` zero-jet example?
  - **Evidence / prior art:** The fixed-q oscillatory family is excluded by .104 and finite distinct-rate sums by .105; positive flat profiles of every finite order are covered by .100.
  - **Expected information gain:** Test whether continuum phase interference offers a genuine escape or simply creates a known positive flatness profile.
  - **Design / falsification:** Average `exp(i*c/s^q)` against the Gaussian law `pi^(-1/2)exp(-c^2)dc`, evaluate the c-integral exactly, and transfer the resulting endpoint profile to the positive-carrier saddle criterion.
  - **Dependencies:** Gaussian Fourier identity; HP-03.62.100 and .104; exact theta first-mode scaling.
  - **Acceptance:** Prove the exact averaged profile and its theta-inverse tail, while distinguishing this example from general continuous/signed phase measures.
  - **Verification:** Recompute the Gaussian transform and saddle constant; verify the flatness coefficient and exponent; do not infer a synthesis counterexample without `T_theta` membership.
  - **Progress (2026-12-01):** Gaussian averaging gives `exp(-1/(4*s^(2q)))`; combined with `exp(-1/s)` this is a positive profile of order `p=2q`. Its inverse tail has exponent `R^(2q/(2q+1))<R`, so it still misses every `T_a`. Full note: `research/operators/HP03-62-gaussian-phase-mixture.md`.
  - **Status:** This continuous mixing law is excluded by reduction to .100; compact and signed distributions remain open.
  - **Next investigation:** Analyze a compactly supported phase law with a flat lower endpoint, where the c-integral has a separate endpoint saddle and can interfere with the theta saddle.

- **HP-03.62.107 — Uniform compact phase mixture:**
  - **Question / hypothesis:** Does a uniform phase distribution on `[c0,c1]` cancel the endpoint theta saddle?
  - **Evidence / prior art:** .104 gives distinct leading rates for different c at fixed q; .100 gives the positive p=1 saddle when the phase interval includes zero.
  - **Expected information gain:** Test a compactly supported continuous mixing law exactly and identify whether its endpoint or zero-phase component controls the inverse tail.
  - **Design / falsification:** Integrate `exp(i*c/s^q)` over `[c0,c1]` explicitly, obtain the two endpoint carriers with amplitude `s^q`, and compare their exponential rates for c0>0 and c0=0.
  - **Dependencies:** HP-03.62.100, .104, .106; endpoint-saddle asymptotics with algebraic amplitudes.
  - **Acceptance:** Prove the exact decomposition and show the slowest nonzero component dominates in modulus in each endpoint case; do not claim generality for arbitrary compact phase densities.
  - **Verification:** Recompute the c-integral, check the algebraic prefactor is nonzero at the saddle, and compare the q>=2 and p=1 exponents.
  - **Progress (2026-12-01):** The uniform average is `s^q*(e^(ic1/s^q)-e^(ic0/s^q))/(i(c1-c0))`. For c0>0 the smaller c endpoint dominates; for c0=0 the nonoscillatory p=1 term dominates. Both cases miss every `T_a`. Full note: `research/operators/HP03-62-uniform-phase-mixture.md`.
  - **Status:** This compact uniform law is excluded; general signed/flat phase densities remain open.
  - **Next investigation:** Choose a compact density flat at its lower endpoint, derive the coupled c/t saddle, and test if any sublinear exponent can be eliminated.

- **HP-03.62.108 — Bessel-weighted continuous phase mixture:**
  - **Question / hypothesis:** Can a noncompact positive phase measure suppress the endpoint tail more strongly than compact/Gaussian mixing?
  - **Evidence / prior art:** .106 and .107 reduce their mixing laws to known positive or endpoint carriers; the Bessel K integral represents a new noncompact phase law exactly.
  - **Expected information gain:** Test a continuous distribution vanishing at both c endpoints and determine its induced flatness and inverse rate.
  - **Design / falsification:** Use `dmu=e^(-c-1/c)dc`, evaluate its characteristic integral in terms of `K_1`, derive the small-s profile, then insert it into the theta first-mode saddle and compare all higher modes.
  - **Dependencies:** DLMF §§10.32, 10.40; HP-03.62.101, .104, .106; complex beta saddle.
  - **Acceptance:** Establish the Bessel transform, nonzero first-mode saddle, Fourier-line Schwartz property, and a strict higher-mode gap; keep conclusions scoped to this measure.
  - **Verification:** Check branches and Bessel prefactors, recompute the inverse saddle in s and Bessel variables, and verify the n=2 rate inequality.
  - **Progress (2026-12-01):** The phase average is `2*(1-i*u)^(-1/2)K_1(2*sqrt(1-i*u))`; at `u=s^-2` it yields `s^(3/2)exp(-sqrt(2)(1-i)/s)`. Combined with `e^-1/s`, its inverse still has a nonzero `sqrt(R)` tail and a strict higher-mode gap. Full note: `research/operators/HP03-62-bessel-phase-mixture.md`.
  - **Status:** This explicit noncompact mixing law is excluded from every `T_a`; general phase measures remain open.
  - **Next investigation:** Analyze compact phase densities flat at an endpoint, or pivot to a different zero-independent operator construction if the coupled saddle does not admit robust bounds.

- **HP-03.62.109 — Compact flat phase law with Gevrey upper taper:**
  - **Question / hypothesis:** Can a compact positive phase measure flat at c=0 retain a continuous-mixture endpoint saddle, or does its upper cutoff dominate?
  - **Evidence / prior art:** .108's noncompact density `e^(-c-1/c)` has an exact Bessel transform with decay `e^(-sqrt(2u))`; a Gevrey-3/2 transition has Fourier decay `e^(-d*u^(2/3))`, faster than that saddle.
  - **Expected information gain:** Decide whether the noncompact Bessel example can be realized with compact phase support and exact cutoff control.
  - **Design / falsification:** Multiply `e^(-c-1/c)` by a compact Gevrey-3/2 cutoff equal one near zero; compare its phase transform with the noncompact Bessel transform using optimized integration by parts on the upper-tail difference.
  - **Dependencies:** .108; NIST DLMF §§10.32, 10.40; Gevrey derivative bounds; q=1 complex beta saddle.
  - **Acceptance:** Prove the Fourier-transform difference is `O(exp(-d*u^(2/3)))`, transfer the nonzero Bessel endpoint asymptotic to the compact measure, and verify the resulting inverse still misses every `T_a`.
  - **Verification:** Construct an explicit Gevrey cutoff, establish L1 derivative bounds, compare exponents `2/3>1/2`, and retain exact theta higher-mode gap estimates.
  - **Progress (2026-12-01):** The upper-tail difference is Gevrey 3/2 and has transform `O(exp(-d*u^(2/3)))`, while the lower endpoint Bessel term is `u^(-3/4)exp(-sqrt(2u))`. At `u=s^-2` the error flatness is `s^-4/3`; its inverse decays like `exp(-C R^(4/7))`, faster than the main `sqrt(R)` tail. Thus the compact phase law retains the same `s^(3/2)exp(-beta/s)` profile and its inverse misses every `T_a`. Full note: `research/operators/HP03-62-compact-flat-phase-mixture.md`.
  - **Status:** Accepted at manual Fourier/saddle level for this specified compact law; general densities and independent review remain open.
  - **Next investigation:** Seek a genuinely different operator or positivity route instead of more phase-law variants; audit a zero-independent positive-kernel construction against the known root-moment and translation-invariant obstructions.

- **HP-03.62.110 — Fourier division at the critical double-exponential scale:**
  - **Question / hypothesis:** In the theta translation quotient, does vanishing of a test transform on the full Xi divisor imply membership in the closure of the Xi-generated multiplier ideal, and hence permit spectral synthesis? Division by Xi into a `T_a` transform is one sufficient route, not a necessary condition.
  - **Evidence / prerequisites:** For `phi in T_a`, `|Fphi(iy)|` is bounded by a constant plus `(1/2)a^(-y/2)Gamma(y/2,a)`, with logarithmic growth at most `(y/2)log(y/(2a))-y/2+O(log y)`. HP-03.62.42 and .45 already give compact-distribution and analytic-translation sufficient quotient classes; the general zero-jet class remains open. Exponential-growth synthesis does not cover this space.
  - **Expected information gain:** A positive result could close the currently unresolved synthesis gate under RH and simplicity; a counterexample would disqualify this specific invariant quotient form class.
  - **Design / falsification:** Characterize the Fourier image using horizontal-line L2 bounds; prove matching lower bounds for Xi away from zero disks; test quotient growth after full zero cancellation in multiplier classes that include point masses; connect Fourier ideal closure to finite-translate closure in the `T_theta` LF topology. Seek an explicit failure before attempting a general proof.
  - **Dependencies:** HP-03.62.34/.38/.95/.96; Platonov exponential-growth synthesis theorem and its hypotheses; entire-function bounds for Xi.
  - **Acceptance / verification:** Either prove multiplier-ideal closure sufficient for `S=N`, or construct a function/continuous functional separating the zero-set nullspace from the translate span. Pointwise divisibility alone is insufficient. Independent functional-analysis review required.
  - **Progress (2026-12-01):** Derived the exact incomplete-gamma vertical growth bound for each `T_a` and narrowed division in the test space to one sufficient route, not the necessary synthesis condition. The exact remaining target is the Xi-generated multiplier-ideal closure beyond .42/.45. A 2025 weighted-L2 non-hereditary-completeness result was checked and found not to transfer to this topology. Full note: `research/operators/HP03-62-critical-Fourier-growth-division.md`.
  - **Status:** Open; exact bound proved, Fourier characterization and multiplier-ideal closure unresolved.
  - **Next investigation:** The horizontal-line Fourier characterization was derived in .111; the Gaussian boundary regularization was tested in .112 and excluded. Next test non-Gaussian noncompact multiplier classes with exact inverse seminorm control.

- **HP-03.62.111 — Fourier image of the double-exponential test steps:**
  - **Question / hypothesis:** Can membership in `T_a` be characterized by weighted L2 norms of an entire Fourier transform on horizontal lines, with the same critical `k log k` envelope?
  - **Evidence / prerequisites:** .110 gives the vertical incomplete-gamma bound; Plancherel identifies shifted horizontal-line norms with exponential weights in x; .42/.45 give known sufficient multiplier subclasses.
  - **Expected information gain:** Convert the abstract zero-set synthesis problem into an explicit entire-function division and weighted-line-closure problem.
  - **Design / falsification:** Derive the forward incomplete-gamma estimate for every derivative; reverse it using compatible bilateral Fourier lines, Plancherel and 1D Sobolev, optimizing k against `exp(2|x|)`. Check parameter slack and LF union carefully.
  - **Dependencies:** .34/.38/.95/.96/.110; Plancherel, Stirling and Sobolev estimates.
  - **Acceptance / verification:** Prove both implications with explicitly named horizontal-line compatibility and parameter loss; do not claim pointwise vanishing implies synthesis.
  - **Progress (2026-12-01):** The line norms `||(i z)^j F||_2` at `Im z=±k` equal `sqrt(2pi)||e^(±kx)phi^(j)||_2`. Incomplete-gamma estimates give the forward `k log k` envelope; Sobolev plus the optimizing height `k=2A exp(2|x|)` recovers every `T_a`, `a<A`, from compatible line bounds. Full note: `research/operators/HP03-62-Fourier-image-test-space.md`.
  - **Status:** Complete at the stated compatible-line and parameter-slack scope; independent functional-analysis review pending. The characterization does not close the gap between the .42/.45 sufficient subclasses and the full Xi-zero-jet class.
  - **Falsification correction:** `phi=w` lies in the translate span although `Fphi/Xi=1` is only a point-mass transform, not a `T_theta` transform. Test-space division is sufficient at most; the target is closure of the Xi-generated multiplier ideal.
  - **Next investigation:** The Gaussian noncompact boundary regularization was tested in .112 and excluded; next test non-Gaussian noncompact multiplier classes while retaining the exact weighted inverse seminorms.

- **HP-03.62.112 — Gaussian regularization of the saturated boundary quotient:**
  - **Question / hypothesis:** Does multiplying the boundary quotient `exp(-i*pi*lambda/4)` by a Gaussian entire multiplier yield a genuine zero-jet element of `T_theta`?
  - **Evidence / prerequisites:** .63 synthesizes strict indicators; .64-.67 exclude compact boundary carriers. The Gaussian makes the Fourier restriction Schwartz but does not by itself control double-exponential inverse tails.
  - **Expected information gain:** Test a concrete noncompact multiplier outside compact-support quotient classes and distinguish Fourier-line regularity from `T_theta` membership.
  - **Design / falsification:** Use `Q_sigma=exp(-i*pi*lambda/4+sigma^2 lambda^2/2)`. Shift inverse Fourier integration to `tau=u-i*y`, choose `x=sigma^2*y+(d/ds)log xi(s)` at `s=y+1/2`, and evaluate the remaining integral by dominated convergence using the right-half-plane zeta series and gamma integral bound.
  - **Dependencies:** .61-.67; NIST DLMF §§5.11, 25.2, 25.4; contour-shift justification from entire growth.
  - **Acceptance / verification:** Prove the leading contour integral is nonzero and establish a tail slower than every `exp(-a exp(2x))`; do not call this a synthesis counterexample because the candidate must first belong to `T_theta`.
  - **Progress (2026-12-01):** The shifted contour gives `J_y -> integral exp(-sigma^2*u^2/2+pi*u/4)du >0`, with `x=sigma^2*y+c_y`, `c_y=0.5 log(y/(2pi))+O(1/y)`. Hence `log|phi_sigma(x)|=-sigma^2*y^2/2-y/2+O(log y)=-x^2/(2sigma^2)+O(x log x)`, so the candidate lies in no `T_a`. Full note: `research/operators/HP03-62-gaussian-boundary-smoothing-no-go.md`.
  - **Status:** Closed negative result for this Gaussian multiplier only; general noncompact boundary quotients remain open.
  - **Next investigation:** A quartic entire multiplier was tested in .113 and excluded; next unify the finite even-degree polynomial smoothers or pivot if their saddle mechanisms do not extend.

- **HP-03.62.113 — Quartic noncompact boundary smoothing:**
  - **Question / hypothesis:** Does `exp(-lambda^4)` regularize the saturated boundary quotient enough to put its inverse in `T_theta`?
  - **Evidence / prerequisites:** .112 excludes quadratic Gaussian smoothing; .63 says strict-indicator synthesis applies only after test-space membership; .64-.67 exclude compact boundary carriers.
  - **Expected information gain:** Determine whether stronger Fourier-line damping changes the inverse-tail obstruction for a noncompact entire multiplier.
  - **Design / falsification:** Analyze the inverse phase `-tau^4-i*x*tau`; track both lower saddles and the gamma/zeta prefactor `Xi(tau)exp(pi*tau/4)`. Use the right-half-plane Dirichlet series at the dominant saddle and compare the competing saddle before claiming a nonzero asymptotic.
  - **Dependencies:** .61-.67/.112; NIST DLMF §§5.11, 25.2, 25.4; complex steepest descent.
  - **Acceptance / verification:** Prove a nonzero dominant saddle and an inverse tail slower than `exp(-a exp(2x))`; audit all contour pieces and competing saddles. Outside `T_theta` is a candidate rejection only.
  - **Progress (2026-12-01):** The saddles are `tau_±=(x/4)^(1/3)exp(-i*pi/6), (x/4)^(1/3)exp(-5i*pi/6)`. The factor `exp(pi*tau/4)` cancels the gamma decay at the right saddle and reinforces it at the left, making the right saddle dominant and nonzero. The resulting `log|phi_4|=-3/(2*4^(4/3))*x^(4/3)+O(x^(1/3)log x)`, so it misses every `T_a`. Full note: `research/operators/HP03-62-quartic-boundary-smoothing-no-go.md`.
  - **Status:** Manual negative result for this quartic multiplier; contour geometry and uniform prefactor estimates need independent review.
  - **Next investigation:** Derive the corresponding saddle pattern for all even polynomial dampers, or find a non-polynomial multiplier outside this obstruction family.

HP-03.62.74 checked a recent Suzuki/Pontryagin operator preprint and found a
repairable notation defect in the off-line spectral weights: the theorem
defines them using a neutral self-pairing, while its Riesz-projection proof
uses the conjugate cross-pairing. Do not treat the all-zero multiplicity
claim as verified from the displayed definition. Next independently audit
the compression identity and Riesz-projection convergence under the finite
off-line-zero hypothesis, then pivot to the zero-independent operator
portfolio. Audit:
`research/operators/HP03-62-pontryagin-weight-notation-audit.md`.

HP-03.62.75 found a foundational formula mismatch in the same preprint's
global sequence space: its printed conjugate-coordinate `J` is anti-linear,
contradicting the claimed complex-linear fundamental symmetry, and equation
(19) uses a zero self-pairing for non-real coordinate projections. The
linear coordinate swap and conjugate-pair projection repair the algebra and
agree with later formulas. Next reconstruct the sampling/compression theorem
from those corrected definitions; do not accept the preprint's global
off-line correspondence as verified until then. Audit:
`research/operators/HP03-62-pontryagin-space-foundation-audit.md`.

HP-03.62.76 confirms the core compression formula conditionally on the
corrected Pontryagin pairing and an isometric sampling embedding:
`j_a^{[*]}D^{-1}j_aD_a=I` on `C_c^infinity`. The sampling bound, closed-range
extension, and compact-operator convergence are not established by this
calculation. Next independently audit the bandlimited sampling inequalities
and the extension to the Weil form domain. Full note:
`research/operators/HP03-62-corrected-compression-identity.md`.

HP-03.62.77 found no gap in the sampling-map injection, upper/lower bounds,
or density argument under the corrected Hermitian pairing and finitely many
off-line zeros. The strict Beurling threshold is met; the lower bound does
not generalize to infinitely many off-line zeros. Next independently audit
the local logarithmic form norm and Proposition 5.4's closed-range
equivalence; do not infer compression convergence yet. Full audit:
`research/operators/HP03-62-sampling-map-audit.md`.

HP-03.62.78 finds only a bounded-tail omission in Lemma 2.7: the translation
difference remains `2||u||_2^2` beyond `2a`. Restoring the finite tail changes
the form by a fixed-`a` `L2` term and preserves the logarithmic norm/domain.
Next audit Proposition 5.4's norm equivalence and closed sampling range by
combining .77 with this corrected form estimate. Full audit:
`research/operators/HP03-62-log-form-domain-audit.md`.

HP-03.62.79 verifies Proposition 5.4's norm equivalence and closed sampling
range, conditionally on the corrected pairing and finite off-line set. The
lower sampling bound controls the `L2` correction; the local spectral gap
for `a` outside `E` makes the form majorant equivalent. Next audit
Proposition 5.5's stabilization/exceptional-set argument, then Proposition
5.7's projection convergence. Full derivation:
`research/operators/HP03-62-proposition-5-4-closed-range-audit.md`.

HP-03.62.80 checks Proposition 5.5's index stabilization and boundedness
of `E`, conditional on the corrected Pontryagin space, global sampling-span
density, and finite off-line set. Next audit Proposition 5.7's uniformly
bounded projections, strong convergence, and Hilbert–Schmidt convergence;
then independently review whether its hypotheses and infinite-dimensional
projection estimates suffice for the claimed compressed spectral limit.
Full note:
`research/operators/HP03-62-proposition-5-5-exceptional-set-audit.md`.

HP-03.62.81 verifies Proposition 5.7 after correcting its adjoint-order
identity in the second Hilbert–Schmidt limit. Next independently audit the
compact-operator perturbation theorem application: isolate each reciprocal
zero as a simple spectral point, control the compact annulus away from zero,
and check the finite-region eigenvalue count and algebraic multiplicities
before inversion. Preserve the finite-off-line and corrected-pairing
hypotheses. Full note:
`research/operators/HP03-62-proposition-5-7-projection-convergence-audit.md`.

HP-03.62.82 finds no gap in the finite-region compact spectral
correspondence after the corrected Proposition 5.7 estimate. Next audit
Theorem 1.6(ii–iii): finite off-line eigenvalue exhaustion, spectral type,
reciprocal-square tail control, and the canonical-product convergence. Keep
the zero-dependent construction and finite-off-line assumption explicit;
do not turn this into an unconditional operator construction. Full audit:
`research/operators/HP03-62-compact-spectral-limit-audit.md`.

HP-03.62.83 checks Theorem 1.6(ii), including the hidden dependence of
real-eigenvalue simplicity on the one-dimensional deficiency kernel. Next
audit Theorem 1.6(iii): prove the uniform reciprocal-square tail bound from
the spectral weights, then check canonical-product convergence, genus,
normalization and local uniformity. Keep off-line finiteness and the
zero-dependent sequence space explicit. Full note:
`research/operators/HP03-62-theorem-1-6-ii-spectrum-audit.md`.

HP-03.62.84 checks the normalized characteristic-product limit but not
zero multiplicity recovery. Next audit Theorem 1.7(ii)'s Riesz-projection
weight limit for both real and nonreal zeros, independently derive the
cross-pairing denominator under the corrected Hermitian structure, and
check that the chosen test function never divides by a zero. Preserve the
finite-off-line and zero-dependent-space assumptions. Full audit:
`research/operators/HP03-62-theorem-1-6-iii-product-limit-audit.md`.

HP-03.62.85 checks pointwise spectral-weight convergence after correcting
the conjugation identity. Next audit the tightness lemma used to pass from
weights to the generalized Nevanlinna/Cauchy-transform limit: independently
verify the paired test functions give a uniform lower bound on the real
axis, the finite nonreal contribution stays controlled, and the tail
conclusion is uniform in the two limits. Full note:
`research/operators/HP03-62-theorem-1-7-ii-weight-limit-audit.md`.

HP-03.62.86 verifies the tightness lemma after its conjugation correction.
Next audit the locally uniform generalized Nevanlinna/Cauchy-transform
limit using the tight tails, including paired indexing, pole normalization,
and the passage from compact sets avoiding `R union Z` to the claimed
comparison sampling sets. Preserve that this is conditional on finitely
many off-line zeros and a zero-dependent operator space. Full note:
`research/operators/HP03-62-lemma-5-9-tightness-audit.md`.

HP-03.62.87 verifies the local uniform Cauchy-transform limit under the
corrected tightness and weight results. Next audit Proposition 6.7's exact
negative-square count from the regularized Cauchy sum, checking conjugate
pairs, real negative weights, and whether the nonreal pair contributes
exactly one negative square. Then choose the next campaign pivot; this
zero-dependent theory has completed its current global-convergence chain
but is not a zero-independent operator construction. Full note:
`research/operators/HP03-62-theorem-1-7-iii-cauchy-limit-audit.md`.

HP-03.62.88 finds that the §6.3 diagonal weighted form must be corrected
to conjugate-cross pairing before the generalized Nevanlinna index claim is
valid. Next re-audit downstream Theorems 6.5–6.10 using this repaired form,
especially the kernel Gram identity and any Pick-matrix transfer. Then
select a qualitatively different campaign: the current chain remains
conditional on finitely many off-line zeros and explicitly uses the zero
set in its ambient space. Full note:
`research/operators/HP03-62-proposition-6-7-signature-audit.md`.

HP-03.62.89 verifies Theorem 6.5 after correcting the signature form.
Next audit Theorem 6.6's transfer inequality and the hypotheses of the
RH application: confirm pointwise convergence suffices through finite Pick
matrices, and distinguish the unconditional abstract theorem from the
conditional arithmetic input and its zero-dependent approximants. Then
pivot to a different campaign rather than extending this conditional chain
indefinitely. Full note:
`research/operators/HP03-62-theorem-6-5-kernel-count-audit.md`.

HP-03.62.90 closes the current conditional spectral-convergence transfer
chain. Next pivot to a zero-independent operator campaign already in the
backlog: formulate and falsify a concrete non-translation-invariant
two-point kernel/feature construction, beyond the common-theta-translate
no-go class. Start with explicit roots and derive the full two-root Gram
kernel; reject it if pair orthogonality forces zero-divisor support or if
positivity/closability fails. Existing HP-03.62.2/.9/.29/.30/.31/.47
provide constraints and failed constructions. No RH claim without exact
operator-spectrum correspondence. Full transfer audit:
`research/operators/HP03-62-theorem-6-6-transfer-audit.md`.

HP-03.26 transfers Burnol's complete zeta-quotient system to the theta-pencil
root chains in the zero-independent completion `H_comp`. HP-03.27's pullback
metric fails the opposite-zero Gram test in HP-03.28. HP-03.29 proves that
positive formal theta-weighted convolution symmetrizers satisfying the
root-span pair identity are supported on the real zero divisor. HP-03.30
proves a weighted closability theorem for the gamma-multiplied complete
minimal system; HP-03.31 audits the zero-dependent sampling form and derives
its exact conditional self-adjoint closure under RH and simplicity. The
remaining goal is a zero-independent pair metric or a rigorous obstruction
for a genuinely broader class.

### Secondary literature investigation — EXT-LRH-01 / formal proof audit

- **Question / hypothesis:** Can the shortened Alpöge–Claude Lean proof's Theorems A–C and main inequality `(M)` be translated into a compact, independently checkable classical argument, and does any exact source dependency reveal an unstated mathematical premise?
- **Evidence / literature:** The Lean FRO and Mathlib Initiative publicly certified the original theorem statement and proof on 2026-11-21. Independent checker/build reports for the original and shortened Lean versions are collected on Michael Rubinstein's page. Liu's 2026-11-27, 603-page arXiv preprint now gives a written proof following Sernau's shorter arrangement; its Sections 46–47 state the one-sided prime-remainder criterion, twist-selection result and final remainder estimate. Schiller's 2026-11-27 dependency audit confirms a trivial geometry predicate is reached but says it did not establish invalidity. Zetral has not downloaded or built either Lean archive; the Liu paper has not been audited in full. Source maps: `research/discovery/2026-11-30-alpoge-lean-rh-status-and-research-route.md` and `research/discovery/2026-12-01-liu-written-rh-proof-exponent-audit.md`.
- **Expected information gain:** A correct independent translation may expose a reusable determinant/automorphic mechanism relevant to spectral frameworks; a concrete gap would identify exactly which theorem or formal-to-mathematical bridge needs correction. Either result updates the operator campaign without conflating RH truth with Hilbert–Pólya realization.
- **Design / falsification:** Trace only declarations used by the short proof's A–C and `(M)`, map each to its classical statement, and check quantifiers, coefficient fields, positivity/nondegeneracy, divisibility, and all limiting bounds. Reproduce the smallest nontrivial theta-lift/Gram instance from the outline as a check of upper-bound bookkeeping only; its own appendix says the examples omit the Poincare series, target forms and twists and do not instantiate Theorem C. Then isolate and test the hypotheses and conclusion of Theorem C directly. Attempt a countermodel to each implication while preserving the stated hypotheses. Do not treat unused source declarations as refutations or compilation as human mathematical explanation.
- **Dependencies:** Rubinstein's outline and source links; pinned Lean/Mathlib environment; definitions of the CM theta lifts, seesaw maps, Gram determinant, product-formula bounds and auxiliary character inputs.
- **Acceptance / verification:** A source-linked dependency map for A–C and `(M)`, plus either a complete proof of one bounded sublemma with exact assumptions or a concrete counterexample/gap. Independent replay of any Lean claim must run on a hosted GitHub runner from a hash-pinned source artifact and retain build/checker logs; no large archive download or expensive local build.
- **Progress (2026-11-30, EXT-LRH-01.1):** Independently checked the abstract cancellation from `c<=n(h-q+E)` and `D(h-3E)<=c+2delta`, with `0<n<=D`, `h,E,delta>=0`, and `n>=D/2`; it gives `q<=7E+4delta/D`. Substitution of the outline's index bound gives the advertised `m*rem<=f a(log b)^5` once the explicit crude threshold `log b>=127` holds. The near-full-rank hypothesis remains needed to invoke Theorem C. No gap found in this algebraic step; Theorems A–C and the parameter choice remain unaudited. Full note: `research/discovery/2026-11-30-ext-lrh-main-inequality-cancellation-audit.md`.
- **Progress (2026-11-30, EXT-LRH-01.2):** Re-derived Theorem 10.3's epsilon choice, PNT remainder decay, integer bound and real-y interpolation from the primary outline. The exponents and constants are consistent conditional on its parameter-existence assertions, (M), and fixed-modulus PNT estimates. No uniformity in the varying prime `d` is obtained; the theorem fixes `d` first. This does not audit Theorems A–C, which the outline itself describes without proving. Full bounded audit: `research/discovery/2026-11-30-ext-lrh-parameter-interpolation-audit.md`.
- **Progress (2026-12-01, Liu Sections 46.1–46.2):** The Section 46.1 transform identity and residue signs are independently reconstructed. The positive auxiliary Mellin transform rules out a real singularity above `beta`, then its holomorphy plus the nonzero zero-order residues excludes nonreal untwisted zeros in the target box. This conditional criterion checks out; it does not supply its one-sided prime-remainder hypothesis. Section 46.2's exceptional-prime exponent, dyadic theta mean-square estimate, truncated-Mellin boundaries and three-lines exponent are audited conditional on Pólya–Vinogradov, the Dirichlet theta functional equation and standard Mellin identities. Full Section 46.1 derivation: `research/discovery/2026-12-01-liu-mellin-zero-criterion-audit.md`; Section 46.2 record: `research/discovery/2026-12-01-liu-written-rh-proof-exponent-audit.md`. Next investigate Proposition 47.1's common-family cancellation input from Proposition 5.3; fixed-modulus PNT tails and exponent conversion have prior scoped audits, but the central automorphic estimate remains unverified.
- **Progress (2026-12-01, Liu Proposition 5.3 transfer):** Exact source inequalities from Propositions 5.1–5.2 imply `n*mR <= (n-D)(A+L)+D(4L+2I0)`. The rank bound, `A+L>=0`, `I0<=30L` and `B>=128` yield `mR<=faB^5`; constants check conditional on the source's inputs. This does not audit the large automorphic short-image, index, or determinant estimates in Propositions 5.1–5.2. Cross-check appended to `research/discovery/2026-11-30-ext-lrh-main-inequality-cancellation-audit.md`; Section 46.1 criterion audit is in `research/discovery/2026-12-01-liu-mellin-zero-criterion-audit.md`.

### Secondary investigation — RHA-SYN-01 / Báez–Duarte spectral synthesis

- **Question / hypothesis:** Does the recent author-posted theorem identifying the closed Báez–Duarte arithmetic subspace with the common kernel of all zeta off-line zero jets follow under exactly its stated hypotheses, including infinitely many off-line zeros and multiplicities? What does it imply beyond the known Nyman–Beurling RH equivalence?
- **Evidence / literature:** Howe–Huffman–Kohlmeyer–Kruer, *Spectral synthesis for the Báez–Duarte step space*, Valency Hub v1 (displayed 2026-11-10), Theorem 1.1. The page acknowledges AI assistance and supplies a full proof. No independent peer-review record was established in the initial check. Zetral's Campaign LXXXIII audits a different Mellin/convolution criterion.
- **Expected information gain:** Independent verification could validate a strong unconditional spectral-synthesis theorem for the arithmetic step space, clarify whether off-line zeros are exactly its obstruction, and distinguish this from codimension counting or an operator/RH proof.
- **Design / falsification:** Independently verify the uniform fractional-regularity Lemma 2.1, then audit the reflected-zero product comparisons, the uniform vertical-variation bound, the Hardy-valued holomorphic family, shift continuation, and weak-limit passage. Test constants, quantifiers, poles and multiple zeros. Separately derive whether the evaluation map onto the zero-jet data has the rank needed for any codimension count.
- **Dependencies:** Hardy/Smirnov factorization on a half-plane, the Riemann–von Mangoldt formula with unit-interval error, canonical products for xi, and exact step-space Mellin normalization.
- **Acceptance:** Full source-linked proof audit with every imported theorem named and every limiting step checked, or a concrete gap/counterexample. State exactly the relation to RH, finite positivity, and Hilbert–Pólya constructions.
- **Verification:** Manual independent derivation; no numerical grid is proof. Treat platform publication as author-posted unless external review is verified.
- **Progress (2026-11-30):** Manual audit of Lemma 2.1, the zero-reflection comparison and vertical-variation Lemmas 3.1–3.2, Proposition 4.2, Lemma 5.1, and the weak-limit synthesis argument found no internal gap conditional on the named standard Hardy-factorization, Smirnov-boundary, xi product, and Riemann–von Mangoldt inputs. Independently derived finite independence of the restricted zero jets from \(e_m(s)=m^{-s-1}(1+O(m^{-1}))\); conditional on \(V=J\), finite off-line zero sets give codimension equal to total multiplicity and an infinite set gives countably infinite Hilbert codimension. No RH conclusion, formal verification, or novelty claim. Full audit: research/discovery/2026-baez-duarte-spectral-synthesis-audit.md.

**HP-03.32 — Bounded-equivalence obstruction.**

- **Question / hypothesis:** Can any positive metric bounded above and below
  by fixed multiples of the `H_comp` norm symmetrize the source-root pair
  action under RH and simplicity?
- **Prerequisites / evidence:** HP-03.26--28 Fourier representation and
  opposite-zero Gram asymptotics; Riemann--von Mangoldt unboundedness of real
  ordinates under RH.
- **Expected information gain:** A negative result rules out all bounded
  coercive changes of metric on the known zero-independent completion, and
  forces any remaining realization to use an unbounded or weaker topology.
- **Design / falsification:** Estimate the diagonal Gram norms for
  `u_{alpha}` and `u_{-alpha}` with Schwartz tail bounds, compare to the
  opposite-pair Gram, then use two-sided norm equivalence and orthogonality.
  Check the removable singularities at both roots and challenge the
  asymptotics by explicit tail splits.
- **Dependencies:** HP-03.26--28; source pair action on the root span.
- **Acceptance:** A proof or counterexample for every positive form in the
  stated two-sided comparison class, with exact assumptions and no use of
  finite numerical data.
- **Verification:** Independent derivation of diagonal and off-diagonal
  asymptotics; verify the metric contradiction; review Burnol and Hedenmalm
  to distinguish prior results from this consequence.
- **Progress (2026-11-30):** Under RH and simple zeros, both diagonal norms
  are `M/(2 pi alpha^2)+o(alpha^-2)` and the opposite-pair Gram is
  `-M/(2 pi alpha^2)+o(alpha^-2)`. Hence normalized opposite vectors nearly
  cancel. A positive symmetrizer would make them orthogonal, contradicting
  any two-sided norm comparison with `H_comp`. Full derivation:
  `research/operators/HP03-32-equivalent-metric-riesz-obstruction.md`.

**HP-03.33 — Zero-independent non-core metric problem.**

- **Question / hypothesis:** Can theta/prime-side data define a faithful
  positive metric on the dense root-chain span that satisfies the pair
  identity on a non-core domain, without using the zero divisor? Can its
  induced operator have a self-adjoint closure with exactly the Xi-zero
  spectrum and full multiplicities?
- **Prerequisites / evidence:** HP-03.2, HP-03.8–9, HP-03.11–14,
  HP-03.26–31; Hedenmalm's pair equations; Burnol's Sonine completeness;
  existing de Branges and Clark models. The local, translation-invariant,
  `H_comp` pullback, and formal convolution routes have stated obstructions.
- **Expected information gain:** A construction would give a genuinely
  zero-independent operator route. A no-go under explicit regularity/domain
  hypotheses would distinguish what remains possible beyond formal kernels.
- **Design / falsification:** In the simple-real case, derive the necessary
  orthogonality Gram constraints and seek a form from theta/prime data without
  fitting to zero samples. Test positivity on every finite vector, density,
  faithfulness, closability, invariance of the domain, and exact spectral
  multiplicity. In the off-line or multiple-root cases, use the positive
  symmetry/Jordan obstructions to state necessary conditions. Challenge any
  kernel representation against HP-03.9/29; test whether a non-core form can
  avoid a distributional extension. Treat abstract models only as logical
  counterexamples, not as zeta evidence.
- **Dependencies:** A precise source-independent construction, explicit
  domain topology, the HP-03.13 root-chain equations, and prior-art review of
  de Branges, Clark and co-Poisson realizations.
- **Acceptance:** A theta/prime-defined faithful positive metric on a dense
  domain, a proved pair identity, a self-adjoint closure, and exact zero
  correspondence with multiplicities/no extra spectrum; or a rigorous
  impossibility theorem for a clearly stated non-core class.
- **Verification:** Independent derivation of all form and operator domains;
  test finite Gram identities algebraically; audit positivity and closability;
  prove spectral completeness/multiplicity and no spectral pollution; check
  prior art before any novelty claim. Numerical evidence alone cannot satisfy
  acceptance.
- **Progress (2026-11-30, HP-03.30):** Positivity, density and closability do not imply extension to a compact-test distribution kernel. A general weighted construction gives a faithful closable form after a bounded injective map of a complete minimal family; it is eigenfamily-dependent and does not force the HP-03.9 PDE. Full proof: `research/operators/HP03-30-closability-does-not-force-formal-kernel.md`.
- **Progress (2026-11-30, HP-03.31):** Under RH and simple zeros, the all-real-zero sampling form from HP-03.11 is positive definite on the source-root span; its completion is `ell^2(Gamma)`, and the pair action closes to multiplication by the ordinates with exact spectrum and no extra spectrum. It is still divisor-dependent and assumes both target properties. Full derivation: `research/operators/HP03-31-zero-dependent-self-adjoint-closure.md`.
- **Progress (2026-11-30, HP-03.32):** Every bounded coercively equivalent positive metric on `H_comp` is excluded conditionally by opposite-zero near-cancellation. Consequently HP-03.33 must investigate metrics unbounded relative to `H_comp` or defined on a weaker non-core completion; derive the required weight growth and test closability before seeking a full construction.
- **Progress (2026-11-30, HP-03.33):** The proposed universal weight-growth implication fails: for a complete minimal eigenfamily, coefficient forms with any prescribed positive weights are closable, including weights matching the ambient squared norms. Applied to actual theta roots this is conditional because minimality after the gamma multiplier is unresolved. Full calculation: `research/operators/HP03-33-closability-does-not-force-weight-growth.md`.

**HP-03.34 — Burnol dual range test after the gamma multiplier.**

- **Question / hypothesis:** For each Burnol biorthogonal evaluator `h_alpha^*`, does `h_alpha^*` lie in `Ran(T*)`, equivalently `Dom((T*T)^(-1/2))`, where `T` is the critical-line gamma multiplier into `H_comp`?
- **Prerequisites / evidence:** Burnol Theorem 3.3; HP-03.26 Fourier/Mellin identification; HP-03.30 exact image-minimality criterion and polar decomposition.
- **Expected information gain:** A positive answer transfers minimality to the image root family and makes arbitrary diagonal weights closable there. A negative answer identifies a concrete obstruction to that route, while leaving weighted dense-adjoint-domain closability possible.
- **Design / falsification:** Extract Burnol's explicit triangular dual-evaluator formulas and translate the range equation into the Sonine space. Check the compressed multiplier spectral form exactly; test endpoint and high-ordinate growth, and do not infer range membership from boundedness or injectivity of `T`.
- **Dependencies:** Source formula for the dual family; domain characterization for the positive compressed operator `T*T`.
- **Acceptance:** Prove membership or nonmembership for all indices, or establish a decisive asymptotic obstruction on an infinite subsequence. State separately what this implies for minimality and for closability.
- **Verification:** Independent derivation from the primary Burnol text; audit all multiplicity indices and normalization factors; no numerical sampling as proof.
- **Progress (2026-11-30):** Burnol's Theorem 3.3 identifies the duals as triangular combinations of completed-Mellin evaluators; for simple zeros the evaluator is explicit up to a nonzero scalar. The range test is exactly boundedness of `|M F(rho)|` by the gamma-weighted norm `||TF||`, with derivative-evaluation blocks for multiplicities. This is a precise reduction, not a proof of the inequality. Full derivation: `research/operators/HP03-34-dual-range-as-weighted-evaluation.md`.

**HP-03.35 — Compactness of the gamma map.**

- **Question / hypothesis:** Is `T:H_S -> H_comp`, multiplication by the completed gamma factor and `s(s-1)/2`, compact?
- **Prerequisites / evidence:** Burnol Proposition 2.2 gives bounded completed-Mellin evaluators and derivatives; Stirling gives uniform tail decay of `c`.
- **Expected information gain:** Compactness gives a singular-value formulation of the adjoint-range criterion and confirms the range is dense but nonclosed.
- **Design / falsification:** Use uniform boundedness of point/derivative evaluations on compact line segments and Arzela--Ascoli for local compactness. Bound the tail operator norm by `sup |c|`; challenge endpoint and normalization factors.
- **Dependencies:** Exact `H_S` norm and evaluator continuity; critical-line Stirling asymptotic.
- **Acceptance:** Prove local compactness plus norm-small tails, or identify a failure in either step.
- **Verification:** Check the source's evaluator theorem, the `7/4` polynomial exponent in Stirling, injectivity, infinite dimensionality and the compact spectral theorem.
- **Progress (2026-11-30):** The local restriction is compact by Burnol's evaluator/derivative continuity, uniform boundedness and Arzela--Ascoli; the gamma tail vanishes in operator norm. Therefore `T` is compact, injective and dense-range into `H_comp`, with singular values tending to zero. This does not decide whether the specific evaluators lie in `Ran(T*)`. Full proof: `research/operators/HP03-35-compact-gamma-map.md`.
- **Further criterion:** Each bounded-frequency truncation is Hilbert--Schmidt, with squared norm `(8 pi)^(-1) integral_I (t^2+1/4)^2 ||E_t||^2 dt`. The full map would be Hilbert--Schmidt if this evaluator-norm integral converges on the real line; Burnol's pointwise evaluator theorem alone does not give that global bound.

**HP-03.36 — Weighted Sonine evaluation embedding.**

- **Question / hypothesis:** Is completed Mellin evaluation at a zeta zero continuous on the admissible completed-transform class in the norm squared `(8 pi)^(-1) integral (t^2+1/4)^2 |M F(1/2+i t)|^2 dt`, and if not, can a valid Sonine test sequence disprove continuity?
- **Prerequisites / evidence:** HP-03.34's exact inequality and HP-03.35 singular-value reduction; Burnol Proposition 4.1 Hardy-space characterization, including the reflected functional-equation condition; explicit gamma multiplier `c` from HP-03.26.
- **Expected information gain:** Continuity transfers minimality of the quotient system to `H_comp`; failure on one evaluator disproves image minimality. The derivative block handles multiplicities.
- **Design / falsification:** Work in Burnol's Hardy-space model and construct admissible functions satisfying both half-plane conditions. Try reproducing-kernel sequences or finite-support Sonine functions; compare completed Mellin evaluation against the polynomially weighted boundary norm of `M F`. Reject candidates that satisfy only one Hardy condition.
- **Dependencies:** Exact reproducing kernel/evaluator norm in `H_S`; behavior under multiplication by `c` and reflection `s -> 1-s`.
- **Acceptance:** Prove the weighted evaluation inequality for all `F in H_S`, or construct a valid normalized violating sequence; state the effect on minimality separately from closability.
- **Verification:** Derive the test family in the primary source's exact normalization, check the functional equation and both Hardy conditions, and independently verify the resulting norm asymptotics.
- **Progress (2026-11-30, HP-03.34):** Since `c(s)F(s)=s(s-1)M F(s)/2` and `|s(s-1)|=t^2+1/4` on the critical line, the image norm is exactly `(8 pi)^(-1) integral (t^2+1/4)^2|M F|^2`. This removes the apparent exponential gamma weight from the inequality; the unresolved issue is evaluation on the coupled Sonine/Hardy class, not on arbitrary entire functions.

See `research/CAMPAIGN-95.md` and
`research/operators/HP03-29-orthogonality-forces-zero-supported-measure.md`.

**Progress (2026-11-30, HP-03.36):** The weighted image norm is exactly one
quarter of the squared norm of \((-d^2/dx^2+1/4)g\), where \(g\) is the
inverse Fourier transform of the completed Mellin boundary value. This is
equivalent to an \(H^2\) graph norm in the dual logarithmic variable. Point
evaluation is unbounded on the unrestricted weighted boundary space by
normalized shrinking bumps; they are not valid counterexamples unless both
Hardy conditions in Burnol Proposition 4.1 hold. The admissible Sonine-class
embedding remains open. Full note:
research/operators/HP03-36-log-frequency-reformulation.md.

**Progress (2026-11-30, HP-03.37):** Mellin dilation preserves the weighted
boundary norm exactly and scales an off-line evaluation by
`lambda^(1/2-Re(rho))`. But the two cosine-Sonine gaps scale as `lambda*b`
and `b/lambda`; for a fixed `K_b` source the admissible range is only
`1/b <= lambda <= b`. A global off-line embedding would force weighted
evaluation norms on `K_b` to decay at least as
`b^(-|Re(rho)-1/2|)`. The lower-bound test is open, and critical-line
evaluators receive no information from this scaling. Full derivation:
research/operators/HP03-37-scale-covariance-and-sonine-gap.md.

**HP-03.38 — Evaluator decay across Sonine gaps.**

- **Question / hypothesis:** Does the ordinary de Branges evaluator norm on
  $K_b$ decay at least as fast as $b^{-|\Re(w)-1/2|}$ for fixed off-line
  $w$, as a necessary condition for the HP-03.36 weighted embedding? Can a
  kernel lower bound violate this rate?
- **Evidence / prerequisites:** HP-03.37 gives the scale-decay necessity.
  HP-03.26 gives the bounded multiplier estimate $N(f)\le C\|f\|_2$, so
  the ordinary evaluator norm divided by $C$ lower-bounds its norm in $N$.
  Burnol Theorem 2.1 identifies the completed-Mellin space of $K_b$ as a
  de Branges space with continuous evaluations.
- **Expected information gain:** A slower-decaying lower bound would
  disprove the off-line embedding and settle the adjoint-range question
  conditionally for any off-line zero. A matching upper bound would support
  compatibility but would not establish the global embedding.
- **Design / falsification:** Derive the reproducing-kernel diagonal
  $K_b(w,w)$ from the Sonine structure function or a primary-source formula;
  independently check constants and scaling. Compare its lower bound with
  the forced rate from HP-03.37. Reject any argument that uses only the
  single Hardy condition or confuses the $K_b$ norm with the weighted norm.
- **Dependencies:** Exact $K_b$ normalization, completed-Mellin evaluator
  formula, HP-03.26 multiplier bound, and HP-03.37 scaling lemma.
- **Acceptance:** Prove a lower or upper bound strong enough to decide the
  forced decay comparison, or document a precise barrier and pivot to a
  distinct critical-line method.
- **Verification:** Derive the kernel estimate independently from the
  primary formula and test all powers of $b$; no numerical evidence alone.
- **Progress (2026-11-30):** Burnol's Theorem 8 and standard de Branges
  kernel formula give an exact diagonal expression in terms of $E_b(w)$ and
  $E_b(1-\bar w)$. Since N(f) <= C ||f||_2, the ordinary evaluator norm on
  K_b lower-bounds the weighted evaluator norm up to a fixed constant.
  A lower bound K_b(w,w) >= c b^{-q} with q<2|Re(w)-1/2| would falsify the
  embedding. The resolvent (1 +/- F_b)^(-1) has small spectral denominators
  as b grows, and no required asymptotic is yet proved. Full reduction:
  research/operators/HP03-38-sonine-kernel-scale-test.md.
- **Disposition:** The proposed slower-decaying kernel lower bound cannot
  occur. Exact scale inclusions U_b K_b and U_(1/b) K_b inside K_1 imply
  K_b(w,w) <= b^(-2|Re(w)-1/2|) K_1(w,w); the weighted evaluator on K_b
  satisfies the analogous bound whenever it is finite on K_1. HP-03.38 is
  complete at this diagnostic scope and does not decide the embedding.

**HP-03.39 — Fixed Sonine-space evaluator and quotient correction.**

- **Question / hypothesis:** For the completed-Mellin evaluator vector h_w,
  does h_w lie in Ran(T*) + K_1-perp, which is equivalent to boundedness on
  K_1? Does the stronger condition h_w in Ran(T*) hold on all L_1?
- **Evidence / prerequisites:** HP-03.34 range criterion; HP-03.26 bounded
  injective multiplier T; HP-03.37/38 exact scale covariance; Burnol
  Proposition 4.5 gives dim(L_1/K_1)=2. Burnol's Theorem 3.2 identifies
  the projected zero evaluators with Z^1_{rho,k} and records completeness
  with an allowed two-vector deletion in the original K_1 norm.
- **Expected information gain:** An unbounded evaluator on K_1 gives an
  admissible counterexample to the weighted embedding. A bound on K_1
  controls every K_b by scaling; deciding the two quotient directions then
  decides the full L_1 evaluator question and the associated adjoint-range
  membership.
- **Design / falsification:** Use the exact criterion
  h_w in Ran(T*) + K_1-perp. Coordinate K_1-perp by Burnol's two endpoint
  residue evaluators, then test whether any coefficient pair puts h_w in
  Ran(T*) by singular-value summability. The full-space condition is the
  stricter uncorrected membership h_w in Ran(T*). Construct a bounded-N
  violating sequence if the corrected membership fails.
- **Dependencies:** Exact normalization of T and completed-Mellin
  evaluators; the two quotient functionals; HP-03.38.
- **Acceptance:** Decide corrected adjoint-range membership for K_1 and
  uncorrected membership on L_1, or give a valid sequence satisfying both
  Sonine conditions that disproves the corresponding bound. State separately
  what follows for image minimality.
- **Verification:** Check the adjoint/range equivalence independently and
  verify both quotient coordinates; do not infer the full result from a
  K_1-only bound.
- **Progress (2026-11-30):** Proved the general criterion: restriction to a
  closed K is bounded in ||Tf|| iff h is in Ran(T*)+K-perp. Burnol's
  Proposition 4.5 makes the correction space two-dimensional for K_1.
  The actual evaluator membership and correction coefficients remain open.
  Proof: research/operators/HP03-39-restricted-adjoint-range.md.
- **Progress (2026-11-30, independent reformulation):** With S=T|K_1,
  the equivalent test is P_K h_w in Ran(S*), or singular-series convergence
  in the eigenbasis of S*S. This supplies a direct fixed-space spectral
  diagnostic while keeping full-space membership separate. No evaluator
  singular coefficients have been computed.
- **Progress (2026-11-30, literature crosswalk):** P_K h_w is Burnol's
  projected evaluator Z^1_{w,k}, up to the bilinear/Hermitian conjugation
  convention. His two-vector deletion theorem concerns the original norm
  only and gives no T|K_1 range information. The quotient correction is
  coordinatized by the Gram inverse of the two endpoint-residue Riesz
  vectors; cross-evaluation coefficients and weighted singular tails remain
  uncomputed. Primary source: arXiv:math/0203120v7, Proposition 2.2,
  Theorem 3.2, Proposition 4.5.
- **Progress (2026-11-30, endpoint symmetry):** The residues are the two
  endpoint constants: `Res_1 M(f)=-f(0+)` and
  `Res_0 M(f)=(F_+f)(0+)`. The functional equation gives `r_0=-F_+r_1`, so
  their Gram matrix is `[[A,B],[B,A]]`, `A>|B|`. The projection coefficients
  reduce to the two residue cross-kernel values and A,B. These scalars and
  the compressed singular tail are not yet evaluated; see the HP03-39 note.

- **Disposition (2026-11-30):** HP-03.40 resolves every point evaluator;
  HP-03.43 resolves both endpoint residues on full L_1; HP-03.44 resolves
  every nonzero finite jet combination. All nontrivial-zero point and jet
  vectors lie outside `Ran(T*)`, and the Burnol dual combinations at every
  multiplicity fail range membership individually. Hence every vector in
  the gamma-image quotient system is nonminimal. Residues vanish on K_1, so
  their compressed range test is trivial even though the full-space test
  fails. Records:
  `research/operators/HP03-40-critical-line-evaluator-obstruction.md`,
  `research/operators/HP03-43-residue-evaluator-obstruction.md`, and
  `research/operators/HP03-44-finite-jet-evaluator-obstruction.md`.

### HP-03.41 — Audit of the `H_comp` pullback metric (COMPLETE)

- **Question:** Does the exact zero-independent `H_comp` pullback metric from
  HP-03.27 symmetrize the theta-pair action on the canonical root chains?
- **Evidence:** Exact action and injective pullback from HP-03.27; Burnol's
  complete minimal quotient family; all-point evaluator obstruction HP-03.40.
- **Result / acceptance:** An exhaustive case split proves this candidate
  fails unconditionally. Nonreal zero gives a nonreal eigenvalue; a real
  multiple zero gives an impossible Jordan chain; if all zeros are simple
  real, HP-03.44 makes each image member nonminimal, contradicting the
  orthogonality required by symmetry. Proof:
  `research/operators/HP03-41-hcomp-pullback-metric-no-go.md`.
- **Verification / limits:** Direct operator identities and range criterion;
  manual proof, no Lean or computation, no independent human review. This
  excludes only this metric and exact action, not other operator models.

### HP-03.42 — Herglotz criterion from the logarithmic derivative of Xi

- **Disposition (2026-11-30):** The paired-product and sign calculation
  reproduces exactly B4-01's Lagarias/Hinkkanen criterion and B3-09's
  zero-divisor measure. The local crosswalk is correct but not a new
  criterion or operator. Full note:
  `research/operators/HP03-42-herglotz-xi-log-derivative.md`.

### HP-03.43 — Endpoint residue range tests (COMPLETE)

- **Question:** Are the `s=0,1` residue evaluators bounded in the full L_1
  weighted image norm, and what do their K_1 compressions do?
- **Evidence:** Burnol Proposition 2.2 continuity, Proposition 4.5's
  nonzero independent residues and codimension two, Proposition 4.6 density
  of `union_{b>1} L_b` in L_1; HP-03.34 norm and HP-03.40 dilation method.
- **Result:** Both full-space residue functionals are unbounded by the
  same Fourier/Riemann-Lebesgue contradiction, using their exact scales
  `exp(+x/2)` and `exp(-x/2)`. They vanish on K_1, so their compressed
  vectors are zero and the restricted bound holds trivially.
- **Verification / limits:** Exact reciprocal constant intervals preserve
  L_1 on the dilation interval; manual proof, no computation/Lean/human
  review. Note: `research/operators/HP03-43-residue-evaluator-obstruction.md`.

### HP-03.44 — Finite derivative-jet range tests (COMPLETE)

- **Question:** Can any nonzero finite combination of completed-Mellin
  derivatives at one point be bounded in the K_1 weighted image norm?
- **Evidence / design:** Use HP-03.40's admissible K_b dilation orbit. The
  highest nonzero derivative coefficient produces a nonzero leading term
  in a polynomial-exponential orbit value; compare with the Fourier decay
  forced by a Riesz representation in L_2(mu_f).
- **Result / acceptance:** Every such jet combination is unbounded. For
  `w!=0,1`, this puts every jet vector outside `Ran(T*)`; therefore each
  invertible triangular Burnol dual vector in every zero-multiplicity block
  is also outside the range, and every gamma-image quotient vector is
  nonminimal.
- **Verification / limits:** Manual analytic proof, exact Sonine gaps; no
  finite numerics, Lean, novelty or human-review claim. Note:
  `research/operators/HP03-44-finite-jet-evaluator-obstruction.md`.

### HP-03.45 — Finite multipoint Mellin-jet range obstruction (COMPLETE)

- **Question:** Does the dilation/Riemann–Lebesgue obstruction extend from
  one-point derivative combinations to every nonzero finite jet functional
  supported at multiple Mellin points?
- **Evidence / prerequisites:** HP-03.34/.39/.40/.43/.44; Burnol
  Proposition 2.2 evaluator continuity and Proposition 4.6 density of
  `union_{b>1} L_b` in `L_1`.
- **Result:** Yes, for every finite jet functional that is nonzero on `L_1`.
  The dilation orbit is a nonzero exponential polynomial, while a hypothetical
  image-norm bound would represent it as a Fourier transform of an L1 density,
  forcing decay at both infinities. Reflection-related coefficient lists
  representing the zero functional are explicitly excluded.
- **Verification / limits:** Exact reciprocal Sonine gaps; manual analytic
  proof, no numerical/Lean/human-review claim or novelty claim. This obstructs
  only the gamma-image norm. Note:
  `research/operators/HP03-45-multipoint-jet-obstruction.md`.

### HP-03.46 — A theta-defined nonlocal metric or broader operator obstruction

- **Question / hypothesis:** Beyond the rejected `H_comp` pullback metric,
  local densities, translation-invariant multipliers and classified
  distribution kernels, can a positive, zero-independent nonlocal metric
  on a dense non-core domain make Hedenmalm's pair symmetric while retaining
  a complete spectral correspondence?
- **Evidence / prerequisites:** HP-03.8/.9/.25/.29/.32/.41; full root-chain
  crosswalk HP-03.26/.27; finite multipoint image-jet obstruction HP-03.45;
  de Branges/Clark endpoint work B3-09 through B5-15 is known but divisor-
  defined or RH-conditional.
- **Result so far:** HP-03.9's domain hypothesis is automatic for the
  semidefinite completion of `C_c^infinity` under any positive tempered
  symmetrizer measure: Schwartz cutoffs put the constant gauge mode in that
  completion. If the completed form factors through `D`, its measure must be
  supported on the real Xi zeros; an absolutely continuous measure must
  vanish. A Gaussian example closes the gauge expression to a self-adjoint
  multiplication operator with full continuous spectrum, but fails
  factor-through and has no Xi eigenvalues. See
  `research/operators/HP03-46-tempered-kernel-completion.md` and
  `research/operators/HP03-46-gaussian-symmetrizer-continuous-spectrum.md`.
- **Further obstruction:** If `q_nu(1)>0`, no factorization through `D` can
  hold on all compact tests into a target Hilbert space continuously embedded
  in distributions. The cutoff derivatives converge distributionally to zero
  while their target norms converge to the positive constant-mode norm.
- **HP-03.47 result:** No positive form bounded in the `H_comp` norm can
  symmetrize the pair and remain faithful on the root chains. In the simple
  real case, pair symmetry forces orthogonality, while every image root vector
  is nonminimal in `H_comp`; boundedness then forces every diagonal norm to
  vanish. The nonreal and multiple-root cases fail faithfulness directly.
  Full note: `research/operators/HP03-47-bounded-form-nonminimality-no-go.md`.
- **Expected information gain:** A zero-independent operator candidate or a
  no-go theorem with explicit hypotheses broader than the existing classes.
- **Next design / falsification:** Move beyond domains containing all
  compact tests: characterize a dense root domain that omits that test space,
  or a target norm without a continuous distribution embedding, while
  remaining faithful and supporting all root chains. Try to falsify these
  escapes using graph approximants and the cutoff theorem. In parallel test
  a genuinely variable two-argument kernel outside the classified
  distribution-symmetrizer equation. Any no-go must state domain assumptions
  and cannot infer global failure from a finite matrix.
- **Dependencies:** Hedenmalm arXiv:2606.17494v1 equations (2.2.1),
  (3.3.1), root-chain formulas; HP-03.26/.27 and exact definitions of the
  already excluded metric classes.
- **Acceptance:** Either construct a positive zero-independent metric,
  prove density and a closed/self-adjoint realization, and establish exact Xi
  spectrum with multiplicity; or prove an explicitly scoped no-go extending
  a prior result. Require independent derivations, prior-art crosswalk and an
  adversarial counterexample attempt. Manual work is not machine-checked.

### HP-03.48 — Unbounded closed forms on a dense non-core root domain

- **Question / hypothesis:** Can an unbounded positive form on the
  zero-independent `H_comp` completion symmetrize the canonical root-chain
  action, remain faithful, and admit all chains in a closed pair while
  avoiding compact-test graph regularity?
- **Evidence / prerequisites:** HP-03.26/.27/.30/.32/.33/.44/.46/.47.
  Every bounded form is now ruled out, but closable diagonal forms can exist
  abstractly and nonminimality alone does not rule them out.
- **Expected information gain:** A concrete unbounded zero-independent
  metric or a necessary range/domain condition that forces divisor-dependent
  weights or loss of root-chain multiplicity.
- **Design / falsification:** Start from the exact adjoint-domain criterion
  for diagonal coefficient maps on the complete root span. Characterize when
  its dense adjoint domain can arise from fixed theta/prime-side data without
  indexing weights by zeros. Test opposite-zero near-cancellation and every
  finite jet range obstruction, but do not infer failure from bounded-form
  results. Require explicit form domain, closedness, induced `L` factorization,
  pair symmetry, and spectrum including multiplicity.
- **Dependencies:** HP-03.26/.27 root-chain crosswalk; HP-03.30 coefficient
  map criterion; HP-03.44/.45 evaluator range obstructions; HP-03.46 cutoff
  graph obstruction; Hedenmalm arXiv:2606.17494v1 §4.2.
- **Acceptance:** Either construct and verify the zero-independent closed
  form and self-adjoint pair with exact Xi spectrum, or prove an explicit
  impossibility theorem under necessary form-domain hypotheses. Manual proof
  is not machine-checked; audit prior art and attempt counterexamples.

- **HP-03.48 result:** The inverse gamma map on `Ran(T)` defines a faithful,
  densely defined closed positive form on `H_comp`, with completion the
  fixed Sonine space. This is zero-independent and genuinely unbounded. Its
  pair-symmetry condition is falsified by the certified nonzero Gram entry
  for the first opposite-root pair; see HP-03.49 below. A differential-pair
  extension through `L` is not obtained. Full record:
  `research/operators/HP03-48-gamma-uncompression-form.md`.

### HP-03.49 — Falsify or prove Sonine Gram orthogonality

- **Question / hypothesis:** For distinct real simple zeros `alpha,beta`,
  can the Gram integral of `zeta(1/2+i xi)/(i(xi-alpha))` and
  `zeta(1/2+i xi)/(i(xi-beta))` in Burnol's fixed Sonine norm vanish for all
  pairs, as required by the gamma-uncompression form?
- **Evidence / prerequisites:** Burnol Theorem 3.3 gives completeness and
  minimality, not orthogonality. HP-03.48 gives the exact convergent Gram
  integral; HP-03.28's opposite-zero asymptotic is for a different, Xi-based
  metric and cannot be transferred.
- **Expected information gain:** Either a direct analytic no-go for this
  natural zero-independent unbounded metric, or a substantive positive
  symmetry condition that advances the pair construction.
- **Design / falsification:** Derive a convergent regularized Stieltjes
  transform for the Gram entries using the zeta second moment and functional
  equation. HP-03.48 reduces `G(alpha,beta)` to
  `(H(alpha)-H(beta))/(alpha-beta)`, where
  `H(a)=2a integral_0^infinity |zeta(1/2+ix)|^2/(x^2-a^2) dx`; opposite-pair
  orthogonality requires `H(a)=0`. Test this first and use explicit formula /
  mean-value identities only with hypotheses stated. A floating-point sign
  is not acceptance; require a rigorous sign, nonvanishing theorem, or
  certified interval for one explicit pair. Separately test whether all-pair
  zero Gram plus Burnol completeness yields the claimed diagonal closure.
- **Dependencies:** HP-03.26/.27/.28/.48; Burnol arXiv:math/0203120v7,
  Theorem 3.3; Hedenmalm arXiv:2606.17494v1, §4.2.
- **Acceptance:** Prove some off-diagonal entry is nonzero, or prove the full
  orthogonality relation and then verify the operator-domain and spectrum
  requirements. Manual result needs an independent audit; no finite
  numerical evidence can settle the universal relation.
- **HP-03.49 audit result:** Coffey's exact formula has denominator
  `t^2+sigma^2` tied to the numerator line `Re(s)=sigma`; its critical-line
  case is the positive denominator `t^2+1/4`. It does not evaluate the
  fixed-line sign-changing `t^2-a^2` transform. Atkinson mean-square bounds
  establish tail convergence but do not preserve the local zero cancellation
  under partial summation. No sign conclusion follows. Full source audit:
  `research/operators/HP03-49-second-moment-scope-audit.md`.
- **HP-03.49 completion:** A strict local `.#hp03` rebuild and replay at
  131,072 panels certifies a simple positive root `a in (14,15)` and
  `H(a) in [4.9694337450072,10.838305404048]`. Re-derived from HP-03.48,
  `G_48(a,-a)=H(a)/a>1/15`, so the fixed gamma-uncompression form fails its
  necessary pair-symmetry condition. This meets the campaign's one-pair
  falsification criterion; the second-moment theorem and Arb computation
  remain non-Lean and have no independent implementation or external human
  review. Full certificate and audit boundary:
  `research/operators/HP03-49-opposite-pair-certificate.md`.
- **Disposition:** HP-03.49 CLOSED within the explicit opposite-pair test
  scope. The universal Gram relation and other candidate forms remain open.
- **Next direction:** Keep the negative result scoped to `q_48`; seek a
  different theta/prime-defined unbounded form under active HP-03.62. Any
  candidate must satisfy the HP-03.62.3 blow-up condition on every
  root-omitting approximant as well as dense-domain, closability, and pair
  symmetry requirements.

### HP-03.50 — Audit the shifted-zeta positive kernel as an HP model

- **Question / hypothesis:** Can the positive shifted second-moment kernel
  `K_zeta(alpha,beta;T)` be equipped with a zero-independent operator whose
  exact discrete spectrum is the Xi zero set?
- **Evidence / prerequisites:** Dutta–Ghoshal–Rajkumar, arXiv:2408.04247v1,
  Eq. (6), Theorems 1.3–1.4. The finite-T kernel is positive semidefinite;
  the limit is a distributional point-evaluation identity for a restricted
  test class. Its diagonal remains positive even at zeta zeros, so zeros are
  not null feature vectors. At finite T, continuity and positive diagonal
  also rule out assigning distinct real eigenvalues to the entire continuous
  feature family in any symmetric operator. This says nothing yet about the
  discrete zero-indexed subfamily at a fixed small window. Theorem 1.3 also
  yields `K_T(alpha,beta)=zeta(1+id)+zeta(1-id)(T/(2pi))^(-id)/(1-id)+o(1)`
  for each fixed `d=alpha-beta != 0`; the reverse triangle inequality and
  zero-freeness on `Re(s)=1` imply the entry is nonzero for all sufficiently
  large `T`. Analyticity in `T` then shows each fixed pair can be orthogonal
  at only finitely many positive window lengths. Thus a single-window model
  must lie in the finite exceptional set for each pair; whether distinct
  pair-exception sets have a common member is open. Under the necessary simple
  real-zero branch, Taylor expansion also makes each pair's Gram entry
  `zeta'(rho_alpha) conjugate(zeta'(rho_beta)) T^2/3+O(T^4)` near `T=0`, so
  no small-window accumulation is possible and exceptions lie in a compact
  interval bounded away from zero. Full audit:
  `research/operators/HP03-50-shifted-zeta-kernel-audit.md`.
- **Expected information gain:** Either derive a concrete self-adjoint
  realization with a non-translation-covariant mechanism and prove its exact
  zero correspondence, or rule out the direct reproducing-kernel
  interpretation and move on with a precise boundary.
- **Design / falsification:** Start from the feature map
  `alpha -> (t -> zeta(1/2+i(alpha+t)))`. Determine what genuinely
  non-translation-covariant operator could act on the discrete subset; the
  direct derivative/full-orbit and shift-covariant route is audited in
  HP-03.51. The large-window asymptotic leaves only finitely many exceptional
  windows for each fixed pair. Under simplicity they lie in a compact
  interval bounded away from zero. Compare the exceptional sets for two
  distinct zero pairs analytically or with rigorous intervals on hosted CI;
  disjoint sets would rule out every finite-T metric in this feature family. Then
  prove symmetry, self-adjointness, and both directions of the spectral
  correspondence for any surviving construction. Check that the candidate
  does not merely reproduce continuous shifts or encode the zero through its
  domain.
- **Dependencies:** HP-03.48/.49; arXiv:2408.04247v1 Theorems 1.3–1.4;
  Hedenmalm arXiv:2606.17494v1 §4.2.
- **Acceptance:** A zero-independent self-adjoint operator with exact Xi
  spectrum and multiplicity, or a rigorous no-go for the specified feature
  map/generator model. Manual proof requires an independent audit; the
  kernel's positivity and approximate-identity limit alone are insufficient.

### HP-03.51 — Derivative features and the natural shift generator (completed scoped audit)

- **Question / hypothesis:** Does the parameter derivative of the shifted-zeta feature at a simple zero repair its Hilbert-space membership or provide eigenvectors for the natural translation generator?
- **Evidence / prerequisites:** Ingham's 1928 mean-value theorem, quoted in Gonek (1984), Eq. (3): `integral_1^X |zeta^(m)(1/2+it)|^2 dt ~ X(log X)^(2m+1)/(2m+1)`. At `m=1` the derivative feature is not in full-line Lebesgue `L2`. Standard self-adjoint momentum on a finite interval has quasi-periodic endpoint domain; analytic continuation and Dirichlet coefficients show the continuous zeta feature orbit cannot obey one such boundary condition. A unitary shift-covariant operator preserves eigenvalues along translation orbits.
- **Expected information gain:** Close the direct differentiated-feature variant or find a genuinely different norm/domain/operator mechanism that avoids the raw shift obstructions.
- **Design / falsification:** Test independently the full-line norm, finite-interval self-adjoint domains, and abstract covariance. Check whether differentiation changes each obstruction; state the precise excluded classes and search for a counterexample to each claimed no-go.
- **Dependencies:** HP-03.50; Ingham, Proc. LMS (2) 27 (1928), 273–300; Gonek, Invent. Math. 75 (1984), Eq. (3).
- **Acceptance / verification:** Scoped no-go proofs with assumptions, citations and limitations; manually re-derive the mean-square exponent and endpoint identity. No RH, universal-operator or novelty claim.
- **Result / disposition:** Accepted at manual-theorem level. `research/operators/HP03-51-derivative-feature-shift-generator-audit.md`. It excludes the raw derivative in standard full-line `L2`, the full orbit in finite-interval momentum domains, and shift-covariant operators on shift-invariant domains. It does not cover general translation-invariant distribution norms, zero-only domains or non-covariant operators. No numerical computation or Lean proof was needed; independent human review remains outstanding. Next priority: a disjoint-pair/common-window test for HP-03.50, then a different zero-independent operator framework.

### HP-03.52 — Explicit small-window cutoff for a fixed shifted-zeta pair (completed analytic lemma)

- **Question / hypothesis:** Can the qualitative `O(T^4)` remainder for a pair of simple critical-line zeros yield an explicit positive cutoff below which its shifted-zeta Gram entry cannot vanish?
- **Evidence / prerequisites:** For `g(t)=zeta(1/2+i(alpha+t))zeta(1/2-i(beta+t))`, the first nonzero Taylor coefficient is `c2=zeta'(rho_alpha)conjugate(zeta'(rho_beta))`. The even-window average cancels the cubic term.
- **Expected information gain:** Make the small end of the finite-exception interval computable with rigorous interval bounds; distinguish that from the still ineffective large-T cutoff.
- **Design / falsification:** Taylor expand through degree three, bound the integral remainder by `M_r |t|^4/24` for `M_r=sup_{|t|<=r}|g^(4)(t)|`, integrate exactly, and attempt counterexamples to the normalization/factor. For a numerical certificate, bound `|c2|` below and `M_r` above using certified zero intervals and complex interval arithmetic.
- **Dependencies:** HP-03.50/.51; simple critical-line zeros; Taylor's theorem.
- **Acceptance / verification:** Prove `|K(T)-c2*T^2/3|<=M_r*T^4/120` for `0<T<=r<1/2` and state the resulting nonzero interval exactly. Machine certificate and common-window exclusion are separate acceptance steps.
- **Result / disposition:** Accepted as an analytic inequality conditional on the named simple critical-line zeros; no RH assumption is used beyond having those zeros on the line. The cutoff is `min(r,sqrt(40|c2|/M_r))` when `M_r>0`, with the stated `M_r=0` case. Remainder integrals and factor 40 were independently recomputed by hand. No numerical certificate, Lean proof, novelty claim, or common-exception result. Full note: `research/operators/HP03-52-explicit-small-window-cutoff.md`. Next: obtain effective zero/derivative and fourth-derivative bounds, then pursue a disjoint-pair result; current large-window theorem supplies no explicit cutoff.

### HP-03.53 — Effective large-window cutoff audit (quantitative reduction complete; explicitification open)

- **Question / hypothesis:** Can the fixed-pair asymptotic be given an effective pair-specific threshold, sufficient to bound the upper end of a finite interval search for Gram zeros?
- **Evidence / prerequisites:** For `d!=0`, the main-term modulus gap is `delta_d=|zeta(1+id)|(1-1/sqrt(1+d^2))>0`. With an explicit remainder `C1(d)T^(-1/4)+C2(d)log(T)/T`, reverse triangle yields nonvanishing for `T>=max(1,(2(C1+C2)/delta_d)^4)`.
- **Expected information gain:** Either produce a reproducible upper cutoff for rigorous interval searches or establish which explicit analytic estimates are the remaining bottleneck.
- **Design / falsification:** Inspect Dutta–Ghoshal–Rajkumar Theorem 1.3 and proof, track normalization by `2T`, set epsilon to `1/12`, bound both chi-ratio integration and shifted-moment errors explicitly, and attempt to falsify the modulus gap or cutoff algebra. Separate explicit constants from mere O/`ll` notation.
- **Dependencies:** HP-03.50/.52; arXiv:2408.04247v1 Theorem 1.3, Proposition 2.3, Eqs. (13), (33)–(47); an effective lower bound for `|zeta(1+id)|` at any numerical input.
- **Acceptance / verification:** Explicit valid constants for the full normalized error and a verified tail threshold, or a documented proof-chain barrier with a concrete next estimate. No claim that implicit O notation is fundamentally ineffective.
- **Result / disposition:** Quantitative threshold reduction and source audit completed. The threshold formula is exact conditional on `C1,C2`; the cited theorem/proof as written uses unquantified O/`ll`, Riemann–Siegel remainder, convexity and divisor estimates, so no numerical cutoff was obtained. Full note: `research/operators/HP03-53-effective-large-window-cutoff-audit.md`. Next: replace those estimates by explicit versions or pivot to an analytic pair-comparison argument. No computation, Lean proof, human review or novelty claim.

### HP-03.54 — Audit moving-endpoint uniformity in the shifted-moment proof (completed scoped audit)

- **Question / hypothesis:** Is the divisor-sum estimate in Dutta–Ghoshal–Rajkumar Eq. (46) uniform for real `T`, and does HP-03.50's fixed-shift asymptotic depend on it?
- **Evidence / prerequisites:** The sum includes `d(N)/(x-N)` when `x=T/(2 pi)=N+delta`, `0<delta<1/2`; this diverges as `delta->0+`, while the asserted `O(x^epsilon log x)` remains bounded for fixed N. The same article quotes Ingham's classical fixed-shift second-moment formula in its Eq. (3).
- **Expected information gain:** Falsify hidden endpoint assumptions without overclaiming a theorem failure, and independently verify the fixed-pair asymptotic needed by the kernel audit.
- **Design / falsification:** Test Eq. (46) on a sequence approaching an integer; separately specialize Ingham to `a=i alpha,b=i beta`, integrate the two main terms, conjugate the negative half and compare signs and normalization. Search for an alternate near-stationary bound before diagnosing a theorem gap.
- **Dependencies:** HP-03.50/.53; Dutta–Ghoshal–Rajkumar arXiv:2408.04247v1 Eqs. (3),(46); Ingham (1928).
- **Acceptance / verification:** Exact counterexample to the displayed sum majorant's uniformity, plus an independent fixed-shift derivation with all assumptions and scope stated. Do not infer that the source theorem is false.
- **Result / disposition:** Accepted as a scoped proof audit. Eq. (46)'s displayed absolute majorant is nonuniform near integer `T/(2 pi)` unless an unstated separation or alternate estimate is added. This does not refute Theorem 1.3. The fixed-shift Ingham formula independently recovers HP-03.50's two-term asymptotic with `O_{alpha,beta}(T^(-1/2) log^2 T)` after normalization. The constant remains implicit. Full note: `research/operators/HP03-54-shifted-moment-endpoint-audit.md`. No replacement endpoint estimate, numerical work, Lean proof, independent human review or novelty claim.

### HP-03.55 — Log-scale singular-integral reformulation (completed analytic reduction; sign open)

- **Question / hypothesis:** Can the opposite-root Gram value from HP-03.48 be put in a standard Mellin/Fourier operator form that clarifies its symmetry test and supports rigorous falsification?
- **Evidence / prerequisites:** HP-03.48 defines `H(a)=2a integral_0^infinity |zeta(1/2+ix)|^2/(x^2-a^2) dx` at a positive real zero `a`; HP-03.49 rules out a direct positive-second-moment sign argument. Log substitution `x=a exp(v)` gives the odd `csch(v)` kernel.
- **Expected information gain:** Either an analytic sign/nonvanishing criterion or a rigorous single-pair counterexample to this candidate Gram symmetry; also isolates precisely why positivity of the integrand is insufficient.
- **Design / falsification:** Derive the scale change, endpoint convergence and Fourier multiplier independently. Then attempt an analytic sign argument; alternatively, use a certified zero interval, root-factor treatment near `v=0`, complex-ball quadrature on compact intervals and an explicit convexity tail on a hosted runner. A nonzero enclosure falsifies only this form's opposite-pair condition.
- **Dependencies:** HP-03.48/.49; certified isolating interval for a simple positive zeta zero; reproducible Nix/CI interval arithmetic and explicit tail constants for computation.
- **Acceptance / verification:** Exact transform derivation with domain caveat and prior-art check; for computation, a rigorous enclosure excluding zero, independent replay, raw failure artifacts and compact CI summary. Do not apply the `L2` multiplier theorem to the zeta-derived non-`L2` function.
- **Result / disposition:** Exact log-scale formula and multiplier `i pi tanh(pi xi/2)` derived; skew-adjoint bounded operator on `L2` test space, but no sign result on the zeta-derived function. No numerical run, Lean proof, independent human review or novelty claim. Full note: `research/operators/HP03-55-mellin-hilbert-form-of-opposite-root-gram.md`. Next test: analytic sign criteria versus certified hosted quadrature.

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

**Progress (2026-12-04, U76-10/11):** An independent exact-`BigInt` replay
confirms the positive determinant endpoint from the stored `G_00/G_02/G_22`
intervals. A separate symbolic calculation verifies the paired `G_00`
subtracted-kernel identity and its geometric tail. Neither result validates
the outward-rounded entry intervals; U76's next audit is the scalar interval
primitives and special-function remainders. Keep B1 as the next qualitatively
different direction after that bounded audit; do not extend the numerical
frontier by additional entries alone. See the U76-10/11 records in
`research/CAMPAIGN-76.md`.

**Progress (2026-12-04, U76-12):** DLMF §2.10 (2.10.8) confirms the sign and
first-neglected-term bound for the Euler-constant expansion used by `G_00`,
after the exact `H_(N-1)` to `H_N` index conversion. The fixed-point
implementation remains unaudited. See
`research/positivity/U76-12-euler-constant-remainder-audit.md`.

**Progress (2026-12-04, U76-13):** The Euler-transform representation of
Catalan's constant gives `0<=b_k<=1` and the rigorous positive tail bound
`2^-N` used in the `G_00` driver. Finite-difference interval arithmetic
remains unaudited. See
`research/positivity/U76-13-catalan-tail-audit.md`.

**Progress (2026-12-04, U76-14):** A source-level interval proof audit
supports the range-reduced alternating-Taylor `exp(-x)` primitive and
monotonic interval reversal. The logarithm/atanh series and complete scalar
entry remain unaudited. See
`research/positivity/U76-14-exp-primitive-audit.md`.

**Progress (2026-12-04, U76-15):** The logarithm normalization and atanh
series tail are analytically valid on the scalar driver's current call paths,
including the hyperbolic tail. This is a manual proof audit; fixed-point
operations and final entry arithmetic remain open. See
`research/positivity/U76-15-log-atanh-primitive-audit.md`.

**Progress (2026-12-04, U76-16):** The arctangent series remainder, Machin
identity for pi, and exact integer-square-root enclosure used by the prime
sum were checked at source level. No independent complete scalar evaluation
has been made. See
`research/positivity/U76-16-pi-and-square-root-primitives.md`.

**Progress (2026-12-04, U76-17):** The signed fixed-point rounding,
four-corner interval operations and monotone elementary-function propagation
were source-audited; the 200-digit JavaScript result replayed in pinned local
`.#hp03` after adding Node 22 to that shell. This is same-code reproduction,
not independent arithmetic. Details:
`research/positivity/U76-17-fixed-point-primitives-and-local-replay.md`.

**Progress (2026-12-04, U76-18):** A separate C/MPFR/GMP program independently
encloses the original-form `G_00` entry at `h=251/100` inside the stored
compressed interval. It verifies one entry only. Next port off-diagonal
entries through this path and cross-check a small principal block; only then
consider scaling further. Details:
`research/positivity/U76-18-independent-mpfr-g00.md`.

**Progress (2026-12-04, U76-19):** A separate FLINT/Arb ball-arithmetic
program encloses direct `G_02` inside the stored compressed interval. The
first prime-sum implementation failed; component diagnosis found a duplicated
prime-power factor on `log(q)`, and the corrected source and run pass. This
checks the second entry only. Next evaluate `G_22`, then certify the even
2-by-2 determinant from the three independent entry intervals. Details:
`research/positivity/U76-19-independent-arb-g02.md`.

**Progress (2026-12-05, U76-20):** A separate FLINT/Arb program encloses the
direct `G_22` entry inside its exact stored comparator. Combined with the
U76-18 direct `G_00` and U76-19 direct `G_02` intervals, directed MPFR
arithmetic certifies the even `(0,2)` principal determinant above
`5.839016168591213307410054193893780614259e-7`. The endpoint derivative
factor error in the first G22 implementation was caught and fixed. This is
one finite block under the recorded source identities; full-matrix positivity
and the complete source-form map remain open. Next return to B1's
cancellation-aware analytic tail question rather than extending entries
indefinitely. Details: `research/positivity/U76-20-independent-arb-even-2x2.md`.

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

### B1-25 / XCVI — Audit the Landau edge step (closed at audit scope)

- **Question:** Does the B1-24 converse remain valid when the supremum of centered zero real parts is not attained and no pole lies at the real supremum?
- **Prerequisites:** B1-24 zero-side Weil form and packet identity; classical zero count; Danesh arXiv:2611.10726v1 for related one-sided Laplace-pole context.
- **Expected information gain:** A defect would invalidate the fixed-width criterion; a pass makes its dependence on the infinite zero set and nonnegative-transform theorem explicit.
- **Design / falsification:** Independently check Baire nonvanishing, support/normalization, reflection and translation, conjugate pairing, multiplicity, transform interchange, normal convergence, equality of abscissa and supremum, and analyticity at the real edge. Try nonattained-edge and pole-cancellation counterexamples.
- **Dependencies:** The unconditional zero-side Weil representation, its standard zero-count bound, compact smooth support, and absence of real nontrivial zeros.
- **Acceptance:** Complete the converse without a rightmost zero; justify a finite abscissa, all analytic continuation steps, and the real-axis singularity. Label the audit as manual and conditional on cited formulas.
- **Verification:** Independent line-by-line derivation and comparison with the primary Danesh source; no numerical computation is relevant.

**Result (2026-12-05):** The proof chain passes. Genuine nonzero poles rule out abscissa `-infinity`; poles with real parts approaching the supremum force the abscissa to equal it even when unattained. Normal convergence makes the meromorphic series regular at the positive real supremum, contradicting the nonnegative Laplace singularity principle. No gap was found. The explicit finite-abscissa justification is an expository strengthening, not a new theorem. Details: `research/positivity/B1-25-landau-edge-audit.md` and `research/CAMPAIGN-96.md`.

### B1-26 / XCVII — Quantitative finite-height Baire profile (closed at scope)

Campaign file: `research/CAMPAIGN-97.md`.

- **Question / hypothesis:** Can one choose a zero-independent smooth profile in a fixed support interval whose bilateral Laplace transform is uniformly bounded away from zero for every centered zero with `|Im rho|<=T`, with explicit dependence on `T` and support radius?
- **Prerequisites:** B1-24's Baire profile construction; compact-support Fourier/Laplace transform; elementary cosine lower bounds.
- **Expected information gain:** Convert nonvanishing for a finite height range into an explicit statement and determine whether any such finite estimate can substitute for the all-zeros profile needed by Landau.
- **Design / falsification:** Use a normalized nonnegative smooth bump supported in `[-delta,delta]`, choose `delta` from `T`, and bound the real part of its transform uniformly for `|Re(rho-1/2)|<=1/2`. Track derivatives and profile norms. Attempt to let `T` grow while holding support and norm controls fixed; identify the obstruction.
- **Dependencies:** Only the critical-strip bound `0<Re rho<1`; no zero ordinates or RH assumption should enter the finite-range lower bound.
- **Acceptance:** Prove a uniform finite-`T` lower bound and explicit derivative/norm estimates, then state rigorously whether the bounds can cover all heights with one fixed profile. Finite-range nonvanishing alone cannot replace Baire's all-zero condition.
- **Verification:** Check bump normalization, support, exponent sign, and uniform cosine bound; exact inequalities preferred. No numerical zero data.

**Result (2026-12-05):** With `delta=min(d/2,1/(2(T+1)))`, a normalized
positive bump satisfies `|H_h(-z_rho)| >= (7/8)exp(-delta/2)` uniformly on
the centered zeros with `|Im rho|<=T`. Its `m`th derivative norms grow as
`delta^-m`, `delta^(-m-1/2)`, and `delta^(-m-1)` in L1, L2, and L-infinity.
For any one fixed C1 profile, integration by parts gives a uniform
`O_h(1/|gamma|)` upper bound, so no fixed profile can be uniformly bounded
below on the infinite zero sequence. This does not obstruct pointwise Baire
nonvanishing. Full proof: `research/positivity/B1-26-quantitative-finite-height-profile.md` and `research/CAMPAIGN-97.md`.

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

### XCV / HP-03 — Theta differential pencil and sesquilinear realization (active)

Campaign file: `research/CAMPAIGN-95.md`.

- **Question:** Does Hedenmalm's theta-based generalized differential eigenproblem admit a positive, zero-independent Hilbert-space realization with complete spectrum and rigorous self-adjointness?
- **Evidence (HP-03.1–.13):** Hedenmalm, arXiv:2606.17494v1 §§2.2–4.2 characterizes Xi zeros by a theta-kernel boundary-value pencil, then leaves the inner product unresolved. All positive smooth local weights and all strictly positive translation-invariant Fourier-multiplier metrics fail pair symmetry on the common compact-test core. More generally, positive distribution-kernel symmetrizers are theta-weighted convolution kernels; if derivative factorization extends to constants, their positive Fourier measure must be supported on real Xi zeros. Atomic examples sample source eigenfunctions diagonally with value `i Xi'(alpha)` and are degenerate at multiple zeros. The full real-zero divisor yields a closable positive form on dense derivative data whose closure contains the source eigenfunction data and satisfies the pair identity on their finite span in a quotient. It annihilates off-line and multiple-zero vectors, so is zero-dependent and non-faithful. The same measure is specified without listing zeros by the distributional theta-side boundary value `-(1/pi) Im Xi'/Xi(x+i0)`; this is the real-zero divisor in analytic form and does not restore faithfulness. These results overlap the existing RH-conditional Clark/zero-divisor model and are not an independent operator. The BVP has one-dimensional geometric solution space, but HP-03.13 constructs a canonical root chain of length `ord_alpha Xi`; connection to self-adjoint operator algebraic multiplicity remains unresolved. The natural gauge form is closed and induces the free Laplacian. A domain containing `k,Dk,D²k` contradicts the pair identity; the literal zero-indexed span excludes them pointwise. The similarity-transported metric fails to factor through `L`, and the quotient by constants is not invariant under the transformed operator.
- **Design / falsification:** Test whether an arithmetic theta/prime-side construction can specify the classified positive measure without inserting zero data. Separately investigate density and closability of `H_finite` in a theta-defined topology, noting that its completion may exclude constants and evade the measure-support conclusion. Do not infer a full operator from a formal positive kernel.
- **Information gain:** Either obtain an actual self-adjoint spectral model or sharply identify why the tempting weighted-dilation realization does not supply one.
- **Acceptance:** A densely defined positive/closable realization with exact zero correspondence, multiplicity, completeness and no extra spectrum, or a rigorous no-go for a stated class of weights. No RH/novelty claim from an eigenvalue encoding alone.
- **Verification:** Independent operator algebra and kernel-distribution audit with the multiplier class and domain stated; primary-source comparison; countermodels for excluded hypotheses. Any limiting theorem must prove self-adjointness, full spectrum, multiplicities and absence of spectral pollution.
- **Progress (2026-11-29, HP-03.8):** In the theta gauge, `A=D+i phi'` and a translation-invariant positive Fourier metric gives `Q=D K D`. Symmetry forces `{phi',Q}=0`; the convolution-kernel identity and eventual positivity of `phi'` force `Q=0`, contradicting a strictly positive multiplier. This rules out the stated Fourier-multiplier class on `C_c^infinity`, not variable-coefficient kernels or the zero-generated domain. No numerical, Lean, human-review, RH, or novelty claim. Full derivation: `research/operators/HP03-8-translation-invariant-metric-obstruction.md`.
- **Progress (2026-11-29, HP-03.9):** For positive distribution-kernel forms on the common core, the symmetry PDE forces `Q(x,y)=w(x)w(y)kappa(x-y)`; Bochner–Schwartz gives a positive spectral measure. If factorization through `D` extends to constants, this measure is supported on real zeros of `Xi`; absolutely continuous measures give only zero. Finite zero-supported positive forms factor through `D` but are explicitly zero-dependent and have no completeness result. The source span may exclude constants, so the support conclusion is conditional on the domain. Full derivation: `research/operators/HP03-9-positive-symmetrizer-kernel-classification.md`.
- **Progress (2026-11-29, independent HP-03.2 audit):** A separate conjugation and principal-symbol calculation re-derives the local-density obstruction; differentiated theta asymptotics verify the nonconstant residual. It confirms only the compact-test-core result and supplies no external review or novel theorem. Full audit: `research/operators/HP03-8-local-weight-audit.md`.
- **Progress (2026-11-29, HP-03.10):** The zero-supported atomic forms act diagonally on the source eigenfunctions, with squared seminorm `c_(-alpha)|Xi'(alpha)|^2`; hence a multiple zero is annihilated. The computation is zero-dependent, has explicit prior-art overlap with B3-09/B5-07, and proves no domain or spectral correspondence. Full note: `research/operators/HP03-10-zero-sampling-form-on-eigenfunctions.md`.
- **Progress (2026-11-29, HP-03.11):** The multiplicity-weighted measure on all real Xi zeros defines a rapidly convergent sampling map from dense derivative data to `ell²`. Finite-support target vectors lie in the adjoint domain via the zero-dependent primitives, so the map and positive form are closable. Cutoff and Fourier-Schwartz estimates place every source zero eigenfunction in the closed form domain; the pair identity holds on their finite span in the quotient data space. The metric annihilates off-line and multiple-zero vectors and is not faithful. It is a zero-dependent extension of the known Clark/zero-divisor model, not an independent HP operator. Full note: `research/operators/HP03-11-closable-all-real-zero-form.md`.
- **Progress (2026-11-29, HP-03.11):** The multiplicity-weighted measure on all real Xi zeros defines a rapidly convergent sampling map from dense derivative data to `ell²`. Finite-support target vectors lie in the adjoint domain via the zero-dependent primitives, so the map and positive form are closable. Cutoff and Fourier-Schwartz estimates place every source zero eigenfunction in the closed form domain; the pair identity holds on their finite span in the quotient data space. The metric annihilates off-line and multiple-zero vectors and is not faithful. It is a zero-dependent extension of the known Clark/zero-divisor model, not an independent HP operator. Full note: `research/operators/HP03-11-closable-all-real-zero-form.md`.
- **Progress (2026-11-29, HP-03.12):** The positive real-zero measure is the distributional boundary value `-(1/pi) Im Xi'/Xi(x+i0)`. Local factorization yields the correct positive multiplicity atoms; the recipe uses the theta Mellin transform without enumerating zeros but is exactly the real-zero divisor in analytic form. It omits off-line zeros and does not fix faithfulness; finite-epsilon regularizations need not be positive. No novelty claim. Full note: `research/operators/HP03-12-boundary-log-derivative-measure.md`.
- **Progress (2026-11-29, HP-03.13):** At a zero of order `m`, the explicit analytic solution family for `P(alpha)=L(D+alpha)` yields root vectors `u_j=(1/j!)partial_alpha^j u|alpha0`, `0<=j<m`. Taylor expansion gives the pencil chain equations, while the endpoint residual is `Xi^(j)(alpha0)/j!`; the next canonical derivative fails the right endpoint. Geometric dimension one is compatible with analytic multiplicity `m`. This does not establish multiplicity for a closed/self-adjoint realization or assert a multiple zeta zero exists. Full note: `research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.
- **Progress (2026-11-29, HP-03.14):** On a hypothetical root chain at a real Xi zero of order `m`, the all-real-zero form of HP-03.11 has one nonzero sampling coordinate, which vanishes on the first `m-1` chain vectors and survives on the top vector. The form therefore has rank one on this chain; at a nonreal zero the chain is null. This conditionally falsifies faithfulness of this divisor-built metric on pencil multiplicity, not other constructions; no multiple/off-line zero is asserted. The HP-03.10 displayed gauge formula was corrected to include `exp(-i alpha x)`. Full note: `research/operators/HP03-14-root-chain-form-degeneracy.md`.
- **Correction / progress (2026-11-30, HP-03.15):** The audit initially relied on Suzuki arXiv:2606.09096v4, but the newer arXiv:2610.32704v1 already proves under RH the finite-interval eigenvalue convergence (Theorem 1.1), normalized distinct-zero product limit (Theorem 1.2), and normalized Xi-ratio limit including multiple zeros (Corollary 5.1). The earlier open-limit claim and proposed normalization experiment are superseded. The embedding comparison with B5-14/15 remains distinct. Full audit: `research/operators/HP03-15-finite-interval-screw-limit-audit.md`.
- **Progress (2026-11-30, HP-03.16):** Under RH, the Weil sampling isometry plus Riesz representation shows raw evaluation at every fixed nonreal `z0` is unbounded in `Q_W^(1/2)`. Otherwise the representing weighted Fourier series would be a tempered distribution equal to `exp(i z0 x)`, which is not tempered. Thus Suzuki's unnormalized kernel diagonal diverges along expanding intervals. This is compatible with, and motivates, the proved analytic normalization; it does not challenge Corollary 5.1. Full proof: `research/operators/HP03-16-nonreal-evaluation-unboundedness.md`.
- **Progress (2026-11-30, HP-03.17):** Adding zero on each local space's orthogonal complement gives resolvent `j_a(A_a-z)^(-1)j_a* - z^(-1)(I-P_a)`. Suzuki's transported resolvents converge in norm and `P_a -> I` strongly, so these direct-sum extensions converge in strong-resolvent sense to the global operator. RH-conditional; not norm-resolvent convergence and does not resolve multiplicity. Full derivation: `research/operators/HP03-17-zero-extension-strong-resolvent-limit.md`.
- **Progress / correction (2026-11-30, HP-03.18):** Suzuki's new arXiv:2611.33001v1 (24 Nov 2026), Theorem 1.1 and Proposition 2.3, proves under RH that the local spectral measure has atom weight `1/J_a(gamma_(a,n),gamma_(a,n)) -> m_(gamma_n)`. The eigenvalues/eigenspaces remain simple; multiplicity is recovered as a norming weight. Independently checked the proof via rank-one Riesz projections and the global weighted sampling norm. Derived a stability bound in terms of projection error and eigenvalue gap, but no effective local-arithmetic rates. Full audit: `research/operators/HP03-18-spectral-norming-weights-recover-multiplicity.md`.
- **HP-03.18 rate audit:** The source only uses qualitative Hilbert-Schmidt convergence and strong density. An abstract model `C e_n=e_n/n`, with `P_a` projecting onto the first `N(a)` coordinates for arbitrarily slow `N(a)->infinity`, has `||P_a C P_a-C||_HS^2=Σ_(n>N(a))n^-2`; hence no universal rate follows from those abstract premises. Arithmetic-specific rate research remains open.
- **Progress (2026-11-30, HP-03.19):** Independently reconstructed Suzuki 2611.33001v1 Theorem 1.3. Under RH, local nondegeneracy plus compact resolvent gives `lambda_R>0`, and `J_a(t,t)<=2R/lambda_R`. If RH fails, Weil negativity, small-interval positivity, continuity of `lambda_a`, and compact resolvent give a first zero mode; form-core approximants force kernel blow-up at one fixed rational frequency as `a` approaches the boundary. Imports are explicit; this is an equivalent criterion, not a proof or finite certificate. Full audit: `research/operators/HP03-19-kernel-diagonal-criterion-for-RH.md`.
- **Progress (2026-11-30, HP-03.20):** A chirp `phi_N=psi exp(iNx^2)` has `sup_t |hat(phi_N)(t)|=O(N^-1/2)` by van der Corput. Making it a ground state of eigenvalue `1/N` and assigning the complement eigenvalues `2,3,...` gives positive compact-resolvent forms with `lambda_1->0` but `sup_t J(t,t)<=C_psi^2+2a`. Therefore no lower rate follows from the spectral gap alone; arithmetic-specific eigenfunction control is needed. Full counterexample: `research/operators/HP03-20-no-gap-only-kernel-lower-bound.md`.
- **Next investigation:** Determine whether, after scaling to `L^2(-1,1)`, the lowest eigenvectors of the local Weil operators converge as `a` approaches the first positivity boundary. Prerequisites: Suzuki's scaling proof of continuity for `lambda_a`, compact-resolvent forms, and HP-03.19's null vector. Expected information gain: a nonzero limiting mode with nonvanishing Fourier value would give a lower kernel rate comparable to `1/lambda_a`. Design: derive convergence of the scaled forms or norm-resolvents and the lowest spectral projections; falsify with endpoint concentration or parity-sector switching. Acceptance: a normalized eigenvector limit plus fixed-frequency witness, or a rigorous obstruction to convergence from the known form estimates. Verification: exact varying-domain transformations, form convergence, and spectral-gap isolation; do not infer it from continuity of `lambda_a` alone.
- **Progress (2026-11-30, HP-03.21):** Suzuki's lower-semicontinuity proof gives relative compactness of all normalized scaled lowest eigenvectors near a finite positive zero crossing. A compactness/Fourier-uniqueness contradiction yields a bounded-frequency Fourier amplitude bounded below uniformly over nearby ground states, without assuming endpoint simplicity. The local kernel therefore has a matching existential lower bound `sup_t J_a(t,t)>=c/lambda_a`. The constant is ineffective; this is a deduction from the cited source, not claimed novel. Full proof and assumptions: `research/operators/HP03-21-endpoint-kernel-two-sided-rate.md`.
- **Progress (2026-11-30, HP-03.22):** The scaled forms are a fixed closed logarithmic form plus locally bounded perturbations represented by strongly continuous prime translations and a continuous-kernel integral operator. Common form domain, Mosco liminf/recovery, and compact embedding yield norm-resolvent convergence by collective compactness. Thus the isolated endpoint nullspace projections converge in norm, preserving dimension; individual eigenvectors need not converge when endpoint multiplicity exceeds one. The prime cutoff is not norm-continuous, which the proof handles via strong continuity. Full conditional theorem: `research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.
- **Progress (2026-11-30, HP-03.23):** Primary-source audit of Andrews–Connes–La Gatta arXiv:2611.13129v1: the prolate comparison supplies analytic upper bounds and a positive complement, but the lower Fuchs-ladder estimate implies RH; the ground-state-to-`xi` limit is explicitly conditional on Weil positivity. A finite transition-and-pole Schur block remains the arithmetic bottleneck. Existing Zetral fixed-low estimates do not provide its uniform moving-index bounds, but do not refute them. Source computations were not independently reproduced. Full audit: `research/operators/HP03-23-recent-uncertainty-operator-route-audit.md`.
- **Progress (2026-11-30, HP-03.24):** No transfer from HP-02's fixed-low bounds to the new prolate transition block is justified: the bases differ and no change-of-basis control exists. The prior 2x2 coupling countermodel shows fixed-corner limits cannot generically control growing blocks, while the close-pair countermodel shows coarse counts cannot supply the missing moving-index sum. These are hypothesis limitations only, not zeta counterexamples. Full audit: `research/operators/HP03-24-no-transfer-from-fixed-low-bounds.md`.
- **Progress (2026-11-30, HP-03.25):** For any positive smooth local density, pair symmetry cannot hold on a joint graph core for the conjugated expressions `B` and `BA`: graph continuity would force symmetry on all compact tests, contradicting the theta commutator in HP-03.8. Dense domains that are graph-non-core and nonlocal metrics remain open. Full proof: `research/operators/HP03-25-local-pair-cannot-be-a-joint-graph-core.md`.
- **Progress (2026-11-30, HP-03.26):** Log Fourier transform identifies Hedenmalm's root-chain vectors with completed quotients `c(s) zeta(s)/(s-rho)^l`. Burnol's Theorem 3.3 gives completeness of the bare quotients in the zero-independent `widehat{L_1}` Sonine space; boundedness of `c` transfers density to the closed image `H_comp=closure(c widehat{L_1})`. This handles off-line roots and full analytic multiplicities, but is an imported completeness theorem and gives no pair symmetry or closed operators. Full derivation: `research/operators/HP03-26-sonine-completion-of-theta-root-chains.md`.
- **Progress (2026-11-30, HP-03.27):** Extending the endpoint tail estimate to all pencil root chains shows the kernel vector `w` is outside their finite span, so `L` is injective there. Pullback of `H_comp` gives a positive metric on `L(V)`; the pair becomes a diagonal/Jordan operator. A multiple root contradicts symmetry in this faithful metric; with simple real zeros, symmetry is exactly pairwise orthogonality of the completed quotients, with explicit integral Gram entries. HP-03.28 resolves that test negatively by the opposite-zero asymptotic. Full derivation: `research/operators/HP03-27-pullback-metric-and-gram-test.md`.
- **Progress (2026-11-30, HP-03.28):** For opposite simple real zeros `±alpha`, the pullback Gram is `(2 pi)^(-1) integral Xi(xi)^2/(xi^2-alpha^2) d xi = -M/(2 pi alpha^2)+o(alpha^-2)`, where `M=integral Xi^2>0`. Thus it is nonzero for all sufficiently large ordinates. Together with the off-line and Jordan-chain cases, this falsifies symmetry of the HP-03.27 metric for every zero configuration. It extends to Fourier-diagonal source-span forms with nonzero nonnegative Schwartz weighted density; it does not cover singular or variable-coefficient kernels. Full proof: `research/operators/HP03-28-opposite-zero-gram-obstruction.md`.
- **Progress (2026-11-30, HP-03.29):** For any positive tempered measure `nu` in HP-03.9's kernel class, root-span orthogonality makes the Cauchy transform `C(alpha)=integral Xi(xi)^2/(xi-alpha) d nu` constant on real Xi zeros. Along unbounded positive zeros, `C(alpha)=-M/alpha+O(alpha^-2)` with `M=integral Xi^2 d nu`. Thus the constant must be zero and `M=0`, forcing `nu` onto the real zero divisor. This removes HP-03.9's constant-mode domain hypothesis for that class, but does not cover arbitrary non-core kernels. Full proof: `research/operators/HP03-29-orthogonality-forces-zero-supported-measure.md`.
- **Next investigation:** Return to Hedenmalm's theta pencil. Determine whether a dense, zero-independent domain can carry a positive closable metric that preserves its analytic root chains with algebraic multiplicity and no extra spectrum. Start from theta/prime-side data, compare the full-pencil boundary form on that domain, and test density/faithfulness before attempting a spectral theorem. Existing divisor-supported forms are zero-dependent and annihilate off-line chains; the similarity-transported metric and natural local weights already fail. Expected information gain: a viable domain construction or a rigorous obstruction for a broader class than the tested local and translation-invariant metrics. Acceptance: explicit domain, inner product, symmetry, self-adjoint extension/completeness and exact correspondence, or a proved no-go under stated hypotheses. Prior-art check is required before novelty claims.
- **Next investigation:** Translate the source's transition-and-pole Schur complement into Zetral notation and test whether any part follows from the existing fixed-pair, phase-resonance, or nested-window estimates. Derive the exact uniform-in-index norms and Gram lower bounds required; prove a genuine sub-block estimate or document the precise missing hypothesis using an abstract countermodel only where needed. Expected information gain: identify a provable component of the strongest current alternative route, or show exactly why existing results cannot supply it. Acceptance: an audited inequality with complete constants/domains or a rigorous limitation statement; never infer zeta failure from a generic model. Primary source: arXiv:2611.13129v1 §§8.5–8.8; compare Campaign XCIV and HP-02.7.
- **Progress (2026-11-30, HP-03.22):** The scaled forms are a fixed closed logarithmic form plus locally bounded perturbations represented by strongly continuous prime translations and a continuous-kernel integral operator. Common form domain, Mosco liminf/recovery, and compact embedding yield norm-resolvent convergence by collective compactness. Thus the isolated endpoint nullspace projections converge in norm, preserving dimension; individual eigenvectors need not converge when endpoint multiplicity exceeds one. The prime cutoff is not norm-continuous, which the proof handles via strong continuity. Full conditional theorem: `research/operators/HP03-22-endpoint-norm-resolvent-convergence.md`.
- **Next investigation:** Audit whether the endpoint nullity or parity decomposition has any arithmetic interpretation beyond the RH-equivalent positivity criterion. Search Suzuki's cited results and earlier Weil/Bombieri/Connes–Consani literature for a theorem connecting the first-boundary kernel to off-line zero data; attempt to derive or falsify such a link without treating a zero mode as a zeta zero. In parallel, resume the distinct zero-independent-domain/completeness question for Hedenmalm's theta pencil. Expected information gain: either a rigorous arithmetic spectral correspondence at the boundary or an explicit statement of the missing map. Acceptance: a two-way theorem with source hypotheses or a documented obstruction; novelty remains unclaimed pending broader prior-art review.
- **Next investigation:** Determine whether the fixed-interval closed forms `q_a=q_0+q_a^1` satisfy Mosco convergence or collectively compact resolvent convergence at the endpoint. The prime-translation terms are strongly continuous but need not be norm continuous; the finite prime cutoff changes with `a`. Expected information gain: convergence of the full endpoint nullspace spectral projection, which would strengthen ground-state subsequence compactness and possibly expose rates tied to vanishing order. Design: prove both Mosco inequalities on the actual common form domains, track uniform lower bounds and compact embeddings, and test any conclusion against multiplicity/parity switching. Acceptance: a verified form/resolvent convergence theorem with exact hypotheses, or a counterexample showing the current estimates insufficient. Verify against Suzuki arXiv:2606.09096v4 §§4.2–4.4; do not infer norm-resolvent convergence from compactness of ground states.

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

## Selection rule

Finish the current bounded investigation in `STATE.md`, persist and verify its
result, then autonomously select the highest-information unfinished campaign.
Give priority to analytical generalization, RH-independent operator
construction, exact spectral correspondence, and independent audits. Use
finite frontier extensions only when evidence shows that they address a stated
analytic or spectral bottleneck. Check primary literature during material
campaign transitions; do not imply background monitoring between sessions.

### HP-03.56 — Stieltjes boundary zeros and operator meaning (analytic audit complete)

- **Question / hypothesis:** Does the opposite-root value from HP-03.48 arise as a boundary value of a positive-measure Stieltjes transform, and does Herglotz positivity force it to be nonzero at a zeta zero?
- **Evidence / prerequisites:** HP-03.55's `csch` transform; pushforward `u=x^2` of `|zeta(1/2+ix)|^2 dx`; convexity bound; classical second moment; standard spectral theorem and Herglotz/Stieltjes inversion.
- **Expected information gain:** Clarifies the exact spectral meaning of the candidate and whether positivity itself supplies a symmetry obstruction; yields a derivative condition at any symmetry zero.
- **Design / falsification:** Derive convergence and Herglotz positivity, local boundary regularity at a zero of arbitrary multiplicity, derivative sign, and multiplication-operator spectrum. Attempt to infer nonvanishing from positivity and falsify that inference with an exact positive toy density.
- **Dependencies:** HP-03.48/.55; source check against Eckhardt–Gesztesy–Nichols–Teschl Weyl–Titchmarsh spectral representation; Ingham's mean-square divergence.
- **Acceptance / verification:** Exact measure and boundary formulas, all endpoint estimates, a valid multiplicity-uniform derivative statement, and explicit distinction between vector resolvent matrix elements and generalized pairings. Primary-source check and independent algebra audit.
- **Result / disposition:** `M(z)=integral dmu/(u-z)` is Herglotz. At a positive zero `a`, `H(a)=2a M(a^2+i0)`; if it vanishes, its derivative in `a` is strictly positive. A compactly supported positive density with quadratic zero and zero boundary real part falsifies the general positivity-to-nonvanishing inference. The multiplication model has continuous spectrum and no point spectrum; its constant vector is not square-integrable, so this is not an HP operator. Full note: `research/operators/HP03-56-stieltjes-operator-audit.md`. No zeta-specific sign, computation, Lean proof, human review or novelty claim. Next: search for global arithmetic input to the boundary value or pivot to an actual discrete zero-independent operator.

### HP-03.57 — Rank-one extension with critical-line zeros as conditional embedded eigenvalues

- **Question / hypothesis:** Can the modulus-square measure on the critical line define a self-adjoint rank-one extension whose point spectrum is exactly the subset of positive critical-line zero ordinates satisfying the HP-03.48 opposite-root condition?
- **Evidence / prerequisites:** HP-03.56 defines `mu` and `M`; for `nu=mu/(1+u^2)`, `H=L2(nu)`, `A=M_u`, and `phi=sqrt(1+u^2)`, the second moment gives `phi in H_-1\H`, and the normalized deficiency-vector spectral measure can be calculated exactly. Ruiz Caballero–del Río (2025), Proposition 4.1, gives the extension point-spectrum criterion.
- **Expected information gain:** Determines whether the Gram condition has an exact operator meaning and whether spurious eigenvalues can be excluded without RH.
- **Design / falsification:** Verify the generalized-vector domain, deficiency indices, normalization `mu0=mu/N`, regularization constant `C`, and both directions of the point-spectrum theorem, including negative and zero energies. Audit parameter conventions and multiplicities against the source.
- **Dependencies:** HP-03.48/.56; Ingham second moment; Ruiz Caballero–del Río, *Opuscula Math.* 45 (2025), Prop. 4.1; exact rank-one extension source definitions.
- **Acceptance / verification:** A self-contained construction with exact hypotheses and a two-way eigenvalue set identity, or a domain/normalization counterexample. Must distinguish a conditional subset model from full RH correspondence and disclose dependence on zeta values.
- **Result / disposition:** The construction works at the rank-one extension level. For a specifically chosen parameter, point spectrum is exactly `{a^2: a>0, zeta(1/2+ia)=0, H(a)=0}`; no other point spectrum occurs. No `H(a)=0` instance is proved, multiplicities are not preserved, and the construction may encode the target through its zeta-defined measure. Full note: `research/operators/HP03-57-rank-one-extension-candidate.md`. No computation, Lean proof, human review or novelty claim. Next decisive test: analytic proof of the boundary identity or certified hosted quadrature at the first certified zero.

### HP-03.58 — First rigorous boundary-value test for the rank-one candidate (complete at bounded scope)

- **Question / hypothesis:** Does `H(a)=2a integral_0^infinity |zeta(1/2+ix)|^2/(x^2-a^2) dx` vanish at a certified simple positive critical-line zero `a`? The candidate extension includes that ordinate exactly when it does.
- **Evidence / prerequisites:** HP-03.55–.57; tabulated ordinates may guide interval selection but cannot serve as proof. Need an isolating interval with a rigorous existence/uniqueness certificate and a rigorous evaluation of the zeta integral.
- **Expected information gain:** A nonzero enclosure immediately falsifies complete correspondence for this specific one-parameter extension; a zero-containing enclosure refines the analytic bottleneck but is not evidence of equality. A certified zero enclosure plus full integral certificate would make the result independently reproducible.
- **Design / falsification:** First certify a positive simple zero via interval evaluation of the completed zeta function and a derivative sign/uniqueness argument. Evaluate a compact truncation with ball arithmetic, factoring `zeta(1/2+ix)=(x-a)Q_a(x)` and evaluating the divided difference by an integral/derivative enclosure near `x=a`; use direct evaluation away from the root. Derive explicit small-x and large-x tail bounds, including numerical constants. Test quadrature refinement and adversarial interval subdivision. Do all expensive runs on a free hosted GitHub runner.
- **Dependencies:** A pinned interval-capable Nix environment; certified zeta/xi evaluation and root isolation; explicit convexity or Euler–Maclaurin tail constants; CI artifact and checkpoint conventions.
- **Acceptance / verification:** A full outward-rounded interval for `H(a)` excluding zero, or a rigorously enclosing interval containing zero with a documented precision limit. Independently replay root isolation, all quadrature pieces, tails and aggregate; retain raw failure logs and a compact summary. No simple-zero assumption without proof, and no claim about other operator candidates or RH.
- **Progress (2026-11-30, HP-03.58.1):** Derived a rigorous small-tail bound from the alternating eta series and a large-tail bound from Lehman's explicit `t^(1/4)` estimate on its original range `t>=128pi`; the `0.2<=t<128pi` extension is deliberately not used because the cited literature obtains it by direct finite computation. Full derivation: `research/operators/HP03-58-explicit-tail-bounds.md`. These estimates do not certify a zero or evaluate the middle integral.
- **Disposition (2026-11-30):** Local `.#hp03` build with `-Wall -Wextra -Werror` and Arb verification passed at 65,536 and 131,072 panels. For the first root, the final `H(a)` enclosures are `[4.8554593677609, 10.952208330759]` and `[4.9694337450072, 10.838305404048]`, both strictly above 1. At 131,072 panels, the second-root run gives `H(a_2) in [1.4761962182306, 3.3504263758146]`; both roots have locally certified opposite endpoint signs and derivative enclosures excluding zero. The normalized `M` intervals are disjoint as recorded under HP-03.59, ruling out full correspondence in this rank-one family. An earlier preliminary tail enclosure used the wrong power `R^-2` instead of `R^-3/2` and is explicitly withdrawn; the corrected formula and code are in `research/operators/HP03-58-local-H-integral-certificate.md`. Verification was local; no Actions result is claimed. Independent implementation, human review, Lean formalization and novelty assessment remain open.

### HP-03.59 — Parameter-uniform test for the rank-one extension family (complete at bounded scope)

- **Question / hypothesis:** Is there a single real boundary parameter such that the HP-03.57 extension includes two distinct positive critical-line zeros? The exact criterion fixes `M(a^2+i0)=c_theta`; since `H(a)=2aM(a^2+i0)`, the normalized `M` values, not raw `H` values, must be compared.
- **Evidence / prerequisites:** HP-03.57's extension criterion and normalization; HP-03.58's local root and integral certificate; pinned local `.#hp03` FLINT 3.2.1 / Arb shell.
- **Expected information gain:** Disjoint normalized values rule out full zeta-zero correspondence for every parameter in this rank-one family. Overlap would leave this test inconclusive.
- **Design / falsification:** Audit that the extension parameter contributes exactly one constant level in the boundary-value equation. Obtain a seed near a second positive zero, but prove it locally by opposite Hardy-Z endpoint signs and a derivative interval excluding zero. Reuse interval range quadrature with a root-factor neighborhood and explicit mean-square tail; compare certified enclosures. Independently audit root location, derivative and partial summation. No global index assertion is used as proof.
- **Dependencies:** HP-03.57, HP-03.58 certificate and source theorem for the second-moment error bound.
- **Acceptance / verification:** Disjoint certified Arb intervals for two normalized `M` values, after local root certification and full integral/tail bounds; preserve exact commands and failures. Local compile/run only. This does not establish RH or exclude other constructions.
- **Disposition (2026-11-30):** Local GCC `-Wall -Wextra -Werror` build passed in `.#hp03` with FLINT 3.2.1 / Arb. Opposite Hardy-Z endpoint signs and derivative enclosures excluding zero certify simple positive roots near 14.134725 and 21.0220396 without relying on global indexing. At 131072 base panels, Arb reports `M(a_1^2+i0) in [0.17578812572174,0.38339286320843]` and `M(a_2^2+i0) in [0.035110679804347,0.079688423662446]`, disjoint by more than `0.0960997`. Under the rank-one criterion no single boundary parameter can include both. `H` integrals were replayed at 65536 and 131072 panels for each root. Broad-neighborhood/coarse-panel attempts for the second root were inconclusive and are documented, not counted. This computationally certified restricted obstruction is not independent code verification, Lean proof, human review, novelty claim or RH result. Full record: `research/operators/HP03-58-local-H-integral-certificate.md`.

### HP-03.60 — Analytic asymptotics for normalized boundary values (complete at bounded diagnostic scope)

- **Question / hypothesis:** Does `M(a_n^2+i0)` have an analytic asymptotic or effective bound as positive critical-line zeros tend to infinity? Can the second-moment main term plus controlled local behavior near each zero imply `M(a_n^2+i0)->0`, or otherwise force infinitely many distinct values?
- **Evidence / prerequisites:** HP-03.59 provides two disjoint certified values but cannot describe the sequence. The cumulative Stieltjes measure is the critical-line second moment, whose leading term is `T(log(T/(2pi))+2gamma-1)`. Scaling against `(u-a_n^2)^(-1)` suggests cancellation of the leading `log(a_n)` contribution, but a principal-value singularity and the second-moment remainder may defeat naive averaging.
- **Expected information gain:** A proved limit/bound would generalize the finite two-point obstruction to infinitely many zeros and remove dependence on numerical comparisons for this family. A precise obstruction will identify the missing short-interval or local zeta control.
- **Design / falsification:** Derive the Mellin-convolution kernel for the Stieltjes boundary transform after subtracting the second-moment main term. Split at `|x-a_n|=Delta_n`; use local Taylor factorization on the near interval and explicit second-moment or short-interval estimates elsewhere. Track principal-value cancellation exactly. Test whether nonnegative densities with the same global moment asymptotic can have different local boundary values, to falsify any argument using global growth alone.
- **Dependencies:** HP-03.56/.57/.59; explicit second-moment remainder; local derivative bounds at zeros; Mellin transform of the principal-value kernel.
- **Acceptance / verification:** Prove a zero-sequence asymptotic/bound with explicit assumptions, or rigorously show the global moment data are insufficient. Distinguish theorem from conditional estimate and conjecture. No finite numerical evidence as proof; all local computations in `.#hp03`, no Actions polling.
- **Disposition (2026-11-30, HP-03.60.1):** A constructive analytic counterexample shows that even an `O(1)` perturbation of the cumulative second-moment main term can produce `M(lambda_n)` tending to `+infinity` or `-infinity` along quadratic zeros of the density. The construction uses a positive base density matching the zeta second-moment main term exactly above a cutoff, symmetric quadratic notches, and summable near-pole bumps with finite total mass. Therefore global moment asymptotics alone are insufficient; this does not concern the actual zeta density. Manual derivation, not Lean-checked, independently reviewed or a novelty claim. Full note: `research/operators/HP03-60-moment-asymptotic-insufficiency.md`.

### HP-03.61 — Local zeta control near critical-line zeros (complete at bounded scope; review pending)

- **Question / hypothesis:** Which explicit local bounds on `zeta'(1/2+i a_n)` and short-interval second moments control the near-pole contribution to `M(a_n^2+i0)` uniformly along zeros?
- **Evidence / prerequisites:** Root factorization cancels the singularity and bounds a window contribution using a derivative supremum. HP-03.60.1 proves global cumulative moments alone cannot control the boundary values, so zeta-specific local input is needed.
- **Expected information gain:** A vanishing near-window bound would close one gap in an analytic asymptotic route; a precise insufficiency result would prevent unsupported asymptotic claims and guide a zero-independent operator pivot.
- **Design / falsification:** Derive the contribution on `|x-a_n|<=Delta_n`, combine unconditional/conditional derivative and short-interval moment estimates, optimize `Delta_n` against the complementary principal-value integral and second-moment remainder. Track dependence on height and multiplicity.
- **Dependencies:** HP-03.56/.59/.60; explicit zeta derivative estimates; short-interval second moments; local multiplicity behavior.
- **Acceptance / verification:** Prove an explicit bound and determine whether it vanishes under named hypotheses, or prove the known bounds are insufficient. No RH or operator correspondence claim from this local estimate alone.
- **Disposition (2026-11-30):** The explicit near-root estimate and dyadic middle-shell argument prove `M(a_n^2+i0)=O_epsilon(a_n^(-1/2+epsilon))`, using Christ–Kalpokas Lemma 2.2 / (2.9) for the convexity-derived derivative estimate and Dona–Zuniga Alterman Theorem 1.1 for the second-moment remainder. This is unconditional apart from those classical inputs, requires no simple-zero hypothesis, and implies decay along all positive critical-line zero sequences. Together with HP-03.58's certified `M(a_1^2+i0)>0`, it excludes complete zero correspondence for every boundary parameter in the HP-03.57 rank-one family. Manual proof; no Lean or independent review; no RH or novelty claim. Full note: `research/operators/HP03-61-zero-sequence-boundary-decay.md`.

### HP-03.62 — Non-core metrics on the theta root-chain span (active)

- **Question / hypothesis:** Can a positive form on the source root-chain span be realized by a fixed theta-defined kernel when it is not continuous on the common compact-test core? Under explicit regularity hypotheses, do pair-orthogonality constraints force the kernel to encode the real zero divisor?
- **Evidence / prerequisites:** HP-03.9 classifies common-core positive distribution-kernel symmetrizers; HP-03.29 proves divisor support for that class on the source span. HP-03.30 gives abstract closable diagonal metrics but they are eigenvector-dependent. HP-03.47 excludes bounded faithful forms on `H_comp`. The remaining class must be unbounded/weaker and outside the known formal-kernel class.
- **Expected information gain:** A zero-support rigidity theorem would extend the current obstruction beyond the compact core; a valid positive counterexample could identify a new operator route. Both outcomes concern only the specified kernel/domain class.
- **Design / falsification:** First analyze smooth `K(x,y)=w(x)w(y)H(x,y)` with polynomial-growth derivatives and convergent pairings against every root chain. Derive and test the exact off-diagonal orthogonality equations. Try separable and finite-rank positive counterexamples; otherwise prove a Cauchy-transform rigidity result without assuming the formal PDE. Audit positivity, faithfulness, domain density, and closability.
- **Dependencies:** Campaign XCV gauge/root-chain crosswalk; HP-03.9/.29/.30/.47; precise source domain definitions; estimates for theta root vectors.
- **Acceptance / verification:** Prove the rigidity result under explicit pairing/growth hypotheses, or construct a positive kernel satisfying every constraint. A quadratic-form identity is not a self-adjoint realization; require dense domain, closability, resolvent and full spectral correspondence before any HP claim. No numerical fit or abstract zero-indexed orthogonalizer counts as zero-independent.
- **Progress (2026-11-30, HP-03.62.1):** A positive kernel feature representation `H(x,y)=<Phi(x),Phi(y)>` turns the root form into a Gram matrix of `v_alpha=integral u_alpha Phi`. Pair symmetry forces these vectors to be orthogonal; if the feature space has dimension `r`, at most `r` can be nonzero. Thus finite-rank positive kernels cannot be faithful on the infinite simple-real root family. The infinite-rank divisor-supported HP-03.9/.31 construction falsifies any extension beyond finite rank but remains zero-dependent. Exact hypotheses and limits: `research/operators/HP03-62-finite-feature-obstruction.md`. Infinite-rank variable features remain open; no novelty or RH claim.
- **Progress (2026-11-30, HP-03.62.2):** Any feature map `Phi in L^2(R;K)` induces a bounded analysis map by Bochner Cauchy–Schwarz, hence a form bounded on `H_comp`; HP-03.47 rules out a faithful symmetrizer. This applies at every feature rank. Feature maps outside this class may induce unbounded forms, but no construction follows. Exact argument: `research/operators/HP03-62-square-integrable-feature-obstruction.md`. Next require a theta/prime-defined unbounded feature operator with dense adjoint domain and then verify orthogonality, faithfulness and spectral closure.
- **Progress (2026-11-30, HP-03.62.3):** Conditional on RH and simple zeros, each root vector is an `H_comp` limit of combinations of other roots (HP-03.44). For a closable faithful symmetrizing form, the form norms of every such approximating sequence must tend to infinity: otherwise a bounded subsequence has a weak limit in the closed form domain, conflicting with orthogonality to the approximated root. This sharpens the requirement on unbounded candidates; it does not rule them out. Proof: `research/operators/HP03-62-closable-form-blowup.md`.
- **Progress (2026-11-30, HP-03.62.4):** A positive metric uniformly equivalent to the fixed Sonine norm can orthogonalize Burnol's complete quotient family exactly when the normalized family is a Riesz basis. The forward direction turns it into an ONB in an equivalent norm; the reverse uses the inverse synthesis map. Burnol proves complete minimality, not the Riesz property. A necessary first test is boundedness of `||h_rho|| ||Y_rho|| / |pi^(-rho/2) Gamma(rho/2) zeta'(rho)|`; if this product is unbounded the family is not Riesz, though boundedness is inconclusive. A negative result would exclude all equivalent-Sonine metrics; a positive one would still be zero-indexed unless a fixed theta/prime definition is found. Proof and limits: `research/operators/HP03-62-sonine-equivalent-metric-riesz-criterion.md`.
- **Progress (2026-11-30, HP-03.62.5):** A Riesz basis must have every mixed primal/biorthogonal system complete; this follows directly from the bounded invertible synthesis map and disjoint coordinate supports. Burnol's 2011 paper on the same zeta quotient family proves codimension at most one for admissible mixed systems, but explicitly leaves open whether codimension one occurs. Therefore this is a precise falsification gate rather than an obstruction. Next try a conjugation-compatible split and construct a nonzero vector orthogonal to its mixed system, or prove all such systems complete, checking the Mellin-space and multiplication-domain hypotheses. Full source audit and argument: `research/operators/HP03-62-hereditary-completeness-gate.md`.
- **Progress (2026-11-30, HP-03.62.6):** Burnol's Theorem 2 forces any orthogonal vector to an admissible mixed system that lies in `Dom(M_s)` into the span of the selected quotient vectors, contradicting its orthogonality unless it is zero. Thus a possible codimension-one defect must be outside the multiplier domain, with infinite `s`-weighted critical-line second moment. This narrows but does not decide the unresolved mixed-completeness question. Full derivation: `research/operators/HP03-62-mixed-defect-regularity.md`.
- **Progress (2026-11-30, HP-03.62.7):** If the normalized Burnol quotient family is a Riesz basis in `widehat{L_1}`, then its normalized dual evaluators projected to the codimension-two `widehat{K_1}` must form a frame of exact excess two. This gives a necessary uniform two-sided estimate that is stronger than Burnol's qualitative projected completeness and deletion-minimality results. Failure would exclude all uniformly equivalent Sonine metrics via HP-03.62.4; satisfaction alone is not sufficient for Riesz. Derivation and scope: `research/operators/HP03-62-projected-evaluator-frame-criterion.md`. Next derive reproducing-kernel/residue estimates for this frame or construct a unit sequence violating a bound.
- **Progress (2026-11-30, HP-03.62.8):** For any allowed two-index deletion, the projected-evaluator family is a frame with excess two iff the deleted complete-minimal family is a Riesz basis. Forward: the surjective frame synthesis map has finite-dimensional kernel, while deletion completeness/minimality make its restriction dense and injective, hence boundedly invertible. Reverse: a Riesz basis plus two added vectors is a frame. This sharpens the frame route to uniform Riesz bounds for a concrete Burnol-deleted family; no such bounds or counterexample have been found. Proof in `research/operators/HP03-62-projected-evaluator-frame-criterion.md`.
- **Progress (2026-11-30, HP-03.62.9):** Literature crosswalk identified the bounded-phase hypothesis in Baranov–Belov–Borichev Theorem 1.4 and Burnol's explicit structure formula as the right test. The unresolved phase estimate was subsequently settled in HP-03.62.10; see `research/operators/HP03-62-sonine-phase-growth.md` for the source audit and proof.
- **Progress (2026-11-30, HP-03.62.10):** Derived from Burnol's explicit `E_1` formula that the critical-line phase speed satisfies `phi_1'(x)=0.5 log(|x|/(2 pi))+o(1)`. Absolute convergence of the Mellin correction at `Re(w)=1/2` and `1/4` puts both it and its derivative in the Riemann–Lebesgue class; Stirling supplies the logarithmic term. Burnol's constant A/B structure-function renormalizations preserve unboundedness. Thus the bounded-phase BBB theorem is inapplicable to `K_1`; the full derivation is `research/operators/HP03-62-sonine-phase-growth.md`.
- **Correction / failed attempt (2026-11-30, HP-03.62.11):** The BBB Theorem 1.5 transfer written above was invalid: its hypotheses include `phi' in L^infinity(R)`, contradicted by HP-03.62.10. Therefore no positive-density mixed completeness or full-biorthogonal completeness conclusion follows. The failed inference and a secondary ambiguity in the displayed density numerator are preserved at `research/operators/HP03-62-phase-density-mixed-completeness.md`; this is a negative audit, not an accepted theorem application.
- **Progress (2026-11-30, HP-03.62.12):** A different theorem does apply to the single biorthogonal family: Baranov–Belov Theorem 1.2 requires a polynomial lower bound and divergent sum for the orthogonal-basis weights `b_n=1/(pi phi'(t_n))`. The logarithmic phase gives `b_n >= c/log(2+|t_n|)` and `#{|t_n|<=T}~T log T/pi`, proving both conditions. Hence the biorthogonal family of any exact kernel system in `K_1` is complete; application to Burnol's projected evaluators is conditional on RH and simple zeros. Mixed completeness and Riesz bounds remain open. Full audit: `research/operators/HP03-62-biorthogonal-completeness-polynomial-phase.md`.
- **Negative audit (2026-11-30, HP-03.62.13):** Lamzouri's recent preprint proves a positive proportion of consecutive zeros have gaps at most `2 pi*0.7892/log T`. This maps to a fixed upper bound on many Sonine phase gaps, not phase gaps tending to zero, so it does not violate the uniform separation required by a Riesz family. The sharper condition `liminf (gamma_(n+1)-gamma_n)log(gamma_n)=0` or a direct synthesis-bound failure remains open. Full source and implication audit: `research/operators/HP03-62-small-gap-riesz-obstruction-audit.md`.
- **Progress (2026-11-30, HP-03.62.14):** The Baranov–Belov–Borichev classification says universal strong-M-basis property occurs only for finite total Clark mass or a lacunary orthogonal spectrum with an additional weight balance. In `K_1`, `mu_n=pi/phi_1'(t_n)~2pi/log|t_n|` has divergent sum and phase inversion gives `t_n~2pi n/log n`, hence non-lacunary. So `K_1` admits some nonhereditarily complete M-basis. This does not determine the specific zeta-evaluator M-basis; system-specific hereditary completeness/Riesz remains open. Full transfer: `research/operators/HP03-62-ambient-spectral-synthesis-classification.md`.
- **Progress (2026-11-30, HP-03.62.15):** BB–Belov–Borichev Theorem 1.3(2), applied to the phase-lattice Clark masses, rules out infinite supremum of mixed defects over all kernel M-bases: the spectrum is power-separated but `mu_n |t_n|^N -> infinity` for each `N>0`. Theorem 1.3(1) gives some M-basis with defect at least one by choosing a sufficiently sparse subsequence with summable masses. Hence the ambient defect envelope is finite and nonzero, but the exact bound is not obtained. Burnol's particular zeta system remains at most defect one, unresolved. Full derivation: `research/operators/HP03-62-ambient-defect-envelope.md`.
- **Progress (2026-11-30, HP-03.62.16):** If a complete minimal system and its biorthogonal family are both complete, every mixed split with finite primal side or finite dual side is complete. The proof is elementary and uses only a finite biorthogonal correction. Applied to Burnol's projected zeta system under the existing RH/simple-zero setup, it rules out finite/cofinite witnesses to the possible defect. Any remaining witness is genuinely infinite on both sides; full note: `research/operators/HP03-62-finite-mixed-swaps-complete.md`. Next test the sign split and conjugation.
- **Progress (2026-11-30, HP-03.62.17):** Burnol's full-system sign split is admissible. The critical-line antiunitary real structure sends it to the complementary split and carries defect spaces onto one another. If either mixed system is incomplete, both have one-dimensional, distinct defect lines; distinctness follows because a common vector would be orthogonal to the complete primal family. This symmetry creates no contradiction and does not transfer automatically to the projected Sonine family. Details: `research/operators/HP03-62-sign-split-symmetry.md`.
- **Negative test (2026-11-30, HP-03.62.18):** Lower-half-plane zero vanishing alone does not imply Burnol's multiplier-domain regularity: each upper quotient `zeta(s)/(s-rho)` has all the lower zeros but fails `Dom(M_s)` by the critical-line second moment. It fails the upper quotient-orthogonality half, so it is not a defect vector. The sign-split problem needs the two conditions jointly. Details: `research/operators/HP03-62-sign-split-domain-test.md`.
- **Negative result (2026-11-30, HP-03.62.19):** The smooth theta-only positive feature kernel `K_a(x,y)=integral exp(a r)w(r-x)w(r-y)dr` cannot make three distinct real Xi-root vectors pairwise orthogonal for any nonzero tilt. Its exact Gram entry is a Cauchy-transform difference; the three pair equations contradict the strict imaginary-part sign of the transform. The untilted autocorrelation is covered by HP-03.29. The proposed mixture follow-up was resolved more broadly in HP-03.62.20. Full note: `research/operators/HP03-62-exponential-shift-feature-obstruction.md`.
- **Negative result (2026-11-30, HP-03.62.20):** A stronger Fourier asymptotic rules out every strictly positive measurable shift weight `m(r)<=C exp(A|r|)` under RH: `alpha h_alpha -> -i k` in `L2(m dr)` along positive real Xi roots, so normalized off-diagonal pairings of consecutive large roots tend to the positive number `||k||_(L2(m))^2`. This covers compactly supported positive exponential mixtures and arbitrary cancellations within this shift-kernel class. Next investigate super-exponential weights and the weakest tail assumptions. Full proof: `research/operators/HP03-62-exponential-growth-shift-kernel-no-go.md`.
- **Analytic frontier (2026-11-30, HP-03.62.21):** The common limit is `k=w*w`; theta inversion plus a midpoint Laplace saddle gives `k(r)~2 pi^4 exp(4|r|-2 pi exp(|r|))`. For `m=exp(lambda exp(|r|)-beta|r|)`, this yields the sharp limit-vector integrability boundary `lambda<4 pi`, or `lambda=4 pi` with `beta>8`. This alone does not establish weighted convergence; that gap was partly resolved for subcritical model weights in HP-03.62.22. The above-threshold tail-cancellation problem remains open. Full derivation: `research/operators/HP03-62-common-limit-tail-frontier.md`.
- **Conditional no-go (2026-11-30, HP-03.62.22):** The exact ODE `alpha h_alpha+ik=i h_alpha'`, zero-cancelled tail representations, Riemann–Lebesgue, and a theta-tail convolution majorant extend the common weighted limit to `m<=C exp(lambda exp(|r|)-beta|r|)` for `lambda<4 pi` and for `lambda=4 pi, beta>8`. Under RH, adjacent high-root pairings are again nonzero. This remains a restricted shift-feature family; weights above the profile threshold and general kernels are open. Full proof: `research/operators/HP03-62-subcritical-superexponential-no-go.md`.
- **Tail classification (2026-12-01, HP-03.62.23):** For each fixed real root, `h_alpha(r)~ -k(r)/(2 pi e^r)` at `+infinity` and `+k(r)/(2 pi e^{|r|})` at `-infinity`. Thus the exact model weight gives finite root images iff `lambda<4 pi`, or `lambda=4 pi, beta>6`. The `lambda>4 pi` and critical `beta<=6` cases cannot define this `L2(m dr)` Gram form on root vectors. The unresolved model interval is `lambda=4 pi, 6<beta<=8`, where root images are finite but `k` is not; this is not an orthogonality result. Full derivation: `research/operators/HP03-62-supercritical-root-image-tail.md`.
- **Critical-band norm growth (HP-03.62.23 corollary):** For `lambda=4 pi, 6<beta<=8`, the individual images lie in `L2(m dr)` but `||alpha h_alpha||` diverges along positive roots by the pointwise common-limit theorem and Fatou's lemma, since `k` is not in the weighted space. This is only a necessary growth constraint; orthogonal images may still have diverging norms. Recorded in `research/operators/HP03-62-supercritical-root-image-tail.md`.
- **HP-03.62.24 — Critical-band adjacent pairing (highest priority):**
  - **Question / hypothesis:** Under RH, are adjacent distinct positive root images nonorthogonal for the exact critical weights `m_beta=exp(4 pi exp(|r|)-beta|r|)`, `6<beta<=8`? Candidate hypothesis: for close relative root pairs, `a b q(u_a,u_b)` has a positive divergent leading term, of order `a^(8-beta)` or `log(a)` at beta 8.
  - **Evidence:** HP-03.62.21–.23 fix the common-limit tail, individual-image tail and critical integrability thresholds. The exact reflection identity reduces both tails to twice the positive real part. A joint midpoint saddle gives denominator `2 pi exp(r)-i alpha`, whose cross real part is positive.
  - **Expected information gain:** Closing the critical band would finish the exact two-parameter shift-weight frontier; failure would isolate tail cancellation as the remaining obstruction.
  - **Design / falsification:** Prove a uniform endpoint expansion for `u_alpha` in the transition `Q'(x)~alpha`, then a convolution saddle with relative error uniform in `r,alpha`; integrate the resulting profile against `m_beta`. Challenge the complement of the midpoint window, both signs, root-gap selection, and the beta=8 logarithmic endpoint. Search for a phase or remainder capable of canceling the predicted positive divergence.
  - **Dependencies:** HP-03.62.21–.23; differentiated theta tail bounds; Riemann–von Mangoldt and local zero multiplicity `O(log T)`.
  - **Acceptance:** Either an independently audited uniform weighted asymptotic proving eventual nonzero pairings for a sequence of close distinct roots, or a concrete counterexample / cancellation mechanism. No numerical evidence can accept the claim.
  - **Verification:** Derive endpoint and saddle remainders independently; verify the exact reflection identity and denominator sign; establish the scaled compact contribution and control the full weighted tail. Keep the result conditional on RH and do not infer an operator realization.
  - **Progress (2026-12-01):** Manual endpoint and convolution-remainder audit completed. The uniform saddle has relative error `O(exp(-c r))`; its weighted error is smaller than the positive profile, including beta 8. This gives a conditional no-go under RH for the exact critical band. No Lean proof or external human review. Full derivation: `research/operators/HP03-62-critical-band-pairing.md`.
- **HP-03.62.25 — General measurable shift weights (manual no-go):**
  - **Question / hypothesis:** Which strictly positive measurable `m` give finite root images and force nonorthogonal high-root pairs beyond the two-parameter model envelope? The fixed-root tail suggests individual finiteness is equivalent to integrability of `m(r)exp(6|r|-4 pi exp(|r|))`, while the moving transition may require additional regularity to prevent shellwise cancellation.
  - **Evidence:** HP-03.62.20, .22, .23 and .24: exponential class, subcritical double-exponential class, exact fixed-root tails, and exact model critical band.
  - **Expected information gain:** Extend the shift-feature no-go to the full measurable class or reveal explicit sparse-shell exceptions.
  - **Design / falsification:** Derive the moving-scale profile uniformly for `r-log(alpha)` and compare phases for close-relative roots. Attempt to falsify with asymmetric weights, sparse shells, and spikes at radii where one root image is small.
  - **Dependencies:** Uniform joint-limit estimate from HP-03.62.24; fixed-root classification HP-03.62.23; close distinct-root pairs from Riemann–von Mangoldt.
  - **Acceptance:** A proof that every strictly positive measurable weight with finite root-image norms has nonzero off-diagonal pairings along infinitely many distinct-root pairs, or a zero-independent positive-weight counterexample satisfying the hypotheses. Audit positivity, finiteness and all root-pair limits; no finite numerical evidence.
  - **Verification:** Independent endpoint/saddle derivation, explicit sparse-shell falsification attempts, and prior-art review before novelty claims.
  - **Progress (2026-12-01):** The compact-uniform high-root limit and uniform transition-tail phase imply pointwise positivity of `Re(h_a overline(h_b))` on all `r>=0` for sufficiently large positive roots with `b/a` close to one. Reflection then gives `Re q_m>0` for every asymmetric strictly positive measurable weight with finite root images. Full note: `research/operators/HP03-62-arbitrary-shift-weight-no-go.md`.
  - **Status:** Manual no-go established under RH. External human and Lean review are pending. This excludes only common-translate shift features; arbitrary two-variable kernels and full operator correspondence remain separate routes.
- **HP-03.62.26 — Laplace/Hankel feature kernel (negative result):**
  - **Question / hypothesis:** Can a concrete infinite-rank, non-translation-invariant positive kernel make the source root vectors orthogonal without using the zero divisor?
  - **Evidence / design:** Use `Phi(x)(t)=w(x)e^(tx)` with a positive compactly supported measure in `t`; compute the exact bilateral Laplace transform of each root image using the two zero-cancelled tails.
  - **Progress (2026-12-01):** `V_alpha(t)=-iW(t)/(alpha+it)` and `Re(V_a overline(V_b))=W(t)^2(ab+t^2)/((ab+t^2)^2+(b-a)^2t^2)>0` for distinct positive roots. The family is infinite-rank and faithful on finite root sets for interval-supported measures, yet fails orthogonality. Full note: `research/operators/HP03-62-laplace-feature-kernel-obstruction.md`.
  - **Status:** Closed at this feature family. No full operator construction or novelty claim.
- **HP-03.62.27 — Nonzero-mean regular feature obstruction (general lemma):**
  - **Question / hypothesis:** What necessary condition must a smooth variable positive feature satisfy to avoid a common high-root Gram limit?
  - **Evidence:** Exact root ODE `u_alpha'+i alpha u_alpha=w`; uniform tail envelope `U`; Riemann–Lebesgue for pointwise decay.
  - **Expected information gain:** A nonzero weighted feature mean excludes broad smooth variable kernels beyond translation invariance; the vanishing-mean case gives a precise next boundary.
  - **Design / falsification:** Integrate the root ODE against an H-valued feature, check boundary terms and Bochner dominated convergence, then falsify with Laplace and chirp examples.
  - **Dependencies:** Theta tail and zero-cancelled root bounds from HP-03.62.22; injectivity of `D` on the source root span.
  - **Acceptance:** Prove `alpha v_alpha -> -i integral w Psi` under explicit conditions, or identify a counterexample to any stated hypothesis/limit.
  - **Progress (2026-12-01):** Manual proof obtained under strong `C^1`, integrability and boundary assumptions. Laplace/Hankel and quadratic-chirp examples satisfy it. A candidate symmetrizer in this class must have zero theta mean. Full note: `research/operators/HP03-62-nonzero-mean-feature-obstruction.md`.
  - **Status:** Closed at the stated regularity class; no Lean or external human review.
- **HP-03.62.28 — Centered Fourier feature (negative result):**
  - **Question / hypothesis:** Can a theta-centered Fourier feature with zero mean and constant annihilation restore pair orthogonality?
  - **Evidence:** HP-03.62.27 leaves the zero-mean case open; HP-03.29 supplies the exact root Fourier transform.
  - **Progress (2026-12-01):** Centering `e^(isx)` by `Xi(s)/Xi(0)` gives exact root image `i s Xi(s)/(alpha(s-alpha))`. On a compact interval avoiding `s=0` and Xi zeros, all high positive-root Gram integrands are strictly positive. The kernel is infinite-rank, constant-annihilating and faithful on finite root sets, but fails pair orthogonality. Full note: `research/operators/HP03-62-centered-fourier-feature-obstruction.md`.
  - **Status:** Closed at this centered Fourier family. The general zero-mean class remains open.
- **HP-03.62.29 — Higher-moment feature asymptotic (completed scoped result):**
  - **Question / hypothesis:** If `integral w Psi=0`, does the first nonzero moment `integral w Psi^(j)` determine a common high-root feature profile and again force nonorthogonality? If every derivative moment vanishes, does analytic continuation force divisor-supported Fourier data?
  - **Evidence:** HP-03.62.27 gives the first ODE integration; HP-03.62.28 is an exact zero-mean example whose first derivative moment is nonzero and whose Gram is positive.
  - **Expected information gain:** Extend the regular-feature no-go to finite-order theta-moment cancellation and identify whether the only remaining regular candidates encode the Xi zero set.
  - **Design / falsification:** Iterate integration by parts in `u_alpha'+i alpha u_alpha=w`; derive a remainder uniform in the feature Hilbert norm. Test the exact centered Fourier family and Gaussian/quadratic chirp features. For the all-moments-zero case, compare with injectivity of convolution by `w` on analytic or Fourier-Laplace classes; seek nontrivial counterexamples.
  - **Dependencies:** HP-03.62.27 Bochner assumptions; growth conditions for higher derivatives and boundary terms; Fourier transform `Fw=Xi/sqrt(2 pi)`.
  - **Acceptance:** A rigorous finite-order expansion with exact coefficients and nonzero Gram limit, or a counterexample; separately characterize the all-moments-zero class under stated analyticity.
  - **Verification:** Independent repeated integration-by-parts derivation, all boundary terms and uniform remainders checked; distinguish conditional divisor support from zero-independence.
  - **Progress (2026-12-01):** Iterating the exact root ODE yields `alpha^(j+1)v_alpha -> (-i)^(j+1)M_j` when the first nonzero theta moment is `M_j`. Hence every pair of high positive roots has a positive limiting scaled Gram entry. HP-03.62.30 proves that for tempered features, convolution analyticity follows from the theta series; all-moments-zero then forces Fourier support on real Xi zeros. Full results: `research/operators/HP03-62-higher-feature-moment-obstruction.md` and `research/operators/HP03-62-tempered-flat-moment-classification.md`.
  - **Status:** Closed for finite-order regular moments and scalar tempered all-moments-zero features under the stated hypotheses. Non-tempered features and the general variable-kernel/operator question remain open; manual proof, no Lean or external review.
- **HP-03.62.30 — Tempered flat-moment classification:**
  - **Question / hypothesis:** Does the theta convolution of a tempered feature automatically satisfy the analyticity needed to classify a feature whose every weighted derivative moment vanishes?
  - **Evidence:** Hedenmalm Eq. (1.2.3) gives a theta series for `w`; theta inversion gives its even continuation, while the series converges normally in `|Im z|<pi/4`.
  - **Expected information gain:** Remove the analytic-convolution hypothesis for the entire tempered-distribution class, or locate a specific failure of Schwartz-valued holomorphy.
  - **Design / falsification:** Prove `z -> w(.-z)` holomorphic in Schwartz topology on every narrower strip; pair with tempered distributions, differentiate at zero, and Fourier transform. Try a feature with spectral support away from Xi zeros as a counterexample.
  - **Dependencies:** Hedenmalm arXiv:2606.17494v1 Eqs. (1.2.2)–(1.2.3); standard tempered-distribution Fourier and point-support theorems.
  - **Acceptance:** Prove automatic strip analyticity and `Xi Psi_hat=0` from all flat moments, including zero multiplicity consequences; specify scalar and weak Hilbert-valued scope.
  - **Progress (2026-12-01):** Derived uniform super-exponential Schwartz seminorm decay on narrower strips from the explicit series at `+infinity` and inversion at `-infinity`. Thus tempered pairing is holomorphic; flat moments force Fourier support on the real Xi divisor, with delta-derivative order bounded by zero multiplicity. Off-divisor support cannot provide a counterexample. Full note: `research/operators/HP03-62-tempered-flat-moment-classification.md`.
  - **Status:** Closed at scalar tempered-distribution level; weak Hilbert-valued extension stated with its vector-tempered/pairing hypothesis. Manual proof, no Lean or external review. Non-tempered candidates remain open.
- **HP-03.62.31 — Sub-double-exponential flat-moment rigidity:**
  - **Question / hypothesis:** For non-tempered features growing slower than `exp(c exp(2|x|))`, do flat theta moments still imply a global convolution identity?
  - **Evidence:** The theta series has decay `exp(-pi exp(2|x|))` on the real axis; on closed substrips the leading decay coefficient is uniformly positive. HP-03.62.30 proved the tempered case.
  - **Expected information gain:** Extend automatic analyticity to naturally growing feature maps and isolate the growth scale where the argument fails.
  - **Design / falsification:** Prove local-uniform domination of every complex derivative on compact subsets of `|Im z|<pi/4` under `log|Psi(x)|=o(exp(2|x|))`; test exponential modes at and away from Xi zeros.
  - **Dependencies:** Hedenmalm arXiv:2606.17494v1 Eqs. (1.2.2)–(1.2.3); HP-03.62.30 strip bounds.
  - **Acceptance:** Establish strip analyticity and equivalence of flat moments with `w*tilde(Psi)=0`; do not infer Fourier support or spectral synthesis without proof.
  - **Progress (2026-12-01):** Proved the growth-class result and falsified off-divisor exponential modes. Xi-zero exponentials show the nullspace is nontrivial and divisor-dependent. Full note: `research/operators/HP03-62-sub-double-exponential-flat-moment-rigidity.md`.
  - **Status:** Closed at stated growth and scalar function scope. Spectral synthesis of the nullspace and all operator properties remain open; manual proof, no Lean or external review.
- **HP-03.62.32 — Spectral synthesis for the theta-convolution nullspace:**
  - **Question / hypothesis:** Is every locally integrable solution of `w*tilde(Psi)=0` with `log|Psi(x)|=o(exp(2|x|))` approximable in a natural topology by exponential polynomials at zeros of Xi, including multiplicities?
  - **Evidence / prior art:** Platonov, *Spectral synthesis in some topological vector spaces of functions*, St. Petersburg Math. J. 22 (2011), Theorem 1.1 and §1 examples, proves synthesis for function spaces of exponential growth. Schwartz synthesis on compact-open `C(R)` is a separate theorem; neither by itself covers the full sub-double-exponential class.
  - **Expected information gain:** A positive result identifies an exponential-growth obstruction class as limits of divisor modes; a counterexample reveals a genuinely new non-divisor component.
  - **Design / falsification:** Check convolution continuity and nullspace closure in `C_*^(0)(R)`, then classify all exponential-polynomial solutions using the bilateral Laplace transform of `w`. Keep the faster-than-exponential portion separate.
  - **Dependencies:** HP-03.62.30–.31; Platonov's theorem; explicit theta strip/tail bounds.
  - **Acceptance:** A correct theorem application in the named topology and exact multiplicity calculation. Do not infer Hilbert-space norm convergence, positivity or operator correspondence from function-space synthesis.
  - **Verification:** Read the published theorem hypotheses; independently prove continuity of convolution and translation invariance; compute the annihilating exponential monomials from `Xi(i lambda)`.
  - **Progress (2026-12-01):** The convolution kernel is continuous on each `C_nu` step and commutes with translations, so its nullspace is a closed invariant subspace of `C_*^(0)`. Platonov synthesis plus the explicit transform identifies its dense generators as `x^k exp(-i alpha x)` with `Xi(alpha)=0` and `k<m_alpha`. Full note: `research/operators/HP03-62-exponential-growth-spectral-synthesis.md`.
  - **Status:** Closed for the at-most-exponential-growth class. Faster-than-exponential sub-double-exponential features remain open; no Hilbert norm or operator conclusion.
- **HP-03.62.33 — Compact-open theta-nullspace closure (completed negative result):**
  - **Question / hypothesis:** Can Schwartz spectral synthesis on compact-open `C(R)` classify the sub-double-exponential theta-convolution nullspace?
  - **Evidence / prior art:** Schwartz synthesis on compact-open `C(R)` requires a closed invariant subspace; HP-03.62.31 defines theta convolution only on a growth-restricted domain.
  - **Progress (2026-12-01):** The span of Xi-zero exponential monomials is dense in compact-open `C(R)`, by Hahn–Banach, Paley–Wiener/Jensen, and the Riemann–von Mangoldt count with multiplicity. These modes lie in the theta nullspace, but `1` does not. Hence the nullspace is proper and not closed; the compact-open theorem cannot apply. Full proof: `research/operators/HP03-62-compact-open-nullspace-not-closed.md`.
  - **Status:** Closed negative result: the compact-open transfer route is invalid.
- **HP-03.62.34 — Weighted topology for faster-growth synthesis:**
  - **Question / hypothesis:** Is there a complete translation-invariant locally convex space covering a useful faster-than-exponential part of `log|Psi|=o(exp(2|x|))` on which theta convolution is continuous and exponential-polynomial synthesis holds?
  - **Evidence / prior art:** HP-03.62.31 gives automatic analyticity; HP-03.62.32 classifies all exponential-growth solutions; HP-03.62.33 rules out compact-open closure as a transfer route. Platonov Theorem 4.1 covers free-growth spaces, but theta convolution is not defined on all unrestricted smooth functions.
  - **Expected information gain:** Extend divisor-mode classification into a genuinely faster-growth class or establish a functional-analytic barrier.
  - **Design / falsification:** Construct a translation-stable weighted inductive/projective limit adapted to the bound `log|Psi|=o(exp(2|x|))`; prove completeness, continuous shifts, and continuity of theta convolution to an explicitly named target. Then audit the applicable synthesis theorem and classify its exponential monomials.
  - **Dependencies:** HP-03.62.31–.33; Platonov Theorems 1.1/4.1; weighted and ultradistribution convolution theory.
  - **Acceptance:** Prove the function-space hypotheses and exact synthesis topology, or prove no natural candidate space meets them. No inference to Hilbert norm, positivity or operator realization.
  - **Progress (2026-12-01):** Constructed candidate test steps `T_a` with weight `exp(a exp(2|x|))`. The theta kernel belongs for `a<pi`; shifts map stronger-decay steps continuously into weaker ones; every sub-double-exponential feature defines a continuous functional on the inductive-limit test space. On its strong dual, theta convolution maps continuously into holomorphic functions and its nullspace is closed and invariant. HP-03.62.36 proves the strong dual complete by standard bornological duality; HP-03.62.38 proves the test-space limit complete via `(wQ)`. Spectral synthesis remains open. Full note: `research/operators/HP03-62-double-exponential-test-space.md`.
  - **Progress (2026-12-01, strictness audit):** A shrinking translated-bump sequence proves the topology on `T_b` is strictly finer than the topology induced from `T_a` whenever `a<b`; hence this defining spectrum is non-strict and the standard strict-LF completeness theorem cannot be invoked. This is not an incompleteness proof. Full audit: `research/operators/HP03-62-weighted-limit-strictness-audit.md`.
  - **Progress (2026-12-01, strong-dual completeness):** The inductive limit is Hausdorff and bornological, so its strong dual is complete. This removes strong-dual completeness as a gate but gives no synthesis result. Full application: `research/operators/HP03-62-strong-dual-completeness.md`.
  - **Progress (2026-12-01, free-growth theorem audit):** Platonov Theorem 4.1 requires `C^infinity(R) subset F subset D'(R)`. The weighted strong dual misses this hypothesis: integration against a smooth `exp(exp(3x))` tail has no continuous extension to any step, by an explicit bounded translated-test sequence. This blocks that theorem transfer only, not synthesis itself. Full scope audit: `research/operators/HP03-62-free-growth-synthesis-obstruction.md`.
  - **Progress (2026-12-01, test-space completeness):** Proved each `T_a` Montel from uniform weighted-tail decay of bounded sets, and verified Vogt's `(wQ)` inequality using localized Taylor interpolation. The Frechet-Montel LF criterion yields completeness despite non-strict inclusions. Full proof: `research/operators/HP03-62-weighted-limit-completeness.md`.
  - **Progress (2026-12-01, strong-synthesis reduction):** Completeness plus regularity and Montel steps show `T_theta` is Montel and reflexive. Strong-dual synthesis is therefore equivalent to the predual identity: Laplace transforms vanishing on the full Xi zero divisor with multiplicity must be in the closure of translates of `w`. The identity is not yet proved or falsified. Full criterion: `research/operators/HP03-62-strong-synthesis-predual-criterion.md`.
  - **Progress (2026-12-01, strong synthesis for exponential-growth features):** Platonov synthesis on the smooth exponential-growth LF space upgrades to strong `T_theta'` convergence: a common exponential envelope plus local uniform convergence controls every bounded-set pairing via a double-exponential tail estimate. Compactly supported smoothing preserves the theta kernel and converges strongly, so this covers continuous exponential-growth features. Faster sub-double-exponential features remain unclassified. Full proof: `research/operators/HP03-62-exponential-growth-strong-synthesis.md`.
  - **Progress (2026-12-01, compact-measure quotient class):** If the zero-jet quotient `L_phi/L_w` is the Laplace transform of a finite compactly supported measure, then `phi=w*mu` lies in the translate closure in a common weighted Frechet step. This supplies a concrete sufficient class; zero multiplicities alone do not imply this representation. Full proof: `research/operators/HP03-62-compact-measure-quotient-synthesis.md`.
  - **Progress (2026-12-01, compact-distribution quotient class):** Extended this to compactly supported distributions of arbitrary finite order. The translation map is smooth into a common `T_a`; mollification in the compact parameter converges there, and the smoothed convolution integral is approximated by finite translate sums. This captures derivative point masses and quotients satisfying the compact-support Paley–Wiener–Schwartz bound, but the zero-jet condition has not been shown to imply that bound. Full proof: `research/operators/HP03-62-compact-distribution-quotient-synthesis.md`.
  - **Progress (2026-12-01, real-axis quotient growth):** For `phi in T_a`, compared the incomplete-gamma upper bound on `L_phi(s)` with a saddle lower bound on positive `L_w(s)`. Any entire quotient obeys `|L_phi(s)/L_w(s)|<=C(1+|s|)^A exp((1/2)log(pi/a)|s|)` on real `s`. `cos(sqrt(z))` shows this alone does not imply compact-support Paley–Wiener growth because it grows superpolynomially on the imaginary axis. Next derive vertical-axis bounds after zero cancellation or construct an actual counterexample. Full derivation: `research/operators/HP03-62-real-axis-quotient-growth.md`.
  - **Progress (2026-12-01, analytic translate quotient):** Holomorphic dependence of `w(.-z)` in one `T_a` step gives Cauchy bounds on `w^(m)`, so `phi=sum_m w^(m)/(2m)!` converges in `T_a`. Finite differences put every derivative in the closed span of translates, and `L_phi/L_w=cos(sqrt(lambda))`, which violates the compact-distribution polynomial bound on the imaginary axis. Therefore HP-03.62.42's compact-distribution class is not necessary for translate-closure membership. This is not a general synthesis theorem. Next characterize the analytic-translation multiplier class and compare it with unrestricted zero-jet quotients. Full proof: `research/operators/HP03-62-analytic-translate-quotient.md`.
  - **Progress (2026-12-01, complex-parameter measure averages):** Any finite complex measure supported on a compact subset of the holomorphy strip `|Im(z)|<pi/4` gives a Frechet-valued translate average in the real-translate closure, by finite disk covers and translation covariance. Its quotient is `G(lambda)=integral exp(lambda*z)dmu(z)`; the disk-supported subfamily satisfies HP-03.62.45's coefficient condition. The imaginary-segment example has quotient `sinc(epsilon*lambda)`, grows exponentially on the imaginary axis, and is not a compactly supported real-distribution transform. It is a geometric representation and explicit vertical-growth instance, not a general zero-jet characterization. Full derivation: `research/operators/HP03-62-imaginary-shift-average.md`.
  - **Progress (2026-12-01, analytic multiplier class):** If `G(lambda)=sum b_m lambda^m` satisfies `sum |b_m|m!delta^(-m)<infinity` on a disk where the translate curve is `T_a`-holomorphic, then `sum (-1)^m b_m w^(m)` converges in `T_a`, lies in the closed translate span, and has transform quotient `G`. This condition forces exponential type at most `delta`, and every entire function of type strictly below `delta` satisfies it by Cauchy coefficient bounds and Stirling; the endpoint is coefficient-dependent. Large point-mass translates fail this coefficient test while lying in the translate span, so it is sufficient but not necessary. Coverage of arbitrary Xi-divisor quotients remains open. Full proof: `research/operators/HP03-62-analytic-multiplier-class.md`.
  - **Literature scope check (2026-12-01):** Albanese–Mele's 2021 `S_omega` convolution calculus requires a doubling and integrable weight function; direct choice `omega(t)=exp(2t)` violates both. This excludes that framework for the current envelope only; it does not rule out other weighted-ultradistribution formulations or supply synthesis. Exact conditions and DOI are recorded in the HP-03.62.41 note.
  - **Progress (2026-12-01, unbounded positive shifts):** A finite positive real-shift measure with unbounded support on either tail cannot produce a predual feature in any `T_a`: a positive-mass interval at a sufficiently large shift lowers the theta tail coefficient below each chosen test weight. The proof extends to real signed measures eventually one-signed on an unbounded tail, since the signed bounded-side remainder decays faster. Arbitrarily oscillatory signed and complex cancellation remains open. Full proof: `research/operators/HP03-62-unbounded-positive-translate-obstruction.md`.
  - **Progress (2026-12-01, oscillatory signed average):** For `dmu(t)=1_(t>=0) exp(-exp(2t)) cos(exp(2t))dt`, the quotient `G(lambda)=1/2 integral_1^infinity y^(lambda/2-1)e^(-y)cos(y)dy` is entire and bounded on the imaginary axis. Bessel steepest descent gives `w*mu` of order `exp(7x/4-c exp(x))` along a phase sequence, so it misses every `T_a`. This falsifies one natural oscillatory cancellation profile only. Full derivation: `research/operators/HP03-62-oscillatory-shift-test.md`.
  - **Progress (2026-12-01, smooth positive-kernel dichotomy):** For a smooth positive kernel `H` whose diagonal mixed derivatives grow polynomially, the canonical RKHS feature map is smooth with polynomially growing derivatives. The first nonzero theta moment gives a positive scaled Gram limit, while vanishing of every moment forces each scalar feature's Fourier support into the real Xi divisor. This extends .27–.30 to the regular RKHS kernel class without assuming the formal common-core PDE. The all-zero branch remains the known divisor-dependent exception. Full argument: `research/operators/HP03-62-smooth-kernel-moment-dichotomy.md`.
  - **Progress (2026-12-01, complex-distribution translates):** Extended the strip-wide finite-measure average to compactly supported finite-order distributions. The Fourier–Borel quotient is entire of exponential type with the expected polynomial order factor; a conjugate-symmetric pair of derivative point masses gives a real feature with quotient `-2 lambda cos(epsilon lambda)`. This is locally covered by HP-03.62.45 after partitioning into holomorphy disks, so it is a formulation-level strengthening, not a new local multiplier class. The faster sub-double-exponential division problem is unchanged. Full proof: `research/operators/HP03-62-complex-distribution-translates.md`.
  - **Status:** Open; synthesis is proved for exponential-growth kernel features, predual quotients represented by compactly supported real distributions, and the sufficient analytic-translation multiplier class in HP-03.62.45. The strip-wide complex-distribution construction adds no local multiplier class. General faster sub-double-exponential division and oscillatory cancellation remain unresolved. Smooth polynomial-growth positive kernels are reduced to a failed finite-moment branch or the divisor-supported exception.
  - **Question / hypothesis:** Can theta/prime data define a positive variable two-point kernel outside the common-translate class whose feature images of distinct roots are orthogonal, nonzero and complete, with a dense closable form and a self-adjoint closure having exact Xi-zero spectrum?
  - **Evidence:** HP-03.9 classifies formal positive symmetrizer kernels on the compact-test core and forces divisor support there; HP-03.29 extends the obstruction on the source span for that formal class. HP-03.62.1–.2 exclude finite feature rank and square-integrable feature maps; HP-03.62.25 excludes all common-theta-translate weights. HP-03.30 shows abstract closability alone does not force the formal kernel PDE, while HP-03.31's exact model is divisor-dependent.
  - **Expected information gain:** A construction would give an actual zero-independent operator route; a no-go under explicit regularity/domain assumptions would isolate which non-core or unbounded mechanisms remain.
  - **Design / falsification:** Propose one concrete feature map from theta/prime data without zero samples. Derive its root images and Gram entries analytically; test positivity on every finite combination, pair orthogonality, faithfulness, density, adjoint-domain density, closability and full spectral correspondence. Try a separable perturbation and a non-translation-invariant integral transform; falsify against the HP-03.9 PDE, HP-03.62.3 blowup, and off-line/multiple-root symmetry constraints.
  - **Dependencies:** Source root-chain equations, HP-03.9/.13/.29/.30/.31/.47, and an explicit zero-independent domain and topology.
  - **Acceptance:** Either prove all listed operator properties and exact multiplicities/no extra spectrum, or establish a rigorous impossibility theorem for a clearly stated variable-kernel/non-core class. Pairwise orthogonality alone is insufficient.
  - **Verification:** Independent domain and adjoint derivation; positivity and closability proof; full resolvent/spectrum audit; literature review before any novelty claim. No numerical fitting to known zeros.
  - **Progress (2026-12-01, rank-one separable repair):** For the even-measure HP-03.62.26 Laplace kernel, all cross-Gram entries on positive real roots are positive real. A single arbitrary positive separable feature cannot cancel them pairwise on any triple, by multiplying the three required negative scalar products. This rejects rank-one repair only. Full note: `research/operators/HP03-62-rank-one-laplace-repair-obstruction.md`.
  - **Falsification / scope limit (2026-12-01):** Every fixed `n`-root Gram can be orthogonalized by a zero-dependent PSD augmentation of rank at most `n-1`, using a Schur-complement completion. This has no coherent zero-independent feature map and no operator consequences. Full note: `research/operators/HP03-62-finite-root-gram-cancellation.md`.
  - **Progress (2026-12-01, finite-rank obstruction):** For the even-measure Laplace candidate, rank `r` requires `n<=2r+1` positive roots, by realification and the strict obtuse-set bound; rank one is limited to two by HP-03.62.91. Thus no fixed finite rank handles the infinite positive-root family. Full note: `research/operators/HP03-62-finite-rank-augmentation-bound.md`.
  - **Progress (2026-12-01, nonlinear chirp kernel):** The infinite-rank positive kernel `w(x)w(y)sinc(x^2-y^2)` is genuinely variable and zero-independent, but its polynomially growing feature derivatives and nonzero zeroth theta moment force nonzero high-root cross-Grams by HP-03.62.29/.50. This rejects the candidate only. Full note: `research/operators/HP03-62-chirp-kernel-moment-falsification.md`.
  - **Progress (2026-12-01, theta-translate quotient):** In the zero-independent quotient `T_theta/closure(span{w(.-t)})`, Fourier jets show that a zero of multiplicity `m` yields an `m`-vector root chain with a Jordan block for the induced translation generator. Any faithful Hilbert embedding making translations unitary would force every zero parameter real and simple. This is a conditional criterion and route-specific multiplicity obstruction, not a construction. Full note: `research/operators/HP03-62-translation-quotient-unitarity-obstruction.md`.
  - **Progress (2026-12-01, invariant-form classification):** Every jointly continuous positive translation-invariant form on `T_theta` has a Bochner–Schwartz spectral measure; killing the theta kernel forces an atomic measure supported on real Xi zeros. Faithfulness requires RH, simple zeros, and Fourier zero-set synthesis in `T_theta`; conversely these gates yield a continuous weighted sample form. Full note: `research/operators/HP03-62-translation-invariant-form-classification.md`.
  - **Status:** Open; finite-rank Laplace additions and the polynomial-growth chirp are ruled out. This quotient form class is now reduced to RH, simplicity and a precise synthesis problem. Next determine whether the synthesis equality holds in `T_theta`; independently continue non-tempered flat-feature analysis.
