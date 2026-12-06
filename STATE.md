# Research state

## Literature watch — 2026-12-06

The Alpöge/Claude Lean formalization and the separate human-readable guide
remain as recorded in the prior watch. The official arXiv record for
Baiying Liu, arXiv:2612.00545v2 (revised 2026-12-03), was checked at the
abstract and introduction: it claims ERH for Dedekind zeta functions of
totally real and CM fields via covolume comparisons and a one-sided centered
prime-remainder bound. The claimed proof was not audited here. It may inform
the analytic prime-remainder/positivity lane, but no direct operator
construction was identified. The parked Alpöge-integration campaign remains
inactive. Details: `literature/rh-lean-proof-watch-2026-12-05.md` and
`literature/rh-watch-2026-12-06.md`.

## Prior checkpoint — U76-28 / Campaign LXXVI closed

The direct original-form source computations certify finite 52x52 odd and
even low-mode blocks at h=251/100. The final source-to-LXXV certificate map
was then audited: raw low-block matrices are not the final transformed-vector
lower matrix, and available entry comparators only cover raw A. The high-mode
cross terms and residual/rank/tail decomposition remain unverified from the
original form. No discrepancy was found; the gap is logical/provenance, not a
negative direction. This closes LXXVI as a bounded source audit, without
validating the LXXV transformed certificate, full Weil positivity, analytic
window dependence, an operator, or RH. Reports: `research/positivity/U76-26-full-odd-52-source-form.md`,
`research/positivity/U76-27-full-even-52-source-form.md`,
`research/positivity/U76-28-source-to-certificate-map-gap.md`.

## Prior checkpoint — HP-95.241 / Campaign XCV

The projection `p_a=P_(E0)(1_(a,infinity)t^(-3/2))` is a nonzero vector in
`ker(T0* - i)` for the larger zero-residue restriction `T0` on `E0=K0⊕C`.
Cosine symmetry gives equal nonzero deficiency indices and hence abstract
self-adjoint extensions; choosing the cosine involution as the von Neumann
unitary gives an explicit cosine-invariant extension formula. It decomposes
as `p_a=q_a+r_a`; whether either
component separately survives in `ker(T0* - i)` remains open and is exactly
the prior Green-trace question. This gives no zeta spectral correspondence.
Details: `research/operators/HP95-241-larger-zero-residue-deficiency.md`.

## Current checkpoint — HP-95.243 / Campaign XCV

For almost every scale `L`, the HP-95.217 first-channel baseline defect
from HP-95.213 with any nonzero classical endpoint pair `(alpha,beta)` is
not in `H^(1/2)(0,2L)`. The localized endpoint test uses the classical
second moment for a logarithmic pairing, fourth-moment Plancherel and
Borel–Cantelli to suppress the translated cross-term at almost every
scale. Since HP-95.216 maps every `H0^1` correction into `H^(1/2)`, this
rules out exact cancellation in that smooth endpoint-tail affine class.
The conclusion holds on a full-measure subset of the common generic scales
from HP-95.104.
It does not cover rough HP-95.174 sources without classical endpoint
values, exceptional scales, or the full Green-trace question. Details:
`research/operators/HP95-243-ae-endpoint-tail-regularity-obstruction.md`.

## Prior checkpoint — HP-95.246 / Campaign XCV

Extended the interior-jump range obstruction to BV profiles whose
distributional derivative has a countable atomic part and a BV density
remainder, assuming at one nonzero jump the coefficient-weighted sum of
inverse-square-root distances is finite. Jumps may accumulate at that
selected point if their heights decay fast enough. This summability permits
Minkowski and Borel–Cantelli over the full cross-term series. For almost
every scale the first-channel baseline remains outside `H^(1/2)`, so no
`H0^1` correction
solves that first paired range equation. This is a manually derived,
scoped result, not Lean-checked or independently human-reviewed. Jump
clusters failing the weighted condition, singular-continuous parts, and
general rough sources remain open. HP-95.242 remains the active exact
coupled-domain
question. Details: `research/operators/HP95-246-countable-jump-range-obstruction.md`.

## Prior checkpoint — HP-95.247 / Campaign XCV

For an atomless compactly supported derivative measure with finite Fourier
`s`-energy for some `s>0`, averaging the leading first-channel
`H^(1/2)` norm over scales reduces it to
`E_s(mu) integral |zeta(1/2+it)|^4/t^(1+s) dt`, finite by the classical
fourth-moment bound. The pole-subtraction remainder is also globally
`H^(1/2)` by the second/fourth moments. Therefore the first-channel baseline
is in `H^(1/2)` for almost every scale in this class: the atomic jump
nonmembership method does not extend here. A difference of two separated
Cantor measures gives a rough BV source in the weighted source space after
smooth moment correction. Exact range membership, the second Hardy/Sonine
condition, and HP-95.242 remain unresolved. Manual derivation; no Lean or
independent human review. Details:
`research/operators/HP95-247-finite-energy-singular-source-regularity.md`.

## Prior checkpoint — HP-95.248 / Campaign XCV

For a finite measure derivative tail, direct substitution into the
second Sonine transform factors `J_L G0` as a universal zeta-gamma
multiplier acting on the reflected source transform
`Q_L^sharp(tau)=integral exp(-i(2-lambda)Ltau)dmu(lambda)`, plus an explicit
pole term. The reflected support lies inside `(0,2L)`. This is exact
boundary algebra and exposes the source geometry in the second Hardy target;
it does not compute its upper-Hardy projection or establish simultaneous
range membership. HP-95.242 remains active. Details:
`research/operators/HP95-248-reflected-measure-sonine-factorization.md`.

## Prior checkpoint — HP-95.249 / Campaign XCV

The upper-Hardy part of the .248 baseline has an exact real-space form:
negative-half-line restriction of `k*mu_L^sharp + c_L ell(.-2L)`, where
`k=F^-1 A` is in `L2` by the zeta second moment and `ell=F^-1 K0` is in
`H1`. Thus the source-dependent piece is a Hankel-type negative-tail map.
For `L2` densities this map is Hilbert-Schmidt; for finite measures it is
bounded from total variation to `L2`. These bounds do not decide exact
membership in the correction range or compatibility with the first
component. HP-95.242 remains active. Details:
`research/operators/HP95-249-real-space-sonine-tail-operator.md`.

## Prior checkpoint — HP-95.250 / Campaign XCV

For finite Fourier `s`-energy source measures, scale-averaged tails of
`G0` and `conjugate(Z)G0` decay in squared norm like
`R^(-(1+s)) log^4 R`. Borel–Cantelli yields a.e.-scale tail rates
`R^-((1+s)/2-gamma)` for each `gamma>0`. Substituting these into
HP-95.234's mollified approximation gives, for every `epsilon>0`,
`kappa_L(eta) <= C_epsilon eta^(-(1+2/(1+s)+epsilon))`.
This improves the generic
`eta^-3 log^4` upper envelope for this source class but is only an upper
bound; exact range membership remains equivalent to bounded cost and is
undecided. Details:
`research/operators/HP95-250-finite-energy-approximation-cost.md`.

## Prior checkpoint — HP-95.254 / Campaign XCV

Computed exact generic-scale deficiency indices through a resolvent range
identity. On `L_a`, `Ran(S_L+i)` is the kernel of the regularized Mellin
value at `s=3/2`; the ambient resolvent converse checks both local-constant
conditions, so `n_±(S_L)=1`. Applying HP-95.253's balanced-codimension
lemma across `L_a -> K_a -> E0` gives `n_±(S_K)=n_±(T0)=1`. The projected
power vector `p_a=q_a+r_a` therefore spans `ker(T0*-i)`; because `q_a!=0`
and `q_a orthogonal r_a`, HP-95.242's trace vanishes exactly when
`r_a=P_C phi_a=0`, and is nonzero when that projection is nonzero. The
projection is not yet evaluated, so the Green-trace question remains open.
Manual analysis; no Lean or independent human review. Details:
`research/operators/HP95-254-exact-sonine-deficiency-index.md`.

## Prior checkpoint — HP-95.255 / Campaign XCV

Recast the complementary-projection test as a scalar evaluator criterion:
the Green trace is nonzero at a generic scale iff at least one indexed
completed-Mellin zero jet is nonzero on `p_a=P_(E0)phi_a`. This follows
because its `K0` component is annihilated by every zero evaluator and the
remaining `C` component lies in their closed span. It does not identify a
witness or evaluate `p_a`; finitely many zero tests cannot prove vanishing.
Separately rederived HP-95.254's log-resolvent formula, regularized local
constant subtraction, cosine-side `t^(-3/2)` exclusion, and index transfer;
no sign or boundary-coefficient discrepancy was found. This is a second
manual AI derivation, not human or Lean verification. Audit details are in
`research/operators/HP95-254-exact-sonine-deficiency-index.md`.
Manual Hilbert-space deduction; not Lean-checked or independently reviewed.
Details: `research/operators/HP95-255-evaluator-witness-for-green-trace.md`.
Next investigate one specific jet pairing with a rigorous projection
remainder or prove a full-family cancellation identity.

## Prior checkpoint — HP-95.256 / Campaign XCV

Derived a structural consequence of the equal one-dimensional deficiency
indices: trace vanishing is equivalent to graph-domain splitting across
`E0=K0⊕C`; under that split, the restriction to `C` is densely defined,
closed and self-adjoint, and `T0=S0⊕C0`. Conversely this self-adjoint
reducing decomposition forces trace vanishing. The actual `C`-channel
self-adjointness and graph coupling remained unresolved at that checkpoint. Manual deduction,
not Lean-checked or independently human-reviewed. Details:
`research/operators/HP95-256-complementary-channel-selfadjointness.md`.
Next use HP-95.174's exact weighted-frequency annihilator/cancellation
system to rule out the split or construct an exact coupled pair.

## Prior checkpoint — HP-95.257 / Campaign XCV

Ruled out the zero-trace branch on the common generic scale set. If the trace
vanished, HP-95.256 forces the restriction to `C=K_a intersect P_a^perp`
to be self-adjoint. Its resolvents would make `C` reduce the ambient Euler
generator; in log-Fourier coordinates any such reducing subspace is
`L2(E)`. Every element of `C` also has a one-sided log-support gap, so its
Fourier transform is a Hardy boundary function. Boundary uniqueness forces
`E` conull for any nonzero element, contradicting `C subset K_a` proper.
HP-95.225 supplies `C!=0`. Therefore `P_C phi_a!=0` and the Green trace is
nonzero on the common generic set. This proves existence, not an explicit
trace vector or evaluator value; exceptional scales are not covered without
the same hypotheses. Manual proof, not Lean or independently human
reviewed. Details: `research/operators/HP95-257-no-reducing-sonine-subspace.md`.
Next construct an explicit coupled domain vector or indexed zero-jet witness,
then select the next operator campaign without claiming a zeta spectral
correspondence.

## Prior checkpoint — HP-95.258 / Campaign XCV

Used the nonzero generic Green-coordinate functional and the closed graph of
`T0` to define its graph-Riesz representative as the product-space projection
of `(-i q_a,q_a)` onto `Graph(T0)`. Normalizing this representative gives
the unique minimum-graph-norm vector in `Dom(T0)` with Green coordinate one.
This is a canonical abstract coupled-domain witness, not a computed source
profile, quantitative lower bound, or zero-jet evaluation. Manual Hilbert
space argument; no Lean or independent human review. Details:
`research/operators/HP95-258-canonical-minimal-trace-witness.md`.
Next derive the graph projection in HP-95.174 weighted-frequency coordinates
or obtain a rigorous convergent approximation; finite Hilbert-space
projections without graph-norm remainder bounds do not suffice.

## Current checkpoint — HP-95.259 / Campaign XCV

Translated the graph-Riesz problem into weighted frequency space. The
canonical witness is the projection of
`((tau-i)/(1+tau^2))*Z(tau)Fh_q(tau)` onto the exact closed graph image of
the coupled source/evaluator domain in `L2((1+tau^2)d tau/(2 pi))`.
The projection is nonzero generically by HP-95.257, but no graph-core,
finite-section convergence theorem, error bound, or numeric value is known.
Manual transform/sign derivation. Details:
`research/operators/HP95-259-weighted-frequency-graph-projection.md`.
Next derive a controlled dense trial family for the coupled image and test
it for graph-norm counterexamples before claiming a certified witness.

## Prior checkpoint — HP-95.253 / Campaign XCV

For the common generic scale, proved a balanced-codimension lemma for
closed symmetric operators: if a restriction removes `m` graph-domain
directions, its image lies in a closed subspace of codimension `m`, and the
restricted domain is dense there, then its deficiency indices equal those
of the original operator. Applied to `S_K` and `T0`, both codimensions are
two by HP-95.136/.172/.173, so `n_±(T0)=n_±(S_K)`. This does not compute
their common value or decide the Green-trace component-survival question
HP-95.242. Details: `research/operators/HP95-253-balanced-codimension-deficiency-invariance.md`.

The preceding HP-95.252 correction regularity result remains in force:
`T_L:H0^1 -> H^sigma` for `sigma<71/84`, with finite-energy crossover
`s=29/42`; it does not settle exact range membership. The active acceptance
question remains HP-95.242. Next characterize the deficiency indices of
`S_K` directly from its Sonine support conditions, while keeping the
component-survival criterion separate.

## Prior checkpoint — HP-95.252 / Campaign XCV

Applied Bourgain's unconditional critical-line bound
`|zeta(1/2+it)| <<_eps |t|^(13/84+eps)` to the first correction map:
`T_L:H0^1 -> H^sigma(0,2L)` bounded for every `sigma<71/84`, improving
HP-95.251's convexity-level `H^(5/8)` bound. The finite-energy measure
baseline remains `H^sigma` a.e. for `sigma<(1+s)/2`; the two bounds meet
when `s>=29/42`. For the middle-third Cantor example, available energies
are below this threshold, so this stronger comparison does not decide its
range membership. No exact range, paired compatibility, HP-95.242 graph
criterion, spectral correspondence, or RH conclusion follows. Literature
checked against Bourgain's primary paper and a 2025 survey; manual derivation,
not Lean or independently reviewed. Details:
`research/operators/HP95-252-bourgain-regularity-frontier.md`.

**Active acceptance question remains HP-95.242:** decide whether the exact
coupled equations force source regularity or admit a violating pair. Next
seek an exact range invariant or target-specific cost bound for the
finite-energy atomless source; further Sobolev sharpening alone is not an
acceptance result.

## Prior checkpoint — HP-95.251 / Campaign XCV

Audited the first-channel correction bound: the convexity exponent gives
`T_L(H0^1) subset H^(5/8)(0,2L)`, sharpening HP-95.216's `H^(1/2)`
statement. For a finite-energy derivative measure, scale averaging gives
baseline regularity `H^sigma` a.e. for every `sigma<(1+s)/2`. If its energy
exponent has `s>1/4`, the baseline reaches `H^(5/8)` a.e. too. Thus the
Cantor example passes the first-component regularity gate; exact `Ran(T_L)`
membership and paired Sonine compatibility remain open. Details:
`research/operators/HP95-251-five-eighths-regularity-crossover.md`.

HP-95.244 proves a separate source-only negative control: at every fixed
scale an explicit even step source with a smooth correction lies in the
exact zero-moment weighted space but outside `H^1(I)`. Its co-Poisson image
lies in `K0` but outside `Dom(S0)`. A modulated sequence also rules out a
uniform source-only regularity estimate. This rules out deriving source
regularity from `D_a` and the two moments alone;
it does not supply the complementary `c` channel or the coupled generator
cancellation required for a Green-trace witness. Details:
`research/operators/HP95-244-rough-zero-moment-sources.md`.

HP-95.245 extends the first-channel `H^(1/2)` obstruction to finite
piecewise-`C^2` sources with interior jumps at fixed normalized locations.
At almost every scale, each jump's logarithmic local pairing dominates
the other jumps' oscillatory cross-pairings. This excludes the explicit
HP-95.244 step source from the HP-95.217 paired range for almost every
scale, despite its zero outer endpoint values. General rough sources remain
uncovered. Details: `research/operators/HP95-245-interior-jump-range-obstruction.md`.

**Active question remains HP-95.242:** determine whether the exact coupled
equations force source regularity, or construct an exact admissible pair
failing it. Approximate membership and the endpoint-tail result are not
enough.

## Prior checkpoint — HP-95.242 / Campaign XCV

HP-95.242 identifies an equivalent graph criterion: Green-trace vanishing
is equivalent to `P0(D_E) subset Dom(S0)`, to splitting of the zero-residue
operator domain, and by closed graph to a bounded projection between the
two graph-norm domains. In source coordinates this asks whether the exact
annihilator and coupled-domain equations force `h in H0^1(I), h' in D_a`.
The estimate or an exact counterexample remains open. Details:
`research/operators/HP95-242-graph-projection-domain-criterion.md`.

Next test the source-regularity implication in HP-95.174; approximate
solutions do not establish domain preservation or a counterexample.

## Prior checkpoint — U76-26 / Campaign LXXVI

Directly assembled and certified the full 52x52 odd source-form block on
indices 1,...,103 odd at h=251/100. Symmetric pivoted interval LDL succeeds
at 512 and 768 bits; the final pivot is about 1.31014e-50, and the
determinant product about 2.14591e-235. Both runs contain the stored exact
G11/G13/G33 comparators. Natural-order LDL is inconclusive because interval
width obscures pivots, not because it found a negative direction. This is a
single finite block; only three entries have stored comparator checks, the
even block was subsequently certified in U76-27, and analytic window
dependence remains open. No RH or Hilbert–Pólya correspondence follows.
Full report and hashes:
`research/positivity/U76-26-full-odd-52-source-form.md`. U76-28 later closed
the audit with the source-to-LXXV transformed-matrix map unresolved.

## Prior checkpoint — U76-25 / Campaign LXXVI

Assembled the direct original-form odd block on indices 1,3,5,7 using both
stable kernel tails. At 256-bit Arb, all four LDL pivots are strictly
positive, from about 6.95e-2 down to 1.57e-8; the determinant product is
positive at about 1.30e-20. The 3x3 leading determinant was also computed
by two cofactor expansions with overlap. G11/G13/G33 match their stored
exact comparators; the other entries have no stored comparator here. This
is a 4x4 fixed-window source-form result, not full-sector verification.
At that checkpoint the next step was to extend the odd block; U76-26
subsequently completed the 52x52 odd block. Details:
research/positivity/U76-25-odd-4x4-stable-ldl.md.

## Prior checkpoint — U76-24 / Campaign LXXVI

Derived and implemented a stable expansion for the diagonal M_n(a) tail.
The apparent r=1 Hurwitz-zeta poles cancel exactly between the first and
third algebraic series; the code applies that cancellation before interval
evaluation and rejects nonfinite output. At 256 bits the stable and order-
900 endpoint-IBP intervals overlap for n=1,2,3; finite tight intervals were
also computed for n=101,103. This is still only a scalar kernel component.
Next assemble both stable kernel evaluators into larger source-form blocks.
Details and preserved initial failed run: research/positivity/U76-24-certified-diagonal-tail.md.

## Prior checkpoint — U76-23 / Campaign LXXVI

The split-tail scalar evaluator was substituted into the odd original-form
G_13 kernel. Its Q_1/Q_3 intervals overlap the independent endpoint-IBP
values, and the resulting G_13 interval is contained in the stored exact
comparator. The archimedean/prime/form assembly is inherited from the prior
direct G_13 evaluator, so this is a controlled kernel substitution, not a
fresh full-entry derivation. Next test a larger block and stabilize the
diagonal tail. Details and hashes:
research/positivity/U76-23-g13-split-tail-substitution.md.

## Prior checkpoint — U76-22 / Campaign LXXVI

The split-tail evaluator for the scalar sine-Laplace series now uses a
Hurwitz-zeta power tail plus 40 explicit exponential endpoint corrections
and a geometric remainder. At h=251/100 its 256-bit intervals overlap an
independent endpoint-IBP expansion for n=1,2,3; it also gives a tight
enclosure at n=101. This is an evaluator component only: no new Gram entry
or positivity claim. Next substitute it into original-form off-diagonal
entries, compare G_13, then extend the principal block. Details, command,
hashes and raw output: research/positivity/U76-22-certified-sine-laplace-tail.md.

## Prior checkpoint — U76-21 / Campaign LXXVI

An independent 256-bit FLINT/Arb implementation evaluates the original-form
odd (1,3) block at h=251/100; all entries G_11, G_13, G_33 are contained
in their exact stored comparator intervals, and the determinant lower
bound is 1.71252336547124569886409793881043991878000494680853804944120428388839290487094e-6.
This advances the low-block audit only. Full even and odd 52-dimensional
source-form reconstruction and positivity remain unverified. Next derive a
high-frequency stable, certified Laplace-tail evaluator. Details:
research/positivity/U76-21-independent-arb-odd-2x2.md.

## Prior checkpoint — HP-95.240 / Campaign XCV

The HP-95.239 high-frequency approximate-kernel sequence admits a direct
quantitative estimate: under the recorded zeta growth bound
|zeta(1/2+i tau)| <= C(1+|tau|)^(3/8), the compact-interval component is
O(T^(-5/8)) and the Hardy component is O(T^(-1)). Thus
||A_L u_T||=O(T^(-5/8)) for normalized compactly supported modulations.
This refines the rate only; distance to the infinite-dimensional kernel,
closed range, the target's exact range membership, and any
Hilbert–Pólya correspondence remain unresolved. Details:
research/operators/HP95-240-quantitative-soft-mode-rate.md.

## Prior checkpoint — B1-26 / Campaign XCVII

For `T>=1` and support radius `d`, the positive normalized bump
`h_delta(x)=delta^-1 phi(x/delta)` with
`delta=min(d/2,1/(2(T+1)))` satisfies
`|H_h(-z_rho)| >= (7/8)exp(-delta/2)` for every centered zero of height at
most `T`. For any fixed compactly supported `C^1` profile, integration by
parts gives an `O_h(1/|gamma|)` transform bound uniformly in the critical
strip. Thus the finite-height witness has explicit growing derivative costs,
and no fixed profile can have a positive lower bound over all zeros; B1-24
only needs pointwise nonvanishing. Details:
`research/positivity/B1-26-quantitative-finite-height-profile.md` and
`research/CAMPAIGN-97.md`.

## Prior checkpoint — HP-95.239 / Campaign XCV

For every fixed `L`, compactly supported modulations normalized in `H0^1`
give a weakly null unit sequence `u_T` with `A_L u_T -> 0`: compactness
handles the interval component, while the Hardy component is
`O(T^-1)`. If `ker(A_L)` is finite-dimensional this would imply nonclosed
range; at common generic scales HP-95.232 gives infinite kernel, so no such
conclusion follows there. The sequence does not decide membership of the
specific target. Details:
`research/operators/HP95-239-high-frequency-soft-modes.md`.

## Prior checkpoint — HP-95.238 / Campaign XCV

For the full Hardy-space Toeplitz compression `T_(m_L)`, normalized
rational Hardy packets centered at `T_n->infinity` with width
`b_n=theta_L'(T_n)^(-2)` become weakly null approximate eigenvectors at
every `|lambda|=1`. Thus `T_(m_L)-lambda I` is not Fredholm on the full
Hardy space. Their reflected `H0^1` norms grow like `T_n`, and the coupled
compact interval channel is uncontrolled; this is not a conclusion about
`A_L` or its exact range. Details:
`research/operators/HP95-238-essential-toeplitz-spectrum.md`.

## Prior checkpoint — HP-95.237 / Campaign XCV

For the HP-95.236 gamma-phase Toeplitz symbol, logarithmic differentiation
and the trigamma series show that the phase derivative is strictly
increasing on positive frequencies, begins negative, and tends to infinity.
It has a unique positive stationary point `tau_L`, with
`tau_L=2pi/a^2 (1+O(a^4))` as `a=exp(-L)->0`; symmetry gives the negative
counterpart. This isolates a candidate scale for local defect estimates,
but proves no range or Fredholm result. Details:
`research/operators/HP95-237-unique-stationary-frequency.md`.

## Prior checkpoint — HP-95.236 / Campaign XCV

HP-95.217's second channel is the Toeplitz compression
`T_(m_L)h=Pi_+(m_L h)` on reflected upper-Hardy data, with unimodular symbol
`m_L(tau)=exp(-2iLtau)chi(1/2-itau)`. Stirling gives phase
`tau log(tau/(2pi))-(1+2L)tau-pi/4+O(1/tau)`, so the symbol has no limit at
infinity and the standard continuous-symbol Fredholm shortcut does not
apply. This is a reformulation and route limitation only; generalized
oscillatory-symbol methods remain open. Details:
`research/operators/HP95-236-toeplitz-form-of-sonine-channel.md`.

## Prior checkpoint — HP-95.235 / Campaign XCV

For `A_L:H0^1 -> L2(0,2L) direct-sum H2_+`, let `B_L=A_L A_L*` and
`mu_y` be the spectral measure of the exact paired target `y_L`. By polar
decomposition and the spectral theorem, `y_L` is in the exact range iff
`integral_(0,||B_L||] t^-1 d mu_y(t)` is finite. Tikhonov corrections have
norm square `integral t/(t+lambda)^2 d mu_y` and residual square
`integral lambda^2/(t+lambda)^2 d mu_y`. This isolates the unresolved
small-spectrum target mass, but no such estimate or preimage is known.
`B_L` is only an auxiliary range diagnostic, not a Hilbert–Pólya operator.
Details: `research/operators/HP95-235-resolvent-spectral-range-criterion.md`.

## Prior checkpoint — HP-95.234 / Campaign XCV

For the exact paired target `y_L` and the HP-95.217 map
`A_L:H0^1 -> L2(0,2L) direct-sum H2_+`, define the least `H0^1` norm
`kappa_L(epsilon)` among corrections with output error at most epsilon.
HP-95.234 proves exact range membership iff these costs remain bounded as
epsilon tends to zero; otherwise they diverge. HP-95.219 only establishes
that each positive-tolerance feasible set is nonempty. Its support-preserving
mollifier has `H0^1` cost `O(delta^-1)` and a low-frequency plus `L2`-tail
error bound in terms of `G0` and `conjugate(Z) G0`. Classical zeta second/fourth
moments further give the nondecisive upper bound
`kappa_L(eta)=O(eta^-3 log^4(2/eta))`; this does not imply growth of the
true minimum cost. At
common generic scales, any exact solution set retains the infinite-dimensional
homogeneous freedom from HP-95.232. Details:
`research/operators/HP95-234-quantitative-exact-range-criterion.md`.

## Prior checkpoint — HP-95.233 / Campaign XCV

**Latest result:** The HP-95.230 audit corrected HP-95.100's use of the
analytic kernel diagonal as an evaluator norm; its rational-function
nonvanishing argument survives by Burnol minimality and kernel-section
nonvanishing. All direct Burnol-kernel uses were classified, and the
withdrawal of HP-95.193/.194 remains in force. Then rank-nullity upgraded
HP-95.229: for every `0<a<1`, `C_a intersect Dom(A_0)` is
infinite-dimensional. The proof uses the exact two-constraint criterion
for finite evaluator sums, at most two further constraints to remove
`U_a`, and minimality for injectivity. It is a manual argument, not
Lean-checked or independently human-reviewed. This is a linear homogeneous
slice result; it does not decide the prescribed endpoint-tail affine
intersection. At common generic scales, HP-95.222 identifies the paired
map's homogeneous kernel with the zeta-weighted multiplier-domain channel.
HP-95.231's frequency-domain slice embeds in that channel by the `3/8`
critical-line zeta bound, so HP-95.232 proves `ker(Atilde_L)` is
infinite-dimensional there. Only this inclusion, not a reverse inclusion,
is proved. Its generator-domain image lies in `H0^1`, so any affine
intersection, if it exists, has infinite-dimensional freedom; existence is
still unsettled. Details:
`research/operators/HP95-230-hermitian-kernel-orientation-downstream-audit.md`,
`research/operators/HP95-231-infinite-dimensional-graph-domain-channel.md`,
and `research/operators/HP95-232-paired-homogeneous-kernel-infinite-dimensional.md`.

The critical-line evaluator estimate was independently rederived after the
kernel-orientation correction. Its exact norm square is
`2 Re(E_a'(rho) conjugate(E_a(rho)))`; the differentiated Burnol formula
gives the corrected `|gamma|^(-1/4) sqrt(log|gamma|) exp(-pi|gamma|/4)`
upper bound. The resulting fixed-witness dyadic moment still grows, with
exponent `2M-5/2+epsilon` plus a logarithm even on the RH-conditional
separated family. The old HP-95.193/.194 exponents are withdrawn. Details:
`research/operators/HP95-233-corrected-critical-line-evaluator-scale.md`.

**Next:** analyze the actual affine endpoint-tail intersection using this
infinite-dimensional graph-domain slice, without inferring intersection
from dimension alone. No Green witness, self-adjoint operator, spectral
correspondence, or RH conclusion is established.

## Prior checkpoint — HP-95.229 / Campaign XCV

Corrected HP-95.229 derives the exact two-value criterion for finite
combinations of `k=0` projected evaluators to lie in `Dom(A_0)`; three give
a nonzero domain vector and five give one in `C_a intersect Dom(A_0)`.
The initial version omitted conjugation in Burnol's Hermitian kernel and is
superseded in the corrected artifact. HP-95.231 strengthens the conclusion
to an infinite-dimensional slice. The endpoint-tail affine condition
remains open.

## Prior checkpoint — HP-95.228 / Campaign XCV

**Latest result:** HP-95.228 proves every individual projected
zero-evaluator lies outside `Dom(A_0)`. It is an adjoint eigenvector of the
dense symmetric restriction on `K_a`; if it were in the domain, it would
be an eigenvector of ambient frequency multiplication, which has empty
point spectrum. Burnol's minimality ensures it is nonzero. This leaves
graph-regular combinations open. HP-95.227 separately shows that for each
simple zero, Burnol's explicit dual evaluator `zeta(s)/(s-rho)` at `a=1`
is outside the generator domain: the bare Mellin domain weight is
asymptotically neutral and leaves the
non-square-integrable critical-line zeta function. This excludes that
unprojected candidate family only. HP-95.226 gives an explicit,
parity-stable infinite-dimensional closed subspace for a multiplication
operator whose intersection with the operator domain is `{0}`. This
falsifies the dimension-only regularization inference; it is an abstract
negative control, not a result about `C_a`. The actual graph-domain slice
and affine intersection remain unresolved.

**Next:** continue the HP-95 operator route toward the actual Green-trace
range, retaining its domain and spectral-correspondence gaps. HP-95.213
constructs a lower-Hardy channel transform that cancels the endpoint tail
for every endpoint pair in the support-only model; HP-95.214 classifies all
such solutions as `G0+Fourier(H0^1(0,infinity))`. HP-95.215 proves the
canonical `G0` lies in the `L2` multiplier domain by Ingham's fourth
moment. HP-95.216 extends this to all Sobolev perturbations and proves the
interval annihilator correction map is compact. HP-95.217 expresses the
Sonine condition as a second shifted Hardy projection, giving an exact
paired range equation for the specific baseline targets. HP-95.218
characterizes the paired map's adjoint kernel by distributional support of
`Z Fourier(phi_0)+2 pi J_L psi` in `(-infinity,0]`, with the factor `2 pi`
fixed by the Fourier normalization. HP-95.219 proves the specific paired
target lies in the norm closure of the range. HP-95.221 strengthens this to
a graph-core theorem: `H0^1(0,infinity)` is dense in the full half-line
zeta-multiplier domain, by support-preserving translation and mollification.
The paired map's range closure therefore agrees with that of its graph-domain
extension. HP-95.220 reduces exact membership to an affine intersection with
the homogeneous kernel; HP-95.222 identifies that kernel at generic scales
with the multiplier-domain part of the evaluator-orthogonal Sonine channel
`C_a=K_a intersect P_a^perp`. The prescribed endpoint-tail intersection is
undetermined. HP-95.225 proves the abstract evaluator-orthogonal Sonine
channel `C_a=K_a intersect P_a^perp` is infinite-dimensional for every
`0<a<1`, by combining Burnol's minimal projected-evaluator system with
HP-95.183's channel decomposition and HP-95.87's rank-two bound. This does
not prove its zeta-multiplier slice meets the endpoint-tail affine class.
HP-95.224 proves that any exact nonzero-endpoint solution at a common generic
scale can be paired with a smooth zero-moment source and projected to a
pure-Green parity witness with the required summed-domain cancellation.
Exact paired membership remains unresolved. HP-95.223 proves the source-
density and parity hypotheses hold simultaneously on a dense, full-measure
set, without excluding any particular parameter. These transfer conclusions
are conditional; no actual witness, operator, or spectral correspondence
has been constructed. HP-95.226 shows abstract infinite dimension and
parity symmetry cannot by themselves imply a nontrivial multiplier-domain
slice; HP-95.227 also rules out the direct simple-zero dual vectors as
domain-regular candidates. The projected-evaluator graph norm and actual
zeta-constrained affine intersection remain the target.

## Prior checkpoint — B1-25 / Campaign XCVI

Independent audit of the fixed-width paired-positivity converse in B1-24
confirms that its Landau argument handles an unattained supremum of centered
zero real parts. The nonzero pole series rules out an infinite Laplace
abscissa, forces that abscissa to equal the supremum, and is regular at the
positive real supremum, giving the contradiction. The audit is manual and
conditional on the unconditional zero-side Weil representation; it is not a
proof of RH or machine checked. Details:
`research/positivity/B1-25-landau-edge-audit.md` and
`research/CAMPAIGN-96.md`.

**Next:** Campaign XCVII studies quantitative finite-height versions of the
Baire nonvanishing profile and tests whether they add anything beyond
finite verification. The all-zeros step remains essential to B1-24. This
follow-up is completed at its stated finite-height scope in B1-26.

## Prior checkpoint — U76-20 / Campaign LXXVI

Independent local interval implementations now enclose the original-form
entries `G_00`, `G_02`, and `G_22` at `h=251/100`. The direct `G_02/G_22`
Arb intervals and persisted MPFR/GMP `G_00` interval give an outward
determinant lower bound `5.839016168591213307410054193893780614259e-7` for
the even `(0,2)` principal block. Both Arb entries lie inside their exact
stored compressed comparators. The G02 and G22 implementations each caught
and corrected an arithmetic bug before passing. These checks rely on recorded
source-form reductions; they do not verify either full 52-by-52 matrix or the
complete original-form map. Details:
`research/positivity/U76-18-independent-mpfr-g00.md`,
`research/positivity/U76-19-independent-arb-g02.md`, and
`research/positivity/U76-20-independent-arb-even-2x2.md`.

**Next:** pursue the B1 analytical extension campaign: test whether a
cancellation-aware tail inequality can extend positivity beyond finite
windows without repeated endpoint computation. Preserve LXXVI as an open
source-form audit; full 52-dimensional even/odd verification remains unmet.

## Prior checkpoint — U76-17

The source audit of fixed-point primitives and pinned local replay are
recorded in `research/positivity/U76-17-fixed-point-primitives-and-local-replay.md`.
The replay reproduced the existing JavaScript output but was not an
independent implementation.

## Parallel active checkpoint — HP-95.208

Gram orthogonalization decomposes the evaluator projection tail into exact
nonnegative innovation energies. Contractivity gives `||q_a|| <=
1/(sqrt(2) a)`, so a certified partial sum above `epsilon^2/(2a^2)` falsifies
relative error `epsilon` at that scale. This bound does not decay at the
endpoint; HP-95.199 gives only qualitative `||q_a|| -> 0`. Finite partial
sums do not upper-bound the infinite remainder. Details:
`research/operators/HP95-208-evaluator-tail-increment-test.md`.

**Next:** pursue the actual domain-trace question HP-95.180/.174 and its
weighted-frequency cancellation criterion; projected-zero Gram blocks and
an endpoint evaluator-tail rate remain unavailable.

## Prior checkpoint — HP-95.207

For the HP-95.183 projected-evaluator correction, the normalized Mellin
modulus error from truncating to N evaluators is at most
`delta_(a,N)/||q_a||`, where `delta_(a,N)` is the omitted projection tail.
This exact reduction identifies the missing uniform estimate; the tail is
known only to vanish for each fixed a. Details:
`research/operators/HP95-207-normalized-evaluator-tail-criterion.md`.

**Prior checkpoints:** HP-95.206 proves projection collapse alone cannot
decide the phase-modulus question; HP-95.205 gives its exact modulus
criterion. Details: `research/operators/HP95-206-endpoint-collapse-does-not-control-phase-moduli.md` and
`research/operators/HP95-205-mellin-phase-transport-criterion.md`.

**Next:** bound `delta_(a,N)/||q_a||` for an explicit scale-dependent N,
using HP-95.186's finite Gram formula and the full evaluator tail.

## Prior checkpoint — HP-95.203

The canonical dilation `D_(1/a)` normalizes the physical support gap of
`K0(a)` to one, but changes the Fourier gap to `a^2`. Mellin scaling
preserves all zero jets. The transported spaces are nested and collapse
strongly to zero at `a=1`, so normalized deficiency vectors still escape
weakly. Dilation preserves the differential action and each-scale Green
pairing but does not fix the operator domain or establish resolvent
convergence. Details:
`research/operators/HP95-203-support-normalizing-dilation-collapse.md`.

**Next:** any viable alternative transport must be nontrivial in the limit
and include explicit maps of operator domains and Green forms.

## Prior checkpoint — HP-95.202

For generic scales, any self-adjoint extension of the restriction on
`K0(a)`, embedded into ambient `L2` by assigning a fixed scalar on
`K0(a)^perp`, converges in strong-resolvent sense to that scalar operator.
The resolvent estimate is independent of the extension choice, so this
fixed-complement padding loses all internal spectral data as `a->1-`.
This does not exclude different Hilbert-space identifications or transports.
Details: `research/operators/HP95-202-trivial-padded-strong-resolvent-limit.md`.

**Next:** only pursue a transported limit with an explicit map on domains
and Green forms; vector renormalization or complement padding alone cannot
retain the spectral data.

**Literature watch (2026-12-04):** CMI has acknowledged the Alpöge RH proof
announcement while stating that rigorous human understanding remains in
progress. Recent human-readable reconstructions isolate an arithmetic
estimate they do not prove; this does not supply an HP-95 operator map. The
dedicated integration branch remains parked. Details:
`research/discovery/2026-12-04-alpoge-claim-screen.md` and the selective
transfer triage at
`research/discovery/2026-12-04-alpoge-transfer-triage.md`. The inspected
branch documents give no exact arithmetic-to-Weil form identity or
domain-compatible operator map.

## Prior checkpoint — HP-95.201

If the ambient projections onto `K0(a)` converge strongly to zero, unit
vectors in these subspaces are weakly null. A family of unitary transports
that converges strongly to a unitary preserves this weak escape, so it cannot
send the normalized HP-95.182 deficiency line to a fixed nonzero limit.
This rules out only strongly convergent ambient unitaries; general operator
resolvent limits remain open. Details:
`research/operators/HP95-201-obstruction-to-strong-unitary-transport.md`.

**Next:** assess transports without a strong unitary limit and analyze their
domains/Green forms directly; do not infer resolvent convergence from vector
transport alone.

## Prior checkpoint — HP-95.200

Because the projections onto `K0(a)` converge strongly to zero, every unit
vector in these subspaces is weakly null as `a->1-`. Where the HP-95.182
power projection is nonzero, its normalized deficiency representative and
its rank-one line projection therefore converge weakly/strongly to zero in
the natural ambient `L2` embedding. No nonzero strong limit exists there;
scale-dependent unitary transports remain possible but must also carry
domains and Green forms. Details:
`research/operators/HP95-200-weak-escape-of-deficiency-lines.md`.

**Next:** determine whether a mathematically natural unitary transport can
retain the deficiency channel and yield resolvent convergence; otherwise
record the natural embedding as a no-go for a nonzero deficiency limit.

## Prior checkpoint — HP-95.199

The co-Poisson zero-corrected spaces `K0(a)=K_a intersect P_a` are nested
decreasing as `a` increases: their zero-jet constraints are independent of
the scale. Burnol's Theorem 3.1 makes the zeta evaluators complete in `L_1`
at `a=1`, so the intersection of all `K0(a)` for `a<1` is zero. The
monotone projection theorem gives `Pi_(K0(a))->0` strongly. Since the
HP-95.182 input `phi_a=1_(a,infinity)t^(-3/2)` also converges in `L2`, its
projected vector tends to zero in norm. No rate or normalized deficiency
line/operator convergence follows. Details:
`research/operators/HP95-199-co-poisson-channel-collapses-at-endpoint.md`.

**Next:** HP-95.200 shows normalized lines are weakly null in the natural
embedding; a transported operator limit remains open.

## Prior checkpoint — HP-95.198

Using the block-Fredholm projector for `K_a=(L2(0,a)+F L2(0,a))^perp`,
rescale its cosine compression to `(0,1)`. The kernel varies continuously
in Hilbert–Schmidt norm, so Burnol's strict contraction at `a=1` is uniform
near one. The ambient Neumann series then proves `Pi_(K_a)->Pi_(K_1)`
strongly in `L2(0,infinity)`. This supplies a common-space limit for the
first Sonine projection only; it does not control evaluator correction or
operator resolvents. Details:
`research/operators/HP95-198-strong-limit-sonine-projections.md`.

**Next:** HP-95.199 proves strong collapse of the evaluator-corrected
subspaces; rates, normalized deficiency lines and operator resolvents remain
open.

## Prior checkpoint — HP-95.197

Rescaling Burnol's finite cosine operator to `(0,1)` makes its kernel
continuous in scale; Burnol's strict contraction bound gives uniformly
bounded Fredholm resolvents near `a=1`. The resulting Sonine sources have
uniform `C1` bounds, yielding a uniform `O(1/t)` tail for
`psi_+^a-psi_-^a`. This makes the HP-95.195 phase asymptotic uniform near
one. Any moving-scale candidate whose count matches the Riemann–von
Mangoldt count within `O(log T)` must satisfy
`1-a_T=O(log(T)/T)`. This does not prove operator convergence. Details:
`research/operators/HP95-197-uniform-scale-phase-near-one.md`.

**Next:** identify the changing de Branges spaces in a common Hilbert space
and test strong/norm resolvent convergence. Only a fixed-operator limit can
address the Hilbert–Pólya objective.

## Prior checkpoint — HP-95.196

At the endpoint `a=1`, the structure-function phase satisfies
`phi_1(T)=theta(T)+o(1)`. An exact match of a fixed extension spectrum with
the zeta ordinates would force `exp(2i theta(gamma_n))` to converge to a
constant. Arias de Reyna's unconditional `kappa=1` mean theorem says its
average tends to zero. Thus under RH no endpoint extension has exactly the
zeta ordinate set; no simplicity assumption is needed. Together with
HP-95.195 this closes fixed `0<a<=1` Burnol phase extensions (unconditionally
for `a<1`, RH-conditionally for `a=1`). Details:
`research/operators/HP95-196-scale-one-phase-equidistribution-obstruction.md`.

**Next:** HP-95.197 establishes a uniform phase estimate and necessary
counting rate; common-space operator convergence remains unresolved.

## Prior checkpoint — HP-95.195

Derived the phase of Burnol's Sonine de Branges structure function at fixed
scale `0<a<1`: `phi_a(T)=theta(T)-T log(a)+o(1)`. Every canonical phase
spectrum therefore has an extra `(-log a)T/pi` eigenvalue count relative to
the Riemann–von Mangoldt count. Since zeta's distinct-zero count is no larger
than its multiplicity-counted count, no such fixed subunit-scale extension
can realize the zeta zero set. This is a no-go for this candidate family,
not for other Hilbert–Pólya models. Details:
`research/operators/HP95-195-burnol-scale-phase-density-obstruction.md`.

**Next:** examine the exceptional endpoint `a=1`, where the linear count
drift cancels. Derive the exact phase-congruence condition for a spectral
match and determine whether Burnol's formula supplies more than matching
the leading zero density.

## Prior checkpoint — HP-95.194

The exponents below are superseded by HP-95.233. Its corrected dyadic bound
is `O(T^(2M-5/2+epsilon) log T)` and remains growing for the optimistic
source estimate.

Audited known reciprocal-`zeta'` moment bounds against the HP-95.193
scale-invariant witness criterion. Under RH, the published `J_-1` upper
bound for well-separated zeros yields a dyadic contribution
`O(T^(2M-7/2+epsilon))`; even the optimistic `M=2+epsilon` source estimate
leaves `O(T^(1/2+epsilon))`, and close-pair zeros are not covered. Thus this
fixed witness route does not produce a global frame bound. This is a
conditional limitation of the method, not an obstruction to RH or to other
operator constructions. Details: `research/operators/HP95-194-negative-moment-obstruction.md`.

**Next:** the fixed-scale Burnol extension route is audited in HP-95.195/.196.
Its only remaining scale-based possibility is a parameter-dependent limit;
the evaluator-frame and weighted-source routes remain separate.

## Prior checkpoint — HP-95.193

The following diagonal and exponent are withdrawn; see HP-95.233.

The former calculation used `K_Ea(rho,rho)` instead of the Hermitian
diagonal and yielded an invalid norm bound. Details:
`research/operators/HP95-193-critical-line-evaluator-scale.md`.

## Prior checkpoint — HP-95.192

The support gap gives explicit evaluator-norm bounds when
`Re(rho)!=1/2`, using Mellin Cauchy–Schwarz and the functional equation.
The bound diverges on the critical line, so it does not cover the RH case.
Details: `research/operators/HP95-192-off-critical-evaluator-norm-bound.md`.

## Prior checkpoint — HP-95.191

Rescaling the finite Gram criterion shows normalized conditioning depends
on `||z_rho|| ||b_rho||`, not the raw witness norm alone. HP-95.189's raw
growth therefore does not reject its candidate as a normalized frame
witness. HP-95.186 supplies finite evaluator norms, but their asymptotics
remain open. Details:
`research/operators/HP95-191-scale-invariant-evaluator-conditioning.md`.

## Prior checkpoint — HP-95.190

Independent normalization audit corrected HP-95.188: the completed Mellin
transform is not unitary; its Gamma completion must be divided out in the
norm integral. The finite-block inequality is unchanged, and HP-95.189's
fixed-profile leakage lower bound was re-derived with the corrected norm.
Details: `research/operators/HP95-190-completed-mellin-norm-correction.md`.

## Prior checkpoint — HP-95.189

Tested a natural HP-95.188 witness choice: modulate one fixed compact
log-source profile by each simple-zero ordinate. A smooth infinite
convolution profile has Fourier tail bounded below by
`exp(-C sqrt(gamma)log gamma)`; the completed Mellin Gamma factor then
forces the raw witness norm to grow exponentially along any unbounded
simple-zero sequence. The normalized conditioning effect remains open.
Details:
`research/operators/HP95-189-frequency-modulated-witness-leakage.md`.

## Prior checkpoint — HP-95.188

Burnol's proof gives, for each simple zero, a Sonine-space biorthogonal
witness from `s(s-1) theta_hat(s) zeta(s)/(s-rho)`. Its Mellin norm yields
the finite-block bound `lambda_min >= 1/sum ||b_rho||^2`; no uniform bound
on these witness norms is known, and multiple-zero jets remain untreated.
Details: `research/operators/HP95-188-biorthogonal-witness-conditioning-criterion.md`.

## Prior checkpoint — HP-95.187

Burnol's primary-source Theorem 3.2 proves the projected zeta evaluators
are minimal but incomplete in `K_a` for `a<1`. Thus every finite Gram block
of distinct evaluator indices is positive definite, while no uniform
smallest-eigenvalue bound follows. Their orthogonal complement is the
co-Poisson channel `K0`. Details:
`research/operators/HP95-187-burnol-minimality-finite-gram-audit.md`.

## Prior checkpoint — HP-95.186

Derived an exact finite Gram/target-pairing formula for projected
evaluators from the HP-95.183 block projector. For `a<1/2`, Neumann
truncation approximates each projected vector with error at most
`(1+q)q^N/(1-q)||y||`, `q=||B_a||<=2a`. This controls finite entries,
not the infinite evaluator-span tail. Details:
`research/operators/HP95-186-projected-evaluator-fredholm-gram.md`.

## Prior checkpoint — HP-95.185

Finite spans of a countable dense projected-evaluator family converge
strongly to the full evaluator projection, so the HP-95.182 deficiency
vector is a norm limit of finite projections. Density gives no rate: an
explicit `ell2` example realizes any prescribed monotone residual sequence.
An effective bound needs additional frame/coefficient information for the
actual evaluator family. Details:
`research/operators/HP95-185-no-universal-evaluator-tail-from-density.md`.

## Prior checkpoint — HP-95.184

For `a<1/2`, the Sonine projection of the power function has a geometric
Fredholm-series tail bound with whole-space `L2` error
`(1+2a)(2a)^(2N)/((1-4a^2)sqrt(2)a)`. This controls only the first stage;
the infinite evaluator correction still has no tail bound. Details:
`research/operators/HP95-184-small-scale-sonine-projection-tail.md`.

## Prior checkpoint — HP-95.183

The projection onto `K0` factors through a compact Fredholm projector onto
`K_a`, then removes the closed span of all projected zero evaluators. The
second stage remains unevaluated. Details:
`research/operators/HP95-183-sonine-projection-evaluator-correction.md`.

## Prior checkpoint — HP-95.182

The generic `+i` deficiency vector of `S0` is the normalized ambient
projection of `1_(a,∞)t^(-3/2)` onto `K0`; the projection and trace range
remain unknown. Details:
`research/operators/HP95-182-projected-power-deficiency-vector.md`.

## Prior checkpoint — HP-95.181

The full trace image is invariant under a boundary complex structure and
cosine parity, so it is either zero or the entire two-dimensional Green
quotient. Equivalently, one nonzero witness forces both parity lines to be
full (applying `A0` produces the opposite-parity witness). Whether any
witness exists is still open. Details:
`research/operators/HP95-181-parity-paired-green-trace.md`.

## Prior checkpoint — HP-95.180

The pure-Green trace is equivalent to the Mellin value at `s=3/2` of the
projected output `P0(A0+i)k`: explicitly, its coefficient is a nonzero
constant times `∫[P0(A0+i)k](t)t^(-3/2)dt`. This integral is absolutely
convergent, but its value on the actual domain range is unknown. Details:
`research/operators/HP95-180-half-plane-mellin-trace-criterion.md`.

## Prior checkpoint — HP-95.179

The weighted source norm controls ordinary `L2(I)` by the closed graph
theorem, so the bounded extension of the `e^{-x}` moment in HP-95.178
coincides with literal `Fh(-i)` on every source. The constant is
non-quantitative. Details:
`research/operators/HP95-179-weighted-source-controls-L2.md`.

## Prior checkpoint — HP-95.178

The trace scalar is a nonzero constant times the bounded weighted-source
extension of `h↦∫h(x)e^{-x}dx`, applied to `T_a^{-1}P0(A0+i)k`. The ±i/2
moment terms vanish because this source is in `K0`. The range remains open.
Details: `research/operators/HP95-178-localized-exponential-trace-functional.md`.

## Prior checkpoint — HP-95.177

The trace scalar is an absolutely convergent weighted-frequency pairing
`(4 pi i)^(-1)∫(τ+i)H conjugate(C_+) dτ`, with `H` the actual coupled
vector's Fourier transform and `C_+` the deficiency transform. Its local
ODE alone does not determine the global transform. Details:
`research/operators/HP95-177-weighted-frequency-trace-pairing.md`.

## Prior checkpoint — HP-95.176

The generic Green trace has explicit deficiency coordinates. For unit
`y_±∈ker(S0*∓i)`, its coefficients on `P0k` are
`<A0k+i k,y_+>/(2i)` and `-<A0k-i k,y_->/(2i)`. Cosine parity links the two
coordinates, leaving one scalar per parity. Whether that scalar vanishes on
the actual zero-residue domain remains open. Details:
`research/operators/HP95-176-deficiency-coordinate-test-for-green-trace.md`.

## Prior checkpoint — HP-95.175

The source annihilator equation also proves that `C=K_a∩P_a^perp` is
generator-invariant on its own operator domain: `q_(A0c)=-i q_c'`, and a
distribution vanishing on the source interval has derivative vanishing
there. Together with HP-95.12 this makes both `K0` and `C` invariant
individually. A parity-compatible periodic-derivative counterexample shows
this still does not imply domain splitting: two reflection-stable,
non-domain channel vectors sum to an even domain vector. Thus the actual
Zetral Green-trace range remains the decision point. Details:
`research/operators/HP95-175-invariant-channels-domain-coupling.md`.

## Prior checkpoint — HP-95.174

The generic HP-95.173 Green trace now has an exact weighted-frequency
formulation. A core component is `T_a h` for a zero-moment source; the
orthogonal evaluator component `c` is characterized by
`F^{-1}(conjugate(zeta) F(Wc))=0` distributionally on the source interval.
The pair is a pure-Green witness exactly when each component separately
fails the generator domain test but their Fourier sum satisfies
`tau*(zeta*Fh+F(Wc)) in L2`. This identifies the needed high-frequency
cancellation but neither constructs it nor rules it out. Details:
`research/operators/HP95-173-zero-residue-domain-trace.md` and
`research/operators/HP95-174-frequency-cancellation-system.md`.

## Prior checkpoint — HP-95.172

The Sonine space now has the exact orthogonal decomposition
`K_a=K0 ⊕ (K_a∩P_a^perp) ⊕ P_K(P1)`. On the generic set the last channel
is two-dimensional and `R` is an isomorphism from it to `P1`. Thus the
zero-residue subspace is exactly the first two channels, and HP-95.171's
pure-Green witness is a graph-domain coupling pair `k0+c`: neither component
is individually in `Dom(A0)`, but their sum is. No such pair or domain
splitting theorem is known; if the zero-residue domain splits, the HP-95.170
slope condition remains. Details: `research/operators/HP95-172-orthogonal-sonine-channel-splitting.md`.

## Prior checkpoint — HP-95.171

HP-95.170's generic parity-image dimension test is now reduced to one exact
domain question: a parity block is full iff an admissible `k` has `Rk=0`
while `[P0k]` is a nonzero Green class. Equivalently, the `K0` component of
some domain vector in `K0+(K_a intersect P_a^perp)` leaves `Dom(S0)`. No such
vector is constructed yet; if both parity kernels have zero Green class, the
remaining question is the scalar graph-slope cancellation. This uses the
HP-95.169 generic hypotheses and does not apply at `a=1/2` until HP-95.168.
Full criterion and acceptance tests:
`research/operators/HP95-171-pure-green-kernel-criterion.md`.

Literature watch: selectively screened parked branch
`research/alpoge-integration` at `9870584c8554dad37958be60836b03dfa9c1b7b5`
and its transfer map. The reported Alpöge–Claude RH development is a major
external claim with source-reported Lean checks; no artifact was independently
replayed in this work batch. Its arithmetic determinant/lattice-volume
mechanism supplies no current HP-95 Hilbert-space intertwiner. The branch
remains parked; no campaign activation or branch switch.

## Prior checkpoint — HP-95.169

The generic joint residue/derivative image is now exactly `graph(T)` for an
explicit parity-swapping map `T` with `T^2=-(1/4)I`; both marginals are onto
and the graph gives two explicit coupled annihilators. The full
six-coordinate Green-defect image has codimension at least two. The Green
pairing on the actual image remains unresolved. This theorem applies on the
common generic set from HP-95.104 and HP-95.131. The half-scale marginal
results HP-95.166/.167 are established, but the full Green model at `a=1/2`
still requires HP-95.168's endpoint-density result. HP-95.170 reduces the
generic symmetry question to a dichotomy: a two-dimensional parity block
forces nonsymmetry; otherwise both are graph lines and one exact Green-slope
cancellation remains. Full derivations:
`research/operators/HP95-169-generic-joint-residue-image.md` and
`research/operators/HP95-170-green-cancellation-dichotomy.md`.

## HP-95.166 — Half-scale parity projections verified

Corrected the HP-95.124 Arb source normalization, removed a duplicate Arb
cleanup, audited the centered Taylor coefficients and Fredholm/Mellin tail
bounds, then reran in the pinned local `.#hp03` shell. Both parity
evaluations at the first certified critical-line zero exclude zero, proving
`0<alpha_±(1/2)<1`. Therefore each separate residue marginal maps onto
`P1` at `a=1/2`; this does not prove the joint map onto or settle the
`K0` Green obstruction. Exact output:
`experiments/results/hp95-166-corrected-half-scale-witness.txt`;
derivation/audit: `research/operators/HP95-166-half-scale-parity-projection-witness.md`.

**Next:** evaluate the center determinant `Delta(1/2)` if tractable. HP-95.160
is presently established at generic scales; the half-scale Green-defect
application first needs HP-95.168's independent density gate.

## HP-95.167 — Audit of the half-scale derivative marginal

Independently rederived HP-95.136's annihilator identity for
`R A_0(D_K)`: its orthogonal complement is exactly
`P1 intersect K_a^perp`, because the only adjoint-kernel line is the center
Mellin evaluator and that line has nonzero `K0` component, whereas
`P_K(P1)` is orthogonal to `K0`. Thus the derivative marginal is onto iff
both parity projections survive. HP-95.166 supplies `0<alpha_±(1/2)<1`, so
the derivative marginal is indeed onto at the half-scale, independently of
the zeroth-order residue marginal. This does not imply joint surjectivity or
symmetry. The audit also removes stale contradictory half-scale statements
from HP-95.136. Details: `research/operators/HP95-167-derivative-marginal-audit.md`.

**Next:** HP-95.160 remains actionable at generic scales. At the half-scale,
first settle HP-95.168's `Dom(A_0) intersect P_a` density gate; the marginal
results alone do not establish the dense `K0` domain required by the Green
quotient.

## HP-95.168 — Half-scale density prerequisite audit

The generic full-defect framework HP-95.115/.117/.118/.160 depends on
`closure(Dom(A_0) intersect P_a)=P_a`, which HP-95.104 establishes only
outside an unidentified at-most-countable exceptional set. Burnol's
Theorem 6.28 explicitly allows strict `W_a subset W'_a` at exceptional
parameters; the checked source does not exclude `a=1/2`, and repository
search found no separate half-scale proof. Thus HP-95.166/.167 establish
half-scale marginals but do not yet license the full six-coordinate Green-
defect model there. This is an applicability gap, not evidence that density
fails. Details: `research/operators/HP95-168-half-scale-density-gate.md`.

**Next:** prove or disprove `W_(1/2)=W'_(1/2)` in Burnol's weighted
entire-function norm; continue HP-95.160 independently on the established
generic-scale set.

## HP-95.169 — Generic joint residue image determined

Restricted HP-95.90's exact parity adjoint identities from the dense
co-Poisson domain `D_P` to `D_K`. This gives
`S_K* P_K s_±=(i/2)P_K s_∓` and two explicit independent annihilators
`(p,q)=(-(i/2)s_∓,s_±)` of `(Rk,R A_0k)`. On the common generic set where
HP-95.104 density and HP-95.131 strict projection bounds hold, `R(D_K)=P1`;
the two annihilators therefore determine the joint residue/derivative image
exactly as `graph(T)` for a parity-swapping map with `T^2=-(1/4)I` (both
marginals onto, joint map not onto).
Via HP-95.162 this also yields `dim(E/Dom(S0))>=2` on that generic set.
They extend with zero Green functional to two constraints on HP-95.118's
full six-coordinate data image, proving codimension at least two. No
quotient-symmetry conclusion follows, since the Green form may cancel on
the actual image. Proof and sign audit:
`research/operators/HP95-169-generic-joint-residue-image.md`.

**Next:** evaluate the Green-plus-rank-two form on the actual two-plane
parity images, and determine how its Green coordinate varies along each
image line. At `a=1/2`, first settle HP-95.168's density gate.

## HP-95.165 — Discrete exceptional scales for the center mode

Rewrote Burnol's exterior Mellin correction as a full cosine Mellin
transform minus a compact integral. The fixed-space finite-cosine
Fredholm family and both scalar terms are real-analytic in `a` on `(0,1)`;
therefore the HP-95.164 determinant is real-analytic. Its nonzero small-scale
leading exponential polynomial shows it is not identically zero, so its
zeros are discrete. Center-mode membership is confined to this
measure-zero exceptional set. The scale `a=1/2` and all other adjoint modes
remain unresolved. Full proof: `research/operators/HP95-165-analytic-exception-set.md`.

**Disposition:** the half-scale marginal projection prerequisite is now
verified in HP-95.166. `Delta(1/2)` and the full annihilator remain open.

## HP-95.164 — Small-window exclusion of the center-mode candidate

The HP-95.163 membership `Q1 y0 in U` forces a two-zero determinant
`Delta(a)=0`. Its small-window leading term is a nonzero real exponential
polynomial, with highest-frequency coefficient proportional to the
difference of two distinct critical-line ordinates. Thus the center mode is
excluded on a relatively dense subset and, separately, a positive-lower-
density subset of sufficiently small logarithmic scales. This does not
compute the full annihilator or establish quotient nonsymmetry. An
independent sign audit corrected HP-95.28's leading kernel phase; its 3x3
nonvanishing conclusion survives with the extreme frequency relabeled.
Full derivation and audit: `research/operators/HP95-164-small-window-center-mode-determinant.md`;
corrected formula: `research/operators/HP95-28-small-window-cross-minor.md`.

**Disposition:** the analytic-dependence question is resolved in HP-95.165;
the determinant's zero set is discrete. The half-scale remains open.

## HP-95.163 — Center-mode annihilator test

The known adjoint zero mode `y0` belongs to HP-95.162's candidate space
exactly when `Q1 y0 in U=P_K(P1)`. If so, its Green boundary class
`[-Q0y0]` is nonzero, giving an exact nonzero annihilator and a proper
six-coordinate data image. HP-95.128's `y0 notin U` does not decide this
projected condition. No membership result or symmetry conclusion is
established. Full derivation and falsification record:
`research/operators/HP95-163-center-mode-annihilator-test.md`.

**Next:** determine `Q1 y0 in U` from the weighted source/Pick model; if it
fails, move to noncentral adjoint modes rather than repeating dense-jet
approximations.

## HP-95.162 — Domain-subspace model for the annihilator

At generic scales where `P_K|P1` is injective, the full annihilator is
conjugate-linearly isomorphic to `E/Dom(S0)`, where `E` consists of `y in
Dom(S_L*) intersect K_a` whose `K1` value and `K1` adjoint image both lie
in `U=P_K(P1)`. The `K0` equation follows automatically from the Green
boundary representative. The full data image is six-dimensional iff
`E=Dom(S0)`. This does not determine that quotient or prove quotient
symmetry, and is not claimed at `a=1/2`. Full proof:
`research/operators/HP95-162-domain-subspace-model-for-annihilator.md`.

**Next:** compute `E/Dom(S0)` from an exact weighted-source or Mellin
description of `Dom(S_L*)`, then evaluate the Green defect on the actual
image.

## HP-95.161 — Finite-codimension range reduction

Eliminated HP-95.160's unrestricted auxiliary `h`: its `K_a` component is
fixed, and the remaining correction lies in `K_a^perp`, a two-dimensional
space. The full annihilator is equivalent to the exact affine range test
`P_(J1)y in B*(w+K_a^perp)` with a uniquely determined center component;
cosine parity reduces each sector to one-dimensional correction. The range
is dense/nonclosed, so this is not solved by closure or approximate jets.
No data-image or symmetry conclusion follows. Full derivation:
`research/operators/HP95-161-finite-codimension-range-reduction.md`.

**Next:** determine exact parity-sector membership in `B*(w+K_a^perp)` by
Mellin or graph-norm methods; seek both an exact preimage and a separating
obstruction. Then evaluate the Green form on the actual image.

## HP-95.160 — Full six-coordinate domain-image annihilator

At generic scales, every functional on the HP-95.118 defect-data space is
represented by a Green-boundary class and two `P1` vectors. The annihilator
condition is `P_K(q-b) in Dom(S_K*)` and
`S_K*P_K(q-b)=-P_K(S0*b+p)`. HP-95.140/.141 rewrite this as a bounded
`B*` range equation; cosine parity splits it into two coupled equations.
The `ell=0` case recovers HP-95.138. The system is exact but unsolved, so it
does not decide quotient symmetry. Full derivation and acceptance criteria:
`research/operators/HP95-160-full-defect-image-annihilator.md`.

**Next:** solve or exhibit a nonzero solution of HP-95.160's two parity
equations for `B*`, then evaluate the full defect only on the resulting
actual domain-data image.

## HP-95.159 — Zero-dependent theta-pair operator audit

For Hedenmalm's finite theta solutions, the pair identity descends to a
dense symmetric operator on the closure of `L(V)`. The transformed vectors
`Lu_alpha` are linearly independent and nonzero. Consequently a positive
pair form forces every zero parameter real; conversely, assuming RH, one
can orthogonalize these vectors by a deliberately zero-dependent norm and
obtain a self-adjoint diagonal operator. Thus an unspecified positive form
is equivalent to RH, not an independent proof. The artificial model does
not encode analytic multiplicity and is not zero-independent. Full audit:
`research/operators/HP95-159-operator-realization-of-theta-pair.md`.

**Next:** continue HP-95.20's Burnol quotient defect with a domain-valid
cross-parity test or a new argument for its finite-dimensional domain
image. In parallel, seek a theta-derived norm specified without zero data;
the artificial diagonal norm is not an acceptable HP construction.

## HP-95.158 — Infinite-graph spectral-zeta prior art

Inspected Egger–Steiner's zero-independent infinite quantum graph: its
square-root eigenvalues are the integers with divisor multiplicity, so its
spectral zeta is `zeta(s)^2` and its multiplicity-counting law has the
Riemann `T log T` leading order. The distinct eigenvalue support is only
`O(T)`, so HP-95.112's Littlewood obstruction rules out matching the distinct
zeta zeros under a fixed affine map. This is prior art for density and
spectral-zeta encoding, not a Hilbert–Pólya operator for zero ordinates. Full
audit: `research/operators/HP95-158-infinite-quantum-graph-prior-art.md`.

**Next:** continue HP-95.20's actual quotient-defect investigation; any
operator alternative must meet the distinct-support and two-way
correspondence requirements.

## HP-03.62.194 — Unconditional complex zero-jet profiles

For strongly convergent ordered zero-jet series of uniformly bounded order
over the full complex Xi divisor, the coefficient bound from HP-03.62.136
and the fixed zero strip give an explicit step profile
`O(b^(-1/4)(log(2/b))^(J+1))`. The `b^(-1/4)` loss accounts for the fixed
off-axis strip. Finite exact-null truncations converge strongly, and the
profile still suffices for HP-03.62.187's expanding-window cutoff estimate
for every `kappa<1`. This removes RH from that ordered mode-sum subclass;
it does not bound arbitrary theta-null functionals. Full derivation:
`research/operators/HP03-62-complex-polynomial-zero-jet-profile.md`.

**Next:** retain the general null-specific profile as the open frontier; this
mode-sum theorem supplies no representation for non-tempered nulls.

## HP-03.62.193 — Audit of expanding-window cutoff residual

HP-03.62.187's translated-tail estimate survives a scoped audit, including
the weakening-step factor `b_T=(pi/4)exp(-2T)`. The ambient non-null example
`exp(exp(x))` has a genuine dual-seminorm lower bound
`c_N b^(N+1/2)exp(1/(4b))` at each fixed derivative order `N`, strengthening
its earlier majorant calculation. This still does not determine the
profile of theta-null functionals. Full audit:
`research/operators/HP03-62-cutoff-residual-audit.md`.

**Next:** derive a step-profile bound from the exact theta-null equation or
construct an exact null with a profile violating the expanding-window
criterion. The polynomial divisor-mode profile in HP-03.62.188 is not
evidence for a general bound.

## HP-03.62.192 — Independent audit of strong-dual mollification

HP-03.62.168 survives a scoped manual audit: the step loss gives uniform
translation convergence on bounded test sets, the distribution-order bound
implies sub-double-exponential growth for each fixed mollification and
derivative, compactly supported tests are dense, and theta-nullity is
preserved. This reduces arbitrary strong-dual nulls to smooth nulls but does
not synthesize them. Full audit:
`research/operators/HP03-62-strong-dual-mollification-audit.md`.

This audit confirms the strong-dual regularization reduction. The next
question is whether theta-nullity itself controls the step profile needed
for expanding-window cutoff residuals; HP-03.62.188 covers only an explicit
polynomial divisor-mode family.

## K02-W04 — lead disposition

The independent K01/K02 source and proof audit is **accepted within scope**.
Worker head `d7af9f55b2b9fd1f3f5f4ddf23f766a792bc0651`; the K01/K02 blobs
match the audited baseline. No sign, projection, multiplicity, or local
analytic-continuation error was found. Full weak-escape tails, K03, formal
or interval verification, and human review remain unchecked. Review:
`research/workers/K02-W04/LEAD-REVIEW.md`.

## HP-03.62.191 — Audit of the predual synthesis equivalence

HP-03.62.39 survives a scoped audit: Montel reflexivity identifies the
continuous dual of `T_theta'_beta` with `T_theta`, and Hahn–Banach plus the
double-annihilator theorem gives the stated equivalence between strong
zero-jet synthesis and the predual Laplace zero-set closure. This confirms
the reduction but does not solve the predual division/cyclicity problem.
Full audit: `research/operators/HP03-62-predual-synthesis-equivalence-audit.md`.

## HP-03.62.190 — Independent audit of tempered-null strong synthesis

HP-03.62.189 survives a scoped manual audit: compact frequency cutoffs of a
tempered null distribution remain annihilated by `Xi`, have finite support
on the real zero divisor, and therefore reduce to the correct finite jets.
Strong convergence in `S'` restricts to `T_theta'` because `T_theta -> S`
is continuous and sends bounded sets to bounded sets. This covers only the
tempered subspace; the smooth non-tempered nullspace and its strong
synthesis remain the active gap. Full audit:
`research/operators/HP03-62-tempered-null-synthesis-audit.md`.

## HP-03.62.189 — Strong synthesis for tempered theta-null functionals

Every theta-null tempered distribution restricts to an element of
`T_theta'` that is a strong-dual limit of finite exact zero-jet null modes
at real zeros of `Xi`. The proof applies compact cutoffs to its Fourier
transform, uses HP-03.62.30's support theorem, then transfers strong
`S'` convergence to `T_theta'` because bounded LF sets are Schwartz-bounded.
It does not assume RH or control non-tempered null elements, step profiles,
predual synthesis, or a spectral operator. Full argument:
`research/operators/HP03-62-tempered-null-strong-synthesis.md`.

Combined with HP-03.62.40, which covers continuous null features of at most
exponential growth in the same strong-dual topology, the unresolved regularized
class is smooth null functions growing faster than every exponential but
still sub-double-exponentially. HP-03.62.168 supplies such smooth
regularizations but no divisor-mode approximation for them.

**Next question:** determine whether that faster-than-exponential smooth
null class is strongly approximated by finite divisor modes, or construct an
exact null counterexample. Do not infer an operator result.

## HP-03.62.188 — Polynomial zero-jet profile and strong tails

Under RH, bounded-order zero-jet sums with polynomially bounded
coefficients have fixed continuity order `d+2` and step constants
`O((log(2/b))^(J+1))`. Finite divisor-jet truncations converge strongly in
`T_theta'`; their HP-187 cutoff residuals vanish uniformly on every
expanding window `|t|<=kappa R`, `kappa<1`. This is an explicit
divisor-supported subclass, not a consequence of theta-nullness for
arbitrary dual elements. It does not prove predual synthesis or operator
correspondence. Full note:
`research/operators/HP03-62-polynomial-divisor-mode-strong-tail.md`.

**Next question:** derive this step-profile control from the theta-null
equation itself, or construct a null functional outside the divisor-mode
families with a profile that defeats all useful expanding windows. The
general strong-dual synthesis gate remains open.

## HP-95.157 — Conditional polynomial-Hardy quotient bound

Assuming `Q=s(s-1)H_0` contains every zero of completed zeta with full
multiplicity, the quotient `Theta=Q/xi` is entire. The HP-95.156 Hardy
factorization and Burnol's `H2` factorization for `(s-1)zeta(s)/s^2` put
`Theta` in the Nevanlinna class on both half-planes; symmetry and Krein's
theorem give finite exponential type at most `log(1/a)` for `0<a<1`.
This is conditional on the unresolved divisor inclusion and is not a
contradiction: symmetric nonconstant factors of that type can preserve the
divisor. It gives no RH or spectral result. Full derivation and falsification
attempt: `research/operators/HP95-157-conditional-polynomial-Hardy-quotient.md`.

**Next direction:** continue the strong-dual theta-null synthesis frontier.
HP-03.62.188 supplies profile control and strong truncations for an explicit
divisor-supported family. Determine whether the null equation alone yields
comparable control, or find a genuine null functional outside that family
that violates it. Do not infer general synthesis from the explicit family.

## HP-95.156 — Polynomial-Hardy growth extension

Although HP-95.155 rules out `g_a in L2`, Burnol's Theorem 4.8 gives
`A^(-s)(s-1)R_j(s)/s in H2` for each center-jet vector. Thus the raw Mellin
transform of `g_a` is an explicit degree-three polynomial times an H2
function on the right half-plane; cosine symmetry gives the reflected left
factorization. Adapting Burnol's Theorem 7.7 proof yields the same refined
order `r log r`, indicator `|cos(theta)|/2`, and principal `T log T` zero
density. This does not decide the zeta-divisor condition. Full argument:
`research/operators/HP95-156-polynomial-Hardy-growth-extension.md`.

## HP-95.155 — Burnol Sonine hypothesis audit

Burnol §7 defines a Sonine function as an element of `union_a K_a subset
L2(0,infinity)` (2004, p. 86). The HP-95.154 distribution is proved not to
be L2: if it were, ellipticity gives `H=y_0+E y_1 in H²` in log
coordinates; then `y_1 in Dom(A_0)`, and density plus `S_L^*y_1=i y_0`
forces `H=0`, contradicting `M(H;1/2)=||y_0||²`. Thus Burnol's §7 theorems
cannot apply directly at any scale. HP-95.156 instead obtains growth
through polynomial-Hardy factorization. Full obstruction proof:
`research/operators/HP95-155-burnol-sonine-hypothesis-audit.md`.

## HP-95.154 — Endpoint-cleared `H_0` is Sonine distribution

With `E=t d/dt+1/2` and `D=E^2-1/4`, `Q(s)=s(s-1)H_0(s)` is the
completed Mellin transform of the nonzero cosine-even Sonine distribution
`D y_0 + D E y_1`. The operator kills local constants and commutes with
cosine, so both open support windows vanish. This preserves the nontrivial
zero divisor. Burnol's §7 theorems require an `L2` Sonine function, and
HP-95.155 proves this distribution is not L2. HP-95.156 supplies a growth
extension via polynomial-Hardy factorization, but no zero-set consequence.
Full construction:
`research/operators/HP95-154-endpoint-cleared-H0-sonine-distribution.md`.

## HP-95.153 — Small-window pole obstruction

The pole residue satisfies `Res_(s=1)H_0=(1/2)overline(m_1'(1/2)+2m_1(1/2))`.
HP-95.129/.26's small-window expansions give
`m_1'+2m_1=-2G(1/2)a^(-1/2)[-log(a)+G'/G+4+O(a^5|log a|)]`, hence it is
nonzero for all sufficiently small `a`. Thus `H_0` itself is not entire
there. HP-95.154 clears these poles; HP-95.156 gives the cleared transform's
principal zero density, compatible with zeta. Neither result decides its
divisor condition. Full proof:
`research/operators/HP95-153-small-window-pole-obstruction.md`.

## HP-95.152 — Fredholm formula for `H_0`

Using the rank-two Gram decomposition and `E_a=A_a-iB_a`, `H_0(s)` equals
`2E_a'(1/2)A_a(s)` plus the explicit rank-two Fredholm term
`a_a(s)+(s-c)b_a(s)`. Burnol's prior results show Sonine structure-function
zeros have RH symmetry and zeta-compatible principal density, so an O(T)
finite-type shortcut is unavailable for the base term; Burnol's quotient
criterion cannot be applied until `H_0` is shown to be a Sonine transform.
No growth or nonvanishing theorem follows. Full derivation:
`research/operators/HP95-152-fredholm-formula-for-H0.md`.

## HP-95.151 — Odd invariance obstruction and `H_0`

For the odd residual `u=Bx+cB^*e`, an exact transform identity shows
`u in P_a` iff `H_0(s)=(s-1/2)M(y_1;s)+M(y_0;s)` contains every nontrivial
zeta zero with full multiplicity. Thus `T_d` preserves `P_a` exactly when
this divisor condition holds and (`d=0` or `e in P_a`). The latter branch
is unresolved: the fact that `y_1` pairs nontrivially with a vector in
`P_a` does not show `y_1 notin P_a`. No spectral correspondence follows.
Full derivation: `research/operators/HP95-151-invariance-obstruction-and-common-divisor.md`.

## HP-95.150 — Parity split of the invariance condition

The HP-95.149 residual vector splits as `T_d p_0=u+d c e`, with fixed
odd part `u=Bx+cB^*e` and even center vector `e`. Therefore full `P_a`
invariance requires `u in P_a`; if that fails, no parameter works. If it
holds, only `d=0` works when `e notin P_a`, while every `d` works when
`e in P_a`. Neither membership is settled. This is still conditional on
generic scale and gives no spectral correspondence. Full derivation:
`research/operators/HP95-150-parity-splitting-of-invariance-obstruction.md`.

## HP-95.149 — Generic co-Poisson range closure and inverse invariance

At every generic scale covered by HP-95.104/.109, the projected center
evaluator spans `ker(S_P*)`, so `closure Ran(S_P)=P_a intersect y_0^perp`.
Boundedness of the ambient inverse then proves `B(P_a intersect y_0^perp)`
is contained in `P_a`; every completion `T_d` preserves this slice. Full
invariance of `P_a` reduces to the single vector test `T_d(P_P y_0) in
P_a`, not yet resolved. This is a generic-scale result, not valid at a
named scale without excluding the exceptional set. Full derivation:
`research/operators/HP95-149-co-poisson-range-and-inverse-invariance.md`.

## HP-95.148 — Scalar extension-domain boundary equation (2026-12-03)

For `y in Dom(S_L*)`, with `h=S_L*y`, membership in `Dom(A_d)` is exactly
`<P_(J_1)h,v>+d<h,e>=<y,e>`. This recovers the zeta-evaluator scalar test
and proves `y_1 in Dom(A_d)` iff `d=0`. More generally
`y_d=y_1+i d y_0` lies in `Dom(A_d)` with image `i y_0`; its Green-boundary
defect against an evaluator is `iH_d(rho)`. It characterizes this family,
not all possible extensions. Full derivation:
`research/operators/HP95-148-scalar-boundary-condition-for-inverse-completions.md`.

## HP-95.147 — Injectivity of every inverse completion (2026-12-03)

Since `Ran(B)=Dom(S_L)` is dense, `B^*` is injective; symmetry gives
`C=B^*|_(J_1)` and `v=B^*e`. The kernel equation for `T_d` with nonzero
`e`-coordinate would imply `B^*(h+e)=0` for `h in J_1`, impossible.
Thus every real `d` is admissible. At `d=0`, `T_0(i y_0)=y_1`, so
`A_(d=0)y_1=i y_0`; moreover `y_1 in Dom(A_d)` iff `d=0`. No zeta
spectral correspondence follows.
Full audit: `research/operators/HP95-147-all-parameter-injectivity.md`.

## HP-95.146 — Common-parameter zero-divisor reformulation (2026-12-03)

A common extension parameter on the critical line is equivalent to
`H_d(rho)=0` at every zero, where
`H_d(s)=(s-1/2)M(y_1;s)+(1+i d(s-1/2))M(y_0;s)`. It is nonzero at the
center, but no finite-exponential-type bound is known; related Sonine spaces
allow `T log T` zero density, so the density shortcut does not apply.
Full analysis: `research/operators/HP95-146-common-parameter-zero-divisor.md`.

## HP-95.145 — Conditional spectral reduction (2026-12-03)

If one self-adjoint `A_d` contains every value-evaluator as an eigenvector,
the resolvent preserves their closed span, making it a reducing subspace
with a pure-point self-adjoint restriction. This would force RH for the
included zeros. Burnol's jet system is minimal; if a zero is multiple, the
value-evaluator span is a proper subspace of `Y_a`, so multiplicity
correspondence is not obtained. No common parameter is known. Full lemma:
`research/operators/HP95-145-resolvent-reduction-on-evaluator-span.md`.

## HP-95.144 — Kernel form of the extension parameter (2026-12-03)

Combining HP-95.24–.26 with HP-95.143 expresses the forced extension
parameter as `mu_rho^(-1)-i conjugate(D_c K_La(c,rho)/K_La(c,rho))`, where
`D_c` is the real first-parameter derivative at the center. The numerator
and denominator reduce to the Sonine kernel plus the rank-two Fredholm
correction. No values at zeros or common-parameter identity are established.
Full reduction: `research/operators/HP95-144-kernel-form-of-extension-parameter.md`.

## HP-95.143 — Evaluator inclusion criterion for `A_d` (2026-12-03)

For an adjoint Mellin evaluator `w_rho=u_rho+xi_rho e`, the compression
block equation is automatic. If `xi_rho!=0`, membership as an eigenvector
of `A_d` is equivalent to the scalar condition
`d=mu_rho^(-1)-i overline(M(y_1;rho)/M(y_0;rho))`; when `xi_rho=0`, it
requires `M(y_1;rho)=0`. Critical-line zeros give real individual parameters,
but their equality across zeros and the zero-center case are unevaluated, so
no spectral correspondence is established. Full criterion:
`research/operators/HP95-143-evaluator-domain-test-for-extension-family.md`.

## HP-95.142 — Self-adjoint extension construction (2026-12-03)

The bounded inverse `B=S_L^(-1)` on `J_1=y_0^perp` is symmetric. Completing
its compression to a bounded self-adjoint block `T_d` on `L_a` gives an
injective operator for every real parameter by HP-95.147. Its inverse
is a self-adjoint extension `A_d` of `S_L`; this yields a continuum of such
extensions. No nontrivial-zero evaluator is known to lie in any `Dom(A_d)`,
so there is no spectral correspondence yet. Full construction:
`research/operators/HP95-142-self-adjoint-extension-by-inverse-completion.md`.

## HP-95.141 — Bounded inverse formulation of the adjoint domain (2026-12-03)

HP-95.136 makes `S_L` injective with closed codimension-one range, so its
inverse `B:J_1->L_a` is bounded. Then
`Dom(S_L*)=Ran(B*) direct-sum span{y_0}` and
`S_L*(B*h+c y_0)=h`. The projected-residue domain test is now a bounded
range-membership equation for `B*`; projected center jets give an explicit
dense subspace of its nonclosed range, but exact candidate membership is
unknown. Parity reduces the odd test to `P_Kr_- in Ran(B*)`; the even test
requires subtracting its center-evaluator component first.
Manual derivation:
`research/operators/HP95-141-bounded-inverse-adjoint-domain.md`.

## HP-95.140 — Full adjoint domain under the Sonine restriction (2026-12-03)

Finite-codimension factorization through the local-constant map proves
`Dom(S_K*)=K_a intersect Dom(S_L*)` and `S_K*y=P_K S_L*y`. This upgrades
HP-95.135's kernel reduction to the full adjoint action and converts the
HP-95.138 parity tests into ambient-adjoint calculations for `P_K r_±`.
Their ambient adjoint images are not yet known. Manual proof:
`research/operators/HP95-140-adjoint-of-finite-codimension-restriction.md`.

## HP-95.139 — Range powers and complete adjoint zero chain (2026-12-03)

Iterating HP-95.136 gives `Ran(S_L^n)={g: M^(j)(g;1/2)=0, j<n}` at every
finite order. The range is closed of codimension `n`; equivalently
`ker((S_L*)^n)` is exactly the span of the first `n` center-jet Riesz
vectors. This classifies the full generalized zero-kernel of `S_L*` at
finite order, but says nothing about nonzero spectrum or extension-domain
inclusion. Manual, conditional derivation:
`research/operators/HP95-139-range-filtration-and-adjoint-jets.md`.

## HP-95.138 — Joint boundary-map annihilator (2026-12-03)

The annihilator of `k -> (Rk, R A_0k)` is exactly the set of
`(p,q) in P1^2` with `P_Kq in Dom(S_K*)` and `S_K*P_Kq=-P_Kp`. At generic
scales, HP-95.136/.128 exclude either axis, so any failure of joint
surjectivity must come from a coupled pair with both entries nonzero.
Cosine parity reduces this to two one-dimensional tests of projected
residue vectors in `Dom(S_L*)` and their compressed adjoint images. Neither
domain test is resolved. This does not resolve the joint image or the `K0`
Green coordinate. Manual derivation:
`research/operators/HP95-138-joint-residue-derivative-annihilator.md`.

## HP-95.137 — Projection/sign audit and stale half-scale correction (2026-12-03)

Independent consistency review confirms HP-95.124's reversed-complement
correction, the `b_1=-beta_1`, `b_0=beta_0` residue-sign conversion, and
HP-95.131's distinct small-window analytic route to generic nonvanishing.
It found and corrected a stale HP-95.120 claim that withdrawn HP-95.125
proved `alpha_±<1` at `a=1/2`. HP-95.166 later resolved that rank question
with corrected Arb enclosures. Audit:
`research/operators/HP95-137-audit-projection-signs-and-half-scale-claim.md`.

## HP-95.136 — Exact generator range and adjoint kernel (2026-12-03)

For the dense restriction on `L_a`, `Ran(S_L)` equals the kernel of center
Mellin evaluation. The converse is proved by dividing the log-Fourier
transform by `tau`, then checking both local-constant conditions from the
Euler ODE. Hence `ker(S_L^*)` is exactly the central-evaluator Riesz line.
HP-95.135 transfers this to `K_a`; HP-95.121/.128 reduce the derivative
boundary obstruction to `P1 intersect K_a^perp`, i.e. only parity lines
with zero Sonine projection. By density of `D_K` and finite dimensionality,
the residue coordinate `R(D_K)` has the same obstruction. Combining
HP-95.131, both individual boundary coordinates are onto `P1` for an open
dense, full-measure set of scales; HP-95.166 verifies them at `a=1/2` too.
Their joint image and the `K0` Green coordinate are unresolved. Manual,
conditional operator derivation; full proof:
`research/operators/HP95-136-range-of-L-space-Euler-generator.md`.

Next combine the derivative-coordinate result with the unresolved `K0`
Green residual and rank-two quotient form. The half-scale marginal gate is
already verified; do not conflate it with joint surjectivity.

## HP-95.135 — Finite-codimension adjoint-kernel reduction (2026-12-03)

For `S_L=A_0|_(Dom(A_0) intersect L_a)` and
`S_K=A_0|_(Dom(A_0) intersect K_a)`, the exact criterion is
`ker(S_K^*)={y in K_a intersect Dom(S_L^*): S_L^*y in K_a^perp}`.
The two-dimensional `K_a^perp` block is invariant and invertible under
`S_L^*`; subtracting its unique boundary-coordinate correction gives a
parity-preserving isomorphism `ker(S_L^*) ≅ ker(S_K^*)`, all scales.
This reduces but does not classify the kernel. Manual operator proof;
full note: `research/operators/HP95-135-finite-codimension-adjoint-kernel-reduction.md`.

HP-95.136 resolves this larger-space kernel exactly; the full quotient
defect still includes the `K0` Green residual.

## HP-95.134 — Finite center-jet span in the adjoint kernel (2026-12-03)

Every finite family of center Mellin jets is independent on `K_a`, witnessed
by co-Poisson sources satisfying the two endpoint-moment constraints. The
generator acts on their Riesz vectors as `S_K^*y_k=i k y_(k-1)`, with
`S_K^*y_0=0`. Hence the only adjoint-kernel vector in any finite center-jet
span is `y_0`; no finite odd center-jet combination is an odd kernel mode.
Manual and conditional on the local evaluator-family and multiplier
identities; non-jet modes remain open. Full argument:
`research/operators/HP95-134-center-jet-span-kernel.md`.

Next compare solutions of the full weighted source-domain adjoint equation
with this finite center-jet span.

## HP-95.133 — Odd center jet is generalized, not a kernel mode (2026-12-03)

The bounded first Mellin derivative at `1/2` is nonzero on the odd part of
`K_a`, by a co-Poisson source with two vanishing endpoint moments. Its
Riesz vector `y_1` satisfies `S_K^* y_1=i y_0`, where `y_0` is the known
nonzero even center-evaluation vector. Thus this natural odd candidate is
in the adjoint domain but not its kernel; the odd kernel remains open.
Manual, conditional on HP-95.99's evaluator continuation and HP-95.12's
multiplier identity. Full argument:
`research/operators/HP95-133-odd-center-jet-is-generalized-adjoint-mode.md`.

Next seek odd adjoint-kernel vectors outside the finite center-jet chain;
test candidates against both parity sectors.

## External RH status update — 2026-12-03

The Lean FRO and Mathlib Initiative jointly certified Alpöge's formal RH
proof on 2026-11-21; Zetral has not independently rebuilt or audited it.
This changes the context of the mission: the Hilbert–Pólya target is now an
independent spectral realization and correspondence, not the first proof
of RH. The parked branch's arithmetic lattice Gram determinant has no
identified exact map to HP-95's Fredholm/Sonine Gram objects, so its
determinant suggestion remains parked. No campaigns were activated. Source
review and limits: `research/literature/2026-12-rh-lean-verification-and-zetral-impact.md`.

## HP-95.132 — Independent estimate audit (2026-12-03)

Direct kernel estimates confirm HP-95.131's weighted Mellin composition
bound, with explicit constant
`|Lambda_s C_a h| <= 8 pi^2 a^5 ||h||_2/(sqrt(5)(1-Re(s)))`, and the
dilated source expansion has uniform remainder at most
`(8/15) pi^4 a^9`. These establish the stated `O(a^(9/2))` corrections on
the critical line and validate the phase-sequence nonidentity argument.
Manual proof audit only; not Lean-checked or computer-assisted. The local
`.#hp03` retry again stopped before compilation because the Lix daemon socket
is unavailable. Half-scale interval evaluation remains open. Full audit:
`research/operators/HP95-132-audit-of-generic-parity-witness-estimates.md`.

Next pursue a corrected local `a=1/2` interval evaluation when the pinned
Nix daemon is available; independently continue the parity adjoint-kernel
analysis rather than treating generic-scale survival as an operator result.

## Latest generic-scale result — HP-95.131 (2026-12-03)

For one fixed verified critical-line zero `rho=1/2+i gamma`, HP-95.26's
Mellin formulas give real-analytic parity witnesses `M(beta_±(a);rho)`.
Their small-window leading terms are phase-oscillating with size
`a^(-1/2)` and errors `O_rho(a^(9/2))`, so each witness is nontrivial.
Each zero set is discrete. Therefore, outside the union of two discrete
sets, `0<alpha_±(a)<1` and both `P_Kr_±` are nonzero. The actual scale set
where `alpha_±=1` is contained in each witness's discrete zero set, though
that containment can be strict. This is generic-scale only; `a=1/2` remains
unresolved pending a corrected local Arb run. Full
argument: `research/operators/HP95-131-generic-parity-projection-nonvanishing.md`.

The corrected `.#hp03` run was retried in this batch and again could not
start because the Lix/Nix daemon socket is unavailable; no new numerical
output was produced.

HP-95.132 completed the weighted-functional and phase audit. The next
scale-specific test is the corrected `a=1/2` interval evaluation when the
local Nix daemon is available; meanwhile pursue the odd adjoint-kernel
question beyond the generalized center-jet chain in HP-95.133.

## Latest Mellin-side parameter audit — HP-95.130 (2026-12-03)

Burnol Prop. 4.1 represents `widehat L_a` as the intersection of two
Hardy-type spaces on one critical-line `L2`; scale variation is modulation
by `exp(i tau log(1/a))`. The individual Hardy projections have norm
distance `1` at distinct scales. This blocks naive norm-analytic
perturbation of the factors but proves no discontinuity for their
intersection or the zero-evaluator projection. Since
`P_(Y_a)=P_(L_a)-P_(P_a)`, both projections still need analysis. Details:
`research/operators/HP95-130-mellin-scale-family-and-hardype-projection.md`.

HP-95.131 bypasses projection-family regularity for generic scales. Analyze
the eigenspace-at-one projection or weighted Fourier model to classify the
discrete exceptional set, especially `a=1/2`.

## Latest analytic-window result — HP-95.129 (2026-12-03)

Unitary dilation puts HP-95.25's compact compression on fixed `L2(0,1)`;
its kernel is entire in `a` in Hilbert-Schmidt norm. As `a->0+`,
`C_a=-4 pi^2 a^5(v tensor v)+O(a^9)` and its source vector is
`-(4/3) pi^2 a^5 v+O(a^9)`, `v=u^2-1/3`. The corresponding HP-95.25
Fredholm scalar is `(64/405) pi^4 a^10+O(a^14)`. This is not the parity
projection `alpha_±`; generic nonvanishing of those remains open. Full
derivation: `research/operators/HP95-129-small-window-fredholm-compression.md`.

The full dilation conjugates the cosine transform to `D_(a^(-2))F`; distinct
scales have operator-norm distance `2`. Hence compact-compression analyticity
does not transfer by a simple norm-analytic conjugation to the full
evaluator projection. Extra compact structure in `Y_a` remains possible.

Next express the zero-evaluator span `Y_a` on a fixed Hilbert space and
analyze the parameter dependence of its orthogonal projection. The corrected
HP-95.125 computation remains pending; the `.#hp03` Nix daemon socket was
unavailable on this attempt too.

## Latest adjoint-kernel intersection audit — HP-95.128 (2026-12-03)

For every `0<a<1`, the center Mellin evaluator is nonzero on
`K0=K_a intersect P_a`. Since `P_K(P1)` is orthogonal to `K0`, the known
center vector in `ker(S_K^*)` does not lie in the projected residue channel
and contributes no obstruction to `(R A_0(D_K))^perp`. Other even and odd
adjoint-kernel vectors remain possible. Proof:
`research/operators/HP95-128-center-mode-excluded-from-projected-channel.md`.

Next characterize the rest of `ker(S_K^*)`, especially its odd part, while
retaining the `K0` Green residual in quotient symmetry tests.

## Audit hold — HP-95.125 evaluator sign error (2026-12-03)

Independent source review found `build_r` used the wrong sign for every
nonconstant Taylor coefficient: it generated `-P0 q` instead of `P0 q`.
The source's t^2 coefficient is corrected, but the pinned `.#hp03` shell
could not start because this session could not connect to the Nix daemon.
Thus the recorded HP-95.125 Arb outputs remain withdrawn. HP-95.166 supplies
the corrected local run and proves `alpha_±<1`, including
`R(D_K)=P1` at `a=1/2`. The structural `alpha_±>0` result from HP-95.86 and
HP-95.128 are unaffected. Details and historical output:
`experiments/results/hp95-125-parity-projection-witness.txt`.

The corrected evaluator and dependent half-scale marginal claims are
recorded in HP-95.166. Do not conflate these marginal results with joint
surjectivity or quotient symmetry.

## HP-95.127 — Residue-channel domain image (resolved by HP-95.166)

At `a=1/2`, HP-95.120's compression has eigenvalues `alpha_±`. HP-95.86
gives `alpha_±>0`; HP-95.166's corrected upper bounds give
`R(D_K)=P1` at `a=1/2`. This does not decide the joint derivative-coordinate
image, full quotient symmetry, or spectral correspondence. Proof:
`research/operators/HP95-127-residue-domain-image-at-half.md`.

Next characterize `R A_0(D_K)` and the Green-boundary trace while retaining
the `K0` residual from HP-95.113.

## Parity projection scalars — HP-95.125 original output (withdrawn)

HP-95.86 structurally proves `P_(P_a)beta_± != 0` for both parities at
every `0<a<1`, because the local-constant map restricted to `P_a` is onto.
At `a=1/2`, the recorded 192-bit Arb evaluation used a source polynomial
with the wrong overall sign relative to the HP-95.26 Fredholm expression;
that output remains withdrawn. HP-95.166's corrected run proves
`alpha_±<1` and `P_K r_± != 0` at this scale. Whether those vectors lie in
`ker(S_K^*)`, quotient symmetry and spectral correspondence remain
unresolved. The historical command and enclosures are in
`experiments/results/hp95-125-parity-projection-witness.txt`; the corrected
record is HP-95.166.

Next test the explicit nonzero `P_K r_±` vectors against `ker(S_K^*)`, and
continue the independent operator-domain symmetry analysis.

## Projection-witness audit — HP-95.124 (2026-12-03)

The prior proposed criterion was invalid in its implication from a
nonzero Mellin value to nonzero projection (that fact instead follows from
HP-95.86). The separate inference from a nonzero zero-jet evaluation to
`alpha_±<1` is valid; HP-95.166 supplies corrected evaluations. Details:
`research/operators/HP95-124-finite-witness-for-nonzero-parity-projection.md`.

Test the nonzero `P_K r_±` vectors against `ker(S_K^*)`; comparison-zero
evidence is in `experiments/results/hp95-124-first-zero-local.txt`.

## Latest parity projection formulas — HP-95.123 (2026-12-03)

Each parity projection of the two-dimensional residue channel into `K_a`
is `P_K r_±=r_±-alpha_±beta_±`, with
`alpha_±=||r_±||²/||beta_±||² in (0,1]`. It vanishes exactly when
`alpha_±=1`, the parity-specific eigenvalue-one case of HP-95.120. At
`a=1/2`, HP-95.166 establishes the strict upper bounds and nonvanishing of
both `K_a` projections. Exact ratios and adjoint-kernel membership remain
unknown.
Details:
`research/operators/HP95-123-parity-projection-scalars.md`.

Evaluate the two Fredholm ratios and keep zero projection separate from
adjoint-kernel membership.

## Latest parity localization — HP-95.122 (2026-12-03)

The known center-evaluation vector in `ker(S_K^*)` is cosine-even, but
HP-95.128 proves it is orthogonal to `P_K(P1)`. It contributes no
obstruction to the projected derivative range; other even and odd modes
remain open. Details:
`research/operators/HP95-122-parity-localization-of-derivative-obstruction.md`.

Next evaluate the even and odd projections separately and keep zero
projection distinct from a nonzero adjoint-kernel obstruction.

## Latest derivative-channel criterion — HP-95.121 (2026-12-03)

The orthogonal complement of `R A_0(D_K)` in `P1` is exactly
`{p in P1 : P_Kp in ker(S_K^*)}`, where `S_K=A_0|D_K` on `K_a`. The
adjoint kernel is nonzero: the center evaluator `M(f)(1/2)` gives a
nonzero vector in `ker(S_K^*)`. This proves `A_0(D_K)` is not dense in
`K_a`; HP-95.128 proves this mode misses `P_K(P1)`.
Details: `research/operators/HP95-121-derivative-channel-range.md`.

Next characterize any other adjoint-kernel vectors that could meet
`P_K(P1)`, then continue the derivative and Green-boundary image analysis.

## Latest domain-image criterion — HP-95.120 (2026-12-03)

The residue coordinate `Rk` fills the two-dimensional channel `P1` on
`D_K=Dom(A_0) intersect K_a` exactly when
`P1 intersect K_a^perp={0}`. By HP-95.114 density, this is equivalent to
the two-dimensional compression `C=P_(K_a^perp) P_(P_a)|_(K_a^perp)`
having no eigenvalue one. HP-95.166 verifies this at `a=1/2`, so the image
dimension there is two.
Details:
`research/operators/HP95-120-residue-channel-domain-image.md`.

Equivalently, the projections of the local-constant Riesz vectors into the
zero-evaluator span have a positive-definite Gram matrix at `a=1/2`.
HP-95.121 gives a separate adjoint-kernel criterion for the `R A_0k`
image; other adjoint modes remain to be characterized.

## Latest quotient parity reduction — HP-95.119 (2026-12-03)

The six-coordinate defect data from HP-95.118 splits into three even and
three odd coordinates. The Green boundary quotient has one direction of
each parity, and its form vanishes on same-parity pairs; `P1` also has one
direction of each parity. Quotient symmetry is therefore equivalent to a
single `3 x 3` sesquilinear block vanishing on the actual even/odd domain
data images. Those images and the block entries remain unknown. Details:
`research/operators/HP95-119-parity-defect-three-by-three.md`.

HP-95.120 reduces surjectivity of its `Rk` coordinate to an exact two-by-two
projection-compression test.

## Latest quotient-defect compression — HP-95.118 (2026-12-03)

At generic scales, the full quotient symmetry defect on Sonine-domain
vectors factors through a space of dimension at most six: a two-dimensional
Green boundary quotient for `S0` (from HP-95.117), plus two coordinates
each from the `P1` components of `k` and `A_0k`. The quotient operator is
symmetric exactly when the resulting finite-dimensional form vanishes on
the image of the actual operator domain. That image is not yet characterized,
so symmetry remains unresolved. Details:
`research/operators/HP95-118-finite-dimensional-defect-compression.md`.

HP-95.119 reduces the symmetry check to the even/odd `3 x 3` cross block.

## Latest operator theorem — HP-95.117 (2026-12-03)

For every generic scale covered by HP-95.104, the symmetric restriction to
`K0=K_a intersect P_a` has exact deficiency indices `(1,1)`. Any adjoint
defect of a `K0` deficiency vector factors through the two moment
constraints; HP-95.90's two-dimensional moment subspace is invariant under
the larger adjoint, and `S_P^*-i` is invertible on it. Correcting there
lifts every `K0` deficiency vector to the larger co-Poisson deficiency
space, whose dimension is one by HP-95.109. Projection gives the matching
lower bound. Details: `research/operators/HP95-117-exact-k0-deficiency-index.md`.

Next calculate the resulting one-dimensional boundary form and compare it
with HP-95.113's rank-two term; quotient symmetry is still unresolved.

## Latest operator bound — HP-95.116 (2026-12-03)

This checkpoint's constrained-test proof gave the preliminary bound
`1 <= n_+=n_- <= 3`; HP-95.117 supersedes it with the exact index `(1,1)`.
For generic scales from HP-95.104, the densely defined symmetric
`S0=A_0|_(Dom(A_0) intersect K0)` has equal deficiency indices with
`1 <= n_+=n_- <= 3`. The lower bound projects the one-dimensional `i`
deficiency vector of the co-Poisson restriction; its local `e^(-x)` profile
cannot lie in the two moment directions `e^(+/-x/2)`. The upper bound maps
the constrained-test adjoint equation into the three-dimensional solution
space spanned by `e^(-x),e^(x/2),e^(-x/2)`. Exact index and quotient-boundary
cancellation remain unresolved. Details:
`research/operators/HP95-116-generic-k0-deficiency-bound.md`.

The independent distributional upper-bound argument is retained in its
note. The current next step is the total quotient-defect calculation.

## Latest operator reduction — HP-95.115 (2026-12-03)

At every generic scale where HP-95.104 gives density in `P_a`, the same
two-moment correction proves `Dom(A_0) intersect K0` dense in
`K0=K_a intersect P_a`. The restriction `S0=A_0|K0` is then densely defined
and symmetric. For `k in Dom(A_0) intersect K_a`,
`P0k in Dom(S0^*)` and `S0^*P0k=P0A_0k`; hence HP-95.113's residual is
exactly the Green boundary form of `S0^*` on projected domain vectors. If
`S0` were essentially self-adjoint, the residual would vanish, but neither
essential self-adjointness nor a nonzero boundary value is established.
Details: `research/operators/HP95-115-k0-residual-boundary-form.md`.

HP-95.117 sharpens its generic deficiency indices to `(1,1)`. Compare the
residual form on actual vectors with HP-95.113's rank-two term.

## Latest operator checkpoint — HP-95.114 (2026-12-03)

Using HP-95.18's density of `Dom(A_0) intersect L_a` and HP-95.86's two
smooth co-Poisson correction vectors, proved that
`Dom(A_0) intersect K_a` is dense in `K_a` for every `0<a<1`. The
correction coefficients tend to zero because the two local-constant
functionals are continuous. This is Hilbert-norm density, not graph-core
density and not density in `K_a intersect P_a`. Details:
`research/operators/HP95-114-sonine-domain-density.md`.

HP-95.117 proves its generic deficiency indices are `(1,1)`; its
graph-domain behavior remains open.

## Latest operator audit — HP-95.113 (2026-12-03)

An independent domain audit found that HP-95.87's rank-two term is only
part of the quotient defect. The exact formula also contains
`delta_0(k,l)=<P_(K0)k,A_0l>-<A_0k,P_(K0)l>`, where `K0=K_a intersect
P_a`. Invariance of `K0` on its operator-domain intersection does not show
that its orthogonal projection preserves the domain or that this residual
vanishes. A periodic-derivative example falsifies that inference abstractly;
it is not a Zetral counterexample. HP-95.89's Gram/parity decomposition
survives, but its scalar defect expression is conditional on the residual.
Details: `research/operators/HP95-113-rank-two-defect-domain-audit.md`.

Next test whether the actual `K0` projection reduces the restricted
generator or evaluate `delta_0` on an admissible cross-parity pair. No
symmetry conclusion for the quotient operator is currently justified by
the rank-two calculation alone.

## Latest operator checkpoint — HP-95.112 (2026-12-03)

Jensen's formula gives only `O_a(T)` zeros for the HP-95.110
finite-support characteristic. Littlewood's theorem, as cited in Suzuki
(2023, Lemma 2.1), says the distinct xi zeros are not `O(T)`. Thus even
the zero sets cannot match under a fixed nonconstant affine spectral map.
This applies known entire-function and zero-density results to the present
characteristic; it is not a new general theorem. Details:
`research/operators/HP95-112-zero-density-obstruction.md`.
The same Jensen argument excludes any fixed-size determinant with entries
of polynomially bounded finite exponential type, provided the determinant
is not identically zero.

Next pursue the independent quotient route: test the exact HP-95.20
symmetry defect and whether evaluator vectors can belong to a self-adjoint
domain. Do not continue seeking a direct divisor identity for `Delta_a`.

## Latest operator checkpoint — HP-95.111 (2026-12-04)

Extended HP-95.110's boundary-coefficient equation to complex spectral
parameters. For every generic scale, `k_lambda` lies in the parity
extension domain exactly when `Delta_a(conjugate(lambda))=0`. A nonreal
zero of the entire `Delta_a` would therefore give a nonreal eigenvalue of
a self-adjoint operator, which is impossible. Thus all zeros of
`Delta_a(z)=(1-iz) ehat_-(z)-(1+iz) ehat_+(z)` are real and coincide as a
set with the simple discrete spectrum of the extension. The Riesz
transforms remain unevaluated; these are not shown to be zeta zeros.
Details: `research/operators/HP95-111-characteristic-real-rootedness.md`.

Next compare `Delta_a` with the completed zeta zero-evaluator system;
preserve the distinction between a candidate real spectrum and an RH proof.

## Latest operator checkpoint — HP-95.110 (2026-12-04)

The one-dimensional deficiency construction yields an exact scalar
characteristic function. Let `e_+=k_i` be the weighted Riesz vector for
source evaluation at `-i`, and `e_-` its cosine transform. Then
`Delta_a(z)=(1-i z) ehat_-(z)-(1+i z) ehat_+(z)` is entire of type at most
`log(1/a)`, and for real `t`, `t` is an eigenvalue of the parity extension
iff `Delta_a(t)=0`. HP-95.111 extends the boundary equation to complex
parameters and proves `Delta_a` has no nonreal zeros. The Riesz transforms
remain unevaluated and no equality with Burnol's zero-evaluator system is
known. Details:
`research/operators/HP95-110-scalar-extension-characteristic.md`.

Next calculate/relate the weighted Riesz transforms and prove or disprove
a two-way spectral correspondence with the zeta-zero evaluators.

## Latest operator checkpoint — HP-95.109 (2026-12-04)

For every generic scale in HP-95.104, the upper deficiency space of the
co-Poisson generator restriction has dimension exactly one. In source
coordinates, a deficiency vector `k` induces the distribution
`g=F^{-1}(|zeta|^2 Fk)`, which lies in `H^(-1/4)` by the unconditional
`|zeta| << |tau|^(1/6) log |tau|` bound. Its local adjoint equation is
`g'=-g` on the source interval, so the map to its single exponential
coefficient is injective: a zero coefficient annihilates the dense
operator domain, using `H^1_0` endpoint regularity. HP-95.90 supplies
nonzero deficiency, hence both indices are exactly `(1,1)`. The
parity-coupled extension therefore has compact resolvent and discrete,
sign-symmetric spectrum at generic scales. No zeta-zero correspondence or
specific nonexceptional scale is established. The same coefficient argument
shows all extension eigenvalues are simple. Full proof and audit:
`research/operators/HP95-109-generic-deficiency-index-one.md`.

Next derive the scalar extension eigencondition and compare it rigorously
with Burnol's zero-evaluator system; compact discrete spectrum alone does
not establish Hilbert–Pólya correspondence.

## Latest operator checkpoint — HP-95.108 (2026-12-04)

The restriction `S_0=A_0|_(Dom(A_0) intersect P_a)` is already closed:
the ambient dilation generator and `P_a` are closed, and HP-95.12 gives
invariance of the restricted action. In source coordinates its exact
domain consists of admissible `h` whose zero-extension derivative `h'`
also belongs to the zeta-weighted source space; the action is `-i h'` and
the graph norm is the sum of the two source norms. Thus generic density
makes `S_0` dense and closed, with no additional graph-closure vectors.
This does not identify its adjoint or deficiency dimension. Details:
`research/operators/HP95-108-closed-restriction-source-domain.md`.

HP-95.109 uses this exact domain to derive a local distributional
deficiency equation and prove generic deficiency one; the scalar extension
eigencondition is now the next gate.

## Latest operator checkpoint — HP-95.107 (2026-12-04)

For the parity-coupled extension, let `C=P_(N_+) F|_(N_+)` be cosine
compressed to the upper deficiency space. It is a self-adjoint contraction,
and the boundary map satisfies `J_F^*J_F=2(I+C)`. Therefore the extension
has compact resolvent exactly when `I+C` is compact. Equivalently, along
every orthonormal deficiency sequence, `u+Fu` must tend to zero; a weakly
null unit sequence with boundary images bounded below disproves compact
resolvent. This is an exact criterion, not a decision for the co-Poisson
case. Details: `research/operators/HP95-107-parity-boundary-compression.md`.

HP-95.109 resolves the dimension and compactness alternatives by proving
the boundary space is one-dimensional. The remaining spectral
correspondence and the independent HP-95.20 quotient defect are open.

## Latest operator checkpoint — HP-95.106 (2026-12-04)

Proved that every source in the maximal co-Poisson generator domain has a
zero extension in `H^1(R)` and hence lies in `H^1_0((-log(1/a),log(1/a)))`.
The proof uses Burnol's weighted Paley–Wiener theorems and a closed-graph
bound from the weighted type norm to ordinary `L^2`. Together with the
critical-line upper bound for zeta and Rellich compactness, this proves the
graph embedding of the co-Poisson restriction into `P_a` is compact at
every scale. The restriction is already closed by HP-95.108. For any von Neumann extension,
compact resolvent is therefore equivalent to compactness of its boundary
map `J_U(u)=u+Uu`; for the parity extension this is `J_F`. Infinite
deficiency alone does not determine compactness. HP-95.109 resolves the
generic deficiency size and compact resolvent; the zeta-zero spectral
correspondence remains open. Details and sources:
`research/operators/HP95-106-compact-source-graph-embedding.md`.

HP-95.109 proves `J_F` has finite rank generically; pursue the remaining
zero-eigenvalue correspondence and the independent HP-95.20 quotient
defect.

## Latest operator checkpoint — HP-95.105 (2026-12-04)

At this checkpoint, the dense symmetric restriction was shown to have
equal, nonzero deficiency indices and an abstract parity-coupled extension
with `F S_F F=-S_F`. HP-95.109 later proves the indices are exactly `(1,1)`
and the extension has compact resolvent. A zeta-zero spectral
correspondence remains open. Original extension derivation:
`research/operators/HP95-105-parity-coupled-self-adjoint-extension.md`.

HP-95.109 characterizes the deficiency dimension as one and proves compact
resolvent. This extension still does not resolve the HP-95.20 quotient
defect.

## Latest research checkpoint — HP-95.104 (2026-12-04)

Transferred Burnol's co-Poisson filtration theorem to the active generator
density gate. For all but at most countably many `a in (0,1)`,
`Dom(A_0) intersect P_a` is dense in `P_a`: match the two source moments
with a smooth interior source, then use `W_a=W'_a=P_a intersect K_a` on
the zero-moment remainder. This activates HP-95.90/.102's adjoint boundary
conclusions at generic parameters, but identifies no particular parameter
and does not settle the quotient defect or graph-core density. Details:
`research/operators/HP95-104-generic-copoisson-domain-density.md`.

Next determine whether Burnol's countable exceptional set is empty or
identify/test a specific parameter, while pursuing the HP-95.20 quotient
defect. Do not specialize generic density to an unnamed fixed `a`.

## Latest literature audit — HP-95.103 (2026-12-03)

Reviewed the 2 Dec version of a finite arithmetic simplicity test using
Suzuki's existing Weil-form compression operator. Independently verified
its central Schatten trace-defect inequality and the fixed-moment limit;
the all-heights criterion remains an equivalence, and the reported finite
certificate was not rerun. The PDF's printed arXiv identifier resolves to
an unrelated paper. This adds relevant multiplicity prior art, not a new
operator or Zetral result. Details:
`research/operators/HP95-103-suzuki-multiplicity-trace-test-literature-audit.md`.

The active mathematical result remains HP-95.102 below. Resume the
cross-parity quotient-domain defect; no change to its acceptance criteria.

## Latest research checkpoint — HP-95.102 (2026-12-03)

Conditionally on the unresolved density of `Dom(A_0) intersect P_a`, the
two-dimensional boundary Riesz plane from HP-95.101 has trivial intersection
with that restriction domain. The adjoint action and local-constant
identities force both coefficients of any domain vector in that plane to
vanish. These are genuine adjoint boundary data, not admissible test vectors
for the HP-95.20 defect. Density and quotient symmetry remain open.
Details: `research/operators/HP95-102-boundary-riesz-vectors-excluded-from-generator-domain.md`.

Next characterize graph limits/boundary form for actual vectors in the
restriction domain, and continue seeking genuine cross-parity quotient
domain vectors for HP-95.20.

## Latest research checkpoint — HP-95.101 (2026-12-03)

The two weighted source evaluations at `+/-i/2` are bounded on the full
fixed-support zeta-weighted source space, each with norm at most
`a^(-1/2)`, and are linearly independent. Hence the two Riesz vectors and
their positive-definite 2-by-2 Pick/Gram matrix used in HP-95.88/.89 really
exist; in parity coordinates the eigenvalues lie in `(0,2/a]`. This does not
compute the Gram entries, establish the needed generator-domain pairings, or
decide HP-95.20's symmetry defect. The audit also corrected the Burnol 2007
citation: Theorem 3.17 is the Mellin multiplier result; Proposition 3.21
and Remark 3.23 give cosine reciprocity. Details:
`research/operators/HP95-101-weighted-boundary-pick-audit.md`.

Next resume HP-95.20: calculate or falsify the cross-parity defect on a
verified operator-domain core, while separately pursuing the weighted
generator pairings and density gate.

## Latest research checkpoint — HP-95.100 (2026-12-03)

The three-section kernel formula decomposes the conditional minor vector as
`E_a(s)R_+(s)-E_a(1-s)R_-(s)`, with nonzero proper rational factors. The
unreflected term has the expected `a^(1/2-s)` scale, while the available
Hermite–Biehler bound does not control the reflected term's phase/decay
well enough to force a contradiction. Thus the exact type `log(1/a)` is a
scale-consistency result, not a minor test. This closes the type-only
comparison; stop extending it absent a new coefficient estimate. Details:
`research/operators/HP95-100-kernel-quotient-leading-scale.md`.

Next return to HP-95.20 and compute or falsify the cross-parity quotient
symmetry defect on a verified operator-domain core. The exact kernel-minor
route remains available as a separate falsification test.

## Latest research checkpoint — HP-95.99 (2026-12-03)

Burnol's projection formula was extended to critical-line Mellin evaluators
by treating the finite-interval cosine data as a holomorphic compactly
supported distribution. The resulting tail formula is `X_w^a(t)=t^(-w)+H_w(t)`
for `t>a`, with `H_w` entire, including at `Re(w)=1/2`. Monodromy then
proves that every nonzero finite combination of distinct critical-line
evaluators, and its cosine transform, has exact lower support endpoint `a`.
Thus the HP-95.98 conditional xi quotient has exact exponential type
`log(1/a)`; this is compatible with the kernel scale and is not a
contradiction. Full derivation and the boundary-extension details:
`research/operators/HP95-99-boundary-evaluator-support.md`.

HP-95.100 performed the bounded type-scale comparison: the kernel formula
has the same exponential scale, but the reflected-term phase is not
controlled well enough to prove compatibility or contradiction. The
operator conclusion remains conditional and unresolved.

## Latest research checkpoint — HP-95.98 (2026-12-03)

Under essential self-adjointness, HP-95.39 makes the kernel evaluation
matrix from a fixed triple of zeros to all other zeros have rank at most
two. A nonzero combination of those three `K_a` kernel sections therefore
vanishes at every zero outside the triple. Constructed a reference vector
in `K_1` with completed Mellin transform `2 xi(s)/product_(rho in S)(s-rho)`:
its bare transform is a partial-fraction combination of Burnol's
`zeta(s)/(s-rho)` vectors, and its two residues vanish. Burnol's
Proposition 7.9 then forces the section combination divided by this
reference transform to be entire of finite exponential type. This is a
stronger necessary condition, not a contradiction; its type can encode the
support change. Full derivation:
`research/operators/HP95-98-rank_two_minor-xi-quotient.md`.

The quotient type is `max(log(1/lambda_D),log(1/mu_D))`, where the two
terms are the lower support endpoints of the section combination and its
cosine transform. HP-95.99 proves both endpoints equal `a` for a nonzero
finite critical-line evaluator combination, so the type is exactly
`log(1/a)`. HP-95.100 found no type-scale contradiction. A new phase or
coefficient estimate is needed to revive the quotient route; priority moves
to the direct HP-95.20 domain-defect test.

## Latest research checkpoint — HP-95.97 (2026-12-03)

Audited a proposed identity-theorem attack on HP-95.39's rank-two kernel
minor. Under essential self-adjointness, the minor as a function of one
zero variable is a Sonine-space element vanishing at all but finitely many
zeta zeros. Burnol's Theorem 7.7 gives nonzero Sonine transforms the same
principal `T log T` zero-density scale, so the proposed finite-exponential-
type `O(T)` argument is invalid. Burnol's Proposition 7.9 applies to a
quotient under a zero-set inclusion, not to an individual kernel section.
The exact minor remains unevaluated; this is a negative result about a
shortcut, not about the operator. Theorem 3.2's minimality also guarantees
Sonine vectors vanishing at all but any fixed finite set of simple zeros,
so the remaining obstruction is whether such a vector lies in the span of
the three kernel sections in the determinant. Details:
`research/operators/HP95-97-sonine-kernel-density-shortcut-audit.md`.

Next test this finite-section-span condition, exploit a valid support
parameter/zero-set inclusion theorem, or rigorously enclose one HP-95.39
minor. Do not infer a contradiction from zero density alone.

## Latest research checkpoint — HP-95.96 (2026-12-03)

Hadamard factorization and the de Branges kernel diagonal independently
confirm the HP-95.95 normalization:
`sum_{gamma in Gamma} m_gamma/(gamma^2+4) = (1/2) xi'(5/2)/xi(5/2)` and
`||k_(2i)||^2=xi(5/2)xi'(5/2)/(2 pi)`. The first sum counts both signs;
the second identity also checks the kernel mass factor. This is an exact
source-derived consistency result, not a novelty claim. Details:
`research/operators/HP95-96-kernel-mass-log-derivative-check.md`.

Next continue the Burnol quotient route; use this identity to cross-check
the spectral-measure exposition and keep geometric multiplicity separate.

## Latest research checkpoint — HP-95.95 (2026-12-03)

In Suzuki's de Branges model, the reproducing kernel vector at `2i` is
cyclic for the self-adjoint multiplication operator. Using the published
eigenbasis `psi_gamma(z)=i sqrt(m_gamma/pi) A(z)/(z-gamma)`, its spectral
mass at `gamma` is exactly
`m_gamma |xi(5/2)|^2/(pi (gamma^2+4))`. Thus one fixed, zero-list-independent
vector in the xi-defined de Branges space recovers every divisor
multiplicity by an explicit scalar normalization. This remains spectral
measure multiplicity, not eigenspace dimension, and is not prime-local.
Derivation and source anchors:
`research/operators/HP95-95-canonical-kernel-cyclic-measure.md`.

Next continue the distinct Burnol quotient construction; retain geometric
multiplicity as a separate stronger criterion and audit any paper claim
against Suzuki's prior art.

## Latest research checkpoint — HP-95.94 (2026-12-03)

Suzuki's global Weil sampling unitary gives an exact scalar spectral measure
formula `mu_[f]({gamma})=m_gamma|f_hat(gamma)|^2`. Exponentially tilting any
fixed nonzero smooth compactly supported bump by a real parameter outside
the countable imaginary-part set of zeros of its Fourier transform gives a
cyclic vector nonvanishing on the entire real axis; this selection does not
use zeta zeros, though no explicit parameter is computed. The cyclic
spectral measure recovers the full divisor after division by `|f_hat|^2`.
The operator still has one-dimensional eigenspaces; multiplicity is encoded
in the measure/Weil norm, not geometric eigenspace dimension. This is an
exact corollary of
Suzuki's prior model, not a new Zetral operator. Details:
`research/operators/HP95-94-cyclic-spectral-measure-encodes-divisor.md`.

Next state the project's Hilbert–Pólya multiplicity criterion explicitly;
consolidate HP-95.74/.75/.94 if spectral-measure multiplicity is adequate,
while retaining the Burnol quotient route as an independent construction.

## Latest research checkpoint — HP-95.93 (2026-12-03)

Tested the natural spectralization of the new proof's Landau-positive
Dirichlet-series step. Any positive-coefficient Dirichlet series convergent
to the right of its abscissa is a matrix coefficient of a diagonal
self-adjoint semigroup generator with eigenvalues `log n`. For zeta, this
operator's spectrum is `{log n}`, and nontrivial zeros lie outside the
semigroup half-plane; this construction does not yield a zero/eigenvalue
correspondence. It is a precise failed extraction, not an impossibility
result for other operators. Details:
`research/operators/HP95-93-landau-series-semigroup-test.md`.

Next resume the Burnol quotient defect and weighted-source density gates;
require a genuine domain/spectral correspondence for any operator candidate.

## Latest research checkpoint — HP-95.92 (2026-12-03)

Updated the literature status after reviewing the Lean FRO/Mathlib Initiative
statement, Andrew Sutherland's MIT verification record, the community Lean
repository, and its readable account. The Initiative publicly certifies
Alpöge's formal RH proof; this is external evidence, not Zetral's independent
rebuild or audit. The development does not present the Hilbert–Pólya
operator, trace formula, or spectral correspondence sought here. Preserve
the operator campaign, but compare the proof's actual dependency architecture
with Zetral's positivity/operator portfolio before asserting a connection.
Details and source links:
`research/operators/HP95-92-rh-proof-landscape-update.md`.

Next perform a bounded source-linked structural comparison of the proof's
positive forms/compressions with Zetral's operator constructions; either
derive a precise spectral route or document why the architecture supplies
none. Keep HP-95.91's weighted-domain gap open and separate.

## Latest research checkpoint — HP-95.91 (2026-12-03)

For every bounded nonnegative multiplier positive almost everywhere,
Plancherel rules out a nonzero compactly supported `L2` separator: the
distributional equation makes the multiplier output vanish on the source
support, so its positive quadratic pairing is zero. This applies to finite
Dirichlet-symbol models but not to `|zeta|^2`: on the full form domain its
output may only be in `H^(-s)`, while every hypothetical separator is rougher
than all `H^s`, `s>1/6`. Uniform control to pass the positive pairing to the
zeta limit is missing. Details:
`research/operators/HP95-91-finite-symbol-separator-audit.md`.

Next seek a limit topology that controls `<T_mh,h>`; otherwise keep the
separator equation in its full weighted domain and do not infer density.

## Latest research checkpoint — HP-95.90 (2026-12-03)

On `Dom(A_0) intersect P_a`, local constants obey
`ell_+(A_0p)=-i ell_-(p)/2` and `ell_-(A_0p)=-i ell_+(p)/2`. If this
restriction domain is dense in `P_a`, the even/odd residue Riesz vectors
are in its adjoint domain and their sum/difference are nonreal adjoint
eigenvectors at `+i/2` and `-i/2`. Density is not known, so this is
conditional boundary data, not a self-adjointness or quotient-defect
result. It pins the next task to the HP-95.14 weighted-source core question.
Details: `research/operators/HP95-90-conditional-copoisson-deficiency-pair.md`.

Next prove or disprove density of `Dom(A_0) intersect P_a` in `P_a` in the
fixed-support zeta-weighted Fourier norm.

## Latest research checkpoint — HP-95.89 (2026-12-03)

Cosine symmetry swaps the two local-constant Riesz vectors and commutes with
projection onto `P_a`. The projected Gram matrix is therefore
`[[d,c],[c,d]]` with real `c` and `d>|c|`; its two-dimensional range splits
into one even and one odd line. The HP-95.87 two-scalar expression accounts
only for the rank-two component; HP-95.113 identifies an additional
`K0`-projection residual that must be handled. Details:
`research/operators/HP95-89-parity-diagonal-boundary-channel.md`.

Next compute the parity Riesz vectors/weak generator pairings in the
weighted source model, with explicit adjoint-domain checks.

## Latest research checkpoint — HP-95.88 (2026-12-03)

In the weighted source model `h(x)=e^(x/2)g(e^x)`, the two local constants
on co-Poisson images are evaluations `-Fh(-i/2)` and `-Fh(i/2)`. Since
HP-95.14 isometrically identifies the complete zeta-weighted Fourier source
space with `P_a`, their Riesz representatives define a two-point Pick
matrix for evaluations at `±i/2`. This characterizes the two-dimensional
metric channel from HP-95.87 but does not evaluate the matrix or the needed
generator pairings. Details:
`research/operators/HP95-88-weighted-paley-wiener-boundary-kernel.md`.

Next compute/bound that weighted Pick matrix and establish the generator
domain needed for its use in the defect form.

## Latest research checkpoint — HP-95.87 (2026-12-03)

Using `L_a=K_a+P_a`, decompose along `K0=K_a intersect P_a`. The complement
`P1=P_a orthogonal-complement K0` has dimension two. The original quotient
metric is `<k1,l1>-<Rk1,Rl1>`, with `R` projection onto `P1`. HP-95.113
corrects the defect formula: it is the rank-two term plus
`delta_0(k,l)=<P_(K0)k,A_0l>-<A_0k,P_(K0)l>`. The vanishing of this residual
does not follow from invariance on the intersected domain. Details:
`research/operators/HP95-87-finite-rank-quotient-defect.md` and
`research/operators/HP95-113-rank-two-defect-domain-audit.md`.

Next compute `r_j=P_P b_j` and their Gram matrix, then seek graph-convergent
Fredholm formulas for their `A_0` pairings. The ambient residue Gram matrix
in HP-95.25 is not itself this projected Gram matrix.

## Latest research checkpoint — HP-95.86 (2026-12-03)

The two Mellin residues of smooth co-Poisson images are exactly their two
local-constant coordinates: `(-g_hat(1),-g_hat(0))`. The moments are
independent, so smooth co-Poisson vectors realize all of `L_a/K_a` and
`L_a=K_a+P_a`. Subtracting such a smooth vector from any operator-domain
vector gives a representative in `Dom(A_0) intersect K_a` of the same
quotient class, with the same induced action. This is an algebraic domain
reduction only; the original quotient metric must still be used. Details:
`research/operators/HP95-86-co-poisson-residue-domain-reduction.md`.

Next derive that pulled-back metric and evaluate the HP-95.20 cross-parity
defect on Sonine-space representatives.

## Latest research checkpoint — HP-95.85 (2026-12-03)

Independently rederived HP-95.84 from BCHB's original Theorem 1, including
the fixed-polynomial error and coefficient polarization. The rational-log
twisted moment and strict endpoint coefficient are confirmed for the stated
smooth-source class. A bounded recent-literature screen found no replacement
zero-independent zeta operator: Shi's finite matrices use zero ordinates as
inputs; Liu's operator pencil is not linked to zeta; Ono's Jensen–Pólya
asymptotic gives an almost-all-degree criterion, not all-degree RH
equivalence. The screen was abstract-level triage, not a full review. Details
and sources:
`research/operators/HP95-85-independent-audit-and-literature-refresh.md`.

Next resume HP-95.20 and seek an explicit cross-parity pair in the declared
operator domain for the quotient defect. Keep the Jensen–Pólya criterion as
an alternative-criteria route if the operator calculation stalls.

## Latest research checkpoint — HP-95.84 (2026-12-03)

Applied the Balasubramanian–Conrey–Heath-Brown mean-square theorem for
`zeta(s)` times a two-term Dirichlet polynomial. Polarization gives
`M_log(p/q)(T)=(1/sqrt(pq)+o(1))T log T` for coprime `p>q`. Since this
coefficient is strictly below one, the periodic endpoint weight has a
strictly positive leading graph-norm coefficient for every nonzero endpoint
pair at `L=(1/2)log(p/q)`. Thus at this countable resonant family, smooth
finite-norm sources are exactly the zero-endpoint class and are
approximable. This leaves possible exceptional irrational frequencies in
the dimension-zero set of HP-95.83. Details:
`research/operators/HP95-84-rational-twist-endpoint-trace.md`.

Next continue the main HP-95.20 quotient symmetry investigation. Do not
generalize the rational-frequency calculation to irrational frequencies
without a separate twisted-moment estimate.

## Latest research checkpoint — HP-95.83 (2026-12-03)

Refined HP-95.80's almost-every-radius statement: Plancherel plus the fourth
moment controls each bad-frequency set in measure, and the twisted moment's
frequency Lipschitz bound turns this into covers with `O_epsilon((log T)^2)`
intervals of diameter `O_epsilon(T^-1)` at dyadic height `T`. The limsup
exceptional set therefore has Hausdorff dimension zero. Outside it, every
smooth source has finite graph norm exactly when both endpoint values
vanish; zero-trace sources are graph-approximable. This does not settle any
particular exceptional radius or the full maximal weighted domain. Details:
`research/operators/HP95-83-zero-dimensional-exceptional-radii.md`.

Next return to HP-95.20's quotient symmetry defect and seek a genuine
cross-parity pair in the operator domain. The dimension-zero exceptional
set is not shown empty; do not treat numerical radius searches as a proof.

## Latest research checkpoint — HP-95.82 (2026-12-03)

Applied the cosine parity involution to the known adjoint evaluator chains.
The quotient adjoint has the off-diagonal block form `[[0,A*],[B*,0]]`; each
evaluator eigenvector and generalized chain splits into coupled even/odd
adjoint-block vectors. For nonzero eigenvalues both parity components are
nonzero, and the corresponding block-adjoint compositions have eigenvalue
`lambda^2` on those vectors. This is an exact adjoint-domain statement, not
symmetry: evaluator vectors are still not known to lie in `Dom(T)`, and the
cross-parity defect remains unevaluated. Details:
`research/operators/HP95-82-adjoint-evaluator-parity-blocks.md`.

Next seek an explicit pair in `Dom(A_0) intersect L_a` for the cross-block
defect. Use the adjoint block identities only to specify extension-domain
requirements; do not treat adjoint eigenvectors as operator-domain vectors.

## Latest research checkpoint — HP-95.81 (2026-12-03)

Applied the cosine-transform involution from HP-95.21 to HP-95.20's exact
quotient symmetry defect. Since `J` preserves the quotient domain and
`JTJ=-T`, the defect vanishes identically for any pair of the same
`J`-parity; the full symmetry question reduces to its even–odd cross block.
The parity projections preserve the dense operator domain. In block form,
symmetry is exactly the pair of domain inclusions `T_(+-) subset
T_(-+)^*` and `T_(-+) subset T_(+-)^*`. No cross-parity entry has been
evaluated, so symmetry remains open. Details:
`research/operators/HP95-81-quotient-defect-parity-reduction.md`.

Next calculate the cross-parity defect on an explicit pair in
`Dom(A_0) intersect L_a`; do not substitute evaluator vectors that are only
known to lie in `Dom(T^*)`. If the residue/Fredholm expansion is used, prove
its graph convergence first.

## Previous research checkpoint — HP-95.80 (2026-12-03)

Combined endpoint Fourier asymptotics with Plancherel in the fixed
frequency and Ingham's fourth moment. Outside one Lebesgue-null set of
interval radii `L`, the twisted moment
`integral_3^T |zeta(1/2+it)|^2 exp(2iLt) dt` is `o(T log T)` along dyadic
heights. Therefore every smooth source with any nonzero endpoint value has
infinite co-Poisson Euler graph norm for almost every `L`; together with
HP-95.78, smooth finite-norm sources are exactly the zero-endpoint class for
almost every radius, and that class is graph-approximable. The exceptional
set is non-effective, and this does not prove full maximal-domain density
for any fixed radius. Full derivation:
`research/operators/HP95-80-almost-everywhere-endpoint-trace-core.md`.

Next pivot to the independent HP-95.20 quotient symmetry defect and its
projection-domain compatibility. Keep HP-95.76 endpoint density open; the
almost-every-parameter smooth-source result does not settle the fixed-
parameter problem.

## Previous research checkpoint — HP-95.79 (2026-12-03)

For a source smooth on the closed log interval with endpoint values
`alpha=G(-L)` and `beta=G(L)`, integration by parts reduces the leading
graph integral to the zeta second moment weighted by
`|alpha exp(iLt)-beta exp(-iLt)|^2`. The unconditional Hardy–Littlewood
second-moment asymptotic and `|M_(2L)(T)|<=M_0(T)` show that unequal endpoint
magnitudes force infinite graph norm. Thus finite graph norm for such a
smooth source requires `|alpha|=|beta|`. HP-95.78 proves approximation when
both values are zero. The balanced nonzero case and all rough maximal-domain
sources remain unresolved; this is not full endpoint density. Full derivation
and sources: `research/operators/HP95-79-endpoint-trace-twisted-second-moment.md`.

Next investigate the balanced nonzero trace through its fixed-frequency
twisted second moment. Separately, do not assume arbitrary finite-norm
sources have classical traces; HP-95.77's adjoint comparison remains an
alternative route. HP-95.76 is still open.

## Previous research checkpoint — HP-95.78 (2026-12-03)

Proved a concrete subcase of the HP-95.76 weighted-core question: every
source smooth on the closed log interval and vanishing at both endpoints has
finite zeta Euler graph norm and is approximable by interior smooth sources
in that norm. The zero extension lies in `H^(4/3)`; Hiary–Patel–Yang's
critical-line bound gives `(1+t^2)|zeta|^2 <= C(1+t^2)^(4/3)`, and inward
compression plus mollification gives the approximation. This neither proves
that the subcase is dense in the full maximal weighted domain nor handles
nonzero endpoint traces. Full proof and source:
`research/operators/HP95-78-vanishing-endpoint-source-core.md`.

Next investigate whether finite weighted norm forces endpoint trace
conditions or whether rough boundary sources lie outside this approximable
class; also pursue HP-95.77's adjoint-domain comparison. The full HP-95.76
acceptance condition remains open.

## Previous research checkpoint — HP-95.77 (2026-12-03)

Recast HP-95.76's zeta-weighted endpoint-density question as a closed
Fourier-multiplier core problem using the complex symbol
`m(t)=(1+t^2)^(1/2)zeta(1/2+it)`, with `|m|^2` equal to the graph weight.
For the stronger standard graph norm that also controls the source `L^2`
norm, proved the exact adjoint-domain criterion: interior smooth sources are
a core iff the interior-test and maximal adjoint domains agree. This gives a
sufficient route to HP-95.76 and isolates an endpoint-sensitive dual
obstruction, but does not evaluate it; failure in the stronger norm would
not disprove density in the requested weaker norm. Burnol's source definition
was checked to allow closed endpoint support with an `L^2` generator. No
density theorem, counterexample, computation, or Lean proof resulted. Details
and sources: `research/operators/HP95-77-copoisson-endpoint-core-duality.md`.

Next compare the two adjoint domains or construct a separating vector, while
keeping the stronger-norm criterion distinct from the original weighted-norm
question. If no tractable dual calculation emerges, pivot to the exact
HP-95.20 quotient symmetry defect rather than extending numerical tests.

## Previous research checkpoint — HP-95.76 (2026-12-03)

Reduced the graph-domain question for Burnol's co-Poisson Euler operator to
the exact Fourier norm with weight `(1+tau^2)|zeta(1/2+i tau)|^2` in
log-source coordinates. Proved that any graph-admissible source already
supported away from the endpoints can be smoothed in graph norm by an
interior approximate identity. The unresolved step is endpoint localization
for the full weighted source class; zeta zeros prevent invoking generic
translation-moderate-weight cutoff theorems. This is a scoped core reduction,
not a proof of full density or of HP-95.20's quotient symmetry defect. Full
derivation and acceptance criteria:
`research/operators/HP95-76-copoisson-graph-core-mellin-reduction.md`.

Next prove or falsify endpoint density in the zeta-weighted Fourier norm,
then evaluate the exact quotient defect separately. Do not infer symmetry
from the core reduction alone.

## Previous research checkpoint — HP-95.75 (2026-12-03)

Audited Suzuki's Nov. 24, 2026 local-Weil/canonical-system paper, especially
Proposition 2.3, against its cited inverse-compression theorem. Under RH,
each local arithmetic extension has simple eigenvalues
`gamma_(a,n)>=gamma_n` converging to the distinct zero ordinates, while the
reciprocal kernel diagonals converge to zero multiplicities. Derived that
the local weighted spectral measures converge vaguely on compact windows to
`sum_gamma m_gamma delta_gamma`; no infinite-sum/limit interchange is needed.
Thus arithmetic norming weights recover the full divisor measure, although
the operator eigenspaces remain one-dimensional. This is prior-art
verification plus an elementary corollary, not a new operator construction
or independent proof of Suzuki's Hilbert–Schmidt convergence input. A
conditional resolvent-to-weight error bound is recorded, but no effective
arithmetic rate or finite multiplicity certificate is established. Full
derivation, source ranges and limits:
`research/operators/HP95-75-local-weil-norming-weights.md`.

Next investigate the independent Burnol quotient symmetry defect from
HP-95.20: prove it vanishes on the full domain or exhibit a pair with nonzero
defect. This can establish or falsify the symmetry prerequisite for that
operator route. Keep effective norming-weight bounds as a secondary task.

## Previous research checkpoint — HP-95.74 (2026-12-02)

Composed the certified Lean RH theorem with Suzuki's explicitly RH-
conditional Weil/de Branges construction. The construction now applies as a
self-adjoint spectral realization of the **distinct** zeta-zero ordinates;
its domain is transported exactly to multiplication by `z` on `H(E)`, with
`E=xi(1/2-iz)+xi'(1/2-iz)`. Suzuki's finite-interval operators are defined
from localized arithmetic Weil forms and their eigenvalues converge
monotonically to the distinct positive ordinates. This is established
prior-art work, not a Zetral discovery or an independent audit of the Lean
archive. Multiplicities are weights in the norm, not eigenvalue dimensions;
the full divisor correspondence therefore remains open. Full source-level
composition and limitations:
`research/operators/HP95-74-formal-RH-activates-weil-debranges-model.md`.

Next test whether an arithmetic quadratic-form construction can encode
multiplicity as spectral multiplicity without inserting zero data; keep the
Burnol quotient defect/core gate as a separate operator route.

## Latest research update — HP-95.73 (2026-12-02)

Checked the major November 2026 external development: the Lean FRO and
Mathlib Initiative publicly certified a Lean proof of Mathlib's RH statement
and reported independent kernel/checker verification. A separate readable
proof manuscript is available, while the independent reading guide says its
mathematical exposition is not yet human-refereed. Zetral did not download,
build or independently audit the large Lean archive. RH must no longer be
described as simply an open conjecture; this external result does not provide
a Hilbert–Pólya operator. HP-95.72's conditional spectral-count mismatch is
unchanged. Details and source record:
`research/literature/2026-11-formal-rh-proof-status.md`.

Next continue the independent operator objective, prioritizing the quotient
defect/core gates and keeping any spectral correspondence separate from the
formal proof of RH.

## Latest research checkpoint — HP-95.72 (2026-12-02)

Derived a conditional spectral-counting obstruction to the exact
Manzur–Noor `Delta`-completion → Burnol-quotient unitary transfer. The Hardy
generator has eigenvalue count `floor(exp(T))` on `[0,T]`; a self-adjoint
quotient extension containing and acting on the complete zero-evaluator
family would have the zeta-zero count `O(T log T)`. These cannot be unitarily
equivalent. This rejects only that conjunction of norm, unitary map and
evaluator-domain requirements; it is not a no-go for other operators or
intertwiners. Full conditional argument and assumptions:
`research/operators/HP95-72-spectral-counting-transfer-obstruction.md`.

Next investigate the independent quotient defect form in HP-95.20 or return
to the maximal weighted-source core/rough-separator gate. Do not revive the
exact unitary-transfer proposal without changing one of its explicit gates.

## Latest research checkpoint — HP-95.71 (2026-12-02)

Audited Manzur–Noor's 2026 bounded Hardy-space group `T_tau`, an RH
invariant-subspace criterion based on vertical translation of zeta-evaluation
kernels. Re-derived boundedness, the group law, and strong continuity. In
the weaker norm `||Delta f||_2`, its completion is unitarily equivalent to
the diagonal group with self-adjoint generator `A e_j=log(j+1)e_j`; the
spectrum is `{log n}`, not zeta-zero ordinates. Thus this is relevant
operator-theoretic prior art, but not a Hilbert–Pólya correspondence. The
RH invariant-subspace theorem is stated in the original Hardy norm and does
not automatically transfer to the completion. Full audit:
`research/operators/HP95-71-hard-space-zero-shift-operator-audit.md`.

Next test whether its invariant-subspace criterion transfers to the
co-Poisson/Burnol completion via a bounded intertwiner with matching domains
and inner products; if it does not, retain it as prior art and continue the
independent weighted-source/de Branges routes.

## Previous research checkpoint — HP-95.70 (2026-12-02)

Audited a proposed half-plane growth proof for the exterior separator. In a
parity sector the exterior cosine/sine transform is the sum/difference of
two opposite half-plane analytic boundary values; the real-axis equation
does not identify the zeta product with either one-sided transform alone.
Thus comparing `M(z)C_u(z)` and a single exterior transform off the real
axis is invalid without an additive Wiener–Hopf uniqueness theorem. This
rules out that shortcut only. Exact analytic structure and missing gate:
`research/operators/HP95-70-parity-factorization-growth-audit.md`.

Next seek an additive factorization theorem for the one-sided `H^(-1/4)`
distributions with endpoint growth, or pivot to a different operator route;
do not use half-plane growth from the boundary identity alone.

## Previous research checkpoint — HP-95.69 (2026-12-02)

Tested a natural restricted-cutoff counterexample: smooth packets of width
`epsilon` concentrated at an interior cut point. Both the original and
half-line-truncated q energies are `Theta_phi(log(1/epsilon))`, using the
global second moment and the truncated transform's `1/t` jump tail. Their
ratio stays bounded for this family, so it does not falsify the fixed-window
projection bound. This is a scoped negative test only; general boundedness
and the full q-domain remain open. Proof and limitations:
`research/operators/HP95-69-concentrating-cutoff-packet-test.md`.

Next vary packet shape to test concentration near low-value clusters, or
return to direct exterior-separator construction; any candidate must retain
fixed spatial support and prove q-finiteness after splitting.

## Previous research checkpoint — HP-95.68 (2026-12-02)

The ambient weight `w(t)=|zeta(1/2+it)|^2` is not `A_2`: at any critical-
line zero of multiplicity `m>=1`, it vanishes like `|t-gamma|^(2m)`, so
`1/w` is not locally integrable. Hunt–Muckenhoupt–Wheeden therefore rules
out boundedness of the ambient weighted Hilbert/Riesz projections, the
Fourier-side operators for half-line source cutoffs. This blocks the
standard ambient weighted-projection proof of endpoint truncation, but says
nothing decisive about restriction to a fixed-type Paley–Wiener subspace or
the smooth-core density question. Details and next test:
`research/operators/HP95-68-a2-cutoff-obstruction.md`.

Next determine whether the Riesz projection is bounded on the fixed-interval
Paley–Wiener subspace, or construct a fixed-interval sequence witnessing
unboundedness; do not infer failure of core density from ambient failure.

## Previous research checkpoint — HP-95.67 (2026-12-02)

The HP-95.15 dual-separator equation has no nonzero solution in any
supported `H^s`, `s>1/6`: HP-95.45 approximates every such source by the
interior smooth core in q, and orthogonality then forces its q norm to
vanish. Thus any nonzero separator must be rougher than every positive
Sobolev class above that threshold. This is a corollary of existing results,
not a new core theorem or separator construction. The recent-literature
audit HP-95.66 also found no support for HP-95.65's uniform thick-set
hypothesis in the two statements inspected. Details:
`research/operators/HP95-67-rough-separator-necessary-condition.md` and
`research/operators/HP95-66-local-value-distribution-audit.md`.

Next test whether the weighted Paley–Wiener form domain admits a nonzero
source outside every `H^s`, `s>1/6`, satisfying the exterior parity equation;
do not spend more effort on the already-excluded Sobolev separator class.

## Previous research checkpoint — HP-95.65 (2026-12-02)

Derived a quantitative sufficient criterion for the zeta quadratic form to
control the logarithmic norm on the *logarithmic subspace*: it suffices for
`|zeta|^2` to dominate `log(2+|t|)` on a uniformly thick subset of every
short interval, at a scale small enough to absorb the source-derivative
term. This is conditional; no such thick-set property is established for
zeta, and the estimate does not control the full maximal q-domain. Details
and exact constants: `research/operators/HP95-65-thick-set-reverse-embedding.md`.

Next test the high-value-set condition using local value-distribution
results; keep full-domain inclusion and the forward q bound separate.

## Previous research checkpoint — HP-95.64 (2026-12-02)

Proved unconditionally that `C_c^infinity((-L,L))` is dense in the supported
logarithmic Fourier domain with weight `1+log^+|t|`: compress sources inward
to create endpoint margin, then mollify, using strong continuity of
dilations in the weighted Fourier `L2` space. This removes the smooth-core
hypothesis from HP-95.61 and the RH-conditional Suzuki route. The two
zeta-weighted gates remain open: maximal-domain inclusion and a sufficient
forward norm bound. Full proof:
`research/operators/HP95-64-log-domain-interior-core.md`.

Next continue direct attacks on the reverse inequality and forward
embedding, while retaining the dual separator as an independent criterion.

## Previous research checkpoint — HP-95.63 (2026-12-02)

Modulating any fixed nonzero smooth supported source by frequency `T` shows
that the HP-95.62 reverse inequality would force every resulting fixed
Schwartz-window translate of `|zeta|^2` to have mass at least
`(2 pi ||phi||_2^2/C_I + o(1)) log T`, uniformly for all large centers.
This is a necessary test only; no violating sequence is known. A targeted
audit of Kovaleva (2025) found shifted-square correlations averaged over
long center intervals, not the uniform local lower bound needed here. Full
argument and limits: `research/operators/HP95-63-modulated-source-necessary-test.md`.

Next seek a uniform local lower-moment theorem or a rigorous failure
sequence for one fixed profile; otherwise pivot to the forward embedding or
dual-separator route.

## Previous research checkpoint — HP-95.62 (2026-12-02)

By the closed graph theorem and the existing continuous injective L2
embeddings, the HP-95.61 maximal-domain gate `D_zeta(I) subset H_log(I)` is
equivalent to the reverse inequality `r_log(h) <= C_I q_zeta(h)` on the full
maximal q-domain. A bound on smooth tests alone cannot establish this
without assuming the desired core. A bounded audit of Ivić 2009 and 2013
found only smoothed/long-interval or error-term estimates, not the uniform
unit-interval `|zeta|^2` mass bound; this is not an exhaustive literature
claim. Both quantitative gates remain open. Full criterion and source audit:
`research/operators/HP95-62-closed-graph-domain-gate.md`.

Next attack the reverse inequality on the maximal domain directly; continue
targeted searches for fixed-length local-mass results without treating a
failed search as mathematical evidence.

## Previous research checkpoint — HP-95.61 (2026-12-02)

Derived a conditional two-gate criterion for the HP-95.15 weighted source
core. If every `q_zeta`-admissible supported source belongs to the
logarithmic Paley–Wiener domain, and unit-interval masses satisfy
`integral_n^(n+1)|zeta(1/2+i t)|^2 dt <= C log(2+|n|)`, then a local
Sobolev estimate plus bounded multiplication in the logarithmic Fourier
norm gives `q_zeta <= C_I r_log`. Density of smooth interior functions in
the log domain and HP-95.43's `q_zeta -> L2` embedding then transfer to the
full `q_zeta` domain. Neither hypothesis is proved; global mean-square
asymptotics do not establish the required uniform local bound. Full
conditional proof and gates:
`research/operators/HP95-61-local-mass-core-reduction.md`.

Next audit known fixed-length zeta second-moment bounds and independently
test the maximal-domain inclusion; retain the dual-separator route.

## Latest research checkpoint — HP-95.60 (2026-12-02)

Audited whether Suzuki's RH-conditional local Weil-form core result closes
HP-95's co-Poisson source-core gate. It does not transfer directly:
HP-95.14 uses the continuous norm
`integral |zeta(1/2+i tau)|^2 |Fh(tau)|^2`, while Suzuki's local form is
the discrete zero-sampling sum and has a logarithmic Fourier form-domain
description. The primary source states no co-Poisson norm identity. The
precise sufficient next gate is equality of maximal fixed-support domains
plus a norm comparison; comparison on smooth tests alone is insufficient.
No core theorem or counterexample was obtained. Full transfer audit:
`research/operators/HP95-60-weil-form-transfer-and-weighted-core.md`.

Next investigate weighted Paley–Wiener embedding criteria for the
`|zeta|^2` measure against the logarithmic form weight; seek uniform local
upper/lower mass bounds or a rigorous packet sequence that falsifies them.

## Latest research checkpoint — HP-95.59 (2026-12-02)

Directly audited Suzuki arXiv:2610.32704v1 §2.3, equations (2.8)–(2.13):
under RH, it explicitly constructs the unitary from the global Weil
completion to `H(E)` and proves the self-adjoint multiplication-operator
identity including domains. The construction handles multiplicities
through the sampling weights; simplicity is unnecessary. Lagarias's
earlier strict-space formula agrees in the simple-zero case after accounting
for the factor-two difference in `xi` normalization. This is a recent
literature cross-check, not new Zetral mathematics or RH progress. The
global conditional operator does not settle HP-95's unconditional
weighted-source core or Burnol quotient gates. Full audit:
`research/operators/HP95-59-conditional-weil-debranges-unitary.md`.

Next resume the HP-95.14/.15 weighted source-core question, carefully
distinguishing its unconditional multiplier domain from Suzuki's
RH-conditional Weil form domain.

## Latest research checkpoint — HP-95.58 (2026-12-02)

Primary-source audit confirms Lagarias already gives a conditional de
Branges Hilbert–Pólya construction with `A(z)=xi(1/2-iz)` and
`B(z)=i xi'(1/2-iz)=-A'(z)`: the Hermite–Biehler property is equivalent to
RH, and strictness also requires simple zeros. The corresponding
self-adjoint differential operator has the zero ordinates as spectrum
under those hypotheses. This is prior art, not a new Zetral construction
or RH progress. The remaining constructive gap is a zero-independent
positive canonical Hamiltonian/reproducing kernel with the exact endpoint
function. Full audit: `research/operators/HP95-58-lagarias-debranges-prior-art-and-gap.md`.

Next: compare the de Branges kernel against the existing Weil-form
compression on a finite test family, derive the exact full identity needed,
and attempt to falsify its normalization before pursuing positivity.

## Latest research checkpoint — HP-95.57 (2026-12-02)

Audited the naive two-sided source repair. Fourier transforms of
`C_c^infinity(R)` are dense in `L2(R,|zeta|^2dt)` by an orthogonal
complement argument; pole cancellation remains dense because a correction
bump can be translated far left at fixed q norm while its Mellin moment
grows like `exp(R/2)`. Multiplication by zeta then identifies the completed
boundary image with all `L2(R)`. The natural self-adjoint frequency
operator has spectrum `R`, purely absolutely continuous and no point
spectrum, so it carries no zeta-zero eigenvalues. This rejects only the
unconstrained two-sided completion. Full proof:
`research/operators/HP95-57-two-sided-source-completion-is-ac-spectrum.md`.

Next seek a boundary-coupled two-sided extension that remains a proper
subspace and prove its zero/spectrum map; otherwise return to the finite
Burnol quotient and fixed-window separator.

## Latest research checkpoint — HP-95.56 (2026-12-02)

Conditionally on RH, semigroup invariance and the membership `1/s in K`
force the HP-95.54 pole-cancelled source closure to equal the full
`H^2(Re(s)>1/2)`: shifts of `1/s` yield weighted interval indicators,
dense under the Mellin/Paley–Wiener isometry. The smooth source family is
a graph core for the shift generator by semigroup smoothing. Therefore the
HP-95.55 operator closes to `-i d/dy` on `H^1_0(0,infinity)`, with
deficiency indices `(1,0)` and no self-adjoint extension. This rules out
this one-sided Hardy realization as the desired HP operator under RH; it
says nothing against other constructions. Full proof:
`research/operators/HP95-56-hardieuler-no-selfadjoint-extension-under-rh.md`.

Next test a two-sided or de Branges-type realization and prove, rather than
assume, any zero-evaluation spectral correspondence.

## Latest research checkpoint — HP-95.55 (2026-12-02)

On the HP-95.54 pole-cancelled Hardy-source closure, the log derivative
defines a densely defined symmetric operator with boundary action
multiplication by `t`. This is the same Euler generator as HP-95.12, not a
new construction. A nonzero bounded evaluation at `s=3/2` yields an
adjoint eigenvector at `+i`, so the positive deficiency index is nonzero
and this realization is not essentially self-adjoint. The opposite
deficiency index and any self-adjoint extension remain unknown; the
exhibited eigenvalue is not a zeta zero and no spectral correspondence
follows. Full audit:
`research/operators/HP95-55-hardieuler-deficiency-obstruction.md`.

Next compute the opposite deficiency space or test a two-sided/doubled
Hardy realization; return to the fixed-window parity separator as a
separate gate.

## Latest research checkpoint — HP-95.54 (2026-12-02)

Added an exact pole-cancelled Hardy formulation of RH using the growing
co-Poisson source windows. For compact smooth positive-log sources define
`B_h(s)=integral h(y)exp(-(s-1/2)y)dy`; imposing `B_h(1)=0` cancels zeta's
pole and makes `zeta(s)B_h(s)` an `H^2(Re(s)>1/2)` function. Every Bagchi
generator is approximated by such sources using the HP-95.53 exponential
tail estimate, HP-95.44 BV density and HP-95.43 moment continuity. Conversely,
all such images vanish at any zeta zero in the half-plane, so bounded
evaluation shows that closure containing `1/s` forces RH. This is an exact
repackaging of Bagchi's criterion, not a novelty claim, fixed-window result
or operator construction. Full proof:
`research/operators/HP95-54-pole-cancelled-hard-core-rh-criterion.md`.

Next assess whether the equivalence yields an operator/domain benefit, then
resume the fixed-window separator and spectral-correspondence gates.

## Latest research checkpoint — HP-95.53 (2026-12-02)

Connected the Nyman–Beurling Hardy generators to Zetral's weighted
co-Poisson source map. Each `G_k` equals `zeta` times the Mellin transform
of an explicit bounded source on `(0,1]`; after logarithmic coordinates the
source lies on a positive half-line. Truncating it to `[0,L]` has exact
weighted squared error `(1-1/k)^2 exp(-L) C_zeta`, with `C_zeta<infinity`
from the classical second moment. Thus finite combinations of the Hardy
generators are approximable by weighted image spaces as the log window
grows. Bagchi's criterion gives a one-way RH-conditional inclusion for the
union of growing windows, not any fixed-window core result. Full derivation
and recent-literature audit:
`research/operators/HP95-53-growing-window-nyman-copoisson-bridge.md`.

Next test for a pole-cancellation-compatible converse or a bounded
intertwiner to the HP-95.52 parity separator. Keep the fixed-window source
core and the spectral-correspondence question open.

## Latest research checkpoint — HP-95.52 (2026-12-02)

Because `I=(-L,L)` and `m=|zeta|^2` is real even, every nonzero complex
separator has a nonzero real even or real odd component. Derived the exact
half-interval cosine and sine equations, their q-norm constants, and the
compressed kernels `K(x-y)+K(x+y)` and `K(x-y)-K(x+y)`. The equations remain
distributional. Combining with HP-95.51 gives the exact transform-side
condition `m C_u=C_v` or `m S_u=S_v`, where the source is supported in `[0,L]`
and the matching exterior distribution in `[L,infinity)`. Endpoint
singularities and the form-domain pairing gap remain. Full normalization
and factorization check:
`research/operators/HP95-52-parity-reduced-separator-equations.md`.

Next analyze these cosine and sine transform matching equations separately;
a proof of triviality in both sectors would settle the full source-core
question.

## Latest research checkpoint — HP-95.51 (2026-12-02)

For every admissible source `h`, the distributional dual output
`F^(-1)[|zeta|^2 Fh]` lies in every `H^(-s)` for `s>1/6`, using `zeta Fh in L2`
and the critical-line growth bound. A separator therefore splits into
left- and right-supported `H^(-1/4)` pieces, with no isolated delta-derivative terms
at the endpoints. This gives a one-sided additive factorization equation
but does not solve it or permit pairing with the rough source. A targeted
Burnol audit found no direct transfer from the cited `L1`-density theorem
to this weighted core. Full reduction:
`research/operators/HP95-51-exterior-sobolev-separator-reduction.md`.

Next seek a zeta-specific factorization theorem for that one-sided equation,
or construct an admissible compactly supported source realizing it; first
test the support argument against the finite polynomial multiplier models.

## Latest research checkpoint — HP-95.50 (2026-12-02)

Broad modulation averages plus the classical second and fourth moments show
that for every fixed nonzero smooth interior packet `phi`, some modulation
height `T in [X,2X]` has fourth-weight/q-energy ratio at least
`c_phi (log X)^3`. This avoids requiring a fixed-height short-interval
moment lower bound. Together with HP-95.14 completeness and HP-95.43's
continuous `q -> L2(I)` embedding, the closed graph theorem proves
nonconstructively that `D_I^(2)` is a proper subset of `D_I`. No explicit
source in the difference or dual separator is constructed. Full derivation:
`research/operators/HP95-50-modulation-fourth-weight-ratio.md`.

Next resume the full separator equation on the nonempty rough complement
`D_I minus D_I^(2)`, retaining distributional and endpoint issues. A useful
secondary task is to make the source outside `D_I^(2)` explicit by a
lacunary construction, but that is not needed to state the main question.

## Latest research checkpoint — HP-95.49 (2026-12-02)

Audited the tempting positivity argument for the HP-95.15 separator. It
rigorously rules out separators when `|zeta|^2 Fh` is in `L2`, because the
inverse multiplier then vanishes as an `L2` function on the support of
`h`, and Plancherel identifies the pairing with the positive weighted norm.
The stated source domain supplies only `zeta Fh in L2`; no inclusion into
this stronger fourth-weight domain has been established. Thus the argument does not settle the full core
question; arbitrary separators remain distributional. Full restricted
result and exact gap: `research/operators/HP95-49-second-multiplier-domain-exclusion.md`.
HP-95.50 subsequently proves the fourth-weight domain is strictly smaller,
though it does not construct a separator in the difference.

## Latest research checkpoint — HP-95.48 (2026-12-02)

Derived a renormalized distributional dilation law for the Fourier kernel
`K=F^(-1)|zeta(1/2+i .)|^2` from the classical mean-square formula:
`epsilon K(epsilon .)-log(1/epsilon)delta_0` converges strongly in `S'`,
with an explicit `O(epsilon^(1-theta))` seminorm error, to
`F^(-1)[log(|tau|/(2 pi))+2 gamma]`. Thus K is not a locally finite
measure; the HP-95 separator is a genuine distributional convolution
equation. The result uses an unconditional sublinear mean-square error and
does not determine the oscillatory remainder pointwise, pair K with every
source-domain element at the endpoints, or prove density/antilocality/RH.
Next test whether the renormalized remainder has local estimates strong
enough for endpoint pairings. Full derivation:
`research/operators/HP95-48-zeta-kernel-scaling-law.md`.

## Latest research checkpoint — HP-95.47 (2026-12-02)

Audited whether recent anti-locality/unique-continuation results solve the
HP-95.15 dual separator equation. They do not transfer directly: the
separator gives `T_m h=0` on `I` but does not give `h=0` on the same open
set, and the 2026 Lévy-operator theorem requires a negative-definite
characteristic symbol, unlike `m=|zeta(1/2+i tau)|^2` (positive at zero,
zero at nonzero critical-line ordinates). The route remains possible only
after a different theorem supplies the correct symbol class and vanishing
hypotheses. Next derive the convolution kernel and retain endpoint
distributions. This closes a literature-transfer attempt only; source
density and graph-core questions remain open. Full audit:
`research/operators/HP95-47-antilocality-transfer-audit.md`.

## Latest research checkpoint — HP-03.62.186 (2026-12-02)

Resolved the suspected reciprocal Hamiltonian mismatch in the Suzuki source.
Equation (1.5) is a left-acting column system with diagonal
`diag(gamma,gamma^(-1))`; Theorem 6.2 is the right-acting matrix equation
with `H=diag(gamma^(-1),gamma)`. Substituting its second row `(-B,A)` gives
exactly `A'=-z gamma^(-1)B`, `B'=z gamma A`. The formulas are consistent
under the stated row/column convention, so no correction to the candidate
Hamiltonian is warranted. This is a source-level algebra audit only; it does
not independently verify the global unitary or prove RH. Next resume the
HP-95 weighted source-density/graph-core gate. Full calculation:
`research/operators/HP03-62-canonical-hamiltonian-convention-audit.md`.

## Latest research checkpoint — HP-95.46 (2026-12-02)

Baire category plus HP-95.40 and HP-95.43 shows that for every `s>0`,
`D_a intersect H^s` is meager in the weighted Hilbert source space; the
union over all positive Sobolev orders is still meager. Modulated smooth
sources have `q_a` norm `O(sqrt(log T))` along a selected sequence but
`H^s` norm `Omega(T^s)`, ruling out continuous inclusion; bounded Sobolev
balls are closed and nowhere dense by the closed-graph/L2 embedding.
Therefore q-generic sources are outside every positive Sobolev class.
Meager does not imply nondense, so the smooth-core question remains open.
No computation or RH conclusion. Next attack q-density via the dual
separator or an approximation mechanism for rough sources. Full proof:
`research/operators/HP95-46-baire-generic-source-roughness.md`.

## Latest research checkpoint — HP-95.45 (2026-12-02)

Used the classical bound `|zeta(1/2+it)|<<epsilon |t|^(1/6+epsilon)` to
show the weighted source norm is continuous on `H^s(R)` for every `s>1/6`.
Compression and mollification in `H^s` then show every such source supported
in the interval closure is q-approximable by `C_c^infinity(I)`, including
some rough non-BV sources. This is a regularity subclass result only; it
does not show that the full weighted domain has a q-dense intersection with
these Sobolev spaces. No computation or RH conclusion. Next test whether
the full domain admits such a dense subspace or contains non-Sobolev
obstructions. Full proof:
`research/operators/HP95-45-subcritical-sobolev-source-core.md`.

## Latest research checkpoint — HP-95.44 (2026-12-02)

Proved canonical boundary truncations converge for every compactly supported
BV source: the weighted squared error is
`O_I((||h||_infinity+TV(h))^2 delta log(2/delta))`. This uses the global
zeta mean-square upper bound and the BV Fourier estimate
`|Ff(tau)|<=min(||f||_1,TV(f)/|tau|)`. Thus all BV sources, including
endpoint-jump examples, lie in the weighted closure of `C_c^infinity(I)`.
This is a subclass result only; BV density in the full weighted domain and
the HP-95.32 gate remain open. No computation or RH conclusion. Next extend
from BV to all admissible sources or find a non-BV obstruction. Full proof:
`research/operators/HP95-44-BV-boundary-layer-density.md`.

## Latest research checkpoint — HP-95.43 (2026-12-02)

Applied the closed graph theorem to the exact HP-95.14 source isometry onto
the closed co-Poisson space. The inverse source map into `L2(I)` is closed,
so on every fixed interval there is a nonconstructive constant `C_a` with
`||h||_2<=C_a||h||_(q_a)`. This supplies order-zero coercivity, consistent
with HP-95.42's failure of every positive-order Sobolev coercivity estimate.
It does not establish weighted smooth-core or first-moment density; no
effective constant, Lean check, or RH conclusion. Next use this embedding in
the endpoint approximation problem and seek an effective bound. Full proof:
`research/operators/HP95-43-closed-graph-source-lower-bound.md`.

## Latest research checkpoint — HP-95.42 (2026-12-02)

Falsified the proposed transfer from HP-95.41 through Sobolev coercivity.
For every positive integer `m`, modulating a fixed compactly supported
source gives a sequence with zeta-weighted norm `O(log T)` (selected from
HP-95.40's average) but `m`th derivative norm of order `T^m`. Thus the
weighted norm plus ordinary `L2` cannot control any fixed positive-order
Sobolev norm. This refutes one proof route only: it does not settle density
of the first-moment source domain, whose modulated examples remain in that
domain. No numerical computation or RH conclusion. Next attempt weighted
approximation directly or find an annihilating continuous functional. Full
proof: `research/operators/HP95-42-no-sobolev-coercivity-of-zeta-source-norm.md`.

## Latest research checkpoint — HP-95.41 (2026-12-02)

Strengthened HP-95.40 to a uniform modulation-average lower bound for
Sobolev-controlled source families. The global zeta mean-square formula is
uniform for shifts `|u|<=X/2`; discarding the complementary frequencies and
bounding their Fourier mass by `(2/X)^(2m)||phi^(m)||^2` gives a rigorous
lower estimate for both the source norm and its first-moment form. It is
uniform in families with `||phi^(m)||<=kappa X^m||phi||`, `2*kappa<1`.
It does not cover arbitrary weighted sources, establish HP-95.32 density,
or settle HP-95.34 boundary coupling. No numerical calculation or RH
conclusion. Next test whether the zeta-weighted source norm controls this
Sobolev scale, or construct a tail-concentrated obstruction. Full proof:
`research/operators/HP95-41-uniform-modulation-band-bound.md`.

## Latest research checkpoint — HP-95.40 (2026-12-02)

Derived an averaged high-frequency profile law for the actual zeta weight.
For each fixed smooth supported source `phi`, the modulation average of
`integral |zeta|^2 |phihat(tau-T)|^2` on `T in [X,2X]` is
`(log X+O_phi(1))*||phi||^2`; inserting `tau^2` gives
`((7/3)X^2 log X+O_phi(X^2))*||phi||^2`. The proof uses the classical
global mean-square formula, partial summation, Schwartz tails and
Plancherel. This is pointwise in the fixed profile only after averaging;
it supplies no uniform source lower bound or density result. Next seek a
uniform source-transform-weighted estimate or a continuous separator.
Full derivation:
`research/operators/HP95-40-modulated-source-zeta-average.md`.

## Latest research checkpoint — HP-95.39 (2026-12-02)

Derived a correction-free falsification condition for the Burnol quotient
operator. If it were essentially self-adjoint, the rank-two residue term
in the evaluator Gram formula would force every cross-kernel `3 x 3`
minor of the Sonine kernel on two disjoint triples of distinct zeta zeros
to vanish. A rigorous nonzero minor would refute this quotient candidate;
none has been evaluated. This does not test other operators or prove RH.
Next seek an analytic estimate or rigorous enclosure for one such minor
using Burnol's Fredholm formula. Full derivation:
`research/operators/HP95-39-rank_two_kernel_minor_test.md`.

## Latest research checkpoint — HP-95.38 (2026-12-02)

Audited whether the classical critical-line short-interval moment lower
bound can supply the unit-frequency-band estimate in the zeta source-core
campaign. Ivić's account of Balasubramanian–Ramachandra gives unconditional
zeta-square mass only on intervals with radius at least `C log log T`.
That does not imply a lower bound on each unit band or control the same
integral weighted by every supported source transform. This blocks that
specific proof shortcut, not the density claim. A recent RH-conditional
small-value result applies to typical heights on a positively shifted line,
so it does not settle the unshifted weight. Next seek a source-transform-
weighted Paley–Wiener inequality or a realized separator. Full audit:
`research/operators/HP95-38-short-interval-moment-scale-audit.md`.

## Latest research checkpoint — HP-95.37 (2026-12-02)

Extended the HP-95.35 simple-zero benchmark to every finite-degree
polynomial Fourier multiplier, with arbitrary root locations and
multiplicities. Polynomial asymptotics identify the weighted source space
with `H_0^m(I)` and its first-moment subspace with `H_0^(m+1)(I)`; compact
support rules out a kernel of the constant-coefficient ODE, giving
coercivity of the weighted seminorm. Hence the first-moment class is dense.
This shows finite polynomial root geometry alone is not the obstruction.
It does not apply to the infinite zeta multiplier or resolve HP-95.34's
boundary coupling. Next investigate a zeta-specific high-frequency source
estimate or an actual Burnol boundary functional. Full proof:
`research/operators/HP95-37-polynomial-multiplier-core.md`.

## Latest research checkpoint — HP-03.62.185 (2026-12-02)

Related mollifier growth to spectral mass order for positive measures on the
real Xi-zero set with `A(T) asymp T^rho (log T)^ell`. The associated
theta-null functional is continuous using any step derivative order `N>rho`;
its kth mollifier seminorm is `O(epsilon^(-(rho+k)) log(1/epsilon)^ell)`,
with a matching zeroth-order lower bound for a positive-definite mollifier.
This is a sufficient dual-order certificate, not necessity or a full
nullspace classification. Polynomial weights in HP-03.62.184 are the case
`rho=d+1, ell=1`. Next pivot to the independent HP-95 zeta-weighted
source-density/graph-core gate. Full proof:
`research/operators/HP03-62-spectral-growth-dual-order.md`.

## Latest research checkpoint — HP-03.62.184 (2026-12-02)

Generalized HP-03.62.183 to polynomially weighted zero measures
`(1+gamma^2)^(d/2) mu` for every integer `d>=0`. Each defines a continuous
theta-null functional on the weighted test space. Dyadic zero-count estimates
give an upper profile `epsilon^(-(d+k+1)) log(2/epsilon)` for the kth
derivative; positivity at the origin gives a matching order-zero lower
bound. These examples have arbitrarily high polynomial scale growth, yet
improve the generic fixed-step exponent by two powers on this family.
RH-conditional; no full nullspace bound or synthesis theorem. Full proof:
`research/operators/HP03-62-polynomial-zero-measure-mollifier-rates.md`.

## Latest research checkpoint — HP-03.62.183 (2026-12-02)

Constructed under RH a nonzero theta-null functional by summing Fourier
evaluations over the full zero measure with weights `m_gamma`. It is
continuous on each test step by `sum m_gamma/gamma^2<infinity`, but lies
outside HP-03.62.182's rapidly summable coefficient class. A compactly
supported positive-definite mollifier has nonnegative Fourier multiplier;
Riemann–von Mangoldt then gives a lower bound of order
`epsilon^(-1) log(1/epsilon)` at the origin. Thus generic point-supported
counterexamples are not the only source of scale blowup: the exact
theta-nullspace itself has unbounded averages. This does not attain the
generic upper exponent or establish full synthesis. Full proof:
`research/operators/HP03-62-zero-measure-null-mollifier-growth.md`.

## Latest research checkpoint — HP-03.62.182 (2026-12-02)

Proved an epsilon-uniform weighted derivative bound for theta-null
functionals represented by absolutely summable real Xi-divisor modes with
all polynomial coefficient moments finite. Their mollifier is the Fourier
series multiplied termwise by the bounded factor `M(epsilon*gamma)`; it
converges uniformly with every fixed derivative as epsilon tends to zero.
This contrasts with HP-03.62.178's sharp generic blowup, whose point-supported
derivatives are not generally theta-null. The result does not classify the
full nullspace or prove synthesis. Full derivation:
`research/operators/HP03-62-divisor-mode-mollifier-bound.md`.

## Latest research checkpoint — HP-03.62.181 (2026-12-02)

Audited the onto/normalization step in HP-03.62.180. Suzuki's half-line Weyl
function has Herglotz measure exactly `mu=sum m_gamma delta_gamma`; the
`1/sqrt(pi)` belongs only to the Cauchy-RKHS feature convention. Fixed finite
local transforms are not onto `L^2(mu)` (Suzuki §7.1), so limit point or
finite-interval isometry alone is insufficient. The half-line range is
instead justified conditionally by compatibility of the nested canonical
Weyl transforms with the local Weil spaces, density of their union in the
global Weil completion, and B3-10's onto global sampling map. This supports
the full unitary and domain transport under RH. Suzuki Proposition 5.5 fixes
phase `pi` as endpoint parameter `r=0`, and Proposition 7.2 identifies the
half-line Weyl limit, so the cited endpoint convention matches B3-10. This
closes the source-level audit, not an independent proof or Lean verification.
No numerical verification, human review, or novelty claim. Full audit:
`research/operators/HP03-62-explicit-weil-canonical-unitary.md`.

## Latest research checkpoint — HP-03.62.180 (2026-12-02)

Composed the local Weil canonical-system Weyl function with Zetral's global
Weil sampling model. Under RH, Suzuki's half-line system has Weyl function
`q=i xi'/xi(1/2-iz)` and is limit point. B3-09 computes the same Herglotz
measure as `mu=sum m_gamma delta_gamma`; B3-10's sampling map is unitary to
`L^2(mu)`. The canonical spectral transform therefore gives a unitary
candidate from the global Weil space to the local-kernel canonical-system
Hilbert space, carrying the full multiplication operator and weighted
domain. The kernel identity `K_E=F K_q F*` independently gives the matching
de Branges RKHS map. The spectrum is the set of distinct ordinates with
simple operator eigenspaces; analytic multiplicity remains in the atom
weights. Consequently B3-10's local inverse-compression identity transports
to the canonical-system model. This is a conditional synthesis of cited
results, not a zero-independent proof or a novelty claim. The operator
normalization and endpoint transform composition still need an independent
source/domain audit before accepting the unitary as fully verified. Full
derivation: `research/operators/HP03-62-explicit-weil-canonical-unitary.md`.

## Latest research checkpoint — HP-03.62.179 (2026-12-02)

Audited Lagarias's classical de Branges candidate and Suzuki's Nov. 25, 2026
preprint on the local Weil explicit formula. Lagarias's `E=Xi+i Xi'` is prior
art: under RH, the scalar multiplication extension has the distinct Xi
ordinates as simple spectrum even when Xi has multiple zeros; multiplicity
is not geometric. Suzuki's new Theorem 6.2 gives an explicit local
Hamiltonian from the existing Weil reproducing kernel,
`gamma(a)=J_a(i,0) * d_a J_a(i,0) / J_a(i,i)`, on every interval where the
local form is strictly positive. Under RH this chain extends to all positive
scales, and local norming weights recover analytic zero multiplicities.
Cross-check with B3-09/B3-10 confirms the same `L^2(Gamma,m)` scalar model;
it does not establish multiplicity fibers or a new zero-independent
construction. This is a source-level audit, not an independent proof of
Suzuki's theorem or a Lean replay. Next audit the kernel differentiation
against Zetral's local evaluation kernels and determine whether the
half-line Hamiltonian is unitarily identifiable with the global Weil
operator, including domains and multiplicity. Full record:
`research/operators/HP03-62-explicit-local-hamiltonian-audit.md`.

## Latest research checkpoint — HP-03.62.178 (2026-12-02)

Quantified the mollifier-scale growth of regularizations of an arbitrary
`T_theta'` functional. For every double-exponential target weight and fixed
derivative order, the weighted sup norm is bounded by an explicit power
`epsilon^(-(N_A+k+1))`, where `N_A` is the functional's finite order on one
fixed test step. Point-supported derivatives attain this rate, so no
scale-uniform pointwise bound holds on the full dual. They are not generally
theta-null, so this is not a synthesis counterexample. Strong convergence
from .168 remains valid in the strong-dual topology. Next test if the theta
equation yields better bounds on its nullspace. Full note:
`research/operators/HP03-62-regularization-scale-growth.md`.

## Latest research checkpoint — HP-03.62.177 (2026-12-02)

Derived the exact strong-dual topology of `T_theta'` from its compactly
linked weighted Fréchet steps, and proved every fixed compact convolution
average has separate-derivative sub-double-exponential growth. A fixed
kernel cannot encode an arbitrary functional: its entire Laplace transform
has a complex zero, producing a nonzero exponential functional whose
average vanishes identically. The full approximate-identity family still
converges strongly as established in .168; this result does not classify
theta-null functionals or prove spectral synthesis. Next develop a
scale-uniform criterion for that full family, or find a nonzero smooth
theta-null function. Full proof:
`research/operators/HP03-62-strong-dual-convolution-averages.md`.

## External mathematical development — RH Lean proof (checked 2026-12-02)

The Lean FRO and Mathlib Initiative jointly certified on 2026-11-21 that
Levent Alpöge's Lean library proves Mathlib's exact Riemann Hypothesis
statement. Andrew Sutherland's verification pages record builds, axiom
audits, statement comparison, and several independent checker replays; a
shorter version was reported verified by 2026-11-27. Zetral has not rebuilt
or independently audited these archives. Record this as a community-
certified formal RH proof, while keeping proof exposition and mathematical
understanding as separate issues. It provides no Hilbert–Pólya operator or
spectral correspondence. Preserve existing conditional off-line-zero
results, but prioritize the operator-construction mission and study of the
proof's structural ideas. Full source audit and links:
`research/literature/2026-12-rh-lean-verification-and-zetral-impact.md`.

## Latest research checkpoint — HP-95.36 (2026-12-02)

Proved a sufficient weighted Fourier core theorem: compactly supported
smooth sources are dense in a supported weighted-L2 Fourier space if its
weight is two-sided moderate under dilations near one. Proof: inward
compression is strongly continuous in the weighted norm, then interior
mollification preserves support and converges. The criterion fails for
`|zeta(1/2+i tau)|^2` at any critical-line zero, since dilation moves a
neighborhood of a zero to a region where the weight is nonzero. Adding a
positive floor changes the norm and is not justified. Thus this isolates
why the direct core argument does not transfer, but gives no zeta source
density, Burnol graph-core, self-adjointness, or RH conclusion. No Lean,
numerics, independent human review, or novelty claim. Full note:
`research/operators/HP95-36-scale-moderate-weight-core.md`. Next investigate
a zero-compatible local weight condition or seek a Burnol-specific
separator/defect; preserve HP-95.34's boundary-coupling caveat.

## Latest research checkpoint — HP-95.35 (2026-12-02)

Solved a benchmark version of the source-density gate for the polynomial
multiplier `m(tau)=tau-gamma`, which has one simple real zero. The weighted
source norm is exactly a gauge-transformed Dirichlet `H1_0` norm; the
first-moment class is `H2_0`, and `C_c^infty(I)` is dense in the former.
Thus an isolated simple weight zero alone does not obstruct source density.
This model does not control the zeta multiplier's growth or infinite zero
set and says nothing about Burnol's graph density. Direct Fourier/Sobolev
proof; no Lean, numerics, independent human review or RH conclusion. Full
note: `research/operators/HP95-35-simple-zero-weight-model.md`. Next identify
which non-polynomial zeta features prevent transferring this core argument,
or evaluate the actual defect.

## Latest research checkpoint — HP-95.34 (2026-12-02)

Constructed an interval-derivative counterexample to the inference that
density/invariance of both domain pieces implies graph density of their
split sum. The self-adjoint periodic derivative on `L2(-1,1)` preserves the
domain intersections with the two half-interval subspaces; both intersections
are dense, but the split sum has zero trace at the interface and is not a
graph core. The quotient derivative has a nonzero endpoint boundary form.
This shows HP-95.32's necessary source-density gate cannot suffice by itself;
it is not evidence about Burnol's actual quotient. Full note:
`research/operators/HP95-34-boundary-coupling-counterexample.md`. Direct
elementary operator proof; no Lean, numerics, independent human review,
novelty claim, or RH conclusion. Next locate or rule out a Burnol-specific
graph boundary coupling, or calculate the actual fixed-scale defect.

## Latest research checkpoint — HP-95.33 (2026-12-02)

Independently re-derived HP-95.29's explicit lower-density constant. The
ungrouped determinant expansion has absolute coefficient sum exactly `8 P S`
(grouping collisions can only reduce it); its unique minimum frequency has
coefficient magnitude `P Delta`; Cesaro orthogonality gives mean square at
least `P^2 Delta^2`; and the level-set estimate yields `m/(4B^2)`, hence
`Delta^2/(256 S^2)`. No error was found in this algebra. This was a scoped
lead proof audit, not independent human or formal verification; no numerical
zero tuple, effective scale, RH result, or all-scale operator obstruction.
Full audit: `research/operators/HP95-33-independent-audit-density-constant.md`.
Next resume the HP-95.32 source-density gate or compute the actual fixed-scale
symmetry defect.

## Latest research checkpoint — HP-95.32 (2026-12-02)

Proved a necessary condition for HP-95.30's split graph-density criterion:
`P_a intersect D_L` must be dense in `P_a`. Indeed `D_L` is dense in
`L_a` by HP-95.18, the orthogonal projection `B` is continuous from the
graph space `D_L` to `L_a`, and `B(D_L)` is dense in `P_a`. In source
coordinates this requires density of
`{h in D_a : tau*zeta_c*hhat in L2}` in the weighted source norm. Burnol's
co-Poisson characterization and the smooth-source intertwining do not
establish that density. This is only a necessary gate, not a refutation or
proof of graph density. Manual functional-analysis argument and targeted
primary-source check; no Lean, numerics, independent human review or novelty
claim. Full note: `research/operators/HP95-32-necessary-source-density-gate.md`.
Next attack this weighted source-density question or compute a nonzero
HP-95.30 defect directly.

## Latest research checkpoint — HP-95.31 (2026-12-02)

Reformulated the HP-95.30 split domain exactly as the vectors `f` in
`D=Dom(A_0) intersect L_a` whose co-Poisson projection `Bf` also lies in
`D`. Via the weighted source normal equation, this is equivalent to the
additional condition `tau*zeta(1/2+i*tau)*hhat_F(tau) in L2`, where `h_F`
is the unique source solution for `f`. Thus the graph-core question asks
whether this first-moment condition defines a graph-dense subdomain. This is
an exact reformulation, not a density estimate: no symmetry or RH conclusion
follows. Manual domain and closed-graph argument; no Lean, numerics,
independent human review or novelty claim. Full note:
`research/operators/HP95-31-graph-domain-source-criterion.md`. Next prove a
graph-norm approximation estimate for these source solutions or find a
continuous separator; if neither route advances, evaluate the HP-95.30
defect directly.

## Latest research checkpoint — HP-95.30 (2026-12-02)

Rewrote the projection onto Burnol's co-Poisson space as a weighted
Fourier-source normal equation and expressed the HP-95.20 symmetry defect
using its unique source solution. This is exact but does not evaluate the
defect. Also proved a weaker sufficient symmetry criterion: the algebraic
sum `(Dom(A_0) intersect P_a)+(Dom(A_0) intersect Y_a)` need only be
graph-dense in `Dom(A_0) intersect L_a`; no domain invariance of `Y_a` is
assumed, since cross terms vanish by symmetry and `A_0`-invariance of `P_a`.
Full derivation:
`research/operators/HP95-30-source-normal-equation-and-split-core.md`. Manual
Hilbert-space/source-space calculation; no numeric work, Lean or independent
human review. No symmetry or RH conclusion. Next prove/disprove the graph
density, or use the normal equation to produce a nonzero defect.

## Latest research checkpoint — HP-95.29 (2026-12-02)

Sharpened HP-95.28's positive lower logarithmic density to the explicit
ordinate-only lower bound `Delta^2/(256 S^2)`, where `Delta` is the Cauchy
determinant of `1/(gamma_i+delta_j)` on two disjoint triples of positive
zero ordinates and `S` is the sum over six permutations of the corresponding
three-denominator products. The Gamma factors cancel. Grouping coincident
frequencies cannot remove the unique extreme-frequency coefficient, and a
triangle bound controls the sum of coefficient magnitudes. Exact derivation:
`research/operators/HP95-29-explicit-log-density-bound.md`. Manual
coefficient audit; no numerical zero values, effective scale, Lean or
independent human review. No novelty or RH claim. Next resolve the actual
fixed-scale symmetry defect from HP-95.20.

## Previous checkpoint — HP-95.28 (2026-12-02)

Proved that the co-Poisson quotient candidate fails essential
self-adjointness on a relatively dense set of logarithmic scales with
positive lower density as `a->0`. If RH fails or a zero is multiple,
HP-95.22 already rules out essential self-adjointness at every scale. If RH
holds with simple zeros, Burnol's finite-interval equations give
`E_a(w)=g(w)a^(-i tau)+O_tau(a)`, where `w=1/2+i tau` and
`g(w)=pi^(-w/2)Gamma(w/2)`. For any two
disjoint triples of positive zero ordinates, the leading 3-by-3 cross-minor
is a nonzero exponential polynomial, with nonzero extreme-frequency
coefficient given by a Cauchy determinant. Almost-periodic recurrence keeps
the leading determinant bounded away from zero on a relatively dense set;
the exact minor differs by `O(a)`, so HP-95.27 excludes essential
self-adjointness on that set. The lower-density bound is `m/(4B^2)` in
terms of grouped coefficients of the leading exponential polynomial; it is
positive but not numerically evaluated. Full estimates:
`research/operators/HP95-28-small-window-cross-minor.md`. Manual analytic
derivation with an independent internal check of resolvent/tail estimates
and determinant algebra; no numerical zero data, Lean or independent human
review. No RH result or novelty claim. Isolated scales remain open. Next
independently audit the density bound and seek a fixed-scale symmetry-defect
obstruction.

## Previous checkpoint — HP-95.27 (2026-12-02)

Derived a finite-dimensional obstruction to essential self-adjointness of
the current co-Poisson quotient candidate: for any disjoint triples of
distinct zeta zeros, the corresponding 3-by-3 cross-minor of Burnol's
Sonine evaluator kernel must vanish, since the rank-two residue correction
must cancel the off-diagonal quotient Gram matrix. A single rigorously
nonzero minor would refute essential self-adjointness of this candidate.
No minor is yet evaluated or proved nonzero; no conclusion about RH or other
operators follows. Full note:
`research/operators/HP95-27-cross-minor-obstruction.md`. Manual linear-
algebra deduction from HP-95.23/.24; no Lean, numerical test, independent
human review, novelty claim or RH result. Under the conditional RH premise,
the kernel entry has the real form `2 Im(E_a(rho)E_a(sigma))/(gamma+delta)`
for positive ordinates. The pinned local shell is available (GCC 14.3,
FLINT 3.2.1); no HP-95 kernel computation has been run. Next seek a certified
expression for one minor or prove an analytic nonvanishing theorem.

## Previous checkpoint — HP-95.26 (2026-12-02)

Derived exact Mellin formulas for both residue-evaluator values `m(rho)`
for every nontrivial zero, using the projected representatives from
HP-95.25. Compact Fredholm vectors are analytic on `[0,a]`; their cosine
transforms have `O(1/t)` tails, so all Mellin terms converge absolutely in
`0<Re(s)<1`. The operator series also converge after Mellin evaluation,
with explicit geometric error bounds despite Mellin evaluation not being
bounded on arbitrary `L2(0,a)`. This fills the finite-dimensional data gate
in HP-95.24 analytically, but does not evaluate a zero pair or prove
nonorthogonality. Full note:
`research/operators/HP95-26-zero-mellin-vector-series.md`.
Manual analytic/block-operator proof from Burnol 2002/2004; no Lean,
numerics, independent human review, novelty claim or RH result. Next combine
these series with `E_a` and test rank-two cancellation.

## Latest research checkpoint — HP-95.25 (2026-12-02)

Derived an exact Fredholm formula for the 2x2 residue-evaluator Gram matrix
in HP-95.24. The residue Riesz vectors are projections of the normalized
constant window and its cosine transform onto `L_a`. Writing `C` for the
mean-zero finite cosine-transform compression and `r` for the projected
cosine window gives
`G=a^(-1)[[1-alpha,-(d+kappa)],[-(d+kappa),1-alpha]]`, where
`d=Si(2 pi a^2)/(pi a)`, `alpha=<r,(I-C^2)^(-1)r>`, and
`kappa=<r,C(I-C^2)^(-1)r>`. Both resolvent terms have norm-convergent
series and explicit geometric tails because `||C||<1`. The Mellin value
vectors `m(rho)` and the off-diagonal evaluator Gram entries remain
unknown. Full derivation:
`research/operators/HP95-25-residue-gram-fredholm-formula.md`.
Manual block-operator proof from Burnol 2002/2004; no Lean/numerics,
independent human review, novelty claim or RH result. The Mellin values
`m(rho)` are now expressed by convergent series in HP-95.26.

## Latest research checkpoint — HP-95.24 (2026-12-02)

Combined Burnol's orthogonal evaluator projection with `dim(L_a/K_a)=2`.
The exact Gram identity is
`G_La(rho,sigma)=K_Ea(conjugate(rho),sigma)+overline(m(rho))^T G^(-1)m(sigma)`,
where `K_Ea` is the explicit de Branges kernel and `G` is the 2x2 Gram
matrix of residue evaluators at 0 and 1. The bilinear-to-Hermitian argument
order requires conjugating the first kernel argument; this was corrected in
the 2026-12-05 audit. The finite matrix and value
vectors remain unevaluated; no off-diagonal entry has been proved nonzero.
Full note:
`research/operators/HP95-24-rank_two_gram_decomposition.md`.
Direct deduction from Burnol 2002/2004; no Lean/numerics, independent human
review, novelty claim or RH result. The matrix `G` is now reduced to a
compact Fredholm series in HP-95.25; next evaluate `E_a` and `m(rho)`.

## Latest research checkpoint — HP-95.23 (2026-12-02)

Derived a necessary falsification test for the essential-self-adjointness
route: conditional on HP-95.22, distinct zeta-zero evaluator Riesz vectors
must be orthogonal in the quotient norm. A single exact nonzero off-diagonal
Gram entry would rule out essential self-adjointness of this quotient
candidate. Burnol's minimality/completeness theorem does not imply
orthogonality. Proposition 4.1 gives a Mellin Hardy-intersection model for
`L_a`, which frames the Gram calculation, but supplies no kernel formula or
entries. No Gram entry is known; the candidate is neither proved nor
refuted. Full note:
`research/operators/HP95-23-evaluator-orthogonality-test.md`.
Manual deduction and direct primary-source audit; no Lean/numerics,
independent human review or novelty claim. Next derive the evaluator Gram
kernel in the intersection model and attempt exact nonvanishing.

## Latest research checkpoint — HP-95.22 (2026-12-02)

Derived a sharper conditional Hilbert–Pólya gate from the adjoint
zero-evaluator theorem: essential self-adjointness of the quotient operator
would automatically place all evaluator vectors in its unique self-adjoint
closure, force every zero onto the critical line and force simplicity via
the impossibility of generalized eigenvector chains for self-adjoint
operators. Their dense span would be a complete eigenvector family. This
does not establish essential self-adjointness; the actual symmetry defect
and zero-deficiency question remain open. Equal deficiency indices alone
are insufficient. Full note:
`research/operators/HP95-22-essential-self-adjointness-criterion.md`.
Manual operator-theoretic deduction; no Lean/numerics, independent human
review or novelty claim. Next: calculate the actual quotient defect, then
test the deficiency kernels.

## Latest research checkpoint — HP-95.21 (2026-12-02)

The quotient inherits the Fourier involution `J` because Burnol's Mellin
functional equation maps each zero jet at `rho` to the corresponding jet
at `1-rho`; the dilation generator anticommutes with it. Thus `J T J=-T`
and the same holds for the graph closure. Conditional on the unresolved
symmetry defect vanishing, `J` maps the two deficiency spaces unitarily,
giving equal indices and a von Neumann self-adjoint extension with parameter
`J|N_+`. The condition is unresolved, and the extension has no established
zero-spectrum link. Full construction and caveats:
`research/operators/HP95-21-fourier-symmetry-of-quotient.md`.
Primary source relation checked; operator and extension calculation
manual. No Lean/numerics, independent human review, novelty claim or RH
implication. Next: resolve HP-95.20's actual defect form.

## Latest research checkpoint — HP-95.20 (2026-12-02)

Since the quotient is dense (HP-95.18) and its evaluator vectors lie in
`Dom(T^*)` (HP-95.19), while their span is dense in the quotient, the
adjoint domain is dense and the quotient operator is closable. Its graph
closure is a natural closed realization and retains the evaluator adjoint
data. Derived the exact symmetry defect
`<P f,A_0 g>-<A_0 f,P g>`; symmetry is equivalent to its vanishing on the
natural domain. Projection-domain invariance is sufficient but unproved.
Full derivation:
`research/operators/HP95-20-closability-and-quotient-defect.md`.
Manual operator-theoretic deduction; no Lean/numerics, independent human
review or novelty claim. Next evaluate the defect for Burnol's `P_a`.

## Latest research checkpoint — HP-95.19 (2026-12-02)

With quotient-domain density established in HP-95.18, promoted the zero-jet
calculation to a genuine adjoint theorem: each evaluator Riesz vector lies
in `Dom(T^*)` with eigenvalue `i(conjugate(rho)-1/2)`, and derivatives at
multiplicity `m_rho` form a length-`m_rho` generalized chain. This is an
adjoint point-spectrum correspondence, not a self-adjoint HP operator:
symmetry/closedness and evaluator inclusion in any self-adjoint extension
remain open. Full signs and scope:
`research/operators/HP95-19-zero-evaluators-in-quotient-adjoint.md`.
Manual derivation from HP-95.12/.18 and Burnol's evaluator theorem; no
Lean/numerics, independent human review or novelty claim. Next compute the
projected-domain defect form and analyze symmetry/deficiency indices.

## Latest research checkpoint — HP-95.18 (2026-12-02)

Proved `Dom(A_0) intersect L_a` is dense in `L_a`: approximate using
Burnol's strict filtration `L_a=closure(union_{b>a}L_b)`, then average
small dilation translates of an `L_b` vector so both constant windows stay
above `a`; smooth averaging puts the result in the generator domain.
Therefore the induced action on `L_a/P_a` is densely defined, in addition
to being well-defined by HP-95.12. Its symmetry and closedness remain
unproved. Full proof:
`research/operators/HP95-18-density-of-generator-domain-in-La.md`.
Manual derivation from Burnol's primary-source filtration; no Lean/numerics,
independent human review or novelty claim. Next compute the projected-domain
defect form for the quotient operator.

## Latest research checkpoint — HP-95.17 (2026-12-02)

Falsified the inference “ambient domain invariance implies quotient
symmetry” with `A=-i d/dx` on `L2(R)` and invariant `M=L2(0,infinity)`:
the induced densely defined quotient operator is `-i d/dx` on
`H1(-infinity,0)`, which has a nonzero boundary form and is not symmetric.
Thus HP-95.12's invariance makes the Burnol quotient action well-defined but
does not prove symmetry. This generic counterexample says nothing either way
about the actual Burnol quotient. Full calculation:
`research/operators/HP95-17-invariant-subspace-quotient-symmetry.md`.
It also gives a sufficient domain-reduction test: the orthogonal projection
onto `P_a^perp` must preserve the generator domain, which is not established;
quotient-domain density is separate. Direct operator-domain calculation;
no Lean/numerics, independent human review or novelty claim. Next derive the
actual `P_a` quotient defect form.

## Latest research checkpoint — HP-95.16 (2026-12-02)

Proved fixed nonzero Schwartz convolution is unbounded on the ambient
weighted space `L2(|zeta(1/2+it)|^2 dt)`: concentrate an input near any
critical-line zero of multiplicity `m>=1`, where the input norm is
`Theta(epsilon^m)` but the convolved output away from the zero is
`Omega(epsilon^(1/2))`. This rules out a generic weighted-Young cutoff
argument. It does not refute density on the constrained fixed-interval
Paley-Wiener range. Full proof and scope:
`research/operators/HP95-16-weighted-convolution-unboundedness.md`.
Uses Hardy's classical theorem; elementary estimate, no computation/Lean,
independent human review or novelty claim. Next derive a bound specific to
the interval-supported Paley-Wiener subspace or return to the dual equation.

## Latest research checkpoint — HP-95.15 (2026-12-02)

Proved smooth co-Poisson images are dense among admissible sources whose
log-support stays strictly inside the source interval: compactly supported
mollification converges in the exact zeta-weighted Fourier norm by
dominated convergence. The full density question is now equivalent to
density of the union of strict-interior admissible source domains; a
canonical endpoint truncation estimate is sufficient but may be stronger.
Derived the exact dual-separator equation
`F^{-1}(|zeta(1/2+it)|^2 Fh)=0` on the open log interval for an admissible
nonzero source `h`. No endpoint estimate or separator is known. Full proof:
`research/operators/HP95-15-interior-core-and-boundary-layer.md`.
Manual proof from HP-95.14; no Lean/numerics, independent human review or
novelty claim. Next attack the boundary-layer cutoff/commutator and the dual
equation independently.

## Latest research checkpoint — HP-95.14 (2026-12-02)

Characterized the full co-Poisson image: `P_a=T_a(D_a)`, where `D_a` is
the space of log-source functions supported in `(log a,log(1/a))` whose
Fourier transforms become `L2` after multiplication by `zeta(1/2+it)`.
This follows from Burnol 2004's source `L2` necessity and `L_a` property,
plus Burnol 2007 Theorem 3.23 after the unitary inversion
`f(x)=g(1/x)/x`. Thus smooth-image density is exactly the weighted Fourier
core equality (2) in the full note:
`research/operators/HP95-14-admissible-copoisson-domain.md`.
Primary passages were inspected directly; proof and transform normalization
checked manually. No Lean/numerics, independent human review or novelty
claim. The weighted core equality is still open; next prove it or find a
nonzero separator, and separately audit symmetry of the quotient operator.

## Latest research checkpoint — HP-95.13 (2026-12-02)

Reduced density of smooth co-Poisson images to an exact zeta-weighted
Fourier/Mellin range-norm problem: `||C_a g||_2^2=(2 pi)^-1 integral
|zeta(1/2+it)|^2 |F h_g(t)|^2 dt`, with `h_g(x)=e^(x/2)g(e^x)`.
Burnol's `P_a=Y_a^perp` result gives closedness, not density of this smooth
image. Source-space approximation and log-mollification shortcuts fail to
control the output norm or preserve support; no separator or density proof
was obtained. Full reduction and limits:
`research/operators/HP95-13-weighted-mellin-density-gate.md`.
Primary-source definitions/formula and the Plancherel constant were checked;
the 2007 square-integrability discussion is not yet audited theorem by
theorem. No Lean/numerics, independent human review or novelty claim. Next:
derive the admissible boundary-Mellin domain and prove weighted inward
approximation or a dual-annihilator obstruction; also test quotient symmetry.

## Latest research checkpoint — HP-95.12 (2026-12-02)

Derived the exact intertwining of Burnol's co-Poisson sum with the Euler
generator `t d/dt+1/2`; its Mellin action multiplies by `s-1/2` and preserves
all zeta zero jets. The natural generator domain preserves `L_a` and
`P_a=Y_a^perp`. On `L_a/P_a`, zero evaluators have formal dual eigenvalues
`-i(rho-1/2)`; a self-adjoint quotient realization containing the evaluators
in its domain and retaining this action would imply RH and simplicity. This is
conditional, not an operator theorem: density/graph closure, self-adjointness,
and evaluator-domain control remain open.
Full note: `research/operators/HP95-12-euler-generator-on-copoisson-space.md`.
Manual calculation from Burnol's source; no Lean/numerics/independent human
review or novelty claim. Next: prove/disprove density of the smooth
co-Poisson image and characterize the quotient adjoint domain.

## Latest research checkpoint — HP-95.11 (2026-12-02)

Selected the Fourier map between the two deficiency spaces as a unitary von
Neumann parameter, yielding a concrete self-adjoint extension of the dense
Sonin-generator restriction. The extension has spectrum symmetric under
`lambda -> -lambda`; this is only the Fourier functional-equation symmetry,
not a zeta correspondence. Literature audit found Burnol's existing
finite-Fourier/Sonine Schrödinger operators: their discrete spectra encode
zeros of Sonine structure functions with the same leading zero density as
zeta, but exact divisor equality is not in the cited results. Full note:
`research/operators/HP95-11-fourier-selected-extension-and-burnol-prior-art.md`.
Manual operator calculation and direct source audit; no Lean/numerics or
independent human review. Next test whether the Fourier/Sonine operator
descends to the co-Poisson quotient, starting with domain invariance.

## Latest research checkpoint — HP-95.10 (2026-12-02)

Proved that the natural dilation generator domain is dense in the even Sonin
space: strict-window Sonin projections are strongly continuous in the window
parameter, and compactly supported smoothing in dilation time produces
vectors in `Dom(A) intersect S_lambda`. The symmetric restriction is closed;
the Fourier transform exchanges its deficiency spaces, so abstract self-adjoint
extensions exist. No extension has been identified or linked to zeta zeros.
Manual functional analysis, no Lean/numerics/independent human review. Full
proof: `research/operators/HP95-10-sonin-generator-domain-density.md`.
Next: characterize deficiency spaces/extension parameters and seek a
zero-independent spectral correspondence; graph-core status remains open.

## Latest research checkpoint — HP-95.09 (2026-12-02)

Used HP-95.08's `L^1` log-scale correction bound to rule out literal equality
between the archimedean Sonin-trace GNS measure and the zeta zero-counting
measure. The GNS measure is absolutely continuous, nonzero, and has continuous
density `2 theta' + Fourier[epsilon(exp(.))]`; its density has a logarithmic
tail because the correction transform tends to zero. The zero-counting
measure is nonzero and pure point (under RH, its ordinates lie on the real
Mellin dual), so the measures cannot coincide. This only blocks the direct
GNS-measure identification; it is not a no-go for other operators or
intertwiners. Full note: `research/operators/HP95-09-gns-measure-is-not-zero-divisor.md`.

No Lean or numerical work. This deduction inherits HP-95.08's reliance on a
published PSWF derivative-energy bound, whose proof still needs independent
audit. Close the direct-equality subquestion. Next investigate density of
`Dom(A) intersect S_lambda` for the symmetric Sonin-generator restriction
from HP-95.04; acceptance requires a density proof with a concrete core or a
nonzero annihilator/obstruction, with exact Hilbert-space domains stated.

## Latest research checkpoint — HP-95.08 (2026-12-02)

Derived a global log-scale tail for the Connes–Consani Sonin-trace correction.
The CC dilation coefficient reduces to an integral of a compact PSWF against
its Fourier transform; integration by parts gives a `1/u` Fourier tail.
Stroschein's published derivative-energy concentration theorem, after
converting from full-line normalized prolates to CC's normalized compact
vectors, yields only polynomial mode growth, which is summable against CC's
superexponential finite-Fourier eigenvalue decay. Consequently
`|epsilon(exp(x))| <= C |x| exp(-|x|/2)`, so the correction is in `L^1(dx)`.
The GNS spectral distribution therefore has a continuous density. This does
not identify it with the Xi zero divisor or produce an RH operator.
Derivation: `research/operators/HP95-08-sonin-correction-log-integrability.md`.

The source theorem's proof has not been independently reviewed or
formalized; the normalization conversion and coefficient estimate were
checked directly. No numerical or Lean work. Next audit the derivative-energy
theorem proof/normalizations, broaden the literature check, and compare the
continuous GNS density with the explicit-formula zero measure.

## Latest research checkpoint — HP-95.07 (2026-12-02)

Applied the source's superexponential prolate-eigenvalue bound to the
Sonin-trace correction series. Since each scaling matrix coefficient has
modulus at most one, the coefficients
`lambda(n)/sqrt(1-lambda(n)^2)` are absolutely summable; the series therefore
converges uniformly. Strong continuity of dilations makes `epsilon` bounded
and continuous in the multiplicative variable. This gives a tempered Fourier
distribution, but not an L1 log-scale correction or an absolutely continuous
GNS measure. Full estimate:
`research/operators/HP95-07-prolate-correction-boundedness.md`.

Manual estimate based on the primary source; no Lean, numerical, or
independent human review. Next seek summable tail/derivative bounds for
`epsilon`.

## Latest research checkpoint — HP-95.06 (2026-12-02)

Reduced the Connes–Consani Sonin-compressed trace to its positive GNS spectral
measure. Their Theorem 7 gives the exact trace as the archimedean Weil
distribution plus a prolate correction `epsilon`; in Mellin variables its
Fourier-side distribution is `2 theta' + F_Mellin(epsilon)`. Positivity
supplies a positive measure, but absolute continuity is unproved. Corollary
2 compares its quadratic form to a zeta-zero sum by a local inequality, not
an equality of spectral measures. Full reduction:
`research/operators/HP95-06-sonin-trace-gns-spectrum.md`.

The GNS/Bochner step is a standard functional-analytic inference from the
source's positive-definite trace; the trace identity and comparison are
primary-source results. No Lean, numerical, or independent human review.
Next: control the correction transform and determine whether finite-place
terms produce an exact zero-divisor correspondence. HP-95.07 now establishes
bounded continuity of the correction, but not its log-scale L1 decay.

## Latest research checkpoint — HP-95.05 (2026-12-02)

Literature audit found key prior art: Connes–Consani, arXiv:2006.13771v1,
use the scaling action compressed by the Sonin projection to define a
positive trace functional and prove an archimedean/local Weil-positivity
inequality (Theorem 1, Corollary 2). This is distinct from restricting the
scaling generator, and it does not identify the trace's GNS spectral measure
with the Xi zero divisor or establish the all-prime semilocal theorem. The
next direction is to compute/audit that GNS measure and isolate the missing
semilocal terms. HP-95.04's infinitesimal generator-domain density question
remains parallel. Full audit:
`research/operators/HP95-05-scaling-compression-trace-prior-art.md`.

Manual primary-source review; no Lean, numerical, or independent human
verification. No RH or Hilbert–Pólya result.

## Latest research checkpoint — HP-95.04 (2026-12-02)

Corrected and sharpened the Sonin compression analysis. While finite
dilations move the two zero gaps to `lambda/a` and `a lambda`, the
self-adjoint infinitesimal generator `A=-i(x d/dx+1/2)` preserves
`Dom(A) intersect S_lambda`: the distributional differential expression
vanishes on the physical zero interval, and Fourier conjugation gives the
same result on the Fourier zero interval. Its restriction is symmetric.
Density of this domain, self-adjointness/extensions, and any zeta
correspondence remain unproved. Manual domain argument; no Lean, numerical,
or independent human verification. Full note:
`research/operators/HP95-04-sonin-generator-domain-invariance.md`.

Next: as a parallel operator question, prove or disprove density of
`Dom(A) intersect S_lambda` in the Sonin Hilbert space; only then analyze
deficiency indices/extensions.

## Latest research checkpoint — HP-95.03 (2026-12-02)

Derived exact dilation covariance for the CCM Sonin space: under
`T_a f(x)=a^(1/2)f(ax)`, the physical and Fourier zero gaps change from
`(lambda,lambda)` to `(lambda/a,a lambda)`, so the finite group does not
preserve a fixed window. HP-95.04 separately proves that the infinitesimal
generator preserves its domain intersection with that window symmetrically;
density and self-adjointness remain open. The paper supplies positive
Sonin/de Branges Hilbert spaces but no intertwining to the Hadamard quotient.
Exact calculation and primary-source audit; no Lean, numerical, or
independent human review. Full note:
`research/operators/HP95-03-sonin-dilation-window-covariance.md`.

Next: analyze the orthogonal compression to a fixed Sonin space or a
controlled varying-window family; establish domains, self-adjointness, and
zero correspondence, or a precise compression obstruction.

## Latest research checkpoint — HP-95.02 (2026-12-02)

Audited the CCM semilocal prolate quotient-spectrum theorem. It identifies
the zeta-zero parameters as the spectrum of multiplication by `s` in a
quotient of the Hadamard ring of entire functions of order at most one; it
does not provide a positive Hilbert norm or a self-adjoint operator. Any
self-adjoint realization preserving that exact spectrum would imply RH.
This separates an exact spectral encoding from a Hilbert–Pólya construction.
Manual primary-source audit; no Lean, numerical, or independent human review.
Full note: `research/operators/HP95-02-semilocal-prolate-quotient-audit.md`.

Next: inspect the source's Sonin/de Branges Hilbert spaces for a
zero-independent compression/quotient and a rigorous intertwining to the
Hadamard quotient. Require explicit domains, positivity, and intertwining.

## Latest research checkpoint — HP-95.01 (2026-12-02)

Audited the full CCM *Zeta Spectral Triples* source and derived a sufficient
operator-to-Xi correspondence criterion. If the self-adjoint finite
determinant eigenvectors, after scalar normalization, approximate the
prolate proxy in `L^2(du/u)` with relative error `O(lambda^(-1/2))`, then
Cauchy–Schwarz gives local uniform convergence of their transforms to Xi on
each compact substrip `|Im z|<1/2`; Rouché and real spectra would force every
Xi zero real. The source proves proxy-transform convergence, but its fixed-
lambda determinant limit is only proposed; the eigenvector estimate and
simple-even hypotheses also remain open. Thus this is conditional, not an
operator proof or RH result. Manual derivation; no Lean/numerical/human
verification. Full note:
`research/operators/HP95-01-ccm-eigenvector-to-zero-correspondence.md`.

## Latest research checkpoint — HP-03.62.176 (2026-12-02)

Audited nearby weighted ultradifferentiable dual theory. Its spatial weight
systems can match `exp(a exp(2|x|))`, and its cited theorems characterize
dual membership by convolution averages and compare strong-dual topologies.
But its fixed derivative sequence does not model the independent
`p_(a,j)` seminorms of `T_theta`; the cited results also are not synthesis
theorems. No direct transfer is justified. Next test a direct weighted
`C^infinity` LF/strong-dual convolution-average formulation. Manual literature
and hypothesis audit; no Lean/numerics/human review. Full note:
`research/operators/HP03-62-weighted-ultradifferentiable-prior-art-scope.md`.

## Latest research checkpoint — HP-03.62.175 (2026-12-02)

Audited the standard Beurling-algebra route: every locally bounded
submultiplicative weight on `R` is at most exponential, and a regular one is
subexponential. The theta kernel belongs to each weighted L1 algebra, but
its natural dual growth module excludes `exp(exp(x)) in G_2`. Thus this
framework adds nothing beyond the already synthesized exponential-growth
subclass .40. Broader progress needs a nonmoderate weight scale and a theorem
in the strong-dual topology. Manual estimate/literature scope audit; no
Lean/numerics/human review. Full note:
`research/operators/HP03-62-beurling-weight-growth-scope.md`.

## Latest research checkpoint — HP-03.62.174 (2026-12-02)

Tested convolution-module stability of the .169 global Gevrey class. For
`f(x)=exp(exp(x)) in G_2`, the pointwise convolution exists but the positive
theta saddle gives `log(w*f)(x) >= exp(2x)/(4*pi)-O(x)`. Thus `w*f` is outside
every `G_s`; the full regularized ambient class is not a module for `w`.
This is not a theta-null example. Manual estimate; no Lean/numerics/human
review. Full note:
`research/operators/HP03-62-weighted-Gevrey-convolution-no-go.md`.

## Latest research checkpoint — HP-03.62.173 (2026-12-02)

Used Paley–Wiener–Schwartz and Jensen to show no nonzero compact-support
convolution kernel can annihilate every Xi-divisor exponential: its transform
has only `O(r)` zeros, while the Xi divisor has `(r/pi)log r+O(r)` zeros in
the disk. The compact-measure-algebra version of Schwartz synthesis therefore
cannot model the full theta spectrum. Next test noncompact weighted
convolution algebras against the exact `T_theta` topology. Manual argument;
no Lean/numerics/human review. Full note:
`research/operators/HP03-62-no-compact-kernel-model.md`.

## Latest research checkpoint — HP-03.62.172 (2026-12-02)

Falsified direct Platonov-theorem transfer to the full .169 global weighted
Gevrey class: `f(x)=exp(exp(x))` belongs to `G_2` by explicit derivative
bounds but is not tempered. This function is not claimed theta-null. The
remaining analytic gate is whether theta-nullness itself forces tempered or
exponential growth, or permits a non-tempered null solution. Manual estimate;
no Lean/numerics/human review. Full note:
`research/operators/HP03-62-weighted-Gevrey-not-tempered.md`.

## Latest research checkpoint — HP-03.62.171 (2026-12-02)

Proved the exact theta-convolution nullspace intersects compactly supported
distributions only at zero: Fourier transformation gives
`Xi(xi) S_hat(xi)=0`; compact support makes `S_hat` entire, and nonzero `Xi`
forces `S_hat=0`. Thus the .170 cutoff approximation cannot be corrected to
nonzero compactly supported exact null pieces. Any local-support synthesis
argument must control noncompact tails essentially. Manual Fourier argument;
no Lean/numerics/human review. Full note:
`research/operators/HP03-62-compact-nullspace-triviality.md`.

## Latest research checkpoint — HP-03.62.170 (2026-12-02)

Smooth cutoffs approximate every `T_theta'` functional strongly by compactly
supported distributions, with a bounded-set error `O(exp(-c exp(2R)))`.
For a theta-null functional, the cutoff residual tends uniformly to zero on
compact translate-parameter sets. It need not vanish for all translates,
so this does not give exact nullspace synthesis. Manual proof; no
Lean/numerics/human review. Full note:
`research/operators/HP03-62-compact-support-dual-density.md`.

## Latest research checkpoint — HP-03.62.169 (2026-12-02)

Sharpened the .168 strong-dual mollification reduction: for every compact
Gevrey-s mollifier, each resulting smooth null solution has uniform-in-
position and derivative-order bounds `C_a H_a^m (m!)^s exp(a exp(2|x|))`
for every `a>0`. These functions form a translation- and
differentiation-invariant global weighted Gevrey class continuously embedded
in `T_theta'`. The finite-interval weak-synthesis theorem still does not
transfer: no global tail-weighted theorem preserving the exact strong-dual
topology and convolution equation has been established. Manual proof; no
Lean/numerics/human review. Full note:
`research/operators/HP03-62-global-weighted-Gevrey-reduction.md`.

## Latest research checkpoint — HP-03.62.168 (2026-12-02)

Compact mollification of any `Psi in T_theta'` converges strongly in the
strong-dual topology: bounded sets of the regular LF limit lie in a single
step, where translations are uniformly continuous with one-step loss. If
`Psi` annihilates all real translates of `w`, its mollifications are smooth,
sub-double-exponential, and remain in that nullspace. Thus the remaining
strong-dual synthesis question reduces to smooth super-exponential-growth
solutions; the divisor-mode approximation is still unresolved. Manual proof,
no Lean/numerics/human review. Full note:
`research/operators/HP03-62-strong-dual-mollification-reduction.md`.

## Latest research checkpoint — HP-03.62.166 (2026-12-02)

Audited the .165 asymmetric point-carrier against HP-03.62.111: along
dyadic-frequency intervals at heights `k`, the gamma factor and boundary
multiplier leave growth `exp((k/2)log R)` while the product loses only
`exp(-O(log^2 R))`. Choosing `log R~k` gives horizontal `L2` norms at least
`exp(c*k^2)`, violating the required `exp(O(k log k))` envelope. The
candidate is outside every `T_a`, not a synthesis counterexample. Manual
derivation, without Lean, computation, or human review. Full note:
`research/operators/HP03-62-one-sided-carrier-horizontal-obstruction.md`.

## Literature checkpoint — HP-03.62.167 (2026-12-02)

Audited the 2024 Abuzyarova–Fazullin weak-spectral-synthesis theorem for
non-quasianalytic `Omega`-ultradifferentiable classes on finite intervals.
Its residual-interval/completeness-radius criterion is relevant prior art,
but `T_theta` has a different global double-exponential topology and no
identified interval-space realization; the theorem cannot be applied
directly. Odinokov's compact-distribution exponential-type theorem has a
separate growth-class mismatch. Next seek a dual local-support decomposition
that preserves `T_theta` tail weights. Full scope audit:
`research/operators/HP03-62-weak-synthesis-literature-scope.md`.

## Previous research checkpoint — HP-03.62.165 (2026-12-02)

Constructed a point-carried compact analytic functional with transform
`E(z)=product sinc(sqrt(z)/2^k)`: it is Schwartz with all derivatives on one
ray but grows at least `exp(sqrt(t)/2)/sqrt(t)` on the opposite ray. After
rotating and shifting its carrier to `u_0-i*pi/4`, the boundary quotient has
saturated vertical indicators and its theta-weighted product passes every
fixed-line Schwartz check. This disproves the inference from one-sided
Schwartz control to temperedness, but does not establish the uniform
horizontal-line `k log k` bounds required for `T_theta`; no synthesis
counterexample is claimed. Manual entire-function estimate; no Lean or human
review. Full note:
`research/operators/HP03-62-one-sided-schwartz-analytic-carrier.md`.

## Previous research checkpoint — HP-03.62.164 (2026-12-02)

Falsified a naive extension of the smooth/tempered boundary-carrier
Möbius-inversion proof to arbitrary compact analytic functionals. The
zero-type canonical product `P_p(z)=product_(m>=1)(1+z/m^p)`, `p>1`, is a
Fourier-Borel transform of a point-carried analytic functional but grows
like `exp(c t^(1/p))` on the positive ray. Consequently the proposed
`sum n^4 R(n^2 A)` theta-mode series has terms not tending to zero. This
blocks termwise proof transfer only; it is not a `T_theta` counterexample.
Manual entire-function estimate, no Lean or human review. Full note:
`research/operators/HP03-62-analytic-functional-dilation-divergence.md`.

## Previous research checkpoint — HP-03.62.163 (2026-12-02)

Constructed the entire kernel `K_a(lambda,mu)=L_w(lambda)h_a(lambda-mu)/(2*pi)`,
where `h_a` is the bilateral Laplace transform of a nonzero smooth carrier
supported inside `(-pi/4,pi/4)`. Fourier inversion gives
`A_a L_phi=L_w L_(a*phi)`: this is continuous from `T_theta` to itself,
infinite rank, and its range lies in the real-translate closure with strict
quotient indicator. This meets preservation and smoothing properties for one
operator but is not an approximate identity; it does not prove synthesis or
give an HP operator. Manual derivation, no Lean check or human review. Full
note: `research/operators/HP03-62-compact-carrier-entire-kernel.md`.

## Previous research checkpoint — HP-03.62.162 (2026-12-02)

Lead-audited the critical chirp saddle at `q=2/epsilon` in the scaled
variable `s=exp(2y/epsilon)`. The rotated ray has a unique nondegenerate
radial minimum; endpoint arcs are exponentially small because `S/R->infty`,
and the conjugate pair has a phase-aligned nonzero sequence. Combined with
the separate all-higher-mode real-axis bound, this supports the .155 tail
obstruction. Manual derivation only, without interval bounds or human review.
Full audit:
`research/operators/HP03-62-critical-frequency-saddle-audit.md`.

## Previous checkpoint — HP-03.62.161 (2026-12-02)

Re-derived the subcritical real-saddle result in `s=exp(2y/epsilon)`. For
`alpha=q*epsilon/2<1/2`, phase alignment makes the chirp constant on the
Gaussian width; at `alpha=1/2` the limiting Gaussian Fourier factor is
`exp(-lambda^2/(2*phi''(u0)))>0`. Real action scaling controls all higher
modes. Manual check without full global constants or human review. Full
audit: `research/operators/HP03-62-subcritical-chirp-independent-audit.md`.

## Previous checkpoint — HP-03.62.160 (2026-12-02)

For a jointly entire Fourier-side integral kernel preserving the Xi-zero
subspace, testing on transforms `L_w L_g` with compact smooth `g` forces
every output row to vanish on the full Xi divisor. Thus `K(lambda,mu)` must
factor as `L_w(lambda)H(lambda,mu)`. This is necessary for zero preservation,
not sufficient for translate-closure preservation or boundedness. Manual
distribution/Fourier argument, no Lean or human review. Full note:
`research/operators/HP03-62-integral-kernel-zero-row-conditions.md`.

## Previous checkpoint — HP-03.62.158 (2026-12-02)

Audited the intermediate chirp regime `1/epsilon<q<2/epsilon`. The local
complex saddle has displacement `i*q*P/(H*R)+O((P/R)^2)`, adds damping
`q^2*P^2/(2*H*R)+o(P^2/R)=o(R)`, and its phase crosses infinitely many
aligned values. A real-contour absolute bound proves uniform suppression of
all higher theta modes. Manual lead audit; fully quantified constants, Lean
formalization and human review remain absent. Full note:
`research/operators/HP03-62-growing-frequency-independent-audit.md`.

## Previous checkpoint — HP-03.62.157 (2026-12-02)

For `k_(epsilon,q)(y)=exp(-cosh(2y/epsilon))*cos(exp(q*y))`,
`0<q<=1/epsilon`, strict Fourier decay follows from a narrow strip shift,
but a real Laplace saddle and phase-aligned sequence preserve the
`exp(-D R)` convolution tail, including the Gaussian-width boundary
`q=1/epsilon`. The real-contour higher-mode bound gives a strict action gap.
This is a scoped regularizer obstruction only. Manual asymptotic; saddle
localization and discarded-tail estimates need independent audit; no Lean,
numerical, or human review. Full note:
`research/operators/HP03-62-subcritical-chirp-real-saddle.md`.

## Previous checkpoint — HP-03.62.156 (2026-12-02)

For `q>2/epsilon`, symmetric exponential Fourier decay is impossible:
Fourier inversion would yield a bounded strip extension, contradicted by
growth of the entire kernel on every sufficiently small nonzero horizontal
line. This does not exclude asymmetric decay or other regularizers. Exact
manual proof, no Lean or numerical check. Full note:
`research/operators/HP03-62-supercritical-frequency-no-strip.md`.

## Previous checkpoint — HP-03.62.155 (2026-12-02)

The critical-frequency kernel retains exponential Fourier decay, while a
rotated first-mode saddle predicts convolution with `w` outside every theta
test step. The higher-mode comparison is independently audited by a
real-contour absolute bound and strict action gap; the first-mode saddle and
contour-tail estimates remain manual. This is a scoped regularizer
obstruction, not a synthesis counterexample or HP operator. Full derivation:
`research/operators/HP03-62-critical-frequency-smoothing-obstruction.md`.

## Previous checkpoint — HP-03.62.154 (2026-12-02)

Extended the signed smoothing test to
`k_(epsilon,q)(y)=exp(-cosh(2y/epsilon))*cos(exp(q*y))` for
`1/epsilon<q<2/epsilon`. Contour shifting gives strict Fourier decay; on
input `w`, the phase produces a complex saddle displacement `O(P/R)` and
extra damping `P^2/R=o(R)`, while the leading order-`R` action survives.
Along phase-aligned points the convolution remains outside every theta
step. This excludes only this growing-frequency family; `q=2/epsilon`,
faster phases and general synthesis remain open. Manual saddle analysis,
pending independent remainder review; no Lean check. Full note:
`research/operators/HP03-62-growing-frequency-smoothing-obstruction.md`.

## Previous checkpoint — HP-03.62.153 (2026-12-02)

Extended the indicator-smoothing test to a signed analytic kernel
`exp(-cosh(2x/epsilon))*cos(omega*x)`, whose Fourier transform still has
strictly negative vertical indicator. Convolution with the theta translate
`w` has a unique Laplace saddle at `y_*=epsilon*x/(1+epsilon)+O(1)`; along
phase-aligned `x_n`, its leading contribution is nonzero and decays only as
`exp(-D exp(2x_n/(1+epsilon)))`, outside every theta step. This falsifies
fixed-frequency oscillatory cancellation for that kernel, not faster
tail-dependent phases or general synthesis. Manual asymptotic, pending
independent remainder review and no Lean check. Full note:
`research/operators/HP03-62-oscillatory-indicator-smoothing-obstruction.md`.

## Previous checkpoint — HP-03.62.152 (2026-12-02)

Tested analytic convolution smoothing to move saturated zero-jet quotients
into the strict-indicator synthesis range. The positive kernel
`k_epsilon(x)=c_epsilon exp(-cosh(2x/epsilon))` has exponential Fourier
decay, but convolution with it sends an explicit theta-null vector already
in the translate span outside every `T_a`: any fixed positive mass at an
arbitrarily large shift lowers the double-exponential tail coefficient
below every test weight. Compact smooth kernels preserve tails but have zero
Fourier exponential indicator, so this route does not extend .63. This is a
regularization obstruction only; signed/nonlinear smoothing and full
synthesis remain open. Manual proof, not Lean checked or independently
human reviewed. Full record:
`research/operators/HP03-62-noncompact-indicator-smoothing-obstruction.md`.

## Previous construction checkpoint — HP-03.62.151 (2026-12-02)

Constructed the group C*-algebra quotient generated by the theta kernel:
`C*(R)/closure(w*C*(R)) ~= C0(E)`, with `E` the real Xi zero set. Its
coordinate multiplication operator in `ell2(E)` is self-adjoint with
spectrum exactly `E`; every unitary representation annihilating the theta
average factors through this quotient. This gives a zero-list-free algebraic
formulation, not an unconditional Hilbert–Pólya correspondence: it omits
nonreal zeros and analytic multiplicities, and faithfulness of the induced
`T_theta/S` map remains the unresolved synthesis condition. Manual proof,
not Lean checked or independently human reviewed. Full record:
`research/operators/HP03-62-group-Cstar-theta-quotient.md`.

## Previous audit checkpoint — HP-03.62.150 (2026-12-02)

Independently audited the central-strip Phragmen–Lindelof step in .63 and
found its printed map `exp(pi*lambda/(2c))` was not conformal on the stated
half-strip. Corrected it to `exp(i*pi*lambda/(2c))`; under the existing
`log M(r,Q)=O(r log r)` bound, inversion gives sector order zero and restores
the boundedness argument. The strict-indicator synthesis criterion survives
this correction; the saturated-indicator case and full weighted synthesis
remain open. Manual audit only, with no Lean or independent human review.
Full record: `research/operators/HP03-62-subcritical-quotient-audit.md`.

## HP-03.48 / HP-03.49 candidate falsification (2026-11-30)

Replayed the strengthened simple-root smoke and 131,072-panel `H(a)` Arb
certificate in the pinned local `.#hp03` shell. The endpoint signs are
opposite, the Hardy-Z derivative enclosure excludes zero, and
`H(a) in [4.9694337450072,10.838305404048]`, so `H(a)>1` at a locally
certified simple root `a in (14,15)`. The HP-03.48 opposite-root Gram entry
is `H(a)/a` up to its fixed nonzero normalization, hence is nonzero (indeed
`>1/15` for the displayed normalization); the zero-independent
gamma-uncompression form fails pair symmetry. HP-03.49 is closed only at
this explicit-pair falsification scope. The replay used the same code, with
manual source and formula audit; independent implementation, Lean proof and
external review remain absent. Full record:
`research/operators/HP03-49-opposite-pair-certificate.md`.

## Secondary audit checkpoint — EXT-LRH-01.2 (2026-11-30)

Independently checked the parameter exponents and integer-to-real
interpolation in Rubinstein's Theorem 10.3 outline: with
`epsilon=min(eta/7,1/200)`, the stated fixed-modulus PNT bounds and parameters
imply the claimed `R(y)<=y^(-1/2+eta)` eventually. This remains conditional
on (M), parameter existence and the PNT inputs; no uniformity in the varying
prime is shown, and Theorems A–C remain unaudited. Full note:
`research/discovery/2026-11-30-ext-lrh-parameter-interpolation-audit.md`.

## Current execution checkpoint — XCV / HP-03.62 (updated 2026-12-02)

HP-03.62.29 closes the finite-order moment-cancellation route for regular
Hilbert-valued features. Iterating the root ODE shows that if the first
nonzero theta moment is `M_j`, then
`alpha^(j+1)v_alpha -> (-i)^(j+1)M_j`; the scaled Gram entry for any two
high positive roots tends to `||M_j||^2>0`, contradicting pair orthogonality.
This is conditional on the note's explicit differentiability,
integrability and boundary assumptions. The proposed all-moments-zero
Fourier-support conclusion initially required analytic convolution and
temperedness. HP-03.62.30 proves this analyticity automatically for tempered
scalar distributions from the theta series in `|Im t|<pi/4`; all-moments-
zero tempered features therefore have Fourier support on the real Xi
divisor, with local delta-derivative order bounded by zero multiplicity.
HP-03.62.31 extends automatic analyticity to locally integrable features
with `log|Psi(x)|=o(exp(2|x|))`, including all exponential growth. Flat
moments then force the full theta convolution to vanish. HP-03.62.32 applies
Platonov's exponential-growth spectral synthesis theorem: in `C_*^(0)`, the
nullspace is the closure of Xi-zero exponential monomials with the correct
multiplicities. HP-03.62.33 rules out using compact-open `C(R)` for faster
growth: divisor modes are dense there, while the theta nullspace is proper
and therefore not closed. The remaining function-space target is a stronger
weighted topology; all Hilbert/operator properties remain open.
HP-03.62.34 proposes weighted test steps with tail `exp(-a exp(2|x|))`.
The theta kernel belongs for `a<pi`, translations map between decay levels,
and their inductive-limit dual contains every `log|Psi|=o(exp(2|x|))`
feature with analytic theta convolution. This is only a candidate framework:
the strong-dual convolution map is continuous with closed invariant kernel,
and HP-03.62.36 proves the strong dual complete by bornologicity.
HP-03.62.38 now proves the test-space limit complete by verifying Vogt's
`(wQ)` criterion for its Frechet-Montel stages.
HP-03.62.35 proves the inductive spectrum is non-strict, so the standard
strict-LF completeness theorem does not apply, but completeness follows from
the non-strict Frechet-Montel criterion. Spectral synthesis remains open. Full
note:
`research/operators/HP03-62-double-exponential-test-space.md`.
HP-03.62.37 audits Platonov's free-growth theorem and rules out a direct
transfer: a smooth function growing as `exp(exp(3x))` on the positive tail
defines a distribution on compact tests but has no continuous extension to
any weighted step. This is a theorem-scope obstruction, not a failure of
synthesis. Full note:
`research/operators/HP03-62-free-growth-synthesis-obstruction.md`.
HP-03.62.35 shows the defining Frechet-stage inclusions are not strict: an
explicit shrinking translated-bump sequence tends to zero in the weaker
induced topology but not in the stronger stage topology. Thus the standard
strict-LF completeness theorem does not apply; this does not prove
incompleteness. Full audit:
`research/operators/HP03-62-weighted-limit-strictness-audit.md`.
`research/operators/HP03-62-strong-dual-completeness.md` records the dual
completeness argument.
`research/operators/HP03-62-weighted-limit-completeness.md` records the
`(wQ)` proof for the test-space limit.
Full notes:
`research/operators/HP03-62-higher-feature-moment-obstruction.md`,
`research/operators/HP03-62-tempered-flat-moment-classification.md`,
`research/operators/HP03-62-sub-double-exponential-flat-moment-rigidity.md`,
and `research/operators/HP03-62-exponential-growth-spectral-synthesis.md`.
HP-03.62.49 tests an explicit oscillatory signed density
`e^{-e^(2t)} cos(e^(2t)) 1_(t>=0) dt`. Its Laplace transform is entire and
bounded on the imaginary axis, but steepest descent gives theta convolution
of size `e^(7x/4-c e^x)` along a sequence. Thus it still lies in no `T_a`;
this falsifies one natural cancellation attempt, not all signed averages.
HP-03.62.50 now treats a qualitatively different route: smooth positive
non-translation-invariant kernels `K=w(x)w(y)H(x,y)` with polynomially
bounded diagonal mixed derivatives. Their canonical RKHS features have
polynomial growth. A first nonzero theta moment forces a positive high-root
Gram limit and destroys orthogonality; if all moments vanish, every feature
scalarization has Fourier support on the real Xi divisor. This consolidates
.27–.30 and identifies the only surviving branch in this class. Next target
features beyond polynomial growth or with undefined moments, while keeping
the exact divisor-sampling exception separate. No operator conclusion is
claimed.
HP-03.62.51 extends the finite-moment obstruction to smooth Hilbert-valued
features with derivative envelope `exp(c exp(2|x|))` for one `c<pi`. In the
all-moments-zero branch, convolution is proved holomorphic only on the
bounded real lens dictated by the growth/decay gap, so the tempered global
Fourier-support argument does not transfer. This is an analytic extension,
not a synthesis or operator result. Full record:
`research/operators/HP03-62-subcritical-double-exponential-feature-boundary.md`.
HP-03.62.52 translates the same obstruction directly to smooth positive
kernels whose diagonal mixed derivatives satisfy one common envelope
`C_k exp(2c exp(2|x|))`, `c<pi`. The finite-moment branch again excludes
orthogonality; the flat branch has only bounded-lens convolution information
for genuine double-exponential growth. This is a kernel-level corollary, not
an operator construction. Full record:
`research/operators/HP03-62-subcritical-kernel-growth-dichotomy.md`.
HP-03.62.53 reaches the critical growth coefficient `pi` for the
finite-moment obstruction, provided every feature derivative has envelope
`exp(pi exp(2|x|)-beta|x|)` with `beta>9/2` (or a stated polynomial endpoint
factor). The flat branch still yields only superalgebraically small root
images; the complex convolution lens collapses at this coefficient. A direct
diagonal-kernel derivative criterion is included. Full audit:
`research/operators/HP03-62-critical-double-exponential-moment-boundary.md`.
HP-03.62.54 gives an explicit smooth critical-growth feature with finite root
moments but no two-sided real shift neighborhood for its theta convolution.
Its zeroth moment is positive, so this falsifies automatic endpoint
analyticity only; it is not a flat-moment counterexample. Full calculation:
`research/operators/HP03-62-critical-shift-domain-test.md`.
HP-03.62.55 separates supercritical Bochner divergence from conditional
oscillatory integration. A lower envelope with coefficient `a>pi` forces
the fixed-root feature integral to fail Bochner integrability; an explicit
one-sided scalar feature nevertheless has convergent improper root integrals
through much faster phase oscillation. It is rank one and supplies no
orthogonality or operator. The next gate is a canonical topology for higher-
rank conditional pairings. Full note:
`research/operators/HP03-62-supercritical-oscillatory-feature-integral.md`.
HP-03.62.56 corrects and strengthens that example: one integration by parts
shows the fast-phase feature defines a tempered distribution and hence has a
canonical Schwartz/theta-test pairing. For every Hilbert-valued tempered
distribution, either the first nonzero distributional theta moment forces
nonorthogonal high-root images, or all moments zero forces weak Fourier
support on the Xi divisor. The fast-phase example therefore escapes Bochner
integrability but not the distributional dichotomy. Full proof:
`research/operators/HP03-62-tempered-distribution-root-moment-dichotomy.md`.
HP-03.62.57 extends the finite-moment obstruction to any continuous
Hilbert-valued functional on a fixed double-exponential Frechet step T_a,
0<a<pi. The key limit alpha*u_alpha -> -i*w holds in the actual T_a
topology. In the flat branch, the theta convolution vanishes on exactly the
connected translate domain available in that step; global synthesis remains
open. Full proof:
`research/operators/HP03-62-weighted-step-dual-moment-dichotomy.md`.
HP-03.62.58 composes this theorem with the continuous step inclusions into
T_theta. For every continuous Hilbert-valued functional on the full LF test
space, the same finite-moment obstruction holds; if all moments vanish, its
theta convolution vanishes on the entire strip |Im z|<pi/4 and hence on all
real translates. This does not imply Xi-divisor support for non-tempered
functionals or solve the predual closure criterion. HP-03.62.59 independently
unpacks the compact-local theta series and inversion bounds: on each compact
strip subset, one stage coefficient can be chosen below the uniform positive
tail coefficient, yielding Frechet-valued holomorphy. There is no single
stage over the whole unbounded strip. Full records:
`research/operators/HP03-62-inductive-dual-moment-dichotomy.md`.
`research/operators/HP03-62-LF-strip-holomorphy-audit.md`.
HP-03.62.60 rules out a direct compact-open analytic-topology transfer:
oscillatory translated compact bumps have Laplace transforms tending to zero
locally uniformly on C, while a continuous T_theta seminorm stays constant.
Thus existing H(C) or bounded-domain synthesis needs extra uniform weighted
tail control to prove the predual criterion. This is a topology obstruction,
not failure of synthesis. HP-03.62.61 derives necessary bounds for each
T_a transform: logarithmic order-one growth in the real direction and rapid
decay on the imaginary axis. This suggests an anisotropic weighted-entire
space but gives no converse characterization or Xi-quotient control. Next
derive the induced transform seminorms and seek Xi lower bounds on division
contours. Full notes:
`research/operators/HP03-62-compact-open-topology-obstruction.md`.
`research/operators/HP03-62-Laplace-image-growth.md`.
HP-03.62.62 identifies the exact `T_a` transform image by inverse Fourier
data on the imaginary axis, with the original weighted-tail seminorms
expressed as inverse-transform suprema. It also proves unconditionally that
the lines Re λ=±c, c>3/2, are zero-free and
|L_w(±c+iτ)| is comparable to (1+|τ|)^(7/4+c/2)e^(-π|τ|/4). Dividing by
L_w therefore incurs an explicit exponential loss; rapid vertical decay of
L_phi alone does not bound the quotient in the image topology. Next seek
uniform inverse-Fourier estimates for the quotient or construct a zero-jet
counterexample. Full calculation:
`research/operators/HP03-62-transform-topology-and-zero-free-contour.md`.
HP-03.62.63 proves a conditional synthesis criterion for zero-jet functions:
their entire quotient Q has vertical indicators at most π/4, and if both are
strictly below π/4, Phragmen-Lindelof plus Fourier-Borel theory represents Q
by an analytic functional carried compactly inside the theta holomorphy
strip. Complex-shift averaging then puts φ in the real-translate closure.
The only possible unsynthesized branch left by this criterion saturates the
critical indicator in at least one vertical direction; no such example is
known. Full proof and limits:
`research/operators/HP03-62-subcritical-quotient-synthesis.md`.
HP-03.62.150 audited its central-strip Phragmen–Lindelof step and found a
missing factor `i` in the conformal map. With the corrected map the image is
a right half-disk punctured at zero; inversion and the existing
`O(r log r)` growth give sector order zero, so the strict-indicator theorem
survives. The saturated case and full `T_theta` synthesis remain open. Full
audit: `research/operators/HP03-62-subcritical-quotient-audit.md`.
HP-03.62.64 constructs an explicit saturated-indicator quotient model
`Q_+=exp(-i*pi*lambda/4)G(lambda)` with `G` the transform of a nonzero smooth
compactly supported real density. Its product with `L_w` has a Schwartz
restriction to the Fourier axis and automatically satisfies all Xi zero
jets. It is the Schwartz limit of inward complex-shift averages already in
the translate closure. The decisive inverse-Fourier weighted seminorms are
not yet controlled, so it is only a falsification target, not a `T_theta`
example. Literature
scope checks found no direct transfer from real compact-support exponential-
type synthesis or unrelated weighted-`L2` hereditary-completeness results.
HP-03.62.65 then chose an asymmetric Gevrey density and derived a boundary
tail `|phi_+(x)|~C exp(3x-sqrt(2*pi)exp(x))`. Its zeroth `T_a` seminorm
diverges for every `a>0`, so this candidate is outside `T_theta` and is not
a synthesis counterexample. The endpoint asymptotic is manually derived;
independent review remains open. Next test whether this exclusion holds for
all compact smooth carriers or find a different saturated transform that
actually belongs to `T_theta`. HP-03.62.66 removes the bump and
real-valuedness restrictions: Möbius inversion of the exact theta dilation
sum makes any compact smooth complex boundary density in `T_a` yield a
nonzero bounded analytic half-plane transform with forbidden one-sided
exponential decay, by the Wiener-Paley logarithmic-integral theorem. Thus the
entire compact smooth complex-carrier boundary family misses `T_theta`. This
manual proof needs independent review. HP-03.62.67 extends this by compact
mollification: if a compactly supported distribution carrier's boundary
inverse were in `T_theta`, smoothing it would produce a nonzero smooth
compact-carrier boundary inverse in a weaker positive step, contradicting
.66. This is conditional on the boundary multiplier defining a tempered
distribution and on the Fourier-line identification. Manual proof; independent
review pending. HP-03.62.68 removes compactness for regular noncompact densities
whose transformed `f` and `g=f/v` have all derivatives in `L1` on the
half-line. Möbius inversion forces one-sided exponential decay of the Fourier
transform of a nonzero half-line `L1` function, again contradicting the
Wiener-Paley logarithmic-integral condition. It includes `rho(u)=exp(-u^2)`.
The precise regularity class and Gaussian check are recorded in the manual
proof; independent review remains open. Next test half-line-supported
tempered distribution carriers via polynomial normalization. HP-03.62.69
proves a transform-side extension: a half-line-supported tempered `q` whose
Fourier transform is polynomially bounded and decays exponentially on one
ray must vanish. Rational normalization corresponds to convolution with a
one-sided exponential kernel, placing the transform in `L2` without losing
support; the `H2` logarithmic-integral condition gives the contradiction.
For the theta model this is conditional on the exact dilation/Möbius and
distributional Fourier identities, and at this stage only excludes the branch
`q != 0`. HP-03.62.70 solves the exceptional kernel on `v>0`: `q=0` forces
`f=Cv^(3/2)`, corresponding to `rho(u)=2C exp(-u/2)`, which is not tempered
unless `C=0`. Thus the exception is absent for tempered original-variable
carriers when .69's transform and dilation hypotheses hold. Non-tempered
analytic functionals remain open. Manual derivation; independent review
pending. Full records:
`research/operators/HP03-62-boundary-carrier-test.md` and
`research/operators/HP03-62-gevrey-boundary-average-obstruction.md` and
`research/operators/HP03-62-mobius-boundary-carrier-no-go.md` and
`research/operators/HP03-62-compact-distribution-boundary-no-go.md` and
`research/operators/HP03-62-half-line-carrier-no-go.md` and
`research/operators/HP03-62-tempered-halfline-transform-no-go.md` and
`research/operators/HP03-62-q-zero-kernel-audit.md`.
HP-03.62.71 independently rederived the shared theta dilation identity from
Hedenmalm Eq. (1.2.3), including the `n^4` weight, Möbius inversion and the
`q=-2f'+3g` sign. No normalization error was found; this does not audit the
Gevrey steepest-descent argument or remove .69's conditional hypotheses.
Full audit:
`research/operators/HP03-62-theta-dilation-identity-audit.md`.
HP-03.62.72 independently audited .69's convolution and Hardy transfer:
proper support addition, the exact rational multiplier, the `L2` exponent
threshold, and the lower-half-plane `H2` log-integral contradiction all
check under .69's assumptions. The theta-specific distributional inversion
remains conditional. Audit:
`research/operators/HP03-62-distributional-H2-transfer-audit.md`.
HP-03.62.73 independently recomputed the asymmetric endpoint saddles and
mode comparison in .65. The exponents and prefactor give the stated tail; no
leading-order error was found. The contour deformation remains manual, so
publication-grade error bounds and external review are still open. Full
audit:
`research/operators/HP03-62-gevrey-saddle-audit.md`.

HP-03.62.74 audited a recent Skelly preprint on the Suzuki localized Weil
operator. Its displayed spectral-weight definition uses the neutral
self-pairing for every simple eigenvalue, which vanishes at non-real
eigenvalues; the later Riesz projection and multiplicity proof use the
conjugate cross-pairing instead. This appears to be a repairable notation
error, not a refutation of the intended conditional result. The local
Pontryagin operator/counting theory remains a distinct, relevant route; the
global convergence result assumes finitely many off-line zeros and does not
prove RH. Next audit the compression and Riesz-projection hypotheses and
compare them with Suzuki's original theorem before relying on the global
correspondence. Full source audit:
`research/operators/HP03-62-pontryagin-weight-notation-audit.md`.

HP-03.62.75 tested the recent preprint's §5.1 global space on a conjugate
pair. Its printed `Jx(zeta)=overline(x(bar-zeta))` is conjugate-linear and
cannot equal the asserted complex-linear `P_+-P_-`; the resulting pairing is
not Hermitian. Equation (19) also normalizes a non-real coordinate
projection by a zero self-pairing. The coherent repair is the linear
coordinate swap `Jx(zeta)=x(bar-zeta)` and conjugate-paired projection
denominators, consistent with the later proof. This blocks reliance on the
printed global off-line correspondence, but does not refute the repaired
construction or Suzuki's separate RH-conditional Hilbert result. Next
reconstruct the sampling/compression argument from the corrected form and
audit its analytic hypotheses. Full note:
`research/operators/HP03-62-pontryagin-space-foundation-audit.md`.

HP-03.62.76 reconstructed the compression identity under the corrected
Hermitian pairing: assuming the local sampling map is an isometric embedding,
Fourier differentiation gives `DSu=S(iu')` and therefore
`j_a^{[*]}D^{-1}j_aD_a u=u` on the compactly supported core. This is a
conditional algebraic checkpoint only; the sampling estimates, full-domain
extension and Riesz/Kato convergence remain unaudited. Next verify the
sampling bounds and continuation from the core. Full note:
`research/operators/HP03-62-corrected-compression-identity.md`.

HP-03.62.77 checked the global sampling map under the corrected Hermitian
pairing and finite-off-line-zero hypothesis. Injectivity follows from
Littlewood's superlinear distinct-ordinate count versus Jensen's `O(r)` zero
count; the real-zero lower sampling bound uses a separated set of lower
uniform density `D/2>a/pi`; the upper bound follows from Titchmarsh's
unit-interval multiplicity estimate and a Schwartz reproducing kernel. The
density argument is conditional on finitely many off-line zeros; no RH is
used. Proposition 5.4's norm equivalence and the source-definition repair
remain open. Full audit:
`research/operators/HP03-62-sampling-map-audit.md`.

HP-03.62.78 verified the localized Weil form's logarithmic Fourier domain.
The kernel multiplier is comparable to `log(2+|xi|)`, and the closure/core
argument checks. The source omits the exact finite tail
`2||u||_2^2 integral_(2a)^infinity k` when truncating at `2a`; this is a
bounded `L2` correction and does not alter its form-domain or norm-equivalence
claim. Next combine .77 and .78 to audit Proposition 5.4's closed-range
equivalence under the corrected pairing. Full note:
`research/operators/HP03-62-log-form-domain-audit.md`.
HP-03.62.39 sharpens the next gate: because `T_theta` is Montel and
reflexive, strong-dual synthesis is equivalent to the explicit predual
criterion that vanishing of the bilateral Laplace transform on the Xi divisor
with multiplicity forces membership in the `T_theta`-closure of translates
of `w`. Full reduction:
`research/operators/HP03-62-strong-synthesis-predual-criterion.md`.

HP-03.62.40 closes the ordinary exponential-growth subcase of that strong
synthesis problem. Apply Platonov's Theorem 1.1 on its smooth exponential-
growth LF space; its divisor-mode approximants converge locally uniformly
with a common exponential envelope. Regularity of `T_theta` upgrades this to
strong-dual convergence by splitting each bounded-set pairing into a compact
part and a uniformly double-exponential tail. Compactly supported smoothing
preserves the theta kernel and converges strongly, extending the result from
smooth to continuous exponential-growth features. General sub-double-
exponential features remain open. Full proof and scope audit:
`research/operators/HP03-62-exponential-growth-strong-synthesis.md`.

HP-03.62.41 identifies a concrete division class in the predual problem:
when `L_phi/L_w` is the bilateral Laplace transform of a finite compactly
supported measure, `phi=w*mu` and belongs to the translate closure in
`T_theta`. The key topology check is continuity of `t -> w(.-t)` into one
common weighted Frechet step over compact t-support. General zero-jet
quotients need not have this representation; the full division problem stays
open. An adjacent 2021 `S_omega` convolution framework was checked, but its
doubling and integrability weight hypotheses exclude the direct envelope
`exp(2|x|)`. Full criterion and scope audit:
`research/operators/HP03-62-compact-measure-quotient-synthesis.md`.

HP-03.62.42 extends the sufficient quotient class to every compactly
supported distribution, whose transform satisfies the order-`N`
Paley–Wiener bound `C(1+|lambda|)^N exp(R|Re lambda|)`. The proof smooths the
distribution parameter and uses convergence in a single common `T_a` step;
it includes derivatives of point masses and compactly supported limits.
The general zero-jet quotient may not be of compact support type, so full
predual synthesis remains open. Full proof:
`research/operators/HP03-62-compact-distribution-quotient-synthesis.md`.

HP-03.62.43 compares the Laplace growth of `phi in T_a` with the positive
theta transform on the real axis and proves
`|L_phi(s)/L_w(s)| <= C(1+|s|)^A exp((1/2)log(pi/a)|s|)` whenever the
quotient is entire. This is not enough for compact-support Paley–Wiener:
`cos(sqrt(z))` obeys a real-axis exponential bound but grows
superpolynomially on the imaginary axis. Next obtain vertical-axis quotient
bounds using cancellation and local Xi zero information, or build an actual
weighted test counterexample. Full derivation and falsification:
`research/operators/HP03-62-real-axis-quotient-growth.md`.

HP-03.62.44 constructs an explicit element in the `T_a`-closure of finite
translate combinations whose entire quotient is `cos(sqrt(lambda))`, which
is not the transform of a compactly supported distribution. Holomorphy of
the translate curve gives Cauchy bounds; the series
`sum_m w^(m)/(2m)!` converges in one weighted step, and each derivative is a
finite-difference limit of translates. This shows the compact-support
quotient class is sufficient but not necessary, without characterizing all
zero-jet quotients or proving general synthesis. Full derivation:
`research/operators/HP03-62-analytic-translate-quotient.md`.

HP-03.62.45 generalizes the construction: if an entire multiplier
`G(lambda)=sum b_m lambda^m` satisfies
`sum |b_m|m!delta^(-m)<infinity` for a disk of `T_a`-holomorphy of the
translate curve, then `sum (-1)^m b_m w^(m)` lies in the translate closure
and has quotient `G`. The coefficient condition forces exponential type at
most `delta`, and every entire function of type strictly below `delta`
satisfies it; the endpoint depends on the coefficient sum. Necessity and
comparison with all Xi-divisor quotients remain open; large point-mass
translates explicitly show the condition is not necessary. Full argument:
`research/operators/HP03-62-analytic-multiplier-class.md`.

HP-03.62.46 proves that integrating the holomorphic translate curve against
any finite complex measure on a compact subset of its holomorphy strip
`|Im(z)|<pi/4` gives a feature in the real-translate closure, by a finite
disk cover and translation covariance. The quotient is exponential type.
The imaginary-segment example is real-valued, has quotient
`sin(epsilon*lambda)/(epsilon*lambda)`, and grows exponentially on the
imaginary Laplace axis, excluding compactly supported real-distribution
representation. This gives no general synthesis criterion. Note:
`research/operators/HP03-62-imaginary-shift-average.md`.

HP-03.62.47 extends the strip-wide translate-closure statement from finite
complex measures to compactly supported finite-order distributions. Their
Fourier–Borel quotients obey a polynomial-times-exponential-type bound, and
complex derivatives remain in the closed real-translate span by difference
quotients. This is already locally covered by the HP-03.62.45 multiplier
class after a finite disk decomposition, so it closes a formulation gap in
.46 rather than enlarging the local multiplier class. It still gives no
general zero-jet synthesis, positive metric or operator. Full proof and
scope:
`research/operators/HP03-62-complex-distribution-translates.md`.

HP-03.62.48 falsifies another route to quotients outside compact support:
if a finite positive real-shift measure has unbounded support on either
tail, its convolution with the positive theta kernel belongs to no `T_a`
step. The same conclusion holds for real signed measures that are
eventually one-signed on an unbounded tail: a positive-mass interval there
decays more slowly than the bounded-side remainder. Arbitrarily oscillatory
signed and complex cancellation remains open. Full argument:
`research/operators/HP03-62-unbounded-positive-translate-obstruction.md`.

HP-03.62.49 tests an oscillatory finite signed measure with unbounded support
and an entire quotient. The exact transform is
`(1/2) integral_1^infinity y^(lambda/2-1)e^(-y)cos(y)dy`. Modified-Bessel
steepest descent gives a theta-convolution tail `e^(7x/4-c e^x)` along a
sequence, still too slow for every double-exponential step. This is one
failed cancellation profile; stronger oscillation and general signed
quotients remain open. Full derivation:
`research/operators/HP03-62-oscillatory-shift-test.md`.

HP-03.62.50 upgrades the finite-moment and flat-moment results to smooth
positive kernels whose canonical RKHS features are controlled by polynomial
growth of diagonal mixed kernel derivatives. The dichotomy is: a first
nonzero theta moment yields nonorthogonal high-root images; all moments zero
forces weak Fourier support on the real Xi divisor. No common-core PDE is
assumed. This consolidates .27–.30 and leaves divisor-supported and
non-polynomial/non-core features open. Full argument:
`research/operators/HP03-62-smooth-kernel-moment-dichotomy.md`.

HP-03.58 is locally complete at its bounded test scope. In the pinned
`nix develop .#hp03` shell (GCC 14.3.0, FLINT 3.2.1 / Arb),
`experiments/hp03-58-h-integral.c` certified a unique simple positive
critical-line zero in a local interval near 14.1347 by opposite Hardy-Z
endpoint signs and a derivative enclosure excluding zero. Arb interval
quadrature, a derivative-based bound across the omitted root neighborhood,
and nonnegativity of the tail beyond 512 gave `H(a)>1`. The final 65,536-
and 131,072-panel enclosures are `[4.8554593677609, 10.952208330759]` and
`[4.9694337450072, 10.838305404048]`, respectively. The certificate and corrections to
withdrawn preliminary calculations are in
`research/operators/HP03-58-local-H-integral-certificate.md`.

HP-03.59 corrected for the parameter normalization: the extension criterion
fixes `M(a^2+i0)`, not `H(a)=2aM(a^2+i0)`. Exact Arb interval division at
131,072 panels gives `M(a_1^2+i0)` in `[0.17578812572174,0.38339286320843]`
and `M(a_2^2+i0)` in `[0.035110679804347,0.079688423662446]`, disjoint by
more than `0.0960997`. Thus no single boundary parameter in this specific
rank-one family includes both locally certified simple zeros, so no member
has complete zero correspondence. It does not rule out other operators or
establish RH. Each integral was replayed at 65,536 and 131,072 panels; the
final exact normalized comparison was printed at 131,072. A preliminary
tail calculation using `R^-2` instead of `R^-3/2` was wrong and withdrawn.
No GitHub Actions result is claimed or needed. HP-03.60.1 showed that global
second-moment asymptotics alone cannot control local Stieltjes values, using
positive model measures with the same main term and `O(1)` cumulative
difference. HP-03.61.1 then combined classical convexity/Cauchy derivative
bounds with the explicit second-moment error on dyadic annuli to prove
`M(a_n^2+i0)=O_epsilon(a_n^(-1/2+epsilon))` along positive critical-line
zeros, without assuming RH or simple zeros. This bounds the normalized
boundary level and, together with the HP-03.58 first-zero certificate,
excludes full zero correspondence for every parameter in the HP-03.57
rank-one family. The proof is manual and review/formalization are pending.
Both 131,072-panel calculations were replayed locally in `.#hp03`: the
second root gives `H` in `[1.4761962182306, 3.3504263758146]` and `M` in
`[0.035110679804347, 0.079688423662446]`, disjoint from the first-root
interval above. Strict builds, the strengthened simple-root smoke, and both
interval runs passed locally; no hosted CI result is involved. HP-03.62 is
narrowed to positive non-core metrics on the root-chain span. HP-03.9
already classifies positive distribution-kernel symmetrizers on the
compact-test core, while HP-03.29 extends the obstruction to the source span
within that formal-kernel class. HP-03.62.1 expresses a positive kernel
pairing through its feature map: pair symmetry makes distinct simple-real
root images pairwise orthogonal. A finite-dimensional feature space cannot
be faithful on infinitely many roots. The infinite-rank divisor-supported
model falsifies extending this rank obstruction to arbitrary feature rank.
The next target is an infinite-dimensional variable feature map that is
zero-independent, faithful and complete. Note:
`research/operators/HP03-62-finite-feature-obstruction.md`.
HP-03.62.2 now excludes every feature rank when `Phi` is square-integrable
in the base variable: its analysis map is bounded on `L^2`, so the induced
form is bounded on `H_comp` and HP-03.47 rules out faithfulness. The remaining
feature route must induce an unbounded map; it must separately prove dense
adjoint domain, pair orthogonality and completeness. Full note:
`research/operators/HP03-62-square-integrable-feature-obstruction.md`.
HP-03.62.4 reduces all metrics uniformly equivalent to the fixed Sonine
norm: such a metric orthogonalizes the normalized quotient system exactly
when it is a Riesz basis. Burnol's source proves complete minimality but not
the Riesz property. A negative answer would eliminate this whole bounded
change-of-Sonine-norm class; a positive answer would still require a fixed,
zero-independent metric specification. Full reduction:
`research/operators/HP03-62-sonine-equivalent-metric-riesz-criterion.md`.
HP-03.62.5 adds a second Riesz falsification gate: every Riesz basis has
complete mixed systems of primal vectors and complementary biorthogonals.
Burnol's 2011 paper for this same quotient family proves codimension at most
one for admissible mixed systems, but leaves open whether codimension one
occurs. No incomplete split has been found; this is a precise next test, not
a no-go result. Record: `research/operators/HP03-62-hereditary-completeness-gate.md`.
HP-03.62.6 applies Burnol's Theorem 2: any orthogonal vector to an admissible
mixed system in `Dom(M_s)` must vanish. A possible codimension-one defect
must therefore have infinite `s`-weighted second moment on the critical line.
This constrains the defect but does not prove one exists. Note:
`research/operators/HP03-62-mixed-defect-regularity.md`.
HP-03.62.7 adds a Riesz falsification condition from Burnol's projection
`widehat{L_1} -> widehat{K_1}`: normalized evaluators must form an
exact-excess-two frame in the codimension-two subspace. Burnol's deletion
completeness result is qualitative and does not supply the required uniform
frame bounds. This is a precise necessary test, not a Riesz decision. Full
derivation: `research/operators/HP03-62-projected-evaluator-frame-criterion.md`.
HP-03.62.8 sharpens it: for any allowed pair deletion, the projected frame
condition is equivalent to the remaining complete-minimal evaluator family
being a Riesz basis. Burnol establishes completeness/minimality only; the
uniform bounds remain unproved. The active target is now an explicit
two-deletion Riesz-basis test, alongside the other HP-03.62 routes.
HP-03.62.9 identified the bounded-phase de Branges shortcut for audit.
HP-03.62.10 resolves it: Burnol's explicit `E_1` formula yields
`phi_1'(x)=0.5 log(|x|/(2 pi))+o(1)` on both tails, so the bounded-phase
mixed-defect theorem does not apply. The earlier HP-03.62.11 transfer to
BBB Theorem 1.5 was audited and withdrawn: that theorem also assumes bounded
phase derivative, contradicted by the asymptotic above. Its claimed
positive-density mixed completeness and biorthogonal completeness do not
follow. The failed transfer and a secondary source-notation ambiguity are
preserved in `research/operators/HP03-62-phase-density-mixed-completeness.md`.
The analytic phase-growth derivation remains in
`research/operators/HP03-62-sonine-phase-growth.md`.
HP-03.62.12 independently recovers only biorthogonal-family completeness
using Baranov–Belov Theorem 1.2: `b_n=1/(pi phi'(t_n))` has polynomial lower
bound and divergent sum by the logarithmic phase asymptotic. For the
pair-deleted zeta evaluator system this is conditional on RH and simplicity;
mixed completeness and Riesz bounds remain open. Full transfer:
`research/operators/HP03-62-biorthogonal-completeness-polynomial-phase.md`.
HP-03.62.13 checked a Nov 2026 small-gap preprint against the Riesz
separation test. Its positive-proportion bound at `0.7892` yields only a
fixed upper bound on many Sonine phase gaps; it does not force gaps tending
to zero or violate a Riesz inequality. Thus this route has not falsified the
candidate. Full implication audit:
`research/operators/HP03-62-small-gap-riesz-obstruction-audit.md`.
HP-03.62.14 applies the published strong-`M`-basis classification: `K_1`
has divergent orthogonal-basis Clark mass and a non-lacunary phase spectrum,
so the space does not make every `M`-basis hereditarily complete. This is
space-wide only; it does not decide Burnol's selected zeta-kernel family.
Full transfer:
`research/operators/HP03-62-ambient-spectral-synthesis-classification.md`.
HP-03.62.15 refines this: the phase spectrum is power-separated and
`mu_n |t_n|^N -> infinity` for each `N>0`, so the Baranov–Belov–Borichev
criterion gives a finite uniform defect envelope over all kernel M-bases;
a sparse summable-mass subsequence also gives some M-basis with nonzero
defect. Neither identifies Burnol's particular zeta system, whose defect
remains at most one and undecided. Full transfer:
`research/operators/HP03-62-ambient-defect-envelope.md`.
HP-03.62.16 proves that finite or cofinite primal/dual mixed splits are
complete whenever both a complete minimal system and its biorthogonal family
are complete. Thus any Burnol mixed defect must split infinitely many indices
on both sides; under conjugation invariance and RH/simple zeros, infinitely
many conjugate pairs are required on each side. This does not decide a
genuinely infinite split. HP-03.62.17 verifies that the positive- versus
negative-ordinate split is admissible for Burnol's full system and
conjugation exchanges it with its complement. Any defect has a distinct
conjugate partner; this is no contradiction. Transfer to the pair-deleted
Sonine family remains unproved. Proofs:
`research/operators/HP03-62-finite-mixed-swaps-complete.md`;
`research/operators/HP03-62-sign-split-symmetry.md`.
HP-03.62.18 falsifies a shortcut for the sign-split test: lower-half-plane
zero vanishing alone does not imply `Dom(M_s)`, as each fixed upper quotient
`zeta(s)/(s-rho)` has those lower zeros but its multiplier norm diverges by
the critical-line second moment. It fails the upper-side orthogonality, so
it is not a defect vector. The unresolved issue is the joint constraint.
Full note: `research/operators/HP03-62-sign-split-domain-test.md`.
HP-03.62.19 rules out the theta-only feature kernel
`K_a(x,y)=integral exp(a r)w(r-x)w(r-y)dr` for every real tilt `a`. For
nonzero tilt, pairings reduce to a Cauchy transform of a positive density
whose imaginary part has strict sign; three distinct real roots cannot be
pairwise orthogonal. The zero-tilt autocorrelation is ruled out by HP-03.29.
The proposed positive-mixture follow-up is resolved more broadly by HP-03.62.20.
Full derivation:
`research/operators/HP03-62-exponential-shift-feature-obstruction.md`.
HP-03.62.20 extends that obstruction to every strictly positive measurable
shift weight `m(r)<=C exp(A|r|)`: in the weighted feature space,
`alpha h_alpha -> -i k` along real Xi zeros. Pairings between consecutive
large positive zeros therefore have a positive nonzero leading term. This
includes all compactly supported positive exponential mixtures and does not
allow cancellations to restore orthogonality. The next boundary is
super-exponential weights. Full proof:
`research/operators/HP03-62-exponential-growth-shift-kernel-no-go.md`.
HP-03.62.21 identifies the common limit exactly as `k=w*w` and derives
`k(r)~2 pi^4 exp(4|r|-2 pi exp(|r|))` by a theta-tail saddle estimate. For
model weights `exp(lambda exp(|r|)-beta|r|)`, its weighted square-integrability
threshold is `lambda<4 pi`, or at equality `beta>8`. This is only a limit-
profile frontier: it does not establish weighted convergence of the root
images beyond exponential weights. Full derivation:
`research/operators/HP03-62-common-limit-tail-frontier.md`.
HP-03.62.22 extends the actual nonorthogonality obstruction: the root ODE
gives `alpha h_alpha+ik=i h_alpha'`, and zero cancellation plus
Riemann–Lebesgue yields pointwise `h_alpha'->0`. A theta-tail convolution
majorant then proves convergence in `L2(m dr)` for every strictly positive
`m<=C exp(lambda exp(|r|)-beta|r|)` with `lambda<4 pi`, or at the critical
`lambda=4 pi, beta>8`. Under RH this rules out pair symmetry throughout that
super-exponential class. Larger weights remain open. Full proof:
`research/operators/HP03-62-subcritical-superexponential-no-go.md`.
HP-03.62.23 derives fixed-root tails `h_alpha(r)~ -k(r)/(2 pi e^r)` at
positive infinity and `h_alpha(r)~+k(r)/(2 pi e^{|r|})` at negative infinity.
For the exact model weight `exp(lambda e^{|r|}-beta|r|)`, individual root
images belong to `L2(m dr)` exactly for `lambda<4 pi`, or `lambda=4 pi,
beta>6`. Thus `lambda>4 pi` and the critical range `beta<=6` do not define
finite Gram vectors, while `lambda=4 pi, 6<beta<=8` is the remaining
integrable-image but nonintegrable-limit gap. This is a fixed-root tail
calculation, not an orthogonality no-go; independent review remains pending.
Full derivation: `research/operators/HP03-62-supercritical-root-image-tail.md`.
In the critical band `lambda=4 pi, 6<beta<=8`, the pointwise scaled-root
limit from HP-03.62.22 and Fatou's lemma also force
`||alpha h_alpha||_(L2(m dr))->infinity`, despite each fixed-root image being
finite. This does not exclude pair orthogonality because mass can escape to
the moving tail.
HP-03.62.24 closes the exact critical model band `lambda=4 pi,
6<beta<=8` under RH. Two integrations by parts give a uniform oscillatory
endpoint expansion, and a midpoint saddle gives
`h_alpha(r)~ -k(r)/(2 pi e^r-i alpha)` uniformly across the moving transition.
For close relative distinct-root pairs the scaled cross term has positive
real part and its tail grows like `a^(8-beta)` or `log(a)`, so it cannot
cancel against the bounded compact contribution. Riemann–von Mangoldt and
the local multiplicity bound ensure infinitely many such pairs. This is a
manual analytic proof, with no Lean or external human review; it excludes
only the exact model shift weights and does not construct an operator.
Full audit: `research/operators/HP03-62-critical-band-pairing.md`.
HP-03.62.25 removes the model-envelope restriction: the compact-uniform
limit `alpha h_alpha->-ik` and the uniform large-r transition phase from .24
make `Re(h_a(r) overline(h_b(r)))>0` on the entire positive half-line for
all sufficiently large close-relative positive-root pairs. Reflection gives
the same positive contribution on the negative half-line even for asymmetric
weights. Therefore no strictly positive measurable shift weight with all
root images in `L2(m dr)` can symmetrize the root family under RH. This is a
manual proof and remains limited to common-theta-translate feature kernels;
external human/Lean review is pending. Full note:
`research/operators/HP03-62-arbitrary-shift-weight-no-go.md`.
HP-03.62.26 tests a non-translation-invariant Laplace/Hankel feature kernel:
its exact root Gram has strictly positive off-diagonal real part for every
pair of positive roots, despite infinite rank and faithfulness on finite root
sets. HP-03.62.27 proves the broader nonzero-theta-mean obstruction for
regular Hilbert-valued features by integrating the exact root ODE; any such
feature that could symmetrize must have zero theta mean. HP-03.62.28 then
tests a theta-centered Fourier feature that annihilates the constant mode:
its exact Gram entries are still positive for all sufficiently high positive
roots. Notes: `research/operators/HP03-62-laplace-feature-kernel-obstruction.md`,
`research/operators/HP03-62-nonzero-mean-feature-obstruction.md`, and
`research/operators/HP03-62-centered-fourier-feature-obstruction.md`.
Next question: iterate the ODE asymptotic through higher theta moments and
determine whether any regular zero-independent feature can evade every
nonzero-moment obstruction without becoming divisor-supported.
HP-03.62.3 adds a necessary condition for unbounded forms: under RH and
simple zeros, every sequence of other-root combinations converging to a root
in `H_comp` must have form norm tending to infinity, if the form is closable,
faithful and symmetrizing. This follows by weak compactness in the closed
form domain and HP-03.44 nonminimality; it is not a no-go for unbounded forms.
Full note: `research/operators/HP03-62-closable-form-blowup.md`.
Records: `research/operators/HP03-60-moment-asymptotic-insufficiency.md`,
`research/operators/HP03-61-zero-sequence-boundary-decay.md`,
`research/CAMPAIGN-95.md`, and `research/BACKLOG.md`.

The current variable-order branch adds a damped Laplace average and its exact
incomplete-Gamma transform (.141), identifies the unproved normal-convergence
gate for infinite monodromy (.142), and proves finite-support jet uniqueness
away from even-integer parameters (.143). Under RH-side positive-ordinate
geometry, the point-evaluation case extends to an infinite family when the
branch weights satisfy an explicit `exp(-5 pi t/4)`-scale summability
condition (.144). The damping path itself is unbounded in `T_theta`; strong
convergence gives equicontinuity but not uniform passage on that family
(.145). None of these results derives the infinite-series bound from strong
convergence, handles both ordinate signs together, or constructs an operator.
Latest notes are appended below and detailed in `research/CAMPAIGN-95.md`.

## Current investigation checkpoint — XCV / HP-03 (updated 2026-11-30)

Campaign XCIV/HP-02 is closed within its audit scope: the fixed-low Schur
criterion and estimates are recorded, and the available fixed-pair/coarse
count bounds do not imply moving-block transfer. No arithmetic spectral
correspondence was proved. Active Campaign XCV/HP-03 audits Hedenmalm's new
theta differential pencil, arXiv:2606.17494v1. Its boundary-value equation
encodes the Xi zeros, but the required sesquilinear self-adjoint structure is
not constructed. HP-03.1 shows the most direct gauge-weighted L2 space fails
formal symmetry on compactly supported smooth functions; this does not refute
the identity on the source's smaller, zero-dependent eigenfunction span.
HP-03.2 extends the formal obstruction to every positive smooth local density
`rho(x) dx` on that common test core: symmetry forces `rho` constant and then
requires `phi'^2-phi''` constant, contradicted by the theta asymptotics. This
does not exclude nonlocal metrics or a smaller zero-defined domain. Next
HP-03.3 observes that the boundary problem has only a one-dimensional
geometric solution space at each zero. HP-03.13 later constructs a
boundary-admissible canonical root chain of length equal to analytic
multiplicity; this is a pencil-level result, not operator multiplicity or a
simplicity proof.
HP-03.4 shows the natural gauge graph form is closed and has trivial kernel
inside its weighted L2 space, while the formal null vector `e^(-phi)` is
excluded as nonintegrable. Its associated operator is the free Laplacian, not
the zeta pair; pair symmetry still fails. Continue with zero-independent
domains and nonlocal metrics. HP-03.5 gives a domain obstruction independent
of the choice of positive H2 metric: if the pair identity is required on
`k=e^(-phi)`, `Dk` and `D²k`, it forces `LDk=0`, whereas `LDk=phi''k` is
nonzero. HP-03.6 proves every finite combination in the source's zero-generated
span divided by `k` tends to zero at infinity, so this span does exclude
`k,Dk,D²k` as literal functions. Its density, closure, and zero-independent
completion remain unproved. HP-03.7 tests the nonlocal metric transported by
the gauge similarity that makes the transformed differential expression
self-adjoint: it cannot factor through `L` because it assigns positive norm to
the constant gauge mode annihilated by `L`; quotienting that mode fails because
the transformed operator does not preserve constants. Other nonlocal metrics
remain open. HP-03.8 rules out every strictly positive translation-invariant
Fourier-multiplier metric on derivative data when pair symmetry is required
on the common compact-test core: the symmetrizer equation forces its
convolution kernel to vanish on the theta tail. Variable-coefficient metrics
and the smaller zero-generated domain remain untested. Independent note:
`research/operators/HP03-8-translation-invariant-metric-obstruction.md`.
HP-03.9 classifies positive distribution-kernel symmetrizers as
`w(x)w(y)kappa(x-y)`. If the form factors through `D` on a domain containing
the constant gauge mode, its positive Fourier measure must be supported on
real zeros of `Xi`; finite atomic examples are zero-dependent and do not
provide completeness. Full note:
`research/operators/HP03-9-positive-symmetrizer-kernel-classification.md`.
HP-03.10 evaluates these atomic forms on Hedenmalm's source eigenfunctions:
real-zero samples are diagonal with value `i Xi'(alpha)`, so the form is
degenerate at any multiple zero. This is an explicit zero-dependent sampling
calculation, not a domain or operator theorem, and it overlaps the existing
Clark/zero-divisor model. An independent re-derivation of the local-weight
obstruction is in `research/operators/HP03-8-local-weight-audit.md`; it
confirms the common-core result but is not an external or human review.
HP-03.11 extends the atomic form to all real zeros with multiplicities. The
sampling operator on dense derivative data is closable by an adjoint-density
argument; the closed form contains the source eigenfunction data and satisfies
the pair identity on their finite span in the quotient. It annihilates every
off-line source eigenfunction and any eigenfunction at a multiple real zero,
so it is not faithful or an independent operator. Full note:
`research/operators/HP03-11-closable-all-real-zero-form.md`.
HP-03.12 writes that measure as the theta-side boundary value
`-(1/pi) Im Xi'/Xi(x+i0)`. Local factorization proves it is positive with
the correct real-zero multiplicities, but it is the same real-zero divisor
in analytic form, omits off-line zeros and does not repair faithfulness.
Finite-epsilon approximants are not necessarily positive. Full note:
`research/operators/HP03-12-boundary-log-derivative-measure.md`.
HP-03.13 corrects the geometric-multiplicity limitation: analytic parameter
derivatives supply a root chain matching `ord_alpha Xi` under the source
endpoint conditions. Whether a zero-independent closed operator preserves
that chain remains open. Full note:
`research/operators/HP03-13-root-chains-and-zero-multiplicity.md`.
HP-03.14 audits the HP-03.11 real-zero form on hypothetical chains: at a
real zero of order `m`, the form has rank one on the `m` chain; a nonreal
chain is null. This conditionally refutes faithfulness of that divisor-built
form, not other constructions. HP-03.15 audited Suzuki's finite-interval
construction against older Zetral models, then a current-source check found
the newer Suzuki arXiv:2610.32704v1 (23 Oct 2026), which already proves the
finite-interval eigenvalue convergence and normalized Xi-ratio limit under
RH. HP-03.16 independently derives that raw nonreal Fourier evaluation is
unbounded in the global Weil norm; this is compatible with, and motivates,
the source's analytic normalization. HP-03.17 derives strong-resolvent
convergence of the local phase-pi operators extended by zero on orthogonal
complements, from Suzuki's transported norm-resolvent limit and `P_a -> I`
strongly. A fresh source check found Suzuki arXiv:2611.33001v1 (24 Nov
2026): under RH, Proposition 2.3 proves the local reproducing-kernel diagonal
at the nth local eigenvalue tends to `1/m_gamma`, so the local explicit-
formula atom weight tends to the analytic multiplicity. HP-03.18 audits this
projection argument and derives a stability bound; generic Hilbert-Schmidt
compression permits arbitrarily slow rates. HP-03.19 audits the same paper's
RH criterion via uniform local kernel bounds and derives a fixed rational
frequency blow-up witness at a hypothetical first positivity boundary. This
is an equivalence, not a finite certificate or proof of RH. HP-03.20 gives
an abstract chirp-eigenfunction counterexample: the lowest eigenvalue can
tend to zero while the supremum of Fourier-evaluation kernel diagonals stays
bounded. Thus a quantitative lower bound for the Weil family must use
structure of its near-null eigenvectors. Next: prove or falsify convergence
of the rescaled local Weil ground states to a nonzero null vector at the
first positivity boundary. HP-03.21 extracts precisely that compactness from
Suzuki's scaled Rayleigh-quotient proof: every sequence of normalized lowest
eigenvectors approaching a finite positive first crossing has an L2-convergent
subsequence to a normalized endpoint null mode. A compactness contradiction
then gives a uniform bounded-frequency Fourier witness for all such ground
states sufficiently near the endpoint, yielding `sup_t J_a(t,t) >= c/lambda_a`
with existential `c>0`. This matches the known upper order but supplies no
effective constant and does not prove RH. HP-03.22 proves Mosco convergence
of the scaled local forms at this endpoint: they are a common closed
logarithmic form plus uniformly bounded, strongly continuous translations
and integral perturbations. The prime cutoff is strongly but not
norm-continuous. Compact embedding gives collectively compact resolvents,
which converge in norm; hence the full isolated endpoint nullspace projection
converges with multiplicity. This does not show the nullspace is simple or
corresponds to any zeta zero. Next investigate endpoint crossing
multiplicity/parity and whether any source result relates its nullspace to
arithmetic zero data. A primary-source check of Andrews–Connes–La Gatta,
arXiv:2611.13129v1, identifies a related but distinct large-window route:
the prolate/uncertainty operator controls a positive complement, while the
remaining transition-and-pole Schur block is explicitly the RH-bearing
obstruction. Their lower Fuchs-ladder estimate and ground-state-to-xi limit
remain conditional; the first lower estimate already implies Weil positivity.
Zetral's fixed-low results do not prove the required uniform moving-index
bounds. HP-03.24 finds no valid transfer: HP-02 works in a different
ordinate-dependent basis and only proves fixed-index bounds; its existing
generic 2x2 coupling model already shows why fixed-corner convergence cannot
control a growing block. This is a limitation of current estimates, not of
the actual Weil form. Pivot next to the unresolved zero-independent domain
and multiplicity problem for Hedenmalm's theta pencil. HP-03.25 proves a
local-domain limitation: any positive smooth local-density domain satisfying
the pair identity must fail to be a joint graph core for the first- and
second-order differential expressions, since graph-core symmetry would
extend to compact tests and contradict the audited theta commutator. Dense
non-core domains and nonlocal metrics remain open. HP-03.26 now transfers
Burnol's complete minimal zeta-quotient system into a zero-independent closed
subspace `H_comp` by an exact Fourier/Mellin crosswalk; all pencil root chains,
including off-line chains and multiplicities, are dense there. This imports
Burnol's theorem. HP-03.27 pulls this norm back through `L` on the root-chain
span and reduces pair symmetry to a Gram orthogonality test. HP-03.28
falsifies this metric: for opposite large real zeros the Gram is
`-M/(2 pi alpha^2)+o(alpha^-2)`, `M=integral Xi^2>0`. Nonreal roots and
multiple root chains also obstruct symmetry in this metric. The opposite-pair
argument covers an explicitly stated Fourier-diagonal form class, not general
nonlocal kernels. HP-03.29 closes the theta-weighted convolution formal
symmetrizers: pair symmetry on the root span forces their positive tempered
Fourier measure onto the real Xi-zero divisor, even if the constant gauge
mode is excluded from the domain. Kernels symmetric only on the non-core root
span remain open. HP-03.30 proves a general weighted closability theorem:
under the Sonine completeness/minimality input and an injective bounded gamma
map, suitable positive weights give a faithful closable diagonal form even
without minimality after the map. Under RH and simple zeros this yields a
zero-dependent self-adjoint diagonal closure on the metric completion.
Independently, HP-03.31 audits HP-03.11's real-zero sampling form: under RH
and simplicity its source-root span maps onto `c_00(Gamma)`, so the pair
operator closes to multiplication by the real ordinates with exact spectrum
and no extra spectrum. Both constructions use the zero divisor (and HP-03.31
assumes RH and simplicity); neither is an RH proof or zero-independent
Hilbert–Pólya operator. The campaign remains open to a theta/prime-defined
faithful metric on a non-core domain, or a no-go beyond the classified
formal-kernel class.
HP-03.32 uses opposite-zero Gram asymptotics to rule out every positive
symmetrizing form whose norm is bounded above and below by fixed multiples
of the zero-independent `H_comp` norm: normalized vectors for opposite large
ordinates nearly cancel, contradicting orthogonality in an equivalent metric.
This is conditional on RH and simple zeros; unbounded or weaker non-core
metrics remain open. HP-03.33 shows that closability alone does not force such
growth: if the image root family is minimal, every positive diagonal
coefficient weight gives a closable form, including weights that keep
normalized root vectors at unit form norm. Image minimality after the gamma
multiplier remains open. HP-03.34 expresses this range question as a
polynomially weighted evaluation inequality for completed Mellin transforms;
`|cF|^2` is exactly `(t^2+1/4)^2|MF|^2/4` on the critical line. The next test
is to prove that inequality or construct a valid violating sequence
satisfying both Hardy conditions. HP-03.35 proves the gamma map
`T:H_S->H_comp` is compact: evaluator continuity gives compact restriction on
bounded frequency intervals, and Stirling makes its tails norm-small. Thus
the Burnol dual range question is a singular-value summability problem for
`T*T`; compactness itself does not decide any evaluator's membership. The
next test is to estimate those singular coefficients or construct an
admissible violating sequence. Each bounded-frequency truncation is also
Hilbert--Schmidt; global Hilbert--Schmidt status reduces to an unevaluated
integral of squared evaluator norms against `(t^2+1/4)^2`. Full records are
in `research/CAMPAIGN-95.md` and the `HP03-18` through `HP03-39` operator
notes.

HP-03.36 gives an exact inverse-Fourier reformulation of the weighted
completed-Mellin norm as an \(H^2\)-equivalent graph norm. Its normalized
ambient bumps did not satisfy the two Sonine constraints. HP-03.37 ruled out
unrestricted dilation because the two gaps scale reciprocally; HP-03.38
showed that the proposed de Branges-kernel lower-bound test is non-discriminating.
HP-03.40 resolves the fixed-space embedding directly: finite Mellin-dilation
orbits preserve both gaps and yield an admissible counterexample sequence for
every evaluator. See the detailed disposition below and
research/operators/HP03-36-log-frequency-reformulation.md through
research/operators/HP03-40-critical-line-evaluator-obstruction.md.
HP-03.37 is complete at the fixed-source dilation-audit scope. HP-03.38
rules out its proposed slow-decay kernel test. HP-03.39 established the exact
range criterion: boundedness on K_1 is equivalent to
`h_w in Ran(T*) + K_1^perp`, or `P_K h_w in Ran((T|K_1)*)`; full L_1
boundedness requires `h_w in Ran(T*)`. HP-03.40 then constructs valid finite
linear combinations of Mellin dilates that remain in K_1 and have fixed
completed-Mellin value but weighted norm tending to zero. Thus for every
complex w the evaluator is unbounded on K_1; for `w != 0,1`, this rules out
both corrected and uncorrected adjoint-range membership on L_1. In
particular every nontrivial zeta-zero evaluator fails the range test, with
no RH assumption. The proof uses Burnol's entire de-Branges space on K_b and
gamma-factor exponential decay; it is manual and independent human review
is outstanding. HP-03.43 extends the argument to both L_1 endpoint residues,
using Burnol's density of the larger-gap L_b spaces. These residues are
unbounded in the full image norm but vanish on K_1, so their compressed
vectors are zero. HP-03.44 proves the stronger result that every nonzero
finite derivative-jet combination at any point is unbounded on K_1. Thus
every Burnol dual vector at every zero multiplicity lies outside `Ran(T*)`,
and each member in the gamma-image quotient system is nonminimal. HP-03.45
extends the result to every finite multi-point Mellin-jet functional that is
nonzero on `L_1`; reflection identities that make a coefficient list the
zero functional are excluded. The proof uses a nonzero exponential-polynomial
dilation orbit, incompatible with the Fourier decay forced by an image-norm
bound. These are obstructions for the compact gamma-image metric only; other
operator constructions remain open. Full records:
research/operators/HP03-40-critical-line-evaluator-obstruction.md,
research/operators/HP03-43-residue-evaluator-obstruction.md, and
research/operators/HP03-44-finite-jet-evaluator-obstruction.md,
research/operators/HP03-45-multipoint-jet-obstruction.md. Abstract
criterion: research/operators/HP03-39-restricted-adjoint-range.md.
HP-03.46 proves that for every positive tempered measure in the classified
kernel family, Schwartz cutoffs put the constant gauge mode in the natural
completion of compact tests. Any completed form that factors through `D`
must therefore be zero on that mode, forcing the measure onto the real Xi
zeros; absolutely continuous measures give only the zero form. The Gaussian
example closes the gauge expression to a self-adjoint operator with purely
continuous spectrum, but it fails factor-through and does not realize Xi
zeros as eigenvalues. This closes only the compact-core completion route;
moreover, when the constant-mode seminorm is positive, a cutoff argument
rules out factorization through `D` on all compact tests into any target
Hilbert space continuously embedded in distributions. A domain omitting all
compact tests or a nonregular target remains open. Full notes:
research/operators/HP03-46-tempered-kernel-completion.md and
research/operators/HP03-46-gaussian-symmetrizer-continuous-spectrum.md. A
2026-11-30 primary-source refresh of three recent Weil/HP operator papers
found no result that removes this domain or correspondence gap; see
research/discovery/2026-11-30-hilbert-polya-literature-refresh.md.
HP-03.47 further rules out every positive form bounded in `H_comp` that
would symmetrize the pair faithfully on the root chains: simple real roots
are pairwise orthogonal, but every image vector is nonminimal, so boundedness
forces its norm to zero. Nonreal roots and multiple-root chains already
contradict faithfulness. Thus any `H_comp` route must use an unbounded form;
HP-03.48 supplies a concrete zero-independent candidate: the inverse gamma
map on `Ran(T)` gives a faithful closed form whose completion is the fixed
Sonine space. Symmetry still requires vanishing of all off-diagonal Sonine
Gram entries, and no extension through `L` has been proved. HP-03.49 checked
Coffey's rational second-moment formula and the Atkinson mean-square route:
their parameters or global error terms do not determine the fixed-line,
sign-changing Gram value. Convergence is established; sign/nonvanishing and
the operator domain remain open. A current-source check of
Dutta–Ghoshal–Rajkumar's shifted-zeta kernel (arXiv:2408.04247v1) found a
positive finite-T kernel with a distributional point-evaluation limit, but
the feature norm is positive even at zeta zeros, so this is not itself a
discrete zero-spectrum model. A second HP-03.50 lemma shows that the full
continuous feature family cannot be a distinct-eigenvalue family of any
symmetric operator: nearby features have nonzero inner product. This does
not by itself apply to a discrete subset. However, Theorem 1.3 of the same
shifted-moment paper gives, for each fixed distinct pair of real shifts,
`K_T=zeta(1+id)+zeta(1-id)(T/(2pi))^(-id)/(1-id)+o(1)`. Since
`zeta(1+id) != 0`, the two terms have unequal magnitudes, so each pair's Gram
entry is nonzero for all sufficiently large `T`. This rules out symmetric
orthogonalization of the discrete zero family in the large-window regime;
analyticity in `T` sharpens this: for each fixed pair, only finitely many
positive window sizes can make its entry zero. A common exceptional window
for all pairs is not ruled out. Under the necessary simple-real-zero branch,
Taylor expansion at `T=0` gives a nonzero leading term
`zeta'(rho_alpha) conjugate(zeta'(rho_beta)) T^2/3`, so exceptions lie in a
compact interval bounded away from zero and infinity. HP-03.51 closes the
direct derivative-feature/natural shift-generator variant: Ingham's
unconditional mean-square theorem makes the derivative feature non-L2 on the
full line; finite-window momentum self-adjoint extensions cannot contain the
full continuous feature orbit; and any operator commuting with the unitary
shift group preserves eigenvalues along an orbit, so it cannot assign
distinct zero ordinates to translated zero features. This is scoped, not a
result for non-translation-covariant operators or smaller zero-dependent
domains. HP-03.52 sharpens the small-T argument: for a pair of simple
critical-line zeros and any `r<1/2`,
`|K(T)-c2*T^2/3|<=M_r*T^4/120`, giving the explicit lower cutoff
`min(r,sqrt(40*|c2|/M_r))`; no numerical interval certificate was run, and
the large-T cutoff remains ineffective. HP-03.53 derives the exact
large-window cutoff that
would follow from explicit constants in a `T^(-1/4)+log(T)/T` remainder and
audits the cited proof: its theorem and proof use unquantified O/ll constants,
including Riemann–Siegel and divisor/convexity bounds. No explicit cutoff is
available from the citation as stated, but extracting constants remains
possible. HP-03.54 found that Dutta–Ghoshal–Rajkumar Eq. (46)'s divisor-sum
majorant is not uniform as `T/(2pi)` approaches an integer unless an
unwritten endpoint treatment is supplied. This does not refute their theorem:
the paper quotes Ingham's fixed-shift formula, which independently yields
the HP-03.50 asymptotic with normalized error `O(T^(-1/2) log^2 T)` for each
fixed pair. The error constant remains implicit. Next try explicitifying the
fixed-shift bound or repairing the moving-endpoint estimate; alternatively
compare two pair-exception sets analytically and pivot to a different
zero-independent operator framework. Records:
`research/operators/HP03-51-derivative-feature-shift-generator-audit.md`,
`research/operators/HP03-52-explicit-small-window-cutoff.md`,
`research/operators/HP03-53-effective-large-window-cutoff-audit.md`,
`research/operators/HP03-54-shifted-moment-endpoint-audit.md`.
Records: research/operators/HP03-47-bounded-form-nonminimality-no-go.md and
research/operators/HP03-48-gamma-uncompression-form.md and
research/operators/HP03-49-second-moment-scope-audit.md and
research/operators/HP03-50-shifted-zeta-kernel-audit.md.
HP-03.41 combines this range obstruction with the exact root-chain action to
rule out the existing `H_comp` pullback metric unconditionally: nonreal
eigenvalue, real Jordan chain, or (if all roots are simple real) a complete
nonminimal family incompatible with symmetry. This excludes only that
candidate metric. Full proof:
research/operators/HP03-41-hcomp-pullback-metric-no-go.md. HP-03.42
independently rederived the Herglotz property of `-Xi'/Xi`, then found its
exact identity with B4-01's Lagarias/Hinkkanen criterion and B3-09's divisor
measure. It is a sign/normalization cross-check, not a new criterion.
HP-03.43/.44 close the endpoint-residue and finite-jet extensions. Next
compare non-core theta-pencil domains with a genuinely different
zero-independent metric construction; do not reopen the already-covered
scalar Herglotz/Clark model.

Secondary literature watch: a Valency Hub v1 preprint by Howe, Huffman,
Kohlmeyer and Kruer claims unconditional spectral synthesis for the
Báez–Duarte step space, identifying its arithmetic subspace with the joint
kernel of all off-line zeta zero jets. This does not assert RH or provide an
operator. Manual audit of Lemma 2.1, the reflected-zero estimates,
Hardy-family continuation and weak-limit synthesis found no internal gap
conditional on the named classical inputs. Finite jet independence is also
derived; the resulting codimension statement remains conditional on \(V=J\)
and says nothing about existence of off-line zeros. Full scoped record:
research/discovery/2026-baez-duarte-spectral-synthesis-audit.md.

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
Active portfolio: XCIII/HP-01 audits the RH-independent arithmetic-to-spectrum transfer; B1-24's RH-equivalent criterion has passed the scoped B1-25 proof audit and gained the finite-height profile result B1-26; LXXVI original-form positivity remains open. LXXVI is at U76-20: independent MPFR/GMP and FLINT/Arb calculations enclose `G_00/G_02/G_22` and certify the even `(0,2)` principal determinant at `h=2.51`; full 52-dimensional positivity and the complete source-form map remain unverified. LXXVII's manual audit is scoped and incomplete; no Zetral Lean replay or full independent proof audit has been made. RHA-01–08 remain scoped manual audits, not a Lean rebuild. LXXVI's earlier run 45912557912 certifies the same positive even 2x2 principal block from stored intervals; the local U76-20 arithmetic independently reconstructs its entries. B1-25 made the finite-abscissa justification explicit; B1-26 quantifies finite-height nonvanishing but leaves the all-zeros requirement intact. B1-01–26 contain local RKHS targets, endpoint estimates, packet oscillation, RH-equivalent criteria, and profile estimates; they do not provide RH-independent full-form coercivity. The broader Hilbert–Pólya construction remains open. External checkers now report completed verification suites for the original and shortened Lean RH artifacts, as recorded in `literature/rh-2026-verification.md`; Zetral has not replayed either.

## U76-09 latest mathematical checkpoint — 2026-11-26

At h=251/100, the direct source-form G22 enclosure on Actions run 45912557912 is wholly contained in the shared compressed interval, with margins about 2.62193e-63 and 2.51243e-63. The endpoint remainder is below 1.13e-68. Exact integer endpoint arithmetic using the direct G00, G02 and G22 intervals gives a positive determinant enclosure for the even 2x2 principal block. Run artifacts and exact determinant are recorded in research/CAMPAIGN-76.md; runner readback is commit f6dd112 after source/workflow commit d624ddb. Full-matrix positivity, the full original-form mapping, independent interval-code audit and any RH implication remain open. Next: investigate uniform analytic tail control under backlog B1.

## U76-10 — determinant arithmetic independently checked — 2026-12-04

A separately written Node `BigInt` audit recomputed the even 2x2 determinant
interval from the six stored source-entry decimal endpoints. Both exact
integer numerators match U76-09 and the lower endpoint is positive; see
`research/positivity/U76-10-determinant-endpoint-audit.md` and
`experiments/u76-determinant-endpoint-audit.js`. This validates only endpoint
arithmetic, not the entry enclosures or their formulas. Next audit the direct
`G_00`, `G_02`, and `G_22` interval derivations independently; full 52x52
source-form positivity remains open. No CI was used.

## U76-11 — constant-entry kernel identity checked — 2026-12-04

An independent symbolic reduction confirms the paired Laplace decomposition
for the `G_00` subtracted-kernel term, including the factor of two and its
positive geometric tail; see
`research/positivity/U76-11-constant-kernel-identity-audit.md`. This is an
algebraic check only: a factor-of-four slip in an intermediate odd-residue
conversion was caught and corrected; fixed-point primitives and the complete
`G_00` enclosure are not independently verified. Next audit those interval
bounds, then decide whether to continue the full-block campaign or prioritize
an analytic B1 extension. No RH implication follows.

## U76-12 — Euler-constant remainder sign checked — 2026-12-04

DLMF §2.10 (2.10.8), with the exact `H_(N-1)` to `H_N` conversion, confirms
that the omitted Bernoulli remainder in the driver's Euler-constant formula
is positive and bounded by `43867/(14364 N^18)`. See
`research/positivity/U76-12-euler-constant-remainder-audit.md`. This is an
analytic remainder audit, not a fixed-point code audit; other interval
primitives and the complete scalar enclosure remain open.

## U76-13 — Catalan tail bound checked — 2026-12-04

An integral representation of the Euler-transform differences gives
`0<=b_k<=1`, proving the positive Catalan tail after N terms is at most
`2^-N`. This matches the bound used for `N=280`; see
`research/positivity/U76-13-catalan-tail-audit.md`. The finite fixed-point
interval computation is not independently verified.

## U76-14 — fixed-point exponential enclosure reviewed — 2026-12-04

A source-level proof audit supports the `expNegPoint` interval: range
reduction, the degree-80 alternating Taylor remainder, repeated positive
squaring, and monotonic interval reversal are directionally valid. See
`research/positivity/U76-14-exp-primitive-audit.md`. This is not an
independent implementation and leaves logarithm primitives and final entry
arithmetic open.

## U76-15 — logarithm/atanh series checked — 2026-12-04

For the driver's current call paths, the positive atanh series remainder is
bounded by `2 y^(2N+1)/((2N+1)(1-y^2))`; logarithm reduction gives `y<=1/3`,
and the hyperbolic tail has `y=e^-h<1`. See
`research/positivity/U76-15-log-atanh-primitive-audit.md`. This is a manual
source-level audit, not verification of fixed-point arithmetic or the full
`G_00` enclosure.

## U76-16 — pi and square-root bounds reviewed — 2026-12-04

The alternating arctangent bounds and Machin identity for pi, and the exact
integer-square-root endpoint construction used for prime-power coefficients,
were checked at source level. See
`research/positivity/U76-16-pi-and-square-root-primitives.md`. The scalar
driver still lacks an independent full evaluation of `G_00`.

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

## Superseding HP-03 checkpoint — 2026-11-30

Latest committed baseline before this batch: `6b11797` on `main`, matching `origin/main`. HP-03.55 adds an exact log-scale `csch` singular-integral representation of the HP-03.48 opposite-root Gram value and derives the Schwartz Fourier multiplier `i pi tanh(pi xi/2)`. This is an analytic reformulation only: no sign or nonvanishing theorem, no numerical experiment, and no RH or spectral correspondence result. The zeta-derived input is not claimed to lie in `L2`, so the bounded `L2` multiplier result does not prove anything about its transform. Full derivation: `research/operators/HP03-55-mellin-hilbert-form-of-opposite-root-gram.md`; campaign/backlog records updated. Next bounded test: either derive an analytic sign criterion or implement certified hosted interval quadrature at a certified simple positive zero with explicit tail bounds. A nonzero enclosure would falsify this candidate form's symmetry condition only. Manual derivation; independent human review remains outstanding.

## Superseding HP-03 checkpoint — 2026-11-30, HP-03.56

Starting from verified pushed commit `3e74aec`, HP-03.56 recasts the HP-03.48 opposite-root value as a boundary value of a positive-measure Stieltjes/Herglotz function. At any positive real zeta zero, if the boundary value vanishes then its slope is strictly positive; an exact positive toy density with a quadratic zero and vanishing boundary value shows positivity alone cannot force nonvanishing. The multiplication model has continuous spectrum `[0,infinity)` and no point spectrum. Its constant generalized vector is not in `L2` because the total measure diverges by the classical second moment, so this is not an ordinary scalar resolvent diagonal or a Hilbert–Polya operator. No zeta-specific sign was obtained. Full note `research/operators/HP03-56-stieltjes-operator-audit.md`; campaign and backlog updated. Next: seek a global zeta-specific evaluation/bound for this boundary transform; if that has no tractable route, pivot to a zero-independent discrete-spectrum operator framework. Derivation is manual; independent human review outstanding.

## Superseding HP-03 checkpoint — 2026-11-30, HP-03.57

From verified baseline `9f87739`, HP-03.57 constructs a specific deficiency-one rank-one self-adjoint extension from the critical-line modulus measure. The extension's point spectrum is proved exactly to be `{a^2 : a>0, zeta(1/2+ia)=0, H(a)=0}`, with no other point eigenvalues; this follows from the normalized deficiency measure and the embedded-eigenvalue criterion. This is a concrete conditional candidate, but it has not been shown to include even one ordinate, it collapses repeated-zero multiplicity, and its zeta-defined measure may encode the target. It proves no RH result. Full derivation: `research/operators/HP03-57-rank-one-extension-candidate.md`; campaign and backlog updated. HP-03.58 is queued: certify a simple positive zero and run root-factorized interval quadrature with explicit tails on hosted CI. No numerical computation has been run. The Nix flake currently pins Node only; an interval-capable pinned toolchain is prerequisite. Manual theorem application; independent human review remains outstanding.

## HP-03.58.1 checkpoint — explicit endpoint tails

Added a hand-derived small-x estimate via the eta-series summation-by-parts
representation and a large-x estimate using Lehman's published critical-line
bound only on its stated range `x>=128pi`. The tail bounds are rigorous
conditional inequalities; no root isolation or integral computation was
performed. Record: `research/operators/HP03-58-explicit-tail-bounds.md`;
campaign and backlog updated. The pinned FLINT shell is now prepared; next is
its hosted smoke and API-guarantee audit before root isolation and
root-factorized quadrature. The
Hilbert–Pólya candidate's decisive identity `H(a)=0` remains unresolved.

## Literature alert — external formal RH proof, checked 2026-11-30

The Lean FRO and Mathlib Initiative's 2026-11-21 joint statement reports
formal verification of Alpöge's RH theorem statement and proof, with an
inert proof export accepted by Lean's kernel and other checkers. Michael
Rubinstein's page reports further checks of the original and a shorter Lean
version. Zetral did not reproduce these builds. His 2026-11-29 outline
identifies an inert-prime sum reduction and three deep Lean theorems A–C
feeding a main inequality `(M)`; the outline did not prove those theorems. A
new 2026-11-27, 603-page arXiv preprint by Baiying Liu gives a full written
account following Sernau's shorter arrangement. Zetral checked the final
twist-selection exponent and reciprocal-sum step, derived its theta mean-
square estimate by dyadic square/nonsquare correlations conditional on
Pólya–Vinogradov, and derived the three-lines boundary estimates from the
truncated Mellin formulas conditional on the Dirichlet theta functional
equation. Section 46.1's one-sided Mellin criterion is now manually audited:
the regularized transform, positive auxiliary Mellin integral and residue
signs give the stated zero exclusion conditional on the twist zero-free box
and one-sided remainder bound. Proposition 47.1's central automorphic
common-family construction and its inputs in Propositions 5.1–5.2 remain
unaudited. The final Proposition 5.3 cancellation algebra is cross-checked
conditional on those inputs; this does not verify the automorphic estimate.
The full proof remains unaudited.
Schiller's dependency audit confirms a trivial geometry
predicate on the dependency path but explicitly does not establish invalidity
or certify the proof. This result changes the external RH status but does not
provide the separate Hilbert–Pólya operator sought here. Active HP-03.58
continues; secondary audit EXT-LRH-01 is recorded in `research/BACKLOG.md`.
Source map and limits: `research/discovery/2026-11-30-alpoge-lean-rh-status-and-research-route.md`.
Update and scoped exponent audit:
`research/discovery/2026-12-01-liu-written-rh-proof-exponent-audit.md`.

## HP-03.58.2 checkpoint — pinned interval toolchain prepared

The existing lock pins Nixpkgs commit `ac62194c…`; its package source was
inspected and provides FLINT 3.2.1 (`flint3`), including Arb/Acb and the
Hardy-Z/zeta-zero enclosure APIs. The `python-flint` binding is absent, so a
separate C-facing `hp03` Nix shell and a hosted smoke workflow were added.
Read-only Nix evaluation of the shell derivation passed after correcting the
flake's duplicate system attribute. Hosted run 46516588103 installed Nix and
built FLINT 3.2.1, then failed compilation because the C smoke omitted direct
`acb.h`, `arb.h`, and `fmpz.h` includes; the captured failure artifact
confirmed this declaration issue. Those headers are now included. Exact
v3.2.1 source inspection shows index 1 uses its fixed Gram-law branch, so
its output alone is not being treated as an independently audited root
certificate. The C smoke now checks opposite certified Hardy-Z endpoint signs
around a widened root ball and a derivative interval excluding zero; success
would certify one unique simple positive critical-line zero locally, without
global indexing. Hosted compilation of this strengthened check is pending,
so no root certificate or integral evaluation is yet accepted. A GitHub
Actions Nix-store cache and successful-readback artifact were added; their
first run is pending. Record:
`research/operators/HP03-58-flint-toolchain.md`.

## EXT-LRH-01.1 checkpoint — main-inequality cancellation

Independently proved the finite-dimensional algebraic implication used in
Rubinstein's outline to cancel the common main term and checked its constants.
Under `c<=n(h-q+E)`, `D(h-3E)<=c+2delta`, `0<n<=D`, `h,E,delta>=0` and
`n>=D/2`, it gives `q<=7E+4delta/D`; with the outline's index estimate, its
advertised `(log b)^5` bound follows for the explicit sufficient threshold
`log b>=127`. No gap was found in this deduction. It leaves the deep Lean
Theorems A–C and the parameter selection untouched. Full record:
`research/discovery/2026-11-30-ext-lrh-main-inequality-cancellation-audit.md`.

HP-03.62.79 audits Proposition 5.4 under the corrected Hermitian pairing.
The identity `||Su||^2=Q_W(u)+2||P_-Su||^2`, finite-dimensional control of
`P_-Su` by `L2`, and the real-zero lower sampling bound give the two-sided
comparison with `Q_W+C||u||_2^2`. For `a` outside `E`, the spectral gap
makes that equivalent to the local form majorant, so the extended sampling
map is bounded below and has closed range equal to `M_a`; its image is
nondegenerate. This remains conditional on finitely many off-line zeros and
the corrected pairing. Next audit Proposition 5.5 and then Proposition 5.7.
Full audit: `research/operators/HP03-62-proposition-5-4-closed-range-audit.md`.

HP-03.62.80 audits Proposition 5.5: density approximates a basis of the
finite-dimensional global negative subspace, and openness of negative
definiteness yields eventual index stabilization. If exceptional parameters
escaped to infinity, normalized local radical vectors would be weakly null
while having fixed negative-projection norm squared `1/2`, contradicting
finite-rank convergence. Both claims check under the corrected pairing,
finite negative index, density, and sampling hypotheses. Next audit
Proposition 5.7. Full note:
`research/operators/HP03-62-proposition-5-5-exceptional-set-audit.md`.

HP-03.62.81 audits Proposition 5.7. Fixing a maximal negative subspace
reduces the projections to a fixed finite-dimensional part plus increasing
Hilbert projections, giving uniform boundedness and strong convergence.
The printed identity for `C(Pi_a-I)` has the Hilbert adjoint in the wrong
place; with `((Pi_a^*-I)C^*)^*` the second Hilbert–Schmidt limit follows
because `Pi_a^*=J Pi_a J` also converges strongly. The compressed inverse
therefore converges in Hilbert–Schmidt norm under the prior hypotheses.
Next audit the compact spectral perturbation and annular reciprocal step.
Full note:
`research/operators/HP03-62-proposition-5-7-projection-convergence-audit.md`.

HP-03.62.82 audits the compact spectral perturbation step in Theorem 1.6(i).
Each nonzero reciprocal zero is an isolated simple coordinate eigenvalue;
norm convergence preserves its Riesz-projection rank and hence algebraic
multiplicity. Removing finitely many reciprocal discs from a compact annulus
excludes extra local eigenvalues in each fixed finite `t` region; the zero
block and the `t`-infinity tail are handled separately. No gap was found
under the corrected pairing and finite-off-line hypothesis. This remains a
zero-dependent conditional correspondence, not RH proof. Next audit the
weight convergence and entire-function limit. Full note:
`research/operators/HP03-62-compact-spectral-limit-audit.md`.

HP-03.62.83 verifies Theorem 1.6(ii)'s spectral exhaustion: the `kappa`
upper zeros yield `kappa` simple local upper eigenvalues, saturating the
negative-index identity and leaving no negative-type real roots. All real
root spaces are positive. To infer simplicity, the source's cited Jordan
chain lemma must be combined with Theorem 1.2(ii)'s one-dimensional
deficiency kernel; the chain lemma alone does not imply one-dimensionality.
The result remains conditional and zero-dependent. Next audit the
reciprocal-square tail and entire-product limit. Full note:
`research/operators/HP03-62-theorem-1-6-ii-spectrum-audit.md`.

HP-03.62.84 audits Theorem 1.6(iii): Weyl's Hilbert–Schmidt eigenvalue
inequality, minus the finite convergent inside spectrum, bounds the
reciprocal-square tail by the zero-side tail. Hadamard factorization and
evenness remove the exponential factor; the finite products converge and
the tail estimate gives locally uniform convergence. The limit sees
distinct zeros, not multiplicities. This remains conditional and
zero-dependent. Next audit the separate spectral-weight convergence.
Full note:
`research/operators/HP03-62-theorem-1-6-iii-product-limit-audit.md`.

HP-03.62.85 audits Theorem 1.7(ii). With the neutral self-pairing replaced
by the conjugate cross-pairing, transported Riesz projections give local
and global quadratic expressions `w_t H(t)^2` and `m_zeta H(zeta)^2` for a
real-even test transform. The printed proof conjugates at `t` where it
needs `bar t`; correcting to `overline(H(bar t))=H(t)` repairs the pointwise
weight limit. A nonvanishing test exists for each fixed zero. This remains
conditional and zero-dependent. Full audit:
`research/operators/HP03-62-theorem-1-7-ii-weight-limit-audit.md`.

HP-03.62.86 audits Lemma 5.9. Two bounded-variation tests form a real-axis
frame with lower bound `c/(1+t^2)`. The corrected explicit formula and
finite nonreal sum give uniform weighted summability; subtracting the
inside spectrum yields tight tails. The printed tail formula omits a
conjugate, giving the wrong sign for the odd test whose transform is
imaginary on the real axis. Restoring `overline(H(bar zeta))` repairs the
proof. Full audit:
`research/operators/HP03-62-lemma-5-9-tightness-audit.md`.

HP-03.62.87 audits Theorem 1.7(iii)'s Cauchy-transform convergence. Pairing
`±t` cancels regularizers; the corrected tightness lemma bounds the tails
uniformly, while finite-window eigenvalues and weights converge. The
logarithmic derivative signs and order-one canonical products agree. This
proves local uniform convergence only off `R union Z`; the negative-square
count remains a separate Proposition 6.7 gate. The result is conditional
and zero-dependent. Full note:
`research/operators/HP03-62-theorem-1-7-iii-cauchy-limit-audit.md`.

HP-03.62.88 audits Proposition 6.7. Its summability proof follows from the
two-test frame and the local explicit formula. However, §6.3 prints a
diagonal weighted form that is not generally Hermitian and cannot give one
negative square per nonreal conjugate pair. Replacing it with the
conjugate-cross pairing makes it Hermitian, yields pair signature `(1,1)`,
and recovers the stated kernel and negative-index count. Proposition 6.7 is
valid only with this explicit correction. Full audit:
`research/operators/HP03-62-proposition-6-7-signature-audit.md`.

HP-03.62.89 audits Theorem 6.5 under the corrected cross-pair form. The
kernel Gram identity is exact; the accumulation and escaping non-Blaschke
arguments give dense sampled kernels in the majorant Hilbert space. Finite
Pick matrices then realize exactly the signature index (negative real
weights plus one per nonreal pair). The diagonal-form typo in §6.3 remains
a required source correction. Next audit the transfer inequality and its
RH application. Full note:
`research/operators/HP03-62-theorem-6-5-kernel-count-audit.md`.

HP-03.62.90 audits Theorem 6.6. Finite Pick matrices depend continuously
on finitely many point values, so negative eigendirections persist and
Theorem 6.5 recovers the full target index from admissible samples. The RH
application is conditional on convergence: for local `m_a`, both the
convergence and index equality use the finite-off-line-zero hypothesis.
No zero-independent approximation is supplied. This closes the current
conditional §5–6 spectral-convergence chain; next pivot to an independent
zero-independent operator question. Full audit:
`research/operators/HP03-62-theorem-6-6-transfer-audit.md`.

HP-03.62.91 tested the backlog's suggested separable repair of the
zero-independent Laplace feature kernel. For even compactly supported
positive `mu`, the base cross-Gram entries between positive real Xi roots
are strictly positive real. A single positive rank-one feature would need
its scalar feature products negative real for every pair; multiplying the
three constraints for any three roots gives a positive squared modulus equal
to a negative number. This rules out rank-one repair of that specific
infinite-rank kernel, not general positive augmentations or variable
kernels. Full derivation and limits:
`research/operators/HP03-62-rank-one-laplace-repair-obstruction.md`.
Next test finite-rank augmentations and pivot to a genuinely nonseparable
feature transform; no operator or RH conclusion follows.

HP-03.62.92 falsifies any extension of that obstruction based on
finite-set positivity alone: for any `n` vectors with Gram matrix `G`,
prescribe an augmentation's off-diagonal entries as `-G_ij`, choose an
`(n-1)`-block `A` positive definite, and complete the final diagonal by
`c* A^(-1)c`. The Schur complement gives a PSD Gram matrix of rank `n-1`,
so the selected finite family becomes orthogonal. This construction depends
on the selected roots and says nothing about coherent zero-independent
features or operator domains. Full lemma:
`research/operators/HP03-62-finite-root-gram-cancellation.md`.

HP-03.62.93 strengthens the rank-one obstruction to every fixed finite
rank. For the even-measure Laplace candidate, cancellation requires added
feature vectors with pairwise negative real inner products. Realification
places a rank-`r` feature family in `R^(2r)`, where an affine-dependence
argument bounds its size by `2r+1`; the rank-one cyclic argument improves
that case to at most two. Since there are infinitely many positive
critical-line zeros, no fixed finite-rank positive separable augmentation
orthogonalizes the full family. Infinite-rank coherent constructions and
operator correspondence remain open. Full proof:
`research/operators/HP03-62-finite-rank-augmentation-bound.md`.

HP-03.62.94 tested the genuinely variable infinite-rank feature
`Psi(x)(t)=exp(i t x^2)` on `L2([-1,1],dt/2)`, giving the real positive
kernel `w(x)w(y)sinc(x^2-y^2)`. Its derivatives have polynomial growth and
its zeroth theta moment is nonzero because `M_0(0)=integral w>0` and `M_0`
is continuous. The root-ODE limit then forces nonzero cross-Grams for all
sufficiently high distinct positive roots. This rejects one chirp candidate
within the already established moment class, not the general infinite-rank
case. Next target features beyond polynomial growth and test the flat-moment
branch with explicit topology and root-image existence. Full note:
`research/operators/HP03-62-chirp-kernel-moment-falsification.md`.

HP-03.62.95 examined a different zero-independent route: the quotient of
`T_theta` by the closed span of real translates of `w`. Fourier jets show
that a zero of multiplicity `m` contributes `m` independent nonzero root
classes, and the induced translation generator acts on them as a Jordan
block. Any faithful Hilbert embedding that makes translations a strongly
continuous unitary group would therefore force every Xi zero parameter real
and simple. This gives a precise conditional RH criterion and an extra
simplicity obstruction for this quotient route; it does not construct the
Hilbert norm, and multiple zeros have not been ruled out. Full note:
`research/operators/HP03-62-translation-quotient-unitarity-obstruction.md`.

HP-03.62.96 classifies every jointly continuous, positive semidefinite,
translation-invariant form on this quotient by a positive tempered spectral
measure. Because the theta kernel is null, that measure must be supported on
the real Xi zeros and is therefore atomic. A faithful quotient seminorm in
this class requires all Xi zeros real and simple, plus Fourier zero-set
synthesis in the specific `T_theta` topology. Conversely, those conditions
give a continuous sample form that completes to a diagonal self-adjoint
operator with every root parameter as an eigenvalue. This is a conditional
Hilbert–Pólya realization, not an unconditional construction: RH, simplicity
and the synthesis equality remain unproved. Full note:
`research/operators/HP03-62-translation-invariant-form-classification.md`.

HP-03.62.97 tests a different saturated-boundary scenario: a compact
vertical carrier lies inside the theta strip but approaches its boundary
with the infinitely flat density `exp(-1/s)`. Its quotient has a critical
vertical indicator and its zero-jet product has Schwartz Fourier data.
Nevertheless, direct theta-series saddle analysis gives inverse tail
`exp(3x-2 sqrt(2 pi) exp(x))`, so its first `T_a` seminorm diverges for every
`a>0`. This candidate is outside `T_theta`, not a nonsynthesis example. It
does not settle saturation generally; manual saddle contour review remains
open. Full note:
`research/operators/HP03-62-flat-interior-boundary-carrier.md`.

HP-03.62.98 extends that excluded candidate to every fixed endpoint profile
`exp(-1/s^p)` with `0<p<=1`. The real saddle has scale
`R^(p/(p+1))`, `R=exp(2x)`; for this range the complex theta-phase correction
is bounded at the saddle and nonzero, while higher theta modes have a strict
gap. The inverse therefore misses every `T_a`, despite Schwartz Fourier data
and full Xi zero jets. This remains a carrier-family obstruction, not a
general saturation theorem or synthesis counterexample. Independent review
of uniform saddle and mode estimates remains open. Full note:
`research/operators/HP03-62-finite-flatness-boundary-carriers.md`.

HP-03.62.99 tests `p=2`, where the phase correction varies across the real
Gaussian window. Rescaling to that window gives a shifted Gaussian integral
`exp(4/3) int exp(-3u^2-4iu)du=sqrt(pi/3)`, so its leading coefficient is
nonzero. The full inverse tail is `R^(19/12) exp(-3 pi^(2/3)R^(2/3))`
up to an oscillatory phase, `R=exp(2x)`, and is outside every `T_a`. This
rules out cancellation for this specific profile, not for general complex
carriers. The saddle remainder and higher-mode bounds remain manual. Full
note: `research/operators/HP03-62-quadratic-flatness-boundary-carrier.md`.

HP-03.62.100 extends the selected positive endpoint family to every fixed
finite `p>0`. After scaling by `epsilon=(p/(2*pi*R))^(1/(p+1))`, the exact
first-mode phase converges analytically near `t=1` to a nondegenerate real
Laplace saddle. Its displaced saddle remains simple for all fixed `p`, with
real action `-C_p R^(p/(p+1))+o(R^(p/(p+1)))`; higher theta modes have a
strict gap. The inverse misses every `T_a` despite Schwartz Fourier data
and full Xi zero jets. This closes only the positive `exp(-1/s^p)` family,
not general saturated synthesis. The uniform contour/sum estimates remain
manual and merit independent review. Full note:
`research/operators/HP03-62-all-finite-flatness-boundary-carriers.md`.

HP-03.62.101 tests the complex endpoint profile
`exp(-1/s)exp(i/s)`. Its boundary quotient saturates the vertical indicator
and the Fourier-ray endpoint transform has a stretched-exponential saddle.
An initial audit incorrectly objected to the smooth-cutoff transition. The
exact theta mode has modulus `exp(-pi*n^2*R*sin(2s))`, making the transition
`O(exp(-c*n^2*R))`; the previous endpoint asymptotic and exclusion from every
`T_a` are restored. The false alarm is documented in
`research/operators/HP03-62-oscillatory-boundary-carrier.md`.

HP-03.62.102 derives the first-mode saddle for
`exp(-1/s+i/s^2)chi(s)`. After `t=1/s`, rotation to `arg(t)=pi/6` places
the saddle on the contour. For `r=(pi R)^(1/3)`, a nonzero Gaussian saddle
gives first-mode log modulus `-(3*sqrt(3)/2)(r^2+r)+O(log R)`; exact theta
damping controls the cutoff transition, and a ray bound proves a strict
higher-mode gap. Thus this carrier inverse misses every `T_a`, but is not a
synthesis counterexample. Full manual derivation:
`research/operators/HP03-62-higher-phase-saddle-audit.md`. Uniform mode
constants and independent contour review remain open. Next classify q>=3
saddles and investigate signed multi-carrier cancellation.

HP-03.62.103 treats `exp(-1/s+i/s^3)chi(s)`. In `t=1/s`, rotating to
`arg(t)=pi/8` puts the unique leading saddle on the contour. The first mode
has log tail `-C_3R^(3/4)+O(R^(1/2))`, with
`C_3=4*cos(pi/8)*(2*pi/3)^(3/4)>0`; exact damping suppresses the cutoff
transition and a ray estimate gives a strict summable higher-mode gap.
Therefore this explicit inverse misses every `T_a` and is not a synthesis
counterexample. Manual derivation:
`research/operators/HP03-62-cubic-reciprocal-phase.md`. Uniform mode constants
and independent review remain open. Next establish the general fixed-integer
q>=2 ray theorem and test signed-carrier cancellation.

HP-03.62.104 proves a shared ray-saddle formula for each fixed integer
`q>=2` and `c>0` in `exp(-1/s+i*c/s^q)chi(s)`. The accessible ray angle is
`theta_q=pi/(2(q+1))`; the first-mode rate is
`C_(q,c)R^(q/(q+1))`, with
`C_(q,c)=(q+1)c*cos(theta_q)*(2*pi/(c*q))^(q/(q+1))`. Higher-mode rates
scale as `n^(2q/(q+1))`, giving a strict n>=2 gap; the inverse misses every
`T_a` but is not a synthesis counterexample. Manual note:
`research/operators/HP03-62-integer-phase-family.md`. Independent audit,
uniformity as q varies, negative c and signed combinations remain open.

HP-03.62.105 proves a finite-mixture dominance rule conditional on the
fixed-q saddle family: among finitely many distinct `(q,c)` pairs, smallest
q and then smallest c has the unique slowest tail, so complex coefficients
cannot cancel it. Exact ties aggregate; if their coefficients cancel, the
shared endpoint germ disappears and only interior cutoff support remains.
This does not establish the tied residual's `T_a` membership. Full note:
`research/operators/HP03-62-finite-phase-mixture.md`. Continuous phase
superpositions and accumulating rates remain open.

HP-03.62.106 tests continuous Gaussian phase mixing:
`integral exp(i*c/s^q) pi^(-1/2)exp(-c^2)dc=exp(-1/(4*s^(2q)))`.
Multiplication by `exp(-1/s)` gives a positive flatness carrier of order
`p=2q`, whose inverse tail is still sublinear `R^(2q/(2q+1))` and misses
every `T_a` by .100. This rejects one mixing law, not continuous mixtures
generally. Full note:
`research/operators/HP03-62-gaussian-phase-mixture.md`. Next test a compact
phase law with a flat endpoint.

HP-03.62.107 tests a uniform compact phase law. Its exact average is
`s^q*(exp(i*c1/s^q)-exp(i*c0/s^q))/(i*(c1-c0))`. For `c0>0`, the smaller
c endpoint dominates; for `c0=0`, the nonoscillatory p=1 component dominates
with a `sqrt(R)` rate. Both cases miss every `T_a`. This is one mixing law,
not a result for general signed or flat densities. Full note:
`research/operators/HP03-62-uniform-phase-mixture.md`. Next analyze a phase
density flat at its lower endpoint.

HP-03.62.108 uses the continuous law `exp(-c-1/c)dc` for phases
`exp(i*c/s^2)`. Its Bessel transform gives an endpoint factor
`s^(3/2)exp(-beta/s)`, `beta=1+sqrt(2)-i*sqrt(2)`. The theta inverse has
a nonzero `sqrt(R)` saddle and a strict higher-mode gap, so this mixing law
also misses every `T_a`. Full note:
`research/operators/HP03-62-bessel-phase-mixture.md`. DLMF identity/asymptotic
checked; inverse contour remains manual.

HP-03.62.109 replaces that noncompact phase law with
`exp(-c-1/c)chi_G(c)`, where `chi_G` is compact Gevrey 3/2 and equals one
near zero. The transform of the removed upper tail is `O(exp(-d*u^(2/3)))`,
so the lower endpoint Bessel asymptotic `u^(-3/4)exp(-sqrt(2u))` survives.
The compact phase mixture therefore has the same nonzero `sqrt(R)` theta
tail and misses every `T_a`. This is one explicit compact law only. Full
note: `research/operators/HP03-62-compact-flat-phase-mixture.md`. Next pivot
to a distinct zero-independent operator/positivity construction.

HP-03.62.110 derives for `phi in T_a` the exact vertical Fourier bound
`|Fphi(iy)| <= p_(a,0)(phi)[C_a+(1/2)a^(-y/2)Gamma(y/2,a)]`, hence leading
log growth `(y/2)log(y/(2a))-y/2+O(log y)`. This refines rather than
replaces the sufficient quotient classes in .42/.45; the bound is rigorous,
while Xi lower bounds and general multiplier-ideal closure remain open. A
recent weighted-L2 non-hereditary-completeness result is not in this
topology. Full note: `research/operators/HP03-62-critical-Fourier-growth-division.md`.

HP-03.62.111 characterizes the `T_a` union up to parameter slack using
compatible Fourier-Laplace lines: `||(iz)^j F||_2` at `Im z=±k` equals
`sqrt(2pi)||e^(±kx)phi^(j)||_2`. Incomplete-gamma estimates prove the
forward `k log k` envelope; Sobolev and the optimal height
`k=2A exp(2|x|)` recover membership in every `T_a`, `a<A`. The line-data
compatibility is explicit; this does not establish Xi division or synthesis.
Correction: test-space division is sufficient at most, not necessary, since
`w` is in the translate span while `F_w/Xi=1` corresponds to a point mass.
The actual target is closure of the Xi-generated multiplier ideal.
The criterion complements known sufficient classes .42/.45 and does not
show that all zero-jet transforms are synthesized. Independent review
remains pending. Full notes:
`research/operators/HP03-62-Fourier-image-test-space.md`.

HP-03.62.112 tests the noncompact Gaussian quotient
`Q_sigma=exp(-i*pi*lambda/4+sigma^2 lambda^2/2)`. Although the Fourier-line
product is Schwartz and retains the Xi divisor, a shifted contour with
`x=sigma^2*y+c_y`, `c_y=(log xi)'(y+1/2)`, has a positive nonzero limiting
Gaussian integral. It yields
`log|phi_sigma(x)|=-sigma^2*y^2/2-y/2+O(log y)`, hence
`-x^2/(2sigma^2)+O(x log x)`. Therefore `phi_sigma` is outside every `T_a`.
This rejects one regularization, not all saturated quotients. Full note:
`research/operators/HP03-62-gaussian-boundary-smoothing-no-go.md`.

HP-03.62.113 tests the quartic multiplier
`Q_4=exp(-i*pi*lambda/4-lambda^4)`. Its inverse has two lower saddles at
`tau_±=(x/4)^(1/3)exp(-i*pi/6), (x/4)^(1/3)exp(-5i*pi/6)`. The completed
gamma factor is canceled by `exp(pi*tau/4)` at the right saddle but
reinforced at the left, leaving a nonzero dominant term with
`log|phi_4(x)|=-3/(2*4^(4/3))*x^(4/3)+O(x^(1/3)log x)`. It lies outside
every `T_a`. The steepest-descent details remain manual and need independent
review; this is one multiplier only. Full note:
`research/operators/HP03-62-quartic-boundary-smoothing-no-go.md`.

HP-03.62.114 extends this manual saddle comparison to every even polynomial
damping degree `p>=4`: the established bare super-Gaussian saddle pair has
equal phase decay, but the boundary exponential suppresses the left saddle
relative to the right by `exp(-pi*R*cos(delta)/2)`. The resulting inverse has
`log|phi(x)|=-C*x^(p/(p-1))+O(x^(1/(p-1))*log x)` and lies outside every
double-exponential test step. Boyd's 2014 paper already supplies the bare
even-power Fourier saddle geometry; no novelty is claimed for that. Transfer
to the Xi amplitude is manual and needs independent contour-error review.
This closes the finite even-polynomial damping family only. Next test the
non-polynomial multiplier `exp(-2*cos(lambda))`; retain
`exp(-exp(-lambda^2))` as a separate untested alternative. Full note:
`research/operators/HP03-62-even-polynomial-boundary-smoothing-no-go.md`.

HP-03.62.115 tests `exp(-i*pi*lambda/4-2*cos(lambda))`. Shifting the inverse
contour to `Im(tau)=-pi/2` yields real stationary phase at
`±arcosh(x/2)`. At the positive point, `Re(s)=1/2+pi/2>1`, so the Euler
product bounds zeta uniformly away from zero; the boundary exponential makes
that saddle dominate the negative one. The tail is
`log|phi(x)|=-pi*x/2-(1/2)log(x)+(7/4+pi/4)log(log(x))+O(1)`, still too slow
for every `T_b`. This rejects another concrete regularizer, not the full
non-polynomial class. The limiting contour and stationary-phase remainder
need independent audit. Full note:
`research/operators/HP03-62-cosh-boundary-smoothing-no-go.md`.

HP-03.62.116 proves that any continuous Hilbertization making the full smooth
quotient derivative `i*partial_Q` self-adjoint automatically induces a
translation-invariant form: its test-space translation orbit solves the
unitary evolution uniquely. Hence a non-invariant continuous form cannot
escape the .96 classification while retaining that full operator core. The
remaining escapes are a smaller domain, a different operator, or a
discontinuous embedding; each still needs dense domain, self-adjoint closure,
and complete exact spectral correspondence. Combining .95–.96, the full-core
route remains conditional on RH, simplicity, and zero-set synthesis. Full
conditional lemma:
`research/operators/HP03-62-selfadjoint-translation-form-invariance.md`.

HP-03.62.117 audits generalized Bochner–Schwartz theorems for the proper
domain escape. Fourier-hyperfunction theorems require analytic, exponentially
decaying tests; ultradistribution theorems require derivative-sequence
factorial bounds. `T_theta` contains arbitrary compactly supported smooth
tests and its strong dual includes continuous functionals of growth
`exp(exp(|x|))`, so these theorems do not transfer automatically. Any
strongly continuous unitary translation domain still gives finite positive
Bochner measures per vector, but Xi-zero support follows only with exact
root-span completeness. If its form is continuous on the compact-test core,
classical Bochner–Schwartz forces a tempered measure; a non-tempered escape
must lose that compact-core continuity or omit the core. Full literature and
hypothesis audit:
`research/operators/HP03-62-nontempered-bochner-scope-audit.md`.

HP-03.62.118 sharpens that scope result: within the genuine Fourier-
hyperfunction dual, a positive-definite feature annihilated by theta
convolution has a positive infra-exponentially tempered spectral measure
supported on the real Xi zero divisor. This follows from Chung–Kim's
Bochner–Schwartz theorem and the multiplier identity `widehat w=Xi/sqrt(2pi)`.
It does not cover arbitrary `T_theta'` functionals or establish a
zero-independent positive domain, Hilbert completeness, self-adjointness, or
RH. Next determine whether positivity and `F'` continuity can follow from a
zero-independent dense operator domain; test compact-core continuity and the
exact convolution hypotheses first. Full conditional classification:
`research/operators/HP03-62-positive-hyperfunction-zero-support.md`.

HP-03.62.119 moves the support question to the operator level. For a
strongly continuous unitary group `U_t=exp(-itA)`, the bounded average
`W=int w(t)U_t dt` equals `Xi(A)`. If it annihilates a dense Hilbert
subspace, boundedness forces `Xi(A)=0` on all of `H`; the spectral theorem
then gives pure-point spectrum contained in the real Xi zeros, without
presupposing completeness of chosen root vectors. The source quotient alone
does not ensure this identity through an unbounded embedding. Open gates are
to construct a zero-independent dense domain satisfying the Hilbert-space
integral identity, then prove every required zero occurs with correct
multiplicity and faithfulness. Full conditional lemma and density
counterexample: `research/operators/HP03-62-dense-domain-spectral-support.md`.

HP-03.62.120 supplies the transfer condition: on the dense core
`pi(C_c^infinity) subset Q`, the theta average converges in a sufficiently
weak weighted step and lands in `S`, since it is a limit of translates of
`w`. Any closable translation-intertwining map from this core to a Hilbert
space with dense image therefore transfers the zero average to the Hilbert
unitary group. Combined with .119, this forces pure-point spectrum contained
in real Xi zeros. The remaining construction is an actual zero-independent
closable intertwiner with faithful image and correct occurrence/multiplicity
of every required zero. Full proof and tail estimate:
`research/operators/HP03-62-closable-quotient-transfer.md`.

HP-03.62.121 tested a purported zero-list-free operator formula. The positive
measures `(eps/pi)|Xi'|/(Xi^2+eps^2) dt` converge locally to counting measure
on distinct real Xi zeros, by a rescaling argument valid at every finite
multiplicity. The resulting multiplication operator is the same real-zero
sample model as .96: it misses nonreal zero classes and annihilates lower
root-chain classes at multiple zeros; under RH/simplicity, injectivity still requires the unresolved
translate-synthesis equality. This is an alternative formula, not an
independent operator construction. Full audit:
`research/operators/HP03-62-regularized-real-zero-measure.md`.

HP-03.62.122 examined the full complex divisor as a spectral model. The
normal multiplication operator on all Xi zeros, repeated by analytic
multiplicity, is self-adjoint iff RH; equivalently the divisor measure is
`(2*pi)^(-1)Delta log|Xi|`. This is an exact but tautological RH criterion:
the Hilbert space is constructed from the divisor and has no demonstrated
theta-quotient correspondence. It is rejected as an independent
Hilbert–Pólya construction. Full note:
`research/operators/HP03-62-divisor-normal-operator-tautology.md`.

## HP-03.62.123 — External RH verification narrows the operator problem (2026-12-01)

The Lean FRO / Mathlib Initiative certifies the RH statement and Alpöge's Lean
proof; Zetral has not replayed the archive. The reviewed roadmap uses
arithmetic theta lifts to control period divisibility inside a Landau/Stepanov
argument, and supplies no identified self-adjoint Xi operator. For the
zero-independent theta-translate quotient, external RH removes the realness
gate. Simplicity and the exact `T_theta` zero-set synthesis identity remain
open. HP-03.62.96 gives a conditional sample-space model if those gates hold,
but its form uses the zeros and is not an unconditional zero-independent
Hilbert–Pólya construction. Full evidence and limits:
`research/operators/HP03-62-external-RH-operator-reduction.md`.

## HP-03.62.124 — Weighted synthesis frameworks audited (2026-12-01)

Shishkin's weighted-entire synthesis theorem cannot be applied to the direct
Laplace image `L(T_theta)`: every such transform is Schwartz on the imaginary
axis, so that image contains no nonzero polynomial, while the theorem's
weighted space must contain all polynomials. Nearby compact-open, exponential-
growth and bounded-domain weighted synthesis theorems also do not control the
exact `T_theta` topology under their stated hypotheses. This is a scoped
no-transfer result, not a counterexample to synthesis. Next seek a weighted
entire space whose strong dual is `T_theta`, or a continuous separator for the
zero-jet criterion. Full analysis:
`research/operators/HP03-62-weighted-entire-synthesis-transfer-audit.md`.

## HP-03.62.125 — Weighted Laplace model obstruction (2026-12-01)

The weighted-dual transform `F_mu(lambda)=mu(w e^(lambda x))` repairs the
direct Laplace image's missing-polynomial issue: it is injective, contains
all polynomials, and compact-open convergence is controlled by strong-dual
seminorms. However, multiplication by `lambda` is dual to
`B=d/dx-w'/w`, and the exact real-translate closure is not B-invariant. A
Fourier-evaluation functional at the certified real Xi zero `a` annihilates
all translates, while its value on `B w(.-t)` has nonzero leading term
proportional to `widehat w(a+2i)`. This nonvanishing follows unconditionally
from the functional equation and Euler-product zero-free region. The
weighted model therefore cannot directly apply a differentiation-invariant
synthesis theorem to the translate closure. This is not a failure of
synthesis or a general operator obstruction. Uniform division stability
and independent review of the differentiated theta remainder remain open.
Full note: `research/operators/HP03-62-weighted-Laplace-model-obstruction.md`.
Next pivot: test a zero-independent closable intertwiner on the compact-test
quotient, with dense image and full Xi spectral correspondence, and audit
whether theta-annihilation already forces divisor support without
faithfulness.

## HP-03.62.126 — Zero-isolating proper-domain filters (2026-12-01)

Strengthened the proper-domain criterion: for every real Xi zero `a` of
order `m`, the multiplier `Xi(z)/(z-a)^m` has an inverse-Fourier kernel
obtained by an `m`-fold theta-tail primitive. Vanishing of the first `m`
moments gives two-sided double-exponential decay, making convolution of a
compact test admissible in `T_theta`. The filtered class is nonzero in
`Q=T_theta/S`; its first `m` Fourier jets give `m` independent such classes.
If a dense translation intertwiner on the compact-test quotient is
closable, transfers the theta average, and its closed extension is
injective, the spectral theorem plus these filters forces every real Xi
zero into `spec(A)` and forces eigenspace dimension at least analytic
multiplicity. Cross-audit HP-03.62.129 shows the same hypotheses force all
zeros to be simple, so the lower bound relevant to an existing candidate is
nonzero eigenspace at each zero; no upper bound is proved. This completes
the conditional spectral-set correspondence gate, not the construction: no
candidate faithful intertwiner exists yet. Full note:
`research/operators/HP03-62-zero-isolating-proper-domain-test.md`.
Next direction: seek a zero-independent faithful closed intertwiner and
continue searching for a candidate; a second manual derivation now checks
the multiple-primitive tail and weighted convolution bounds. Independent
human review and Lean formalization remain open.

## HP-03.62.127 — Positive-power weight family excluded (2026-12-01)

Generalized the weighted-Laplace obstruction from `w` to every positive
power `h_p=w^p`, `p>0`. Each model still has an injective entire dual
transform containing all polynomials, but its induced operator
`d/dx-p*w'/w` fails to preserve the real-translate closure. At the certified
real zero `a`, the scaled separator tends to
`-2*pi*p*Xi(a+2i)`, nonzero by the functional equation and Euler-product
region. This is an analytic family-level exclusion, not a theorem about all
weights or a failure of synthesis; the division axiom remains unchecked.
Full note: `research/operators/HP03-62-power-weighted-Laplace-no-go.md`.
Next: classify the broader asymptotic-log-derivative condition, then pivot to
constructing a zero-independent faithful proper-domain intertwiner.

## HP-03.62.128 — General log-derivative separator (2026-12-01)

Generalized the power-weight result: if a positive weight has
`e^(-rho*t) h'(t+y)/h(t+y) -> c e^(rho*y)` with an integrable translated
majorant, then the induced derivative fails to preserve the theta-translate
closure whenever `Xi(a+i*rho) != 0` at a real Xi zero `a`. A global bound
`|h'/h|<=C e^(rho|x|)` supplies the majorant. For `rho>1/2`, nonvanishing
is unconditional by the functional equation and Euler product; `w^p` is
the case `rho=2`. This is an analytic class criterion, not a universal
weighted-model obstruction. Full note:
`research/operators/HP03-62-log-derivative-separator.md`.
Next pivot: stop varying weights within this failed synthesis route and seek
a zero-independent faithful proper-domain intertwiner.

## HP-03.62.129 — Closed proper-domain maps inherit the Jordan obstruction (2026-12-01)

Audited HP-03.62.126 against the earlier quotient Jordan result HP-03.62.95.
The filtered class lies in the domain of the closed extension; graph
approximation and intertwining make that domain translation invariant on the
class. At a multiple zero its image is an eigenvector, so the first Fourier
jet detects a nonzero translated difference that the injective closed map
would have to send to zero. Therefore a faithful closable proper-domain
intertwiner also forces all real Xi zeros simple. This extends the previous
continuous full-quotient obstruction to the proper-domain setting; it is
conditional and does not prove simplicity of zeta zeros. Full derivation is
included in `research/operators/HP03-62-zero-isolating-proper-domain-test.md`.

## HP-03.62.130 — Compact-test closability forces full-domain continuity (2026-12-01)

For a translation-intertwining map defined on the entire compact-test core
`pi(C_c^infinity)` of `Q=T_theta/S`, closability makes every fixed-support
restriction continuous by the Fréchet closed-graph theorem. Strict-LF
continuity then yields a continuous positive translation-invariant form;
Bochner–Schwartz and density extend its feature map to all of `T_theta`.
The quotient step requires care: the extension is not assumed to kill
noncompact translate generators merely because their classes vanish.
Instead HP-03.62.120 first gives `Xi(A)=0` from the dense range, so the
unitary spectral support and the Bochner measure lie on real Xi zeros;
therefore the extended map kills each theta translate and factors through
`Q`. Its graph is exactly the closure of the original map. Thus this
compact-test proper-domain route is not genuinely partial-domain; an
injective closure falls under HP-03.62.96's synthesis/faithfulness gates.
This is a conditional manual functional-analytic theorem, not an operator
construction; smaller cores are not covered, and independent human review
and Lean formalization remain open. Full proof and audit:
`research/operators/HP03-62-closed-core-automatic-continuity.md`.

## HP-03.62.131 — One compact seed suffices for real-zero occurrence (2026-12-01)

Reduced the compact-test core requirement for spectral completeness. Let a
dense translation-invariant domain `D subset pi(C_c^infinity)` carry a
closable intertwiner with dense Hilbert image and injective closure. If `D`
contains one compact test `phi` whose Fourier transform is nonzero at every
real Xi zero, then the theta average transfers on each compact test in `D`,
forcing `Xi(A)=0`. Applying the existing multiple-primitive filter to the
single seed shows every real Xi zero occurs; the translated first-jet
argument again forces simplicity. Baire's theorem shows such seeds form a
dense `G_delta` in each fixed-support test space, relative to the Xi zero
set, but this does not provide a zero-independent chosen seed or prove the
seed's translate orbit is dense in `Q`. No multiplicity lower bound beyond
one follows from a single seed. Manual deduction, not a construction;
independent review and Lean formalization remain open. Full note:
`research/operators/HP03-62-one-vector-core-spectrum.md`.

## HP-03.62.132 — Single-orbit density criterion (2026-12-01)

For a compact test `phi`, its translate orbit is dense in `Q` exactly when
there is no nonzero continuous functional on `T_theta` annihilating both
the theta translates and the translates of `phi`. Among annihilators that
are restrictions of tempered distributions,
`widehat(phi)(a)!=0` at every real Xi zero forces vanishing by the Fourier
multiplier equations. This does not settle full density: the continuous
dual of `T_theta` includes non-tempered functionals, and their simultaneous
annihilator problem remains open. A one-seed intertwiner is therefore
reduced to a concrete weighted synthesis question, not constructed. Full
criterion and scope audit:
`research/operators/HP03-62-single-orbit-core-density-criterion.md`.

## HP-03.62.133 — Complex Xi zeros add an exponential-annihilator gate (2026-12-01)

Conditionally on any nonreal Xi zero `z0`, point evaluation of the bilateral
Fourier transform at `z0` defines a nonzero continuous functional on
`T_theta`. If a compact seed `phi` also has `widehat(phi)(z0)=0`, this
functional annihilates both translate families and its orbit is not dense
in `Q`. A differential multiplier constructs such a seed while preserving
nonvanishing at every real Xi zero, so the .131/.132 real-divisor condition
alone is insufficient whenever RH fails. Conversely, Baire's theorem gives
a residual set of fixed-support compact seeds avoiding every complex Xi
zero; this removes all point-evaluation obstructions but does not settle
the non-tempered dual. Conditional obstruction only; no off-real zero is
asserted, no RH evidence or operator construction follows. Full derivation:
`research/operators/HP03-62-complex-zero-orbit-obstruction.md`.

## HP-03.62.134 — Finite exponential-polynomial annihilators are excluded (2026-12-01)

For a continuous functional that is a finite sum of Fourier-jet evaluations
at complex points, annihilation of all theta translates forces its support
to lie at Xi zeros and its derivative orders to be below the corresponding
zero multiplicities. If a compact seed has nonzero transform at every
complex Xi zero, annihilation of its translates then forces every jet
coefficient to vanish. This removes finite exponential-polynomial modes,
including finite Jordan chains, from the remaining common-annihilator
possibilities. Infinite sums and general non-tempered dual functionals
remain open, so the single-orbit density criterion is unresolved. Manual
algebraic proof; no numerical or Lean verification. Full note:
`research/operators/HP03-62-finite-exponential-annihilator-classification.md`.

## HP-03.62.135 — Strong limits of bounded-order real divisor jets are tempered (2026-12-01)

For an ordered series of Fourier-jet functionals supported on real Xi zeros
with a uniform finite bound on jet order, strong convergence in
`T_theta'_beta` forces polynomial growth of the coefficient vectors. The
Riemann–von Mangoldt zero count then makes the limit a tempered
distribution. Hence, under the existing all-real-zero seed condition,
such a strong limit cannot be a nonzero common annihilator. This excludes
one infinite-sum route to non-tempered obstructions; unbounded jet orders,
complex zeros, conditional sums and general dual functionals remain open.
Manual proof; no Lean or external human review. Full note:
`research/operators/HP03-62-strong-limits-of-real-divisor-jets.md`.

## HP-03.62.136 — Strong-convergent complex divisor jet series are excluded

Extended the ordered-series argument to the full complex Xi divisor without
assuming RH. For uniformly bounded jet order, strong convergence forces
polynomial coefficient growth using modulated compact tests uniform over
the fixed strip containing all Xi zeros. Pairing the series with a compact
seed gives an exponential series whose Laplace transform is meromorphic,
with isolated poles at the Xi zeros. If the seed transform is nonzero at
every divisor point and the translate pairing vanishes, pole uniqueness
forces all coefficients to vanish. Thus ordered strongly convergent
bounded-order jet series cannot be non-tempered common annihilators.
Unbounded orders and general dual functionals remain open. Manual proof;
no RH assumption, Lean, numerical verification, or operator construction.
Full note: `research/operators/HP03-62-complex-divisor-series-uniqueness.md`.

## HP-03.62.137 — Function-field Frobenius model comparison (2026-12-02)

Inspected Suzuki's October 2026 function-field spectral theory. Its exact
global differentiation operator and Frobenius translation rely on a finite
set of zero phases repeated periodically, giving `O(T)` zero counting. The
Riemann Xi divisor instead has `N_Xi(T)~(T/(2*pi))*log T`; hence this finite-
period mechanism cannot transfer with the exact Xi divisor as spectrum.
This does not constrain nonperiodic groups, other spaces, or the separate
local Weil-form approximation. It is a literature-based scope obstruction,
not an operator construction. Full comparison and source locations:
`research/operators/HP03-62-function-field-periodicity-obstruction.md`.

## HP-03.62.138 — Unbounded-order theta-null mode series reduced (2026-12-02)

In an ordered series with one divisor point per term, if each term
individually annihilates theta translates and every Xi zero is simple, the
highest-power coefficient argument forces all positive-order jets to vanish
term by term. HP-03.62.136 then rules out the remaining strongly convergent
point-evaluation series for a seed nonzero at every divisor point. This
closes unbounded jet order only for the mode-by-mode theta-null class.
Arbitrary strong-dual functionals and expansions whose theta terms cancel
only after summation remain open. Conditional manual proof; no Lean or
independent human review. Full record:
`research/operators/HP03-62-simple-divisor-mode-series-reduction.md`.

## HP-03.62.139 — Variable-order Laplace uniqueness (2026-12-02)

For ordered strong-dual jet series with unbounded finite orders, imposed a
weighted coefficient summability condition (LS) on the seed-pairing
polynomials. It guarantees absolute Laplace convergence in a right
half-plane and normal meromorphic convergence away from the divisor poles.
Vanishing on all seed translates then forces every local principal part, and
therefore every jet coefficient, to vanish. Strong convergence alone has
not been shown to imply (LS); the general unbounded-order and full-dual
cases remain open. Conditional manual proof; no RH assumption, operator,
Lean proof, or independent human review. Full note:
`research/operators/HP03-62-variable-order-laplace-uniqueness.md`.

## HP-03.62.140 — Laplace average falls outside `T_theta` (2026-12-02)

For nonzero compact `phi`, the causal average
`Psi_s(x)=integral_0^infinity exp(-st)phi(x-t)dt` has tail
`C_s exp(-sx)` for generic real `s>0`, with `C_s!=0`. The weighted seminorm
`exp(a exp(2x))|Psi_s(x)|` diverges for every `a>0`, so `Psi_s` is not in
`T_theta`. Strong-dual convergence therefore cannot justify the scalar
Laplace transform by continuity on this averaged test vector. This blocks
one automatic derivation of (LS), not the condition itself. Exact
calculation: `research/operators/HP03-62-laplace-average-outside-test-space.md`.

## HP-03.62.141 — Damped Laplace regularization (2026-12-02)

For compact seed `phi`, the average with weight
`exp(-st-epsilon exp(2t))` belongs to a theta step `T_a` whenever
`a<epsilon exp(-2R)`, where `[-R,R]` supports `phi`. Its transform is
`widehat(phi)(z)*(1/2)epsilon^((s+iz)/2)Gamma(-(s+iz)/2,epsilon)` and the
factor tends to `1/(s+iz)` for `Re(s+iz)>0`. A common annihilator kills this
test vector for each fixed epsilon. The epsilon-zero test is outside
`T_theta`, so the limit cannot be passed by strong-dual continuity. This
opens an incomplete-gamma regularization route; uniqueness or a
counterexample remains to be found. Full note:
`research/operators/HP03-62-damped-laplace-regularization.md`.

## HP-03.62.142 — Incomplete-gamma branch audit (2026-12-02)

Derived the finite-term incomplete-gamma expansion into an integer-power
part and a branch term `epsilon^(q/2)Gamma(-q/2)`. Monodromy gives multiplier
`exp(pi*i*q)`; finite q-jets transform triangularly. For an infinite
strong-dual series, convergence is only known locally away from
epsilon=0, so normal convergence of branch terms and coefficientwise
monodromy are unproved. The damping route has not removed the variable-order
summability gap. Next derive boundary normal convergence from strong
convergence plus theta-nullity, or attempt a counterexample. Full note:
`research/operators/HP03-62-incomplete-gamma-branch-audit.md`.

## HP-03.62.143 — Finite separated-support monodromy uniqueness (2026-12-02)

Repeated continuation around damping zero converts any finite jet identity
into an exponential polynomial in the loop count. Vandermonde/Jordan
independence separates distinct multipliers; within one multiplier class,
the Gamma recurrence yields distinct integer powers of epsilon, separating
the jets. Thus every coefficient vanishes for finite support whose
parameters avoid `2Z`, with no (LS) assumption. Even-integer parameters and
infinite divisor sums are untreated. Standard inputs: NIST DLMF §5.5.1
and §8.7.3, plus exponential-polynomial independence. Full proof:
`research/operators/HP03-62-finite-monodromy-separation.md`.

## HP-03.62.144 — Infinite point-mass monodromy criterion (2026-12-02)

For parameters `q_j=a+i t_j` with fixed real `a` and distinct `t_j>0`, an
infinite zero-jet identity on all positive monodromy sheets is unique if
the branch weights multiplied by `exp(-pi t_j)` are absolutely summable;
Stirling makes this an `exp(-5 pi t_j/4)` coefficient weight up to a power.
After removing the common phase, the branch identities are moments of a
finite measure on `[0,1]`;
dominated convergence removes the single-valued constant and polynomial
density forces the measure to vanish. Under RH, positive ordinates have
this parameter geometry. The weighted branch summability and termwise
continuation remain additional assumptions, not consequences yet derived
from strong convergence in `T_theta'`. The negative-ordinate family and
higher jets are not covered. Full criterion:
`research/operators/HP03-62-infinite-point-mass-monodromy.md`.

## HP-03.62.145 — Damped test-vector family is unbounded (2026-12-02)

HP-03.62.38's completeness plus the standard sequentially-complete
inductive-limit regularity theorem imply bounded subsets of `T_theta` lie
in one `T_a` stage. For a nonnegative compact seed positive near its right
support edge, `Psi_(s,epsilon)` fails to lie in any fixed `T_a` once
`epsilon` is small enough; hence the damping path is unbounded. Strong
convergence gives equicontinuity by Banach–Steinhaus because the inductive
limit is barrelled, but this supplies no uniform convergence on that
unbounded path. This blocks the automatic zero-damping interchange only;
independent weighted estimates remain possible. Full proof and citations:
`research/operators/HP03-62-damped-family-unboundedness.md`.

HP-03.62.146 closes that temperedness gate for ordered point-evaluation
series on positive real Xi ordinates: strong convergence makes the increments
converge strongly to zero, and modulated compact bumps force polynomial
coefficient growth. Schwartz decay of the seed transform and the
Riemann–von Mangoldt count make the paired exponential series tempered.
Compact translate-time cutoffs then yield local uniformity in positive
damping; differentiation, compact-support Laplace injectivity and
distributional boundary uniqueness force every coefficient at a seed-nonzero
ordinate to vanish. This remains a one-sided, real-support result (hence
RH-conditional as a model of the full divisor); coupled off-axis/two-sided
spectra remain open. HP-03.62.147 extends the cutoff/Laplace argument to a
uniform finite jet order, using the existing .135 coefficient bound and a
triangular polynomial recovery. Variable unbounded orders remain open. Full
proofs:
`research/operators/HP03-62-one-sided-laplace-distribution-uniqueness.md`.
`research/operators/HP03-62-one-sided-laplace-bounded-jets.md`.
HP-03.62.148 removes the sign restriction for real ordinates: the resulting
exponential-polynomial sum is a finite polynomial in `t` with bounded
almost-periodic coefficients. Vanishing for all positive `t` forces the
top coefficient to tend to zero, hence vanish identically; descending in
degree recovers every jet at both signs. Non-real divisor points and
unbounded orders remain open. Full proof:
`research/operators/HP03-62-two-sided-almost-periodic-jet-uniqueness.md`.
These cutoff and almost-periodic arguments are alternate proof checks, not
a wider result than HP-03.62.136, which already treats the fixed-order
complex divisor through direct Laplace transformation.
HP-03.62.149 independently rederived .136's complex-strip coefficient,
normal-convergence and pole-isolation steps; the checked claims are
consistent. Arbitrary dual functionals and the full seed-translate synthesis
criterion remain the real gap. Audit:
`research/operators/HP03-62-complex-series-laplace-audit.md`.
