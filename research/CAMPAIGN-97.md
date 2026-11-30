# Campaign XCVII — Prolate-to-Weil eigenvector bridge

Date opened: 2026-11-27. Status: ACTIVE.

## Precise question

Can the finite-prime/prolate candidate vector for the restricted Weil form
be proved close enough to its true lowest eigenvector, and can the finite
Fourier truncation be controlled strongly enough, that the Mellin transforms
(and hence the self-adjoint spectral determinants) converge locally
uniformly to the Riemann Xi function?

The concrete objects are the lower-bounded compact-resolvent operator
`A_lambda` representing the restricted Weil form `QW_lambda` on
`L²([lambda^-1,lambda],du/u)`, its lowest normalized eigenvector
`theta_x` with `x=lambda²` (the survey's notation), and the prolate-derived
candidate `k_lambda=E(h_lambda)`. Separately, CCM uses the finite-dimensional
Fourier truncation `QW_lambda^N` on `E_N` and its lowest vector
`xi_{lambda,N}` to construct a rank-one perturbed operator and determinant.
The parameter conventions and normalization must be pinned from the source
before combining estimates; `lambda`, `x=lambda²`, and `N` are not
interchangeable.

## Recent primary literature and existing evidence

1. A. Connes, *The Riemann Hypothesis: Past, Present and a Letter Through
   Time*, [arXiv:2602.04022](https://arxiv.org/abs/2602.04022), v1
   (2026-02-03), §§6.4–6.6 and §7.4. Fact 6.4 reports locally uniform
   convergence of the transform of `k_lambda` to Xi in the stated strip,
   with an error controlled by the prolate-to-Hermite approximation. The
   paper explicitly leaves the effective comparison of the actual lowest
   eigenvector `theta_lambda` with `k_lambda` open; it also lists simplicity
   and evenness of the lowest `QW_lambda` eigenvector as unresolved.
2. A. Connes, C. Consani, H. Moscovici, *Zeta Spectral Triples*,
   [arXiv:2511.22755](https://arxiv.org/abs/2511.22755), v1 (2025-11-27),
   Theorem 1.1. It constructs a self-adjoint rank-one perturbation and its
   determinant from a finite-form ground vector, under simplicity/evenness
   hypotheses. §§6–7 give numerical convergence motivation and state that
   rigorous convergence remains to be shown.
3. Zetral has substantial related but distinct work on Suzuki compression,
   prolate limits, Weil positivity, and theta cardinal estimates. In
   particular, the current finite positivity frontier does not itself prove
   the required full-space ground-vector approximation for this `QW_lambda`
   family. The conditional R04/R05 theta-cardinal bounds in
   `research/quantitative-cutoff.md` and `research/theta-cardinal-bound.md`
   concern Suzuki's phase-pi differentiation-extension spectrum, not the
   ordinary `L²` ground eigenvector of `A_lambda`; their rates cannot be
   transferred by notation alone. Check all exact objects before reusing any
   estimate.
4. Andrews–Connes–La Gatta, *The uncertainty operator, the Weil ground
   state and the zeros of zeta*, [arXiv:2611.13129](https://arxiv.org/abs/2611.13129),
   v1 (2026-11-09), is now the closest direct source. Its Hypothesis 3.4
   assumes lower as well as upper comparison of low Weil eigenvalues with
   the Fuchs/prolate ladder. The lower bound for the lowest even and odd
   sector values makes the full bottom nonnegative for all sufficiently
   large windows; monotonicity extends positivity to smaller windows, so
   this hypothesis already contains an RH-strength assertion by Weil's
   criterion (the source explicitly says it is strictly stronger than
   window positivity). Under it, §6 proves ground-state simplicity/evenness
   and quantitative convergence to prolate and Hermite targets.
   The manuscript therefore supplies a conditional bridge, not an
   unconditional operator construction or proof of RH. Its numerical
   evidence is explicitly distinct from Hypothesis 3.4. Section 8 reduces
   its conditional positivity program to a finite Schur-complement block
   near ladder-edge and pole modes; §8.8 lists the sign of this block as
   unresolved.
5. Mori's public repositories [windowed-form bounds](https://github.com/moriryota/weil-window-upper-bounds)
   and [prolate-vector bounds](https://github.com/moriryota/prolate-weil-bounds)
   report unconditional explicit upper bounds for the bottom Rayleigh
   value, including a Lean formalization of one general test-function
   estimate. These upper bounds supply neither a lower bound nor a spectral
   gap, so do not imply ground-eigenvector convergence. The repository
   explicitly says its Rayleigh-principle transfer to the spectral
   statement is not formalized; stronger sequel estimates are paper and
   ball-arithmetic claims, not that Lean theorem.

These are author-reported theorem statements and open steps; this campaign
has not independently audited those source proofs. No novelty claim is made.

## First derived criterion: residual, gap, and transform norm

Here is a general quantitative bridge to be specialized or falsified in the
actual Weil-form setting. Let `A` be self-adjoint with compact resolvent,
simple lowest eigenvalue `a_0`, next eigenvalue `a_1>a_0`, and normalized
ground vector `e_0`. Let `v` be a normalized vector in `Dom(A)` with Rayleigh
quotient `m=<Av,v><a_1`, and residual `r=||(A-m)v||`. By the spectral theorem,

    r² = sum_j |<e_j,v>|² (a_j-m)²
       >= (a_1-m)² (1-|<e_0,v>|²).

Thus

    dist(v, C e_0) = sqrt(1-|<e_0,v>|²) <= r/(a_1-m).

This inequality is useful only if a lower bound for `a_1` and an upper bound
for `m` are available; the known bottom energy of a trial vector alone does
not supply a gap or eigenvector convergence. If `A_lambda` commutes with
reflection, simplicity/evenness additionally require a sector comparison
and simplicity inside the even sector.

There is a second loss in passing from Hilbert-vector convergence to Mellin
transform convergence. On `[lambda^-1,lambda]` with measure `du/u`, set

    T_z f = integral_(lambda^-1)^lambda f(u) u^z du/u.

For `sigma=Re(z)`, Cauchy–Schwarz gives the exact functional norm

    ||T_z||² = integral_(lambda^-1)^lambda u^(2 sigma) du/u
             = sinh(2 sigma log(lambda))/sigma,

with limiting value `2 log(lambda)` at `sigma=0`. On a closed vertical
strip `|Re(z)|<=b`, `0<b<1/2`,
`sup ||T_z|| = [sinh(2b log(lambda))/b]^(1/2)`, which grows on the order
of `lambda^b`. Therefore an `L²(du/u)` eigenvector error `eta_lambda`
implies transform error at most `eta_lambda [sinh(2b log(lambda))/b]^(1/2)`;
for local uniform convergence on this strip, this product must tend to zero.
For the full-vector leg, combining with the residual criterion gives the
sufficient target

    r_lambda/(a_1(lambda)-m_lambda) = o(lambda^(-b))

for every fixed strip-width `b` sought. This is for unit Hilbert
normalization. The rank-one determinant in CCM uses a boundary evaluation
normalization (`delta_N(xi)=1`), so a separate uniform bound away from zero
and control of that normalization factor are still needed before this
criterion yields determinant convergence. The finite truncation leg has its
own residual: the extended `xi_{lambda,N}` must be placed in the full form's
operator domain (or a justified form-domain substitute), and its residual,
ground gap, and boundary normalization must satisfy the analogous estimate.
Neither leg follows merely from the Rayleigh eigenvalue reported for a trial
space.

## PWPB-02 — Candidate convergence in the ambient Hilbert norm

This strengthens the candidate-side approximation only; it does not show
that the candidate is close to the actual ground eigenvector. Use the
survey's normalization in §6.5: `h_lambda` is supported in `[-lambda,lambda]`
and, by its prolate-to-Hermite estimate and the zero-integral coefficient
adjustment in the proof of Lemma 7.2, satisfies

    delta_lambda := sup_(|t|<=lambda) |h_lambda(t)-h(t)| <= C lambda^(-2),
    h(t) = P_4(t) exp(-pi t^2),

where `P_4` is a fixed polynomial of degree at most four. Define
`k_lambda(u)=E(h_lambda)(u)` on `[lambda^-1,lambda]` and extend it by zero
outside that interval. Let `k(u)=E(h)(u)`, the Riemann kernel whose Mellin
transform is Xi.

For `u` in `[lambda^-1,lambda]`, split the defining sum at `nu=lambda`:

    |k_lambda(u)-k(u)|
      <= delta_lambda lambda u^(-1/2)
         + sqrt(u) sum_(n>lambda/u) |h(nu)|.

The second term is needed because `h` is not compactly supported. Since
`|h(t)|<=C(1+t^4)exp(-pi t^2)`, the envelope is decreasing for `t>=2`.
With `m=floor(lambda/u)+1`, monotone sum-integral comparison gives

    sqrt(u) sum_(n>=m)|h(nu)|
       <= C exp(-pi lambda^2)
            (lambda^(9/2)+lambda^3 u^(-1/2))
       <= C lambda^(9/2) exp(-pi lambda^2),

uniformly for `lambda>=2` and `u` in the interval. Integrating the square
against `du/u`, and using the source bound on `delta_lambda`, yields

    integral_(lambda^-1)^lambda |k_lambda-k|^2 du/u
       <= C delta_lambda^2 lambda^2 (lambda-lambda^-1)
          + C lambda^9 exp(-2 pi lambda^2) log(lambda)
       <= C/lambda.

Outside this interval `k_lambda=0`. The Poisson identity `k(u)=k(u^-1)`
and the Gaussian decay of `E(h)(u)` for `u>=lambda` give

    integral_(0)^(lambda^-1) |k|^2 du/u
       + integral_lambda^infinity |k|^2 du/u
       <= C lambda^8 exp(-2 pi lambda^2).

Therefore the zero-extended candidate satisfies
`||k_lambda-k||_(L²(du/u))=O(lambda^(-1/2))`. Since `k` is nonzero, its
normalized version also converges in this Hilbert norm to `k/||k||`.
Combining this with the exact Mellin-functional norm from PWPB-01 gives,
uniformly for `|Re(s)|<=b<1/2`,

    |M(k_lambda-k)(s)| <= C_b lambda^(b-1/2) -> 0,

where `M f(s)=integral f(u)u^s du/u`. Thus the corrected L² estimate also
implies locally uniform convergence of the candidate transforms on every
closed substrip strictly inside `|Re(s)|<1/2` (equivalently, the corresponding
horizontal strips for the Fourier variable `z` in Connes's convention).

### Source audit and scope

Connes's 2026 survey, §6.5, states a transform-convergence bound derived
from the same uniform prolate-to-Hermite approximation. In the displayed
pointwise estimate at lines 994–1013 of the arXiv HTML, the count
`n<=lambda/u` controls only the part with `nu<=lambda`; the omitted terms
`nu>lambda` are not covered by `delta_lambda` as defined there. The explicit
Gaussian-tail term above repairs that step for the fixed Hermite profile.
This is a localized repair, not a refutation of Fact 6.4 or its conclusion:
the missing tail is Gaussian-small in `lambda` and does not
change the stated polynomial error scale on closed substrips. The
prolate-to-Hermite estimate itself is imported and has not been independently
proved here.

The result gives a nonzero strong limit for the candidate vectors in one
fixed ambient Hilbert space. This is a manual derivation under an imported
uniform prolate-to-Hermite estimate, not a novelty claim. A literature
refresh found the stronger candidate and conditional ground-state estimates
in arXiv:2611.13129 §§6–7; those claims subsume the main candidate-convergence
purpose here under their explicit hypotheses. PWPB-02 is a transparent
ambient-space derivation and localized missing-tail correction to the
earlier survey's displayed estimate. PWPB-03.80 rederived and checked that
tail estimate; no external peer review is available, and the imported
prolate-to-Hermite bound remains unaudited. It does not establish
`||theta_x-k_lambda|| -> 0`, a spectral gap, simplicity/evenness of the
`QW_lambda` ground state, convergence of the finite truncations
`xi_{lambda,N}`, or determinant normalization. In particular, strong
convergence of trial vectors is not operator or eigenvector convergence.

### PWPB-03.80 — Independent re-derivation of the candidate L2 tail bound

Rechecked the PWPB-02 estimate against Connes §6.4–6.5 and the exact
summation map `E(f)(u)=sqrt(u) sum_{n≥1} f(nu)`. This is a second derivation
by the lead, not an external independent review. Under the imported
`sup_{|t|≤lambda}|h_lambda(t)-h(t)|≤C lambda^-2` estimate, split at
`n≤lambda/u`. The approximation part is bounded by
`C lambda^-1 u^-1/2`. For the omitted Gaussian terms set
`g(t)=C(1+t^4)e^{-pi t^2}`. It decreases for `t≥2`, and for
`u∈[lambda^-1,lambda]`, `m=floor(lambda/u)+1` gives
\[
 \sum_{n\ge m}g(nu)\le g(lambda)+u^{-1}\int_{lambda}^{\infty}g(t)\,dt
 \le C e^{-\pi\lambda^2}(\lambda^4+\lambda^3/u).
\]
After multiplication by `sqrt(u)`, integrating the square against `du/u`
over `[lambda^-1,lambda]` gives `O(lambda^-1)` from the approximation
part and `O(lambda^9 log(lambda)e^{-2 pi lambda^2})` for the tail. The
zero-extension tails outside this interval are also Gaussian-small by
`k(u)=k(u^-1)`. Thus the candidate error remains
`||k_lambda-k||_{L2(du/u)}=O(lambda^-1/2)`.

The Mellin functional norm on the interval is
\[
 \|f\mapsto\int_{lambda^{-1}}^{lambda}f(u)u^z\,du/u\|^2
 =\frac{\sinh(2\sigma\log\lambda)}{\sigma},\quad \sigma=\Re z,
\]
with the continuous value `2 log(lambda)` at zero. Hence on
`|Re z|≤b<1/2`, the operator norm is `O_b(lambda^b)` and the transform
error is `O_b(lambda^{b-1/2})`. This independently checks the candidate
transform convergence on strict substrips for the interval contribution.
Outside the interval, `k_lambda=0`; the Gaussian decay of `k(u)` for large
`u` and the symmetry `k(u)=k(u^-1)` make the weighted Mellin tails
`O_b(lambda^{C_b}e^{-c lambda^2})` uniformly on the same strips. Thus the
full candidate transform convergence follows. It does not check the imported
prolate-to-Hermite estimate, the actual ground-state residual/gap, the
finite-truncation limit, or CCM's boundary normalization. The ground-state
comparison remains the main obstruction. Source: [Connes survey, §§6.2–6.6](https://arxiv.org/html/2602.04022), especially the definition of `E` and Fact 6.4; exact audit limits remain those listed in PWPB-02.

## PWPB-03 — Audit the Fuchs-ladder hypothesis and finite Schur bottleneck

### Precise question

Can the lower half of Hypothesis 3.4 in arXiv:2611.13129, or the finite
transition-and-pole Schur-complement inequalities in its §8, be derived
from the prime-side/uncertainty-operator structure without assuming Weil
positivity? Which exact sub-block is the first irreducible obstacle?

### Existing evidence and design

The source's upper ladder bounds are test-vector estimates. Its lower ladder
bounds for the lowest eigenvalue imply positivity of the restricted Weil
form for all sufficiently large windows; monotonicity then extends it to
all windows. Thus the lower half of Hypothesis 3.4 already implies RH by
Weil's criterion (and is strictly stronger, as the source remarks). Under
that hypothesis, §6 derives a ground-state gap and Mellin transform
convergence. Mori's unconditional Rayleigh upper bounds sharpen
only the upper side and cannot provide the missing lower gap. Section 8
isolates a finite Schur block (edge modes and two pole directions), while
uniform Gram/localization bounds remain open.

First audit the exact definitions, scale conventions, and quantifiers in
(32), the §8 finite-dimensional space, and inequalities (73)–(74). Separate
which claimed positivity is RH-equivalent from any potentially weaker
coercivity statement. Then attempt a lower bound for the Schur block that
does not use unknown zero locations; test first ladder-entry boundaries,
the two pole directions, degenerating Gram matrices, and equality cases.
Construct an abstract finite countermodel if upper ladder bounds plus the
semilocal uncertainty principle alone do not imply a lower estimate.
Finally compare its conditional ground-vector rate with PWPB-01's
residual/gap threshold and the finite Fourier compression theorem, keeping
operators and normalizations separate.

### Acceptance and verification

Accept either an unconditional noncircular lower bound with all constants
and domains, or a precise dependency/countermodel showing why the published
hypotheses do not follow from the upper estimates. Verify by line-by-line
source audit and an independent derivation of the key block inequalities;
numerical eigenvalues and conditional source claims are not proofs. No RH
conclusion or novelty claim is permitted without the full argument and
prior-art review.

## PWPB-03.1 — Mellin audit of the transition/pole prime estimate

### Source claim under audit

In arXiv:2611.13129v1, §2.1 equation (7) defines `W_p` with all prime
powers `p^m`; §8.6 (HTML around lines 1138–1145) then discusses the even
pole direction and writes its first-prime contribution with main sum

    2 sum_(p<=lambda^2) log(p) (2 log(lambda)-log(p)).

and states that this equals `2 lambda^2 + O(lambda log(lambda))` by
Chebyshev estimates (the `m>=2` terms are placed in an
`O(lambda log(lambda))` remainder). This is prose in the proposed route to
Proposition 8.18, not a proved proposition establishing the
transition-and-pole block sign.

### Exact reduction and conditional obstruction

Put `X=lambda^2`, let `Theta(x)=sum_(p<=x) log(p)`, and set

    S(X)=sum_(p<=X) log(p) log(X/p).

Stieltjes partial summation gives the exact identity

    S(X)=integral_(2^-)^X log(X/t) dTheta(t)
        =integral_2^X Theta(t) dt/t.

Suppose the displayed-strength error held for this sum:

    S(X)=X+O(sqrt(X) log(X)).                 (H)

Define `A(X)=S(X)-X`. For `Re(s)>1`, Tonelli/Fubini and
`integral_1^infinity log(y)y^(-s-1)dy=1/s^2` give

    integral_2^infinity A(X) X^(-s-1) dX
       = s^(-2) sum_p log(p) p^(-s) - 2^(1-s)/(s-1).

Under (H), the integral on the left converges locally uniformly and defines
a holomorphic function for `Re(s)>1/2`. Consequently
`P(s)=sum_p log(p)p^(-s)` has a meromorphic continuation to that half-plane
with no singularities there except possibly at `s=1`.

For `Re(s)>1`, the Euler product identity is

    -zeta'(s)/zeta(s) = P(s) + H_2(s),
    H_2(s)=sum_p sum_(k>=2) log(p) p^(-ks).

The double sum `H_2` converges normally for `Re(s)>1/2`, since
`sum_p log(p)p^(-2 sigma)` converges for `sigma>1/2`. Therefore a zero
`rho` of zeta with `Re(rho)>1/2` would give a pole of `P` at `rho`,
contradicting the continuation above. By the functional equation, (H)
implies RH. This is a rigorous conditional implication, not evidence for
RH and not a proof that the source's asymptotic is false.

Thus, if both displayed `O(lambda log(lambda))` estimates are uniform
unconditional bounds, subtracting the higher-prime-power remainder from
the asserted total prime contribution forces (H), and imports an
RH-strength assertion. Standard Chebyshev/PNT asymptotics
`Theta(x)~x` yield only `S(X)~X`, not (H). The source presents this in
discussion on the route to Proposition 8.18, not as a proved lemma; whether
the error estimate is intended as a heuristic, conditional estimate, or
rigorously derived bound still needs source-context audit. Its paragraph
also describes the net pole value through a zero sum, so the full route may
expose the RH-level dependence rather than claim to remove it.

### Status, falsification, and next check

Status: manual derivation checked algebraically here; not Lean-formalized and
not independently reviewed. No novelty claim. Next inspect the exact
source's intended status of the `O` constants and whether the estimate is
used beyond this discussion. The source definition of `W_p` (equation (7))
confirms that it sums all powers; §8.6 isolates the `m=1` term and places the
higher powers in the stated remainder. Its introduction describes §8 as a
strategy, and Proposition 8.18 explicitly assumes the unresolved
transition-and-pole lower bound before deriving RH. Thus no proved theorem
in the article is shown to rely on the square-root-error estimate; the
source-error allegation is not confirmed. If the `O` estimate is intended
as unconditional proof rather than heuristic context, it is RH-strength
and needs a derivation beyond ordinary Chebyshev/PNT asymptotics. The
prior-art scan found
Johnston, *On variants of Chebyshev's conjecture* (Ramanujan Journal, 2025),
which records other RH-equivalent sign criteria for integrals of
`Theta(x)-x`; those are related but do not establish novelty or identity
with this logarithmically weighted integral. Determine whether the
RH-strength estimate is asserted as a theorem, merely an illustrative
heuristic, or canceled inside the complete Schur block. Acceptance requires
resolving that distinction from the source and comparing this weighted
Chebyshev criterion with existing literature. Bounded source-audit
milestone complete; keep PWPB-03 active for a separate audit of the uniform
low-block estimate (R2) and the Gram lower bound at the edge of the Fuchs
ladder. Do not label a source error unless the source uses (H) as an
unconditional proved estimate.

### PWPB-03.2 — independent audit of the growing arithmetic Gram route

#### Literature refresh and precise question

The 15 November 2026 rStation working draft *Uniform prolate spaces and
multiplicity in the near-zero spectrum of the Weil form*
([Paper 163 v1](https://rstation.ai/problems/riemann_hypothesis/papers/163/v1))
claims a uniform lower bound for the canonical arithmetic prolate map on a
growing concentrated space. Its page labels the draft “Independent
verification pending”; the page's attached automated reviewer report is
not independent verification. The draft explicitly says this canonical
space is not identified with the convolved conditioning families in
Andrews–Connes–La Gatta (ACG), and that its result does not prove the
transition/pole Schur sign. This is relevant new literature, but does not
by itself close ACG's R2.

Question: does the new uniform arithmetic Gram argument imply the Gram
bound required for ACG's convolved low block, or does it establish a
different result? Audit its exact common-interval inverse and its relation
to the two spaces before transferring any estimate.

#### Independent check of the common-interval inverse

For the draft Lemma 5, set J=[r,lambda], G(u)=sqrt(u)f(u), and D_nG(u)=G(nu), with zero extension above lambda. On L2(J,du/u), each D_n is a contraction, D_m D_n=D_mn, and D_n=0 for n>N=floor(lambda/r). Thus E f=sum_{n<=N} n^(-1/2)D_nG. Finite Dirichlet convolution gives the exact inverse G=sum_{n<=N} mu(n)n^(-1/2)D_n E f. Its norm is at most sum n^(-1/2)<=2sqrt(N), so ||E f||^2_{L2(J,du/u)} >= (4N)^(-1) integral_r^lambda |f(u)|^2 du.

Take r=R/lambda and let B_lambda be Fourier projection to [-lambda,lambda]. Scaling gives ||1_{[-r,r]}B_lambda||=kappa_R<1: the restricted band projection is compact, and norm one would give a nonzero function both band-limited and compactly supported. If ||(1-B_lambda)f||<=eta_R||f|| with eta_R=(1-kappa_R)/2, then ||1_{[-r,r]}f||<||f|| by a fixed factor. Evenness leaves a fixed positive fraction of mass on r<=|u|<=lambda. Since N<=lambda^2/R, the claimed lower bound ||1_[R/lambda,lambda] E f||^2 >= c_R lambda^(-2)||f||_2^2 follows. This independently checks the inverse algebra and fixed-product concentration step of Lemma 5, not the whole draft endpoint ODE, tail, or operator-residual argument.

The rStation construction instead gives a common linear repair and a
uniform lower norm for its own canonical \(\mathcal E(H_{\lambda,\tau})\)
space, with polynomial losses; its conclusion is a near-zero spectral
count. Because no map from that space to ACG's convolved families
\(e_m^\lambda*e_n^*\) is established, the transfer needed for R2 remains
open. Nor does a lower Gram bound alone prove the Schur complement's sign.
Disposition: close this bounded source-and-lemma audit as a useful
independent verification and scope distinction; do not count it as a
resolution of R2 or as a new Zetral theorem. No novelty or paper-readiness
claim.

#### Next question

Test for an explicit intertwining or bounded synthesis map from the ACG
convolved low-mode span to the canonical arithmetic prolate span, retaining
the full form norm and pole directions. Acceptance is either (i) a
quantified map with polynomially controlled norm and inverse/Gram bound
strong enough to transfer R2, or (ii) a precise obstruction explaining
why these spans cannot be identified by the proposed common repair. Then
continue to the transition/pole block; neither result alone closes PWPB-03.

### PWPB-03.3 — Mellin factorization of the convolved arithmetic model

In the arithmetic model, define

    E h(u) = sqrt(u) sum_{n>=1} h(nu),
    M_s f = integral_0^infinity f(u) u^s du/u.

For compactly supported h and Re(s)>1/2, absolute convergence and the
change of variables x=nu give

    M_s(E h) = zeta(s+1/2) M_{s+1/2} h.

For multiplicative convolution, M_s(f*g)=(M_s f)(M_s g), and
M_s(e_n^*)=conjugate(M_{-conjugate(s)} e_n) wherever the integrals
converge. Consequently, if the ACG vector e_m^lambda is exactly E h_m,
then

    M_s(e_m^lambda * e_n^*)
      = zeta(s+1/2) M_{s+1/2}h_m M_s(e_n^*).

Writing q_n(u)=u^(-1/2)e_n^*(u), this is the transform of E g_{m,n}
with g_{m,n}=h_m *_x q_n, where *_x denotes multiplicative convolution
on the positive half-line. This gives a precise candidate synthesis map
in the exact arithmetic model; it does not prove that g_{m,n} belongs to
the concentrated prolate span. In fact e_n^* generally has an unbounded
upper support tail when e_n is supported toward zero, so compact support
and prolate leakage require separate estimates or a common repair.

Scope is essential: ACG §8 describes e_m^lambda as semilocal pair vectors
and says their identification with the arithmetic E-images of prolate
functions is still open in the semilocal setting. Thus the displayed map
is an exact factorization only under the stated arithmetic-model premise;
it is not an identity for the unresolved semilocal family. Also, at the
transform level it gives no lower bound for the map: zeros or small values
of M_s(e_n^*) can make inversion ill-conditioned, and truncating q_n can
alter the pole components. Acceptance for a transfer requires uniform
polynomial bounds for the common repair, full operator residual, smallest
Gram eigenvalue, and both pole directions over n<=n_0(lambda). None are
established here. This is a precise candidate map plus identified analytic
requirements, not closure of R2, no-go, new theorem, or paper-ready result.

Primary-source anchors: ACG equations (1) and (67), §8.8 item 1, and
Remark 8.15(c)-(d); the new rStation draft's Appendix A gives a uniform
canonical arithmetic-space construction but explicitly does not identify
it with the ACG convolved families. The next investigation is to quantify
the Mellin multiplier and tail uniformly, first in the archimedean model,
then determine whether the semilocal identification can be proved without
using RH-strength positivity.

### PWPB-03.4 — Audit the formal RH proof and operator relevance

**Question.** Given the independently checked Alpöge–Claude Lean proof of
RH/Dirichlet GRH, what is its decisive mathematical mechanism, and can its
arithmetic/theta-lift construction be reformulated as a self-adjoint operator
with a proved spectral correspondence to the zeta zeros? The question is
operator extraction and explanatory reconstruction, not whether the formal
RH theorem has been established by the checked Lean development.

**Evidence (checked 2026-11-27).** Alpöge's announcement says the RH and GRH
arguments were formalized without assumptions. Michael Rubinstein's
independent verification page reports for the original release: 175,187
modules compiled and kernel-replayed; the five main theorems depend only on
`propext`, `Classical.choice`, and `Quot.sound`; and independent Rust kernel
nanoda checked 1,484,729 declarations. It hand-checks that the RH theorem is
Mathlib's `RiemannHypothesis`. The shorter 794-module release has also passed
compilation and replay, and `lake comparator --paranoid` reports acceptance
by multiple kernels. Zetral has not independently rerun those computations.
These results constitute strong independent formal verification, conditional
on the soundness of the trusted kernels and intended Mathlib definitions.

Rubinstein's 22 November conventional exposition is explicitly a working
draft. It derives RH from the main inequality (M) and two character estimates,
but reports that (M) is not proved in the exposition and reduces it to
thirteen classical hypotheses. This is an exposition/reconstruction gap, not
a defect in the kernel-checked proof. The original proof's stated route uses
long chains of theta lifts, arithmetic divisibility and a prime-power sum;
the exposition describes a prime-sum upper bound with square-root scale.
The formal proof itself is not a Hilbert–Pólya construction: it supplies no
self-adjoint operator with zero spectrum and no operator/zero correspondence.

**First investigation.** Extract the exact formal statement and dependency
closure for (M), classify each of the thirteen classical inputs as proved in
the exposition, cited/assumed there, or still unreconstructed, then formulate
a candidate operator from the theta-lift/Gram data. Attempt falsification:
check whether its natural Gram or transfer operator has compact resolvent,
whether its eigenvalues encode zero ordinates rather than auxiliary arithmetic
scales, and whether multiplicity and the functional equation are preserved.
Do not infer spectral correspondence merely from the RH theorem.

**Acceptance.** A source-pinned and independently checked operator plus an
explicit theorem identifying its spectrum with the nontrivial zero ordinates,
or a rigorous obstruction for the natural theta-lift operator class. A useful
intermediate milestone is an exact operator/Gram identity and a precise list
of additional spectral hypotheses. Any candidate contingent on RH or on the
formal theorem must label that dependence.

**Verification and provenance.** Sources checked: Alpöge's announcement
([remark](https://alpo.ge/remark.pdf)); Rubinstein's independent checks of
the [original](https://mrubinst.github.io/grh-lean-verification/) and
[short](https://mrubinst.github.io/grh-lean-compact-check/) formalizations;
Rubinstein's [22 November working exposition](https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/zeta-paper_v2.pdf).
This is a targeted source audit, not a claim that Zetral reproduced the Lean
build, that the exposition is complete, or that an operator was obtained.
No large archive was downloaded. Next: inspect the proof's main inequality
and theta-lift definitions at source level, identify which data could form a
canonical Hilbert space/operator, and compare that object with PWPB and the
existing Suzuki/Weil constructions.

**PWPB-03.4 follow-up (B3-140): exact relative-compression test.** For the
source's common lift-domain, the twisted comparison compression satisfies
`C_vartheta = rho_vartheta C_0` with `C_0` positive definite. Thus its
relative operator is exactly `rho_vartheta I`: one eigenvalue of full
multiplicity, not the distinct zero ordinates. The twist determinant is
nonzero on admissible twists and the displayed Hecke values have no complex
spectral parameter. This rejects the natural relative-compression and direct
determinant candidates, without ruling out a different transfer or a
renormalized common-space limit. An abstract block sum of these scalars has
compact resolvent only when the block values escape to infinity (or tends to
zero when treated as a compact resolvent candidate); neither has a source-given
assignment to zero ordinates. After invariantizing the finite-group target
metric, the Poincare orbit `P_g=rho(g)P_1` also gives identical source Gram
operators for every translate. Exact derivation and scope: B3-140. Next
inspect the pinned lift-chain modules for any additive parameter or trace
pairing not present in the inspected comparison construction; otherwise close
this natural-composition subroute and return priority to the prime-defined
Suzuki operator.

### PWPB-03.5 — Exact scope of the proof's comparison operator

At the pinned compact-source revision
`lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207`, the file
`grh/src/New/OneLift/LiftVolumeHeight.lean` defines, for each lift index
`j` and twist `vartheta`,

    U_vartheta = c_j B_vartheta B_vartheta*,
    c_j = chosenGroupOrder * hookNumberMinus(j)^2,

where `B_vartheta = glue j vartheta` maps tuples of forms on a smaller
definite space into forms on the finite-dimensional definite space `V_j`.
Thus `U_vartheta` is positive semidefinite and self-adjoint:
`<x,U_vartheta x> = c_j ||B_vartheta* x||^2`. The source proves the exact
lift-space identity

    <Theta_vartheta y', U_vartheta Theta_vartheta y>
      = c_j / |twistFactor(j,vartheta)|^2
        * <periodLift(j)y', periodLift(j)y>.

It also proves a rank-one-frame expansion and orthogonality of its image to
the false-lift subspace. Separately, `MainInequality.lean` compares a
covolume upper bound plus an index cost against a lower bound from long
integral forms; cancelling the common main amount yields
`m * totalRemainder <= f * a * logB^5`. These exact source statements
clarify the operator's role: it is a finite arithmetic comparison and
Gram-determinant device, not an operator whose eigenvalues are asserted to
be zeta-zero ordinates. The determinant product's twist dependence enters
through Hecke values, a potentially useful spectral-determinant lead, but a
scalar determinant identity alone does not give a zero divisor.

**Falsification / boundary.** A single `U_vartheta` cannot be the desired
Hilbert–Pólya operator: it acts on a finite-dimensional space and is positive
semidefinite, whereas the target is the unbounded two-sided set of zero
ordinates (or its Xi spectral determinant). Positivity itself is not a
global obstruction, since one could transform or take a limit of positive
operators. A family limit would require specified embeddings of the changing
`FormV` spaces into a common Hilbert space, normalization, a self-adjoint
limit, and a theorem identifying its spectral measure/eigenvalues with the
zero divisor. The proof source provides none of these correspondences. This
rules out only the literal individual comparison operator as an HP operator;
it does not rule out a limit or another construction from the theta-lift
data.

The planned direct determinant test is completed in PWPB-03.6 below; it
falsifies the proposed zero encoding on the admissible twist set.

### PWPB-03.6 — Falsify direct zero encoding by the comparison determinant

The pinned `LiftVolumeHeight.lean` states and proves

    Z_j(vartheta) * Delta_vartheta = C * rho_vartheta^d,

where `Z_j(vartheta)` is the Gram determinant of the twisted lift,
`Delta_vartheta = det(liftCompression (comparisonOp j) vartheta)`,
`rho_vartheta = heckeValueProd(j,vartheta)/heckeValueProd(j,1)`,
`d = finrank(goodForms)`, and `C != 0` is twist-independent. The source
proves `rho_vartheta != 0`, then explicitly derives
`Delta_vartheta != 0` for every admissible twist. Its header identifies the
Hecke product as three factors of partial Hecke L-values at integer
parameters. The variable is an automorphic twist; this identity supplies no
complex spectral parameter and no entire interpolation.

Independent algebra check: on lifted vectors, `B_vartheta* Theta_vartheta`
is `twistFactor(j,vartheta)^(-1)` times `periodLift(j)`. Therefore
`Theta_vartheta* U_vartheta Theta_vartheta` is the ratio
`rho_vartheta` times a fixed positive definite form `U_0`. The finite
dimensional compression identity
`det(Theta)^2 det(P_range U|_range)=det(Theta* U Theta)` gives the displayed
formula with `C=det(U_0) != 0`. Since `Theta` is injective, its Gram
determinant is nonzero; since `rho_vartheta != 0`, the compression determinant
is nonzero as well. This independently reproduces the algebraic reason for
`hDelta_ne` rather than treating the Lean determinant conclusion as a black
box.

Thus the direct proposal that `Delta_vartheta` itself is a spectral
determinant with zeta zeros is falsified on the admissible twist set: it is
proved nonzero there. The identity instead converts between a lift Gram
determinant, a compression determinant and Hecke-value ratios. A continuation
outside the admissible family could in principle have zeros, but no such
family, topology, normalization, continuation, or relation to Xi is in this
source. This is a precise negative finding for the direct construction, not
a no-go for a renormalized limit or other operator built from the lifts.

**Next direction.** Pivot from using this determinant as Xi to testing
whether the prime-sum endgame or the theta-lift family admits a common
Hilbert-space realization through a separate trace/transfer operator. First
pin the exact arithmetic parameter scales and identify a candidate family
whose resolvent or trace has a complex spectral variable. Acceptance needs a
proved explicit-formula/trace identity linking that variable to zeta zeros;
if no canonical common space or trace appears, preserve that obstruction and
move to an independent HP route. Source anchor:
`LiftVolumeHeight.lean`, theorem
`IsComparisonOperator.exists_normDet_sq_mul_det_eq` and its use in
`heightLe_liftDeterminant_ratio` at the pinned compact revision above.

### PWPB-03.7 — Prime-defined half-line canonical-system candidate

**Question.** Does Suzuki's local Weil-form/de Branges chain give one
prime-side-defined self-adjoint spectral realization of the zeta ordinates,
rather than only zero-defined sampling models or finite-window operators?

**Finding (source-grounded synthesis; not an independent source-proof audit).**
Suzuki, arXiv:2611.33001v1 (version 2026-11-24), constructs local RKHS
kernels `J_a` from arithmetic Weil forms and recovers the canonical
Hamiltonian coefficient from these kernels in Theorem 6.2. Under RH,
Proposition 7.2 identifies the Weyl function of the common half-line system
as `Q_xi(z)=i xi'(1/2-iz)/xi(1/2-iz)`. The corresponding global spectral
measure is `mu_xi=sum_gamma m_gamma delta_gamma`. The Hadamard product checks
the normalization:

    Q_xi(z) = sum_(gamma in Gamma) m_gamma/(gamma-z),

with symmetric summation, simple poles of residue `-m_gamma`, and positive
atomic masses `m_gamma`. Thus the arithmetic-defined half-line spectral
model has support exactly the set of distinct signed ordinates. Its scalar
eigenspaces are simple; analytic multiplicities occur as spectral weights,
not eigenspace dimensions. The finite-window extension spectra are not the
zero set: Proposition 7.1 gives phase interlacing and says the global zero
measure is nonorthogonal on every finite local space. The correspondence is
at the common half-line system/spectral-measure level.

The Hamiltonian is defined from local Weil forms, not by inserting zero
ordinates into a diagonal operator. The separate RH premise is available
from the independently kernel-checked Lean theorem and Weil's criterion,
subject to trust in the audited kernels and Mathlib semantics. Zetral has not
formally composed these results or independently audited Suzuki's proof.
This is an existing literature construction, not a Zetral novelty claim or
an independent proof of RH. It advances the portfolio from the zero-defined
B3-01 model to a prime-defined operator candidate with a theorem-level
RH-conditional Weyl identity; exact analytic multiplicities as eigenspace
dimensions remain unmatched.

**Next.** Audit the common Hilbert space, boundary realization, limit-point
domain, and prove the Hamiltonian's definition is independent of zero data.
Then test whether multiplicity-sensitive fibers can preserve the arithmetic
form chain. Detailed chain and limits are in
`research/operators/B3-13-prime-defined-canonical-system.md`.

### PWPB-03.8 — Arithmetic inputs and canonical operator realization

Suzuki's defining Weil functional is explicitly
`W(u)=integral u(x)(e^(x/2)+e^(-x/2))dx - sum_n Lambda(n)n^(-1/2)
(u(log n)+u(-log n))`. The local form, its closure, and `J_a` are therefore
defined without zero ordinates as input. Theorem 6.2 recovers
`H(a)=diag(eta(a)^(-1),eta(a))` from `eta=alpha'_a/beta_a=beta'_a/alpha_a`
almost everywhere, with `alpha_a=J_a(i,0)` and `beta_a=J_a(i,i)/alpha_a`.
`eta` is positive, so the canonical Hamiltonian is positive definite a.e.
This pins zero-independent *definition* separately from the RH-dependent
proof that all local forms are positive and the Weyl function is `i xi'/xi`.

For a tail beginning at any `a0>0`, the standard canonical-system
realization acts in `L2_H((a0,infinity))`, where
`||y||²=integral y*H y da`, by `T_H y=-H^(-1)J y'`. Its maximal domain
requires local absolute continuity and `T_H y` in `L2_H`; a separated
self-adjoint boundary condition is imposed at `a0`. No boundary condition
is imposed at infinity because the system is limit point. The source's
determinant-one Hamiltonian gives `integral_a^b tr H >= 2(b-a)`, which
ensures this endpoint classification. The self-adjoint spectral measure is
the Nevanlinna measure of the Weyl function; the partial fraction expansion
in PWPB-03.7 shows that it is purely atomic on `Gamma` with weights
`m_gamma`. This imports classical canonical-system spectral theory; the
operator domain is now identified at that level, but no Zetral Lean proof or
independent full-source proof audit has been made.

This closes the bounded *source-chain identification* question: the
literature supplies an arithmetic-defined Hamiltonian and an RH-conditional
set-level spectral correspondence; the RH premise is available from the
separately checked formal theorem. It remains an existing literature
construction, not a novelty claim. It does not establish equality of
eigenspace dimensions with analytic zero multiplicities. Next examine
whether multiplicity-sensitive matrix channels can be derived from the same
prime-side data while preserving the local embeddings, or prove a precise
obstruction for a natural operator class. Detailed statement and limits are
in `research/operators/B3-13-prime-defined-canonical-system.md`.

### PWPB-03.9 — Audit the imported global screw/Weyl link

Reopened Suzuki arXiv:2206.03682v4 (version 2026-08-24), Theorems 1.1–1.2.
Its prime-defined `Psi` satisfies
`integral_0^infinity Psi(t)e^(izt)dt=-xi'(1/2-iz)/(z^2 xi(1/2-iz))`
for `Im(z)>1/2`. With `g=-Psi` and `Q_xi=i xi'/xi`, this gives exactly
`integral g e^(izt)dt=-i Q_xi(z)/z^2`, the source's Krein–Langer
normalization. Under RH, `Q_xi` is Nevanlinna, and the source checks its
required growth at infinity; uniqueness identifies the arithmetic `g` with
the global screw function for `Q_xi`. The sign and factor of `i` in the
dependency cited by Proposition 7.2 of arXiv:2611.33001v1 agree. This is a
source-to-source dependency audit and algebraic normalization check, not an
independent proof of either source's analytic theorems. The integral starts
as an ordinary convergent transform only in `Im(z)>1/2`; the Weyl function
on the full upper half-plane comes from the screw/Nevanlinna correspondence.
Next derive the explicit left-boundary line for the canonical operator and
investigate multiplicity-sensitive arithmetic channels. Details in
`research/operators/B3-13-prime-defined-canonical-system.md`.

### PWPB-03.10 — Exact endpoint scope of the Weyl-limit formula

Re-read Suzuki arXiv:2611.33001v1 §§4.2–4.3 and Proposition 7.2. The source
defines `U·Omega=(U11 Omega+U12)/(U21 Omega+U22)`; `Omega=0` gives `U12/U22`
and `Omega=infinity` gives `U11/U21`. Proposition 7.2 takes the `Omega=0`
quotient of the transfer matrix `U_a^{-1}U_b` and lets `b` tend to infinity,
obtaining the Weyl function of the tail normalized at `a`. This is an exact
source-convention result. It does not itself translate that tail quotient to
a separated left-end boundary line for `T_H=-H^{-1}Jd/da`; the `Omega` there
is the remaining-tail Weyl function, not a constant left-boundary angle.
Thus the boundary-line task requires an explicit Green boundary form and
boundary-triple derivation, including the row/column and sign conversion.
No boundary line is claimed. Detailed audit and exact next step are in
`research/operators/B3-13-prime-defined-canonical-system.md` (PWPB-03.10).

### PWPB-03.11 — Green boundary form for the candidate operator

For `T_H=-H^(-1)Jd/da` in `L2_H` on `(a0,infinity)`, `a0>0`, direct
integration by parts yields the boundary form `[y*Jz]_(a0)^infinity`.
The left trace is `-conj(y1)z2+conj(y2)z1`; its maximal isotropic lines are
`cos(theta)y1(a0)+sin(theta)y2(a0)=0`, `theta mod pi`. Since `a0` is regular
and infinity is limit point, these give the separated self-adjoint endpoint
family under standard first-order system theory. This computes the operator
side but does not identify which line has Suzuki's `mu_xi`; matching requires
the boundary-triple Weyl function and exact source ratio orientation. No
line selection or novelty claim is made. Full derivation and limits:
`research/operators/B3-13-prime-defined-canonical-system.md` (PWPB-03.11).

### PWPB-03.12 — Boundary triple and the zeta Weyl measure

Use the full half-line `(0,infinity)`, whose left endpoint is regular because
both diagonal entries of `H` are integrable on `[0,R]`; infinity is limit
point. For `T_H=-H^(-1)Jd/da`, the boundary maps
`Gamma_0 y=y1(0)`, `Gamma_1 y=-y2(0)` satisfy the Green identity and form an
ordinary boundary triple (using inner products conjugate-linear in the first
slot). The self-adjoint extension `Gamma_0=0` has line
`y1(0)=0`. For the finite truncation with right-end `y2(b)=0`, the row
solution `r(b)=(1,0)` gives `r(0)=r(b)U(b)^(-1)=(U22,-U12)`, so its Weyl
quotient `Gamma_1 r/Gamma_0 r=U12/U22=U(b)·0`. Taking the limit using
Suzuki's limit-point result yields `M(z)=Q_xi(z)`. Thus this explicit line
has the source's Nevanlinna measure `mu_xi=sum m_gamma delta_gamma` in
boundary-triple normalization. This realizes the distinct ordinates as
spectral support; masses remain weights, not eigenspace dimensions.

The tail at `a0>0` instead has Weyl function `Omega_a0`; transforming through
the initial segment gives global `Q_xi`. The boundary algebra and Green
identity are directly derived; regular-endpoint boundary-triple theory and
the source's analytic Weyl theorem are imported, not formally composed or
independently audited. No novelty claim. Full derivation and qualifications:
`research/operators/B3-13-prime-defined-canonical-system.md` (PWPB-03.12).
An exact `H=I` sign check independently confirms the convention:
`tan(bz)->i` in `C_+`, matching `-y2(0)/y1(0)=i` for the decaying defect
solution. This checks signs only, not zeta-specific claims.

### PWPB-03.13 — Scalar multiplicity obstruction; matrix-lift target

For any eigenvalue `t`, uniqueness of the initial-value problem for
`Jy'=-tHy` and the left line `y1(0)=0` show directly that its eigenspace
has dimension at most one. The Weyl atoms at zero ordinates therefore encode
analytic multiplicities `m_gamma` as weights, not geometric multiplicities;
no multiple zero is assumed or known here. General matrix canonical systems
are established theory (Sakhnovich, Documenta Math. 26 (2021), 583–615),
but no matrix-valued local Weil-form lift is supplied by that framework. A
noncircular lift would need arithmetic-defined matrix forms, positivity and
compatible kernel embeddings, and a matrix Weyl/measure identity without
zero multiplicities as input. The exact requirements and limits are in
`research/operators/B3-13-prime-defined-canonical-system.md` (PWPB-03.13).

### PWPB-03.14 — Independent operator-side audit of the boundary triple

Re-derived the endpoint trace estimate from `f=T_H y`, proving `y'=JHf`
is integrable near zero by Cauchy–Schwarz and `integral tr H<infinity`.
Compactly tapering constant vectors away from zero proves trace surjectivity.
Direct integration by parts verifies the boundary-triple sign; row transfer
`r(0)=r(b)U(b)^(-1)` independently reproduces `U12/U22`. No coordinate or
sign error was found. Limit-point operator theory, ordinary boundary-triple
theory, and Suzuki's cutoff convergence/spectral theorem remain imported;
this is not an independent proof of Proposition 7.2. Full audit boundary:
`research/operators/B3-13-prime-defined-canonical-system.md` (PWPB-03.14).

### PWPB-03.15 — Fresh RH-conditional zero-multiplicity bounds

Literature refresh found Yuanda Xu, arXiv:2611.34546v1, submitted
2026-11-25. Its Theorems 1–2 claim, assuming RH,
`liminf N_s(T)/N(T) >= 0.7127406684` and
`liminf N_d(T)/N(T) >= 0.8536823046`; the stated constants arise from exact
rational certificates, long mixed moments and a separate packing argument.
Composing only the RH premise with the external Lean RH theorem gives these
density bounds at theorem level, subject to trust in both sources. This is
relevant to PWPB-03.13: the scalar operator's one-dimensional eigenspaces
match simple zeros on the guaranteed density subset, but the result does not
establish simplicity for every zero or eliminate the need to understand
multiplicity weights. Zetral has not audited Xu's proofs or certificates;
this is an external preprint result, not a Zetral discovery. Source and
scope: `research/operators/B3-13-prime-defined-canonical-system.md`.

### PWPB-03.16 — Exact audit of Xu's introductory certificate

Independently recomputed the exact covariance regression and constrained
least-squares arithmetic in Xu §1.4. The residual variance is
`115519/8755200 > 0`, the regression gap is `31/1920 > 0`, and the optimizer
is feasible with `t=141360/392159`. The resulting toy simple-zero bound is
`276640/392159 = 0.70542815...`, matching the displayed certificate. This
audits only the rational arithmetic and feasibility, not the analytic moment
inputs, endpoint limit, or the paper's main 71.2740668% certificate. It is a
source audit, not a Zetral theorem or novelty claim. Full exact derivation
and falsification checks: `research/operators/XU26-fejer-certificate-audit.md`.

### PWPB-03.17 — Growing-interval Weyl convergence audit

Independently checked the transfer convention and trace-length argument for
the finite left-to-right quotient `U_a·0=U_a,12/U_a,22`. The determinant-one
Hamiltonian gives `L_a=integral_0^a tr H >= 2a`, so trace normalization
produces a half-line whose length tends to infinity. The cited limit-point
theorem gives pointwise Weyl convergence, and a Cayley/Montel argument gives
locally uniform convergence on compact subsets of the upper half-plane.
This is the quotient used by the boundary triple. It is distinct from
`(U_a^(-1)U_b)·0`, the tail quotient in Proposition 7.2. No sign mismatch
was found. Standard canonical-system convergence and Suzuki's RH-conditional
Weyl identification remain imported; no quantitative rate is established.
Full audit: `research/operators/B3-14-cutoff-weyl-convergence-audit.md`.

### PWPB-03.18 — Finite matrix multiplicity barrier

For a definite order-`2n` canonical system with a separated self-adjoint
left boundary condition, initial-value uniqueness injects each eigenspace
into an `n`-dimensional Lagrangian initial-data subspace. Thus geometric
multiplicity is at most `n`. A construction matching every analytic zero
multiplicity geometrically requires `n >= sup_gamma m_gamma`; scalar Suzuki
systems can match atom weights but not geometric multiplicities above one.
This is a necessary condition, not a no-go: simplicity remains open, no
uniform multiplicity bound is established here, and infinite-dimensional or
weight-based correspondences remain possible. Matrix canonical systems are
prior art; no arithmetic matrix lift was found. Full scope and tests:
`research/operators/B3-15-finite-matrix-multiplicity-barrier.md`.

### PWPB-03.19 — Derivative-kernel rank collapse

Tested the direct matrix lift formed from fixed-order derivatives of the
local RKHS kernel. Since Suzuki's normalized kernels converge locally
uniformly to `conjugate(A_infinity(w))*A_infinity(z)`, Cauchy estimates give
the same convergence for all fixed derivative orders. The limiting jet Gram
matrix is an outer product and has rank at most one, including at a distinct
zero ordinate if its analytic multiplicity exceeds one. Thus the
direct normalized jet lift cannot encode higher geometric multiplicity.
Finite-window positivity is preserved; the obstruction is only in the
limiting rank. Other rescalings and independent arithmetic feature families
remain open. Full derivation: `research/operators/B3-16-jet-kernel-rank-collapse.md`.

### PWPB-03.20 — Function-field finite-endpoint transfer obstruction

Fresh literature review found Suzuki's October 2026 function-field spectral
theory: for finitely many zero classes modulo `2 pi/log q`, it obtains an
exact endpoint at `a_*=d log(q)/2`, with simple operator eigenvalues and
analytic multiplicities in the sampling norm. A direct transfer to zeta
cannot have finitely many periodic classes: a finite union modulo any fixed
period has `O(T)` points, while Riemann–von Mangoldt plus Conrey's positive
proportion of simple zeros gives `Omega(T log T)` distinct ordinates. Thus
this specific endpoint formula becomes infinite for zeta. This is not a
no-go for another finite-endpoint mechanism or for a number-field geometric
pairing. Source and derivation:
`research/operators/B3-17-function-field-endpoint-transfer.md`.

### PWPB-03.21 — Finite-trace obstruction in the geometric model

Audited the Rosati/Frobenius construction in Suzuki's function-field paper.
Its finite-dimensional algebra has `tau(1)=2g`; its exact pairing uses
finite power moments. A direct zeta analogue assigning the zero-counting
measure to a unitary would require `tau(1)=sum_gamma m_gamma=infinity`, by
Riemann–von Mangoldt, so no finite trace can implement that identification.
This does not rule out a semifinite or regularized trace, nor the Weil form
on rapidly decaying test functions. The bounded outcome is a precise
architecture requirement for any number-field geometric lift, not a global
no-go. Full derivation and follow-up criteria:
`research/operators/B3-18-finite-trace-geometric-obstruction.md`.

### PWPB-03.22 — Reconcile finite trace with the global Weil model

Prior-art check against Suzuki's 2025 paper shows that the prime-side global
Weil completion and a self-adjoint operator with distinct zero ordinates as
simple eigenvalues already exist under RH. Therefore PWPB-03.21 obstructs
only representing the infinite zero-counting measure by a finite trace; it
does not obstruct this infinite-mass Hilbert completion. The source explicitly
does not encode analytic multiplicities as eigenspace dimensions. Zetral has
not independently audited the full source proof. This is a corrected
literature synthesis, not a new operator construction. Follow up on a
noncircular arithmetic construction and a multiplicity-sensitive
correspondence; do not repeat the known scalar model. Recorded in
`research/operators/B3-18-finite-trace-geometric-obstruction.md`.

### PWPB-03.23 — Countermodel to deriving a lower ladder from qualitative uncertainty

Built an explicit family of orthogonal projection pairs whose compressed
product is compact, whose ranges have zero intersection, and whose common
kernel is infinite-dimensional. The associated positive operator
`2-P-Q` has a smallest eigenvalue `delta_4(lambda)^2`, while all prescribed
upper Fuchs-ladder bounds remain satisfied. Its ratio to `delta_4` tends to
zero. Thus upper bounds plus this qualitative two-projection/Sonin geometry
cannot alone imply a uniform lower ladder comparison. This is an abstract
countermodel, not a counterexample to the arithmetic Weil form: the prime
map, trace identity, and quantitative semilocal hypotheses are absent. The
next question is which exact arithmetic input in ACG §8 rules out this model.
Full construction and scope:
`research/operators/B3-19-two-projection-ladder-countermodel.md`.

### PWPB-03.24 — Local tail bounds do not imply the required rate

Audited ACG §8.3's exact dependency: Lemma 8.9 gives polynomial growth of
local Mellin mass, while Lemma 8.8 gives convergence of each fixed-window
tail with no rate; Remark 8.10 says a separate relative-density estimate is
needed for H2′ and polynomial conditioning. An explicit moving-bump density
has both qualitative properties but relative tail size only
`1/log(n0)`, slower than every power. Thus those two bounds alone cannot
provide the polynomial rate. The model is not a spectral density of the
actual semilocal Hankel operator, so H2′ remains open. Details:
`research/operators/B3-20-local-tail-no-rate.md`.

### PWPB-03.25 — Exact finite-prime symbol expansion

Expanded each finite-prime local ratio exactly as a one-sided geometric
Fourier series. Its squared coefficients form a probability law with mean
absolute shift `2/p`. For primes `p<=X`, Chebyshev's bound gives expected
total log-shift `O(log X)`, so retaining shifts of total absolute log-height
at most `T` gives Bohr mean-square error squared `O(log X/T)` and at most
`exp(2T+O(1))` candidate rational frequencies. This provides a reproducible
exact-arithmetic approximation in a specified mean-square norm. It does not
give uniform symbol or operator-norm control, nor H2′: log-dilation shift
indices are not the source's Mellin-frequency scale. Full derivation:
`research/operators/B3-21-finite-prime-symbol-expansion.md`.

### PWPB-03.26 — Uniform finite-prime operator-norm truncation

Improved the coefficient-level Bohr-mean-square approximation to a uniform
symbol estimate by truncating each prime factor separately and retaining the
product in factored form. For all sufficiently large primes, keeping modes
`k=1,0,-1,-2` leaves a summable local sup-norm tail
`p^(-3/2)+p^(-2)`. Only finitely many small primes need an
epsilon-dependent longer truncation. Product telescoping yields error below
epsilon uniformly in the Mellin variable, with O_epsilon(|S|) factor terms;
the compressed Hankel operator has the same operator-norm error. This controls
fixed approximation numbers but not the infinite singular-value tail or
H2′. Full bound and caveats:
`research/operators/B3-22-uniform-finite-prime-operator-approximation.md`.

### PWPB-03.27 — Trace control requires localization beyond operator norm

Proved the standard Hilbert–Schmidt criterion for converting operator-norm
error into a weighted trace bound, then falsified any norm-only inference
with a fixed bounded non-Hilbert–Schmidt diagonal weight and positive
finite-rank residuals whose operator norms vanish while their weighted
traces stay one. In the Mellin model, nonzero `theta(f)` is a multiplication
operator and is not compact/HS on the full space, so the global HS shortcut
does not apply. The actual ACG trace remains structured and may still have
quantitative decay. Next seek localized Schatten bounds or prove H2′ directly.
Details: `research/operators/B3-23-operator-norm-does-not-control-weighted-trace.md`.

### Falsification check

Small Rayleigh energy error does not imply eigenvector convergence without a
gap. For `A_n=diag(0,d_n)` with `d_n->0` and
`v_n=sqrt(1-e_n²)e_0+e_n e_1`, where `e_n->0` arbitrarily slowly,
`<A_n v_n,v_n>=d_n e_n²->0` while
`dist(v_n,C e_0)=e_n`. The residual-to-gap ratio equals
`e_n sqrt(1-e_n²)`, correctly retaining the missing information. This is
an abstract countermodel, not a counterexample about `QW_lambda`.

## Backlog, dependencies, and experiments

### PWPB-03.28 — Fixed-window Galerkin limit and boundary-normalization gap

For fixed `lambda`, CCM Proposition 3.4 states that the union of the Fourier
spaces `E_N` is a form core, so the lowest restricted Weil-form eigenvalues
decrease to the full form bottom. Compact resolvent then implies subsequential
strong `L²` convergence of normalized finite-window minimizers to the ground
eigenspace; if the full ground state is simple, their projective distance to
it tends to zero. The argument is qualitative and fixed-window only. The
varying Dirichlet boundary evaluation is not L²-continuous: the exact
sequence `delta_N/||delta_N||²` tends to zero in L² while its represented
endpoint value stays one. Thus the Galerkin limit does not control CCM's
boundary normalization. No rate, simplicity/evenness result, or joint
cutoff/window limit follows. Full derivation and limits:
`research/operators/B3-24-fixed-window-galerkin-limit.md`.

### PWPB-03.29 — Endpoint evaluation is unbounded in the Weil form norm

Strengthened the previous L2 obstruction at each fixed window. The normalized
Dirichlet kernel `g_N=delta_N/||delta_N||²` has endpoint value one, while its
zero extension has `H^s(R)` norm squared
`O_{L,s}(N^(2s-1) log²N)` for every `0<s<1/2`. From the explicit CCM form,
the archimedean multiplier grows logarithmically and the fixed-window pole
and prime contributions are bounded, so the shifted Weil form norm of
`g_N` tends to zero. Thus endpoint evaluation has no continuous extension
from the Fourier core in the Weil form norm. This rules out a general
form-norm-only normalization argument, but says nothing adverse about the
special sequence of minimizing vectors; a sequence-specific trace estimate
could still hold. Details and proof:
`research/operators/B3-25-boundary-trace-not-form-continuous.md`.

### PWPB-03.30 — Candidate domain membership, residual still open

For each fixed window, `k_lambda=E(h_lambda)` is piecewise smooth with
finitely many cutoff jumps. Its zero extension has Fourier decay `O_lambda`
`(1+|t|)^(-1)`, so the logarithmic archimedean multiplier sends it to L2.
The finitely many prime and pole terms are bounded for that fixed window;
therefore `k_lambda` lies in `Dom(A_lambda)`. This settles a domain
prerequisite for the residual criterion only. No estimate tending to zero
for `||(A_lambda-m_lambda)k_lambda||`, and no ground-state gap bound, follows.
Detailed argument and limits:
`research/operators/B3-26-prolate-candidate-operator-domain.md`.

### PWPB-03.31 — Exact residual decomposition and source normalization check

Rewrote the CCM form as a compressed Fourier multiplier, a rank-two pole
operator, and finitely many paired translations by `±log n` with coefficient
`Lambda(n)/sqrt(n)`. This gives a fixed-normalization expression for the
prolate candidate residual. Direct conversion of CCM equation (3.19) to the
unitary Fourier transform gives multiplier `2 theta'(t)`. The discrepancy
with the `theta'(t)` wording in Theorem 3.6 is reconciled in PWPB-03.32 below:
it is an internal factor-of-two inconsistency, while the compactness argument
survives by equivalent shifted form norms. Exact residuals use `2 theta'`.
No cancellation, decay estimate, or spectral gap has been established. Derivation:
`research/operators/B3-27-exact-restricted-Weil-operator-decomposition.md`.

### PWPB-03.32 — Archimedean multiplier normalization reconciled

Direct Plancherel conversion of CCM equation (3.19) gives the exact
unitary-Fourier multiplier `2 theta'(t)`. This agrees with the displayed
asymptotic and the proof's comparison multiplier `log|t|`; the isolated
`theta'(t)` in the Theorem 3.6 prose is an internal factor-of-two
inconsistency, most likely an omitted factor, not a confirmed author erratum.
Because `2 theta'-ell` is bounded for `ell(t)=1` on `|t|<=e` and
`ell(t)=log|t|` otherwise, the compact-form norms remain equivalent after a
fixed lower-bound shift. The compact-resolvent conclusion is unaffected,
while exact residual calculations must use `2 theta'`. No residual decay,
gap or ground-state convergence follows. Full calculation and source limits:
`research/operators/B3-28-archimedean-normalization-reconciliation.md`.

### PWPB-03.33 — Exact two-moment correction and its domain gap

Using the prolate Fourier eigenrelation, the two-mode trial's exact integral
zero, and a third even prolate mode with separated Fourier eigenvalue, solved
the two linear moment constraints explicitly. The correction has exact
`L2` cost `sqrt(|c_4|^2+|c_j|^2)` and is small if the selected mode's value at
zero is bounded below; the source gives the uncorrected point value
`O(delta_4)`. This does not yet yield a radical vector: ACG's global radical
inclusion is stated for Schwartz inputs, while zero-extended prolate modes
are not globally smooth, and their arithmetic images are not exactly
supported in the finite Weil window. Smoothing and lower-window-tail control
remain open. No residual or ground-state estimate follows. Exact algebra and
the domain limits:
`research/operators/B3-29-radical-moment-correction.md`.

### PWPB-03.34 — Smooth radical approximation in a fixed window

For fixed `lambda` and any `0<s<1/2`, constructed exact-moment even
`C_c^infinity((-lambda,lambda))` approximants to the B3-33
piecewise-smooth corrected prolate vector, converging in `H^s`. The finite
windowed arithmetic map is bounded on this Sobolev space, and `H^s` controls
the logarithmic Weil-form norm at fixed window. Thus the projected arithmetic
images of genuine Schwartz-radical vectors converge to the projected
piecewise-smooth candidate in the fixed-window form topology. This removes
the Schwartz-regularity gap only for approximation. Projection need not
preserve the global radical identity; the lower arithmetic tail and
global-form cross terms remain uncontrolled, and all constants may depend on
`lambda`. Proof and precise limits:
`research/operators/B3-30-smooth-radical-approximation.md`.

### PWPB-03.35 — Explicit Schwartz lower-tail estimate

Poisson summation and both exact moments give
`E(f)(u)=(2 sqrt(u))^-1 sum_(k!=0) hat f(k/u)` for even Schwartz `f`.
If `M_N(f)=sup_y (1+|y|)^N |hat f(y)|` and `N>1`, then
`||1_(0,lambda^-1) E(f)||_2 <= zeta(N)M_N(f)/(sqrt(2N-1) lambda^(N-1/2))`.
The upper tail is identically zero for support in `[-lambda,lambda]`.
This gives an explicit family-level condition on Fourier seminorm growth for
the lower **L2** tail to vanish. It gives no global Weil-form tail estimate;
the constants for smoothed prolate inputs may grow with the smoothing and
window parameters. Derivation and exact constants:
`research/operators/B3-31-poisson-arithmetic-tail.md`.

### PWPB-03.36 — Smoothed-family tail form and Rayleigh estimate

Constructed an explicit growing family by compressing and mollifying the
normalized two-mode prolate vector with `epsilon=lambda^(-3/4)`, then
correcting its point moment with a fixed zero-integral bump. Both moments
vanish exactly, and the family converges locally through the arithmetic map
to the Hermite/Riemann kernel. ACG's global radical identity and CCM's Weil
test class give an exact inside/outside identity
`QW_lambda[v_lambda]=QW[w_lambda]`. Differentiated Poisson estimates, the
archimedean logarithmic bound, pole estimates, and an absolutely convergent
prime-shift sum yield
`|QW_lambda(v_lambda)| <= C lambda^(-2)` for the explicit N=16 smoothing.
The window vector norm stays bounded below, hence its Rayleigh quotient is
`O(lambda^(-2))` in absolute value. This is weaker than ACG's published
exponentially small eigenvalue upper bound and proves no positivity,
operator-residual decay, or spectral gap. It is an independently derived
tail-transfer mechanism, not a novelty claim. Full construction, constants,
domain audit, and limits:
`research/operators/B3-32-smoothed-prolate-tail-energy.md`.

### PWPB-03.37 — Smoothed trial operator residual

The exact radical split now gives a weak window-operator identity. The lower
tail's zero-extended `H^s` bound controls the logarithmic archimedean
multiplier; direct exponential integrals control the rank-two pole term by
`O(D_lambda lambda)`; paired prime-power translations sum to
`O(D_lambda lambda log(lambda+2))`. For the B3-32 smoothing and Fourier order
`N=24`, `D_lambda=O(lambda^-3)`, yielding normalized residual
`O(lambda^-2 log(lambda+2))` and Rayleigh value `O(lambda^-6)`. Domain
membership is checked against B3-27's explicit multiplier and bounded
fixed-window perturbations. Compact resolvent puts some spectrum this close
to the Rayleigh value, but there is no identification with the bottom, no
gap, no positivity, and no spectral correspondence. Imported inputs are
ACG's radical/prolate estimates and CCM's operator formula; component bounds
are derived in Zetral. See
`research/operators/B3-33-smoothed-prolate-operator-residual.md`.

Next: independently audit the weighted shift tail and weak-form-to-operator
step; then test whether any source-supported lower spectral bound or gap
estimate can identify the nearby eigenvalue. Do not infer ground-state
convergence from residual decay alone.

### PWPB-03.38 — Direct residual audit

A second derivation checks the endpoint jump in the zero-extended tail,
evaluates both pole functionals with the log-window scaling, and integrates
the paired prime-power shifts on their exact supports. The jump prevents an
`H^1(R)` claim, but the tail is in `H^alpha(R)` for each `alpha<1/2`; the
second pole functional is the dominant `D_lambda lambda` term; and both
prime-sum ranges contribute at most `O(D_lambda lambda log(lambda+2))`.
The form-core identity extends by the closed-form representation theorem
once the `L2` component bounds are established. No discrepancy was found in
the B3-33 exponent. This is a same-project derivation, not external or human
review, and imported ACG/CCM theorems remain unaudited. Full details and
falsification checks: `research/operators/B3-34-residual-estimate-audit.md`.

Next priority: investigate whether the available lower bound that separates
this approximate spectral point from the bottom is equivalent to Weil
positivity/RH. If so, record the circularity obstruction and pivot to the
Suzuki operator/multiplicity correspondence audit.

### PWPB-03.39 — Local spectral measures recover multiplicity by cluster mass

For Suzuki's arithmetic-defined canonical-system family under RH, the
finite-end Weyl functions `q_a` converge locally uniformly to
`Q_xi=i xi'/xi`, and their spectral measures have atoms
`J_a(gamma_a,gamma_a)^(-1)` at simple local eigenvalues. Weighting these
measures by `(1+t^2)^(-1)`, convergence at `z=i` fixes their total mass;
weak compactness on the one-point compactification and the absence of a
linear term in the limit Weyl representation rule out mass escaping to
infinity. Uniqueness of the Poisson representation gives weak convergence
of the weighted measures, hence vague convergence of the original measures.
For any bounded interval with zero-free endpoints, its spectral mass tends
to the sum of analytic zero multiplicities inside. This is a measure-level
multiplicity correspondence, not geometric eigenspace multiplicity. Suzuki
already states convergence of selected local roots and their weights to each
zero and multiplicity; this result repackages and aggregates that source
theorem rather than claiming novelty. Details:
`research/operators/B3-35-vague-spectral-measure-limit.md`.

Next: determine whether the same argument yields a quantitative cluster-mass
rate from any source-proved Hamiltonian/Weyl tail estimate. If not, preserve
the rate obstruction and return to a multiplicity-sensitive arithmetic
operator lift; do not identify the prolate-window residual with these
canonical-system local eigenvalues without a proven intertwiner.

### PWPB-03.40 — No rate from qualitative Weyl convergence alone

The two-atom Herglotz model
`mu_n=(m/2)(delta_(gamma+delta_n)+delta_(gamma-delta_n))` has simple finite
atoms and locally uniform Weyl convergence to a mass-`m` atom, but the pole
splitting `delta_n` can tend to zero arbitrarily slowly. The exact transform
error is `m delta_n^2/(a(a^2-delta_n^2))`, `a=gamma-z`. Thus Montel/locally
uniform convergence alone gives no universal power-law rate for local
spectral clusters, even though the cluster mass is exactly `m`. This is an
abstract obstruction only; arithmetic Hamiltonian estimates could improve
it. Details: `research/operators/B3-36-no-universal-rate-for-qualitative-weyl-limits.md`.

Next: inspect Suzuki's quantitative kernel/Hamiltonian estimates for a
specific rate; if none control the tail Weyl error, record the limitation and
select the arithmetic multiplicity-lift question as the next distinct
operator investigation.

### PWPB-03.41 — Source-specific Weyl-rate audit and pivot

Inspection of Suzuki arXiv:2611.33001v1 §8 finds monotone root convergence
and locally uniform Weyl/kernel limits, plus the quantitative bound
`m_a>=a^2/ell_infinity`. It supplies no modulus for `q_a-Q_xi`, the string
length deficit, or the kernel-weight error. Theorem 8.2's proof uses a
fixed-cutoff / then cutoff-to-infinity weighted-average argument with no
tail modulus, so it is qualitative as written. This does not prove no rate
exists for the arithmetic system. The quantitative-rate path is therefore
not advanced by the inspected estimates; the next campaign question is a
prime-defined positive matrix-valued local Weil form that could encode
multiplicity fibers without inserting zeros. Details:
`research/operators/B3-37-suzuki-rate-audit.md`.

### PWPB-03.42 — Scalar-observation rank obstruction

For a scalar multiplicity-one self-adjoint model and any bounded map from
finitely many observation channels, the induced matrix spectral atom is
`V^*P_gamma V`, hence has rank at most one. Applied to Suzuki's scalar
`L^2(mu_xi)` model, bounded finite-channel Gram constructions cannot turn
the scalar atom mass `m_gamma` into geometric fiber rank. This generalizes
the specific rank-one derivative-jet collapse in B3-16 to the full bounded
observation class, while leaving genuinely new arithmetic matrix-valued
forms open. The proof is elementary spectral-projection rank algebra and
makes no novelty claim. Details:
`research/operators/B3-38-scalar-observation-rank-obstruction.md`.

### PWPB-03.43 — Recent trace-defect simplicity criterion audited

A newly posted source (Alderliefste, Hexagon v1, 2026-11-24) compares
multiplicity-weighted Taylor moments of `xi` with trace powers of Suzuki's
finite compressions. The independent trace-ideal derivation confirms that
the limiting defect is
`2 sum_(gamma>0)(m_gamma-1) gamma^(-2k)`, and its `ell^(2k)` limit detects the
first multiple ordinate. This is a simplicity criterion, not geometric
multiplicity for the scalar operator. The source-reported Arb certificate
through 97.632 has not been independently reproduced in Zetral.

An apparent typographical error occurs in the displayed Theorem 1 statement:
its first lower-bound sum is printed with `m_gamma`, while the proof derives
`m_gamma-1`. As printed, it contradicts `D_(N,k)<S_k` and even the all-simple
limit. Correcting that summand makes the displayed proof support the claimed
criterion; no other contradiction was found in this bounded analytic audit.
The finite explicit-formula matrices and the source's interval programs
remain unaudited. Full note:
`research/operators/B3-39-trace-defect-multiplicity-audit.md`.

The same singular-value argument verifies the source's certificate-size
barrier `d_N >= 2 n(T)` for its strict height test. Combining this with
Riemann–von Mangoldt and `d_N=2N 2^N-2` gives `N=log_2 T+O(1)` at the
necessary dimension scale, and a prime-power cutoff `e^(2N)` of order
`T^(2/log 2)` for that spline family. This is a complexity lower scaling,
not a no-go or sufficient cost estimate.

Next investigate whether the trace-defect route admits an unbounded-height
upper bound within the compression dimension forced by Proposition 8. In
parallel as a distinct follow-up, test an arithmetic-defined vector-valued
prime-side form for genuinely new fibers; scalar copies and bounded scalar
observations remain excluded by B3-38.

### PWPB-03.44 — Hidden-spectrum concern checked against canonical-system hypotheses

The Suzuki source data for the global operator are consistent with the
standard simple canonical-system spectral representation: Theorem 6.2 gives
`H=diag(gamma,gamma^(-1))` with `det H=1`; the trace-normalized length
satisfies `L_a>=2a`; Proposition 4.2 gives the limit-point endpoint; and
Proposition 4.3 identifies the system's spectral measure with the Weyl
Nevanlinna measure. The independently derived PWPB-03.12/14 boundary maps
match the selected `U_12/U_22` line. Under RH and the imported Proposition
7.2, `Q_xi` has pure atomic measure with masses `m_gamma`, so the canonical
operator has no hidden continuous summand in that spectral representation.
Each fiber remains one-dimensional; weights are not geometric
multiplicities. This is an assumption/normalization audit, not an
independent proof of Proposition 7.2 or of the general spectral theorem.
Details: `research/operators/B3-40-canonical-system-completeness-audit.md`.

Next: independently audit the analytic extension-parameter and Weyl-limit
step in Suzuki Proposition 7.2. Pin the global screw function to the
prime-defined local forms and track all boundary/transfer conventions.

### PWPB-03.45 — Prime-side screw function and global Weyl normalization

The source-to-source equation audit confirms that the triangular profile
`Delta_t` is exactly the correlation of both papers' half-width rectangular
test. The prime functional gives `W(Delta_t)=Psi(t)`, hence the global
function is `g=-Psi`; Suzuki's transform formula gives
`integral g(t)e^(izt)dt=-i Q_xi(z)/z^2` for `Im z>1/2`. In the 2026
canonical system, concatenation gives `q=U(a) dot Omega_a`; determinant one
inverts this to `Omega_a=U(a)^(-1) dot Q_xi`, and finite-tail quotients
converge to `Omega_a` by limit-point theory. Symmetric Hadamard pairing and
the growth condition leave no unrecorded real or linear Nevanlinna term.
No normalization mismatch was found. This is a source-chain and algebra
audit, not an independent proof of the explicit transform or the source's
canonical-system theorems. Full note:
`research/operators/B3-41-global-weyl-extension-audit.md`.

Completed next as PWPB-03.46: the explicit transform is derived term by
term, with sum/integral exchanges justified for `Im(z)>1/2`. See
`research/operators/B3-42-explicit-transform-derivation.md`. This remains a
manual audit of an existing theorem; it does not establish the source's
canonical-system or spectral-transform results.

Completed the certificate-transfer audit as PWPB-03.47; the evidence boundary
and exact variational implication are recorded in
`research/operators/B3-43-finite-certificate-transfer-boundary.md`.

Next: attempt a quantitative, frequency-localized trace bound for ACG's
semilocal tail condition (H2′), focusing on the polynomial-rate localized
estimate (66). The local trace-class limit and operator-norm obstruction are
already audited in B3-20–23; use the structured semilocal Hankel operator and
keep the transition/pole Schur-sign problem separate.

### PWPB-03.46 — Direct prime/archimedean transform derivation

The explicit formula's prime term transforms to `-z^(-2) zeta'(s)/zeta(s)`;
the rational/exponential term supplies `-z^(-2)(1/s+1/(s-1))`; and the
linear gamma plus Hurwitz–Lerch terms combine to
`-z^(-2)(psi(s/2)-log(pi))/2`, where `s=1/2-iz`. Together these are exactly
`-z^(-2) xi'(s)/xi(s)`. The prime sum is absolutely integrable after
termwise transform for `Im(z)>1/2`; the Lerch-series majorant is summable.
This is a hand-checked derivation of Suzuki Theorem 1.1(1), not an independent
new theorem or RH result. Full derivation and scope:
`research/operators/B3-42-explicit-transform-derivation.md`.

### PWPB-03.47 — Finite positivity certificates and the full Weil spectrum

At fixed `lambda`, positivity of every nested Fourier Galerkin compression
of the same closed Weil form is equivalent to positivity of the full form,
by the source-pinned `mu_N(lambda) downarrow mu(lambda)` limit in B3-24. A
single finite cutoff does not suffice; an explicit diagonal countermodel is
recorded in B3-43. The LXXV candidate certificate has no independently
verified evaluation of the ACG original Weil form, and no common-form
identity/dense-core map to ACG `QW_lambda` is established in Zetral. ACG
Hypothesis 3.4's lower bounds for both lowest parity sectors imply window
positivity and hence RH, per its Remark 3.5. This is a source/repository
scope audit, not a transfer theorem or an RH proof. Full note:
`research/operators/B3-43-finite-certificate-transfer-boundary.md`.

Next (PWPB-03.48) quantitative target: ACG's localized semilocal tail estimate (66),
which supplies the H2′ high-index/frequency control and is not implied by the
fixed-frequency trace-class convergence or the finite-prime operator-norm
approximation in B3-20–23.

### PWPB-03.48 — Real modulation probes for the H2′ tail (partial)

For a fixed real smooth test `f`, the two admissible real modulations
`f cos(T log u)` and `f sin(T log u)` combine by the parallelogram identity
into the symmetric moving average of the tail Mellin density at frequencies
`+T` and `-T`. H2′ therefore implies the exact averaged inequality (1) in
`research/operators/B3-44-H2prime-real-modulation-probe.md`, with right side
`epsilon_t(n0)(log(2+T)+O_f(1))`. Conversely, the pointwise majorant
`rho_tail(s)<=epsilon_t(n0)log(2+|s|)` suffices for H2′ but is stronger than
necessary. This provides a real-test criterion, not a quantitative estimate
for the actual arithmetic density. Next derive the needed decay in `n0`
uniformly over these frequency translates using the semilocal Hankel symbol;
otherwise give a source-structured counterexample to the proposed bound.

Bounded-input obstruction (2026-11-28): B3-48 constructs an abstract
orthogonal tail with `kappa_n ~ n^(-1/2)`, local trace `O(sqrt(R))` and
fixed-window tail convergence, but low-frequency tail mass only
`~1/log(n0)`. Thus those qualitative operator facts cannot imply a polynomial
tail-index rate by themselves. This is not a Hankel or arithmetic-local
factor model and does not refute H2′ for the actual semilocal operator. The
remaining target is specifically a quantitative low-frequency leakage bound
using the product `u=u_infinity product_p u_p`.

Two-sided singular-vector reduction (2026-11-28): B3-49 uses
`a_n=(e_n+U* g_n)/sqrt(2(1+kappa_n))` and positive-form Cauchy–Schwarz to
bound the localized negative-tail trace by right- and left-Hankel leakage
sums, each with first-moment weight `kappa_n`. Direct Hilbert–Schmidt
smoothing controls only the squared-angle moment `kappa_n^2`; the missing
half-power is not supplied by the current trace-class estimates. Next derive
the first-moment leakage for one prime factor, then track it through the
finite prime product. Details:
`research/operators/B3-49-two-sided-hankel-localization-reduction.md`.

Finite-symbol refinement (2026-11-28): B3-50 derives the exact exponential
moment of total log-shift coefficients and a finite truncation whose operator
error is at most `C_(S,theta) exp(-theta T)`, `0<theta<1/2`. Its explicit
constant depends on all primes in `S`, and operator-norm control still does
not imply first-moment singular-vector localization. The next step is a
single shifted archimedean Hankel block and its two-sided frequency leakage.
Details: `research/operators/B3-50-total-log-shift-tail-bound.md`.

Literature pivot (2026-11-28): targeted search found Suvlu's four-paper
*Weil form operators* draft series, including a separate conditional
finite-characteristic zero-retention route. B3-45 independently checks only
the elementary consequence that bounded complete characteristic mean forces
`N >= L^2/(128 pi^2 M)` for sufficiently large `L`; it does not verify the
series' main moving theorem. The ACG H2′ route remains active in the backlog,
but the finite constant-mode filtered-energy transfer is now audited as
PWPB-03.50 (B3-46). It yields a cutoff-uniform Gaussian bound without a
spectral-gap denominator, conditional on the source's finite identities and
the open bounded-mean/simple-even family premises. PWPB-03.51 (B3-47) then
checked the moving zero-retention proof in §7 and Appendix A.2–A.7; no gap
was found in the audited bridges, conditional on those same open premises.
Next resume PWPB-03.48's quantitative H2′ localization from the actual
semilocal tail. See
`literature/suvlu-2026-weil-operator-series.md`.

1. Pin and normalize the exact definition of `QW_lambda`, `A_lambda`,
   `theta_x`, `QW_lambda^N`, `xi_{lambda,N}`, `k_lambda`, and the Mellin
   transform in Connes §§6–7 and CCM Theorem 1.1. Check source version and
   every change of variable.
2. Determine whether `k_lambda` lies in `Dom(A_lambda)`; derive its Rayleigh
   quotient and a form/operator residual using the semilocal trace formula
   or the Weil prime/archimedean kernels. If only a form residual is
   available, use a form-domain residual estimate with explicit resolvent
   hypotheses.
3. Seek an independent lower bound on the next spectral level and prove
   even-sector simplicity / odd-sector exclusion. Attempt counterexamples
   from degeneracy and parity crossing before assuming the ground state.
4. Bound the boundary functional `delta_N` on the true ground vector and
   candidate uniformly; quantify how its normalization affects the entire
   transform and determinant.
5. Compare against Zetral's own positivity certificates and established
   prolate convergence results, distinguishing the exact Weil-form family
   from Suzuki's inverse-compression and Hedenmalm's theta pencil.

**Expected information gain:** Either obtain a rigorous route from the
prime-defined finite Weil forms to a Xi limit, or isolate the sharp missing
gap/residual/normalization estimate. The result would directly affect a
recent candidate operator construction.

**Dependencies:** Primary-source definitions and cited prolate asymptotics;
standard compact-resolvent spectral theory; semilocal trace-form identities.
No large data or expensive local numerical work is needed for the initial
audit. Use exact symbolic inequalities where feasible and leave large
experiments to the existing CI workflow.

**Acceptance:** A source-pinned, independently checked inequality for the
actual `QW_lambda` family that proves the needed ground-vector and
normalization convergence, hence local uniform transform/determinant
convergence on every compact subset of the target domain; or a rigorous
countermodel/gap showing why the cited available bounds do not imply it.
Numerical agreement alone does not pass. Convergence to Xi would imply RH
because every approximating determinant has real zeros, so no such
conclusion is claimed without the full proof.

**Verification:** Re-derive the residual and transform inequalities
independently; audit exact operator/form domains and parity sectors; check
the source version and use of the semilocal trace formula; preserve a compact
failure certificate if an implication is false. No Lean theorem, external
expert review, or independent reproduction of source numerics is claimed at
campaign opening.

## XCVII PWPB-03.52 — Exact scale law for one prime shift (2026-11-28)

For the `m`-th geometric mode of one local prime factor, exact support-
projection conjugation shows that the shifted archimedean Hankel block is
unitarily equivalent to the unshifted prolate block at scale
`T=t p^(m/2)`. The coefficient scales its singular values by
`(1-p^(-1))p^(-m/2)`, giving about `4t^2p^m` Slepian modes, consistent with
the source's isolated-block heuristic. This is a direct derivation, not a
new spectral correspondence. It does not control singular-vector mixing in
the sum over shifts, nor does ordinary Fourier concentration imply the
Mellin-band estimate required by H2′ for radialized profiles. The next
question is to prove or falsify a uniform Mellin-band bound across the moving
scale and then quantify stability under finite-prime summation. Details and
transform conventions are in
`research/operators/B3-51-single-prime-shift-prolate-scale.md`.

## XCVII PWPB-03.53 — Exact isolated-shift localization transfer (2026-11-28)

For one geometric shift, the Hankel block factors as
`Gamma_(t,m)=L Gamma_infinity(T) R` with `T=t p^(m/2)` and both `L,R`
unitary Mellin multipliers. The left and right singular vectors and the
companion `U* g` vector transform so that the normalized negative-pair vector
is carried by the same Mellin-multiplier unitary. It commutes with every
Mellin-band cutoff, giving exact equality of the localized tail traces for
all index cutoffs. This transfers ACG's explicitly stated fixed-scale
archimedean Mellin-tail result to each isolated block. The source tail is
imported; its dependence on the moving scale is not independently derived.
Summability over shifts and stability under operator addition remain open.
Full calculation: `research/operators/B3-52-exact-single-shift-localization-transfer.md`.

## XCVII PWPB-03.54 — Scale-explicit tail past the Slepian bulk (2026-11-28)

A rank-`N` Taylor approximation of the finite-Fourier kernel gives the
uniform singular-value bound `kappa_n(T)<=2T*2^(-(n-1))` once
`n-1>=4 pi e T^2`. Thus the Mellin-localized tail of one block is at most
`4T*2^(-n0)` for `n0>=4 pi e T^2`. The local geometric weight
`(1-p^-1)p^-m/2` cancels `T=t p^(m/2)`, so the sum of separately estimated
geometric shifts lying below the cutoff scale is exponentially small, with
only `O(log_p n0)` terms. This does not control shifts whose Slepian bulk is
above `n0`, and separate block estimates do not control the operator sum.
The Taylor bound is independently derived; its one-dimensional rectangle
form also appears in Azimifard arXiv:2610.09406v1, Lemma 2.3. Full derivation:
`research/operators/B3-53-scale-explicit-isolated-tail-bound.md`.
## XCVII PWPB-03.55 — One-prime isolated-shift tails are summable (2026-11-28)

B3-54 uses ACG Lemma 8.9/(65): the archimedean Mellin-localized negative
tail at any scale `T` is bounded by `C R^A`, uniformly in index cutoff.
Exact dilation conjugacy makes this bound independent of `T`; B3-52 transfers
it to each isolated shift. For one fixed prime, split geometric shifts at
`p^m=n0/(4 pi e t^2)`. B3-53 handles smaller scales with an exponentially
small bound; the ACG estimate and coefficient `p^-m/2` sum the larger scales
to `O(R^A t/sqrt(n0))`. The exceptional shift is exponentially small for
large `n0`. Thus the sum of the individual localized traces for all shifts
in one prime factor tends to zero with `n0`.

This closes the isolated one-prime summability gap only. It does not estimate
the negative trace of the sum of shifted blocks, because their singular
subspaces can mix. The dependence on the number of primes is not summable
uniformly from this estimate. Next seek a localized Schatten/trace stability
bound under block addition, and quantify finite-prime dependence. Derivation
and caveats: `research/operators/B3-54-prime-shift-tail-summability.md`.

## XCVII PWPB-03.56 — Localized negative trace can increase under addition (2026-11-28)

B3-55 constructs exact rational `3x3` self-adjoint matrices `A,B` and a
rank-one projection `M` such that `Tr(M A_-)=Tr(M B_-)=0`, but
`Tr(M(A+B)_-)=2(sqrt(33)-3)/(33+5sqrt(33))>0`. This disproves generic
subadditivity of localized negative trace, while ordinary unlocalized trace
subadditivity remains valid. The example is not an arithmetic model and does
not refute a special inequality for shared Mellin-shift structure. It shows
why the isolated bounds in B3-54 do not control the sum. Next target
cross-block low/high Mellin couplings or a verified positive Schur block.
Exact derivation: `research/operators/B3-55-localized-negative-trace-not-subadditive.md`.

## XCVII PWPB-03.57 — Coercive-block cross-term bound (2026-11-28)

B3-56 proves the finite-dimensional criterion
`Tr(T_-) <= Tr(A_-) + ||D^(-1/2)B||_HS^2` for a self-adjoint block matrix
`T=[[A,B*],[B,D]]` with `D>=delta I`. The low-block localized negative trace
is no larger than the total negative trace. Thus a positive low block reduces
the problem to a weighted Hilbert–Schmidt estimate on the low/high coupling,
avoiding the false localized subadditivity exposed in B3-55. ACG §8.6 has a
conditional Schur reduction under H2′; this criterion does not verify its
hypotheses for the actual semilocal form and may be circular if high-block
positivity already assumes H2′. Infinite-dimensional domains and trace-class
extension are also open. Next check whether the source's form decomposition
can independently supply coercivity and coupling bounds. Full proof and
scope: `research/operators/B3-56-coercive-block-negative-trace-bound.md`.

## XCVII PWPB-03.58 — Coarse full-form Schur cutoff without H2′ (2026-11-28)

B3-57 applies the coercive-block trace argument to the full windowed Weil
form. Restricting the logarithmic Sobolev form `Lambda` to the log-window
gives a compact-resolvent operator; a sharpened band-projection argument
bounds its spectral subspace below `r` by
`(2 log(lambda)/pi)(r+1)exp(r+1)`. ACG Lemma 8.13
implies coercivity of the complementary Weil-form block once
`r=C0 lambda+delta`. The remaining low/high coupling is bounded because the
Weil form differs from `Lambda` by an `O(lambda)` bounded operator. The
infinite-dimensional Schur trace argument then reduces the total negative
trace to a finite low-block negative trace plus a weighted HS coupling term.
This does not assume H2′, but yields only an exponential-dimensional bound;
the low-block sign and sharper coupling remain unresolved. It neither proves
positivity nor supplies a polynomial conditioning regime. Derivation:
`research/operators/B3-57-windowed-form-coarse-schur-cutoff.md`.

## XCVII PWPB-03.59 — Optimized low-mode count in the Schur cutoff (2026-11-28)

Refined the band-projection argument in B3-57. Taking `R=exp(r+1)` leaves
at least `1/(r+1)` of each unit vector with logarithmic-form energy at most
`r` in that Fourier band. The exact band-trace bound then gives
`dim(E_r)<= (2 log(lambda)/pi)(r+1)exp(r+1)`, improving the earlier
`O(log(lambda)exp(2r))` estimate to `O(log(lambda)r exp(r))`. The Schur
coupling bound improves accordingly, but remains exponential when
`r=C0 lambda+delta`; no polynomial-size reduction or positivity follows.
This is an optimization of a coarse estimate, not a lower bound on the true
dimension. Details: `research/operators/B3-57-windowed-form-coarse-schur-cutoff.md`.

## XCVII PWPB-03.60 — Multiplicity lift from the arithmetic Weyl measure (2026-11-28)

For a positive discrete atomic measure with positive integer masses and
`sum_x w_x/(1+x^2)<infinity`, the direct sum of fibers `C^(w_x)` with
multiplication by `x` is self-adjoint with compact resolvent and geometric
multiplicities `w_x`. Applying this standard construction to Suzuki's
RH-conditional arithmetic Weyl measure gives a multiplicity-sensitive
operator and `det_2(I-z H_xi^(-1))=xi(1/2-iz)/xi(1/2)`; the zero-free
center and convergence follow from the eta identity and the cited Herglotz
integrability. This resolves the scalar measure-weight/eigenspace-multiplicity
mismatch only by post-processing an already identified spectral measure. It
does not give a local differential extension, prove RH, independently audit
Suzuki's analytic chain, or establish novelty. The next operator question is
an intrinsic arithmetic multiplicity lift with a noncircular Weyl/spectral
correspondence. Detailed proof, assumptions, and scope:
`research/operators/B3-58-arithmetic-measure-multiplicity-lift.md`.

## XCVII PWPB-03.61 — Local spectral weights converge to zero multiplicities (2026-11-28)

Refreshed and read the full revised Skelly preprint, not just its previously
recorded abstract. Under its Hypothesis 1.5 (finitely many off-line zeros;
RH is the zero case), Theorems 1.6–1.7 prove that each zero has an associated
eventually simple local eigenvalue branch `t_a(zeta)->zeta` and its local
reciprocal-norm spectral weight tends to the analytic multiplicity
`m_zeta`. The paper's proof uses an isometric embedding into a global
Pontryagin space and convergence of transported Riesz projections; the
projection-to-weight implication was independently checked in B3-59, while
those global hypotheses remain imported. This is stronger than vague
cluster-mass convergence for the `lambda=0` family. At finite `a` the
eigenspaces remain one-dimensional: the multiplicity is a limiting weight,
not geometric multiplicity. This is a material local approximation to the
B3-58 limiting measure, but not a single local multiplicity-`m_zeta`
differential operator or an independent RH proof. The result is prior art;
no novelty claim. The edge quotient QER01–04 uses `lambda=lambda_1(a)` and
cannot inherit this pointwise result without identifying its operator and
metric with Skelly's `lambda=0` family. Detailed scope and checked argument:
`research/operators/B3-59-local-spectral-weight-multiplicity-audit.md`.

## XCVII PWPB-03.62 — Compression limit misses multiplicity fibers (2026-11-28)

Checked the local-operator convergence mechanism after its hypotheses are
assumed. Uniformly bounded nested Pontryagin projections converge strongly;
Hilbert–Schmidt compactness of the global inverse upgrades the compressed
inverse convergence to Hilbert–Schmidt/operator norm; compact spectral
perturbation then gives rank-one Riesz projections at each distinct zero.
This is valid conditional on the zero-indexed global sampling embedding.
Under RH, the scalar global space `ell^2(Gamma,m)` embeds diagonally into the
B3-58 fiber operator `direct_sum_gamma C^(m_gamma)`. Its image has only one
direction per fiber, and every local compression remains in that image.
Thus when a multiple zero exists, the extra `m_gamma-1` eigendirections are
unreached and rank-one Riesz projections cannot converge to the rank-`m_gamma`
projection. The existing compression cannot by itself produce B3-58's full
geometric multiplicity lift; a different local channel/matrix construction
would be required. This is a conditional structural limitation, not a
no-go theorem for other constructions. Moreover, the common global space is
defined from zeros and multiplicities, so the proof is not a zero-independent
construction of its limit. Details:
`research/operators/B3-60-compression-limit-and-fiber-obstruction.md`.

Next investigate the zero-independent de Branges/canonical-system direct
limit from prime-side kernels for common maps or extra multiplicity channels.
Acceptance requires explicit operator domains, compatible embeddings and a
topology; scalar spectral-measure convergence alone does not establish it.

## XCVII PWPB-03.63 — Scalar Weyl data do not determine matrix atom rank (2026-11-28)

For an integrable positive discrete scalar measure with infinitely many
atoms, constructed two strictly positive `2x2` matrix Herglotz lifts with
the same scalar trace. Splitting the atoms across diagonal channels gives
rank-one residue matrices; taking one half of the scalar function times
`I_2` gives rank-two residues. Both trace measures are exactly the original
scalar measure. Thus scalar Weyl data and residue weights cannot determine
matrix atom rank. This does not rule out a zeta-specific arithmetic matrix
construction; it establishes that such ranks must come from additional
matrix-valued prime-side data rather than scalar factorization or choosing
fibers after the zero set is known. Proof and next design question:
`research/operators/B3-61-scalar-measure-does-not-determine-matrix-rank.md`.

Next formulate the smallest two-channel local Weil form from independent
prime-side features and calculate its kernel rank/positivity, with
zero-independent channel definitions and a falsification attempt.

## XCVII PWPB-03.64 — Prime-translation channels fail the rank test (2026-11-28)

Tested two explicit candidates under the positive scalar spectral
representation. One test function and its translate by `log p` give an
atom `m_gamma v_gamma v_gamma^*`, where
`v_gamma=(1,exp(i gamma log p))`; it has rank one at every zero. Two
independent scalar copies, normalized to preserve the scalar trace, give
`(m_gamma/2)I_2`, rank two at every zero. Thus a prime phase rotates one
channel but does not add eigendirections, while direct copies give constant
rank. These fail variable multiplicity matching; they do not rule out an
internally coupled matrix-valued arithmetic form. Exact computation:
`research/operators/B3-62-prime-translation-two-channel-rank-test.md`.

Next derive a finite-window kernel for a prime-power convolution acting on
an internal two-component space. It must have an explicit matrix Weil
formula and testable positivity; attempt to show its atom rank is constant
or otherwise mismatched before investing in an operator construction.

## XCVII PWPB-03.65 — One-prime finite-range matrix symbols cannot encode variable rank (2026-11-28)

For a positive `2x2` Laurent-polynomial Gram symbol `B(z)` built from
finitely many shifts by multiples of one prime logarithm, exact rank
matching under RH would require `det B(exp(i gamma log p))=0` at every simple
zero. Conrey's unconditional positive proportion of simple critical zeros
gives `Omega(T log T)` ordinates, while any fixed phase has only `O(T)` such
ordinates up to height `T`. The phases therefore contain infinitely many
points with an accumulation point on the unit circle. The Laurent-polynomial
identity theorem forces `det B` to vanish identically, so the symbol has
rank at most one everywhere and cannot represent a multiple zero. This is
conditional on RH and does not exclude the route if every zero is simple; it
also does not extend to multi-prime or non-translation-invariant systems.
No multiple zero is asserted. Full proof and scope:
`research/operators/B3-63-one-prime-finite-range-matrix-rank-obstruction.md`.

Next either derive a multi-prime symbol together with the phase-distribution
input needed for a comparable rigidity argument, or pivot to an
infinite-channel or zero-independent canonical-system construction.

## XCVII PWPB-03.66 — Cartwright obstruction for finite-channel analytic symbols (2026-11-28)

Generalized B3-63 from a one-prime Laurent polynomial to any fixed finite
matrix symbol with entries bounded on the real axis and entire of finite
exponential type. Hermitian reflection makes every principal 2x2 minor a
real entire Cartwright function. Under RH, the exact multiplicity-rank rule
forces each minor to vanish at Conrey's `Omega(T log T)` distinct simple
critical-line ordinates, while Cartwright–Levinson bounds the zeros of a
nonzero minor by `O(T)`. Hence all such minors vanish identically; PSD then
forces rank at most one on the real axis. This covers finite-range
multi-prime translation symbols without requiring a torus-distribution
theorem. It does not cover infinite-channel, nonanalytic, or nonconvergent
window-dependent systems, and does not assert a multiple zero exists.

The imported zero-count result is Cartwright–Levinson (Levin, *Distribution
of Zeros of Entire Functions*, Theorem 1, p.127); Conrey's positive-proportion
simple critical-line result is also imported, not independently audited.
No numerical data or formalization were used. Details and assumptions:
`research/operators/B3-64-cartwright-finite-channel-rank-obstruction.md`.

Next investigate the zero-independent canonical-system limit or an
infinite-channel construction. The finite-channel analytic route is exhausted
within the present fixed-symbol class; do not expand it by dropping the
Cartwright assumptions without a new zero-density argument.

## XCVII PWPB-03.67 — Fixed analytic features collapse to one channel (2026-11-28)

Specialized the one-point derivative-jet calculation B3-16 to any fixed
finite family of evaluation/derivative features at fixed points. Under RH, Suzuki's
Theorem 8.2 gives `J_a(w,z)/J_a(0,0) -> conjugate(A_infinity(w))
A_infinity(z)` locally uniformly. Cauchy estimates give convergence of all
fixed mixed derivatives, so the normalized Gram matrix of any fixed finite
family of evaluation/derivative features at fixed points converges to an
outer product. All secondary eigenvalues vanish. This confirms that the
prime-defined scalar de Branges chain cannot generate independent channels
through fixed finite analytic features in that normalization. The result
does not cover window-dependent renormalization, growing derivative order,
escaping sample points, or independent matrix-valued Weil forms; no rate for
the vanishing directions is known. Full scope and explicit escape routes:
`research/operators/B3-65-fixed-feature-channel-collapse.md`.

This source-specific kernel calculation is subsumed as a rank obstruction by
B3-38's general bounded-observation lemma for scalar multiplicity-one
operators. It is useful as an explicit kernel-level asymptotic, not a stronger
general no-go or a novelty claim. The kernel limit is imported from Suzuki
v1 (Nov. 24, 2026), whose proof
imports the cited spectral-convergence theorem. The finite-feature consequence
is checked directly; no Lean proof, computation, independent source-proof
audit, or novelty claim. Next investigate whether a subleading channel can
be defined stably from prime-side data, or pivot to source-auditing Skelly's
global embedding. Do not infer a matrix operator from this scalar limit.

## XCVII PWPB-03.68 — Conditional audit of the Skelly sampling/compression chain (2026-11-28)

Manually audited §§5.1–5.5 and Theorem 1.6 of Skelly's revised November 5
preprint under its finite-off-critical-zero Hypothesis 1.5. The sampling
density proof correctly separates a finite off-line exponential polynomial
from a bounded real-frequency series; the local sampling maps are bounded
and bounded below using the cited Beurling sampling and local zero-count
results; the nested Pontryagin projections are uniformly bounded and
strongly convergent after the negative index stabilizes; Hilbert–Schmidt
compactness then gives compressed-inverse convergence; Kato yields individual
simple local eigenbranches and norm-convergent rank-one Riesz projections.
Combined with B3-59's independent projection-to-weight step, this verifies
the source's individual spectral-weight convergence conditional on its
hypothesis and named classical inputs. No algebraic/topological mismatch
was found in this chain.

This remains a conditional audit, not a zero-independent construction:
`H_W`, its norm and the global operator are defined from the zero set and
multiplicities. The zero-gap, Beurling sampling, local form-domain and Kato
results remain imported. B3-60's fiber-rank obstruction is unaffected.
Full stepwise audit and explicit dependency boundary:
`research/operators/B3-66-skelly-sampling-compression-audit.md`.

Next pivot to the zero-independent arithmetic/operator extraction from the
formal RH proof or a rate-controlled subleading-channel construction. Avoid
repeating the already verified scalar compression argument; any viable new
route must supply channels before introducing zero-indexed fibers.

## XCVII PWPB-03.69 — New formal-proof roadmap clarifies the operator interface (2026-11-28)

A new external roadmap now includes a small Lean file, `Roadmap.lean`, whose
exact theorem chain is `rh_of_three_inputs`: `Green`, `VWin`, and a nonempty
`HypsAlt` witness imply primitive zero-freeness, then all-character zero
freeness, and finally Mathlib's `RiemannHypothesis`. This is a dependency
reduction, not a new operator result. The theorem signature exposes the
arithmetic interface but contains no self-adjoint operator, spectral
measure, or zero/operator correspondence. The archive may contain other
operator-relevant structure; absence from this top-level interface does not
prove absence from the full development.

The accompanying 1,617-page exposition describes Green as a classification
input, VWin as a Tate–Shafarevich-type window bound, and HypsAlt as a large
family witness. Those descriptions are secondary, AI-assisted and explicitly
not human-expert reviewed; the exact Lean theorem statement was read, but its
imported type definitions and proof were not independently audited or
compiled by Zetral. This new source does not change the prior finding that the
finite theta-lift comparison operator is not itself an HP operator and its
direct determinant is nonzero on admissible twists (PWPB-03.5–.6).

The useful next question is whether the windowed prime-sum inequality
`Green/VWin/HypsAlt` can be reformulated as a positive operator family with a
complex spectral parameter and an explicit trace identity. Do not infer that
from the conditional implication to RH alone. Full literature and scope note:
`research/operators/B3-67-alpoge-roadmap-operator-interface.md`.

## XCVII PWPB-03.70 — Operator-bearing fields inside `HypsAlt` (2026-11-28)

Targeted follow-up on the three-input interface found a more precise place to
look for operator structure. A source-navigation description of the released
archive says the 46-field `HypsAlt` record selects bundles whose `B` field
contains an indefinite realization `B.Q`; its row conditions include matrix
families with Hermitian identities and operator-norm/column bounds. It also
explicitly says the name `DefiniteSideCondition` does not assert definiteness.
This makes the selected realization a better source-inspection target than
trying to manufacture an operator directly from the proposition-level
`Green` or `VWin` inputs. This prioritization is an inference from the
documented type descriptions.

Important limitation: the source-navigation pages label these descriptions
draft and not human-checked against the Lean code. The exact small
`Roadmap.lean` interface was inspected, but the large archive declarations
were not unfolded, compiled or audited. Thus .70 establishes only an
operator-bearing-source lead and a crisp falsification design; it establishes
no common Hilbert/Pontryagin space, operator domain, self-adjointness,
complex spectral parameter, trace formula or zero correspondence. An
indefinite form is not itself a no-go because an additional Krein/Pontryagin
realization could exist. Full question, criteria and sources:
`research/operators/B3-68-hypsalt-operator-bearing-interface.md`.

## XCVII PWPB-03.71 — Type audit of the `HypsAlt` realization (2026-11-28)

Read four targeted files from the 2026-11-20 Alpöge release at source commit
`9110120cdc195ee8d2fb08d2adac8b1747912d8f`; no archive download or Lean
build was performed. In `DefiniteSideCondition.lean`, `qRealOfBundle b` is
definitionally `b.B.Q`, typed as `IndefiniteRealisation`; the condition is a
universal implication ending in `RowsU` and does not assert positive
definiteness of that realization. `IndefRRealT.lean` defines the realization
as a record with `RealDat3`, a semilinear map, weak characterization, and
identifications/arithmetic data. `IndefRRealTB.lean` packages it with a
`CoreJ`, weights, vectors, Fourier/bar ties, and `OMDat`/`OMPins` fields.
`OneMapT.lean` defines `OMDat`; its `lev` is an algebraic group action on a
lattice module, while its `xi` is an automorphic character-valued map, not a
complex spectral variable. These records do not themselves declare a
self-adjoint operator domain, resolvent, or trace/determinant with the zeta
zero divisor.

This falsifies the direct identification of `B.Q` or `OMDat` with a
Hilbert–Pólya operator. It does not falsify constructing one from this richer
package: the missing step would be a common Hilbert/Pontryagin realization,
an operator extracted from the algebraic action, and an analytic theorem
linking its spectral parameter to zeros. The exact `RowsU` and the
`RealDat3`/`FWTie`/`OMPins` dependency chain remain to be audited. Full scope
and source links:
`research/operators/B3-68-hypsalt-operator-bearing-interface.md`.

## XCVII PWPB-03.72 — Positive metric hidden in the `RowsU` certificate (2026-11-28)

Read the exact `RowsU` definition in `PtKOfReal.lean` at the pinned
2026-11-20 source commit. It includes, at every infinite place `v`, a complex
matrix `X0(v)` with unit determinant and

    (X0(v)⁻¹)ᴴ X0(v)⁻¹ = HV.map(v.embedding).

Writing `M = X0(v)⁻¹`, for every nonzero vector `z` the right-hand Hermitian
form satisfies `zᴴ Mᴴ M z = ‖Mz‖² > 0`. Thus `RowsU` explicitly certifies a
positive-definite finite-dimensional metric at the archimedean places. This
is a source-verified structural contribution that the prior unverified prose
had not exposed precisely. The same row gives height/lattice conditions and
an operator-norm bound on a selected column-chain matrix.

This does not produce an HP operator: the factorized metric is finite
dimensional, and the bounded chain matrix is not asserted self-adjoint in
that metric, nor does the identity provide a complex spectral parameter,
resolvent trace, or zero divisor. The useful next check is whether
`RealDat3`/`FWTie`/`OMPins` impose metric symmetry or spectral identities on
those chain maps. Exact derivation and source pin are in
`research/operators/B3-68-hypsalt-operator-bearing-interface.md`.

## XCVII PWPB-03.73 — The Fourier/Weil tie is representation data (2026-11-28)

Targeted inspection of `FWTie.lean` at the same pinned source commit shows
that `FWTie` consists of algebra compatibility, linear equivalences between
cusp-form modules and Weil modules, local-place/weight and normalization
identities, and evaluation identities against selected vectors. The `ev` and
`ev0` fields control whether an intertwining linear map realizes those
evaluations. This is genuine representation-theoretic compatibility
structure and may be a starting point for an operator derived from the
arithmetic family. The record itself does not state a self-adjoint
one-parameter family or a spectral trace. The further `LawsJ`, `OMPins` and
`OneMapTieC` fields have not yet been expanded, so no broader no-go is
claimed. Exact source link and scope are recorded in B3-68.

## XCVII PWPB-03.74 — Remaining selected laws are intertwining data (2026-11-28)

Inspected the exact `LawsJ` and `OneMapTieC` declarations at the same release
commit. `LawsJ` extends `LawsM` with coefficient-unit, character/mu-value,
integrality, model-frame, orthogonality, `KfHalf` and `AdPin` conditions. Its
type does not refer to the `RowsU` matrix `X0` or assert metric symmetry.
`OneMapTieC` is a conjunction of coefficient-field containment, `CuspBC`,
`ActBC`, and `OneMapRow`; it relates two algebraic group actions through an
arithmetic one-map identity but does not say either action is unitary or
self-adjoint in the `RowsU` metric in the inspected fields. This narrows the
immediate gap: the selected package contains rich
representation/intertwining data, while an explicit metric compatibility
theorem and a zero-related spectral parameter have not appeared in this
inspection. The inherited `LawsM` and downstream definitions `ActBC` and
`OneMapRow` remain unaudited, so no broader obstruction is claimed. Sources
and exact limits: B3-68.

## XCVII PWPB-03.75 — Definite cusp norms, but only arithmetic phase parameters (2026-11-28)

The exact `LawsM` declaration in `CuspidalL2Subspace.lean` contains both
`CuspL2` and `L2DefiniteCuspForms` for each index and embedding; `spaceW`
identifies the modeled space with `D.sp.W j`. The corresponding
`isNormOn_l2C` theorem shows the scaled cuspidal `L2` functional is a norm
on the cusp-form subspace. Thus the formal proof's arithmetic package does
furnish a positive normed setting, a stronger operator-relevant ingredient
than the finite metric alone. But it does not give a completed common space
or an operator domain/generator.

Also inspected `OneMapRow`: it chooses a scalar phase `ph` with `‖ph‖=1`, a
central arithmetic group element, and for each tuple a `ze` in the number
field with a positive power equal to one. The resulting identity ties a
theta-adjoint scalar to frame coordinates and an arithmetic group action.
These are constrained arithmetic phases and roots of unity, not a free
complex spectral variable. The candidate limit route would need compatible
embeddings of these positive normed spaces and an independent spectral
parameter plus zero trace. Exact details and source links are in B3-68; no
Lean build was run.

## XCVII PWPB-03.76 — Finite models and a fixed-rank lattice target (2026-11-28)

Exact source inspection of `Core`, `CoreJ`, and `Unf` sharpens the candidate
limit picture. `Core` supplies finite frame-indexed `Unf` data, Hermitian
spaces, dictionaries, weights and level subgroups. `Unf` itself has a finite
index type `Comp` and algebraic data over the corresponding frame points,
not a self-adjoint operator domain or one-parameter group. `CoreJ` adds
evaluation scalars, adelic characters, complex matrices and maps `iota_j`
from arithmetic lattices into a fixed rank-`D.R.r` ambient module.
`LawsJ.AdPin` can further identify these lattices with uniformized arithmetic
lattices.

This gives a common finite-rank lattice target within one datum, alongside
the definite cuspidal `L2` norms from .75. It does not identify those norms
with the lattice target or yield compatible Hilbert embeddings; neither a
self-adjoint generator nor a zero trace appears in these declarations. The
rank is fixed within the datum, so this is not yet an infinite-dimensional HP
space. The remaining mathematical possibility is a controlled limit across
the growing arithmetic data, with a proved norm-compatible embedding and
zero-related trace. Exact sources and limitations are in B3-68.

## XCVII PWPB-03.77 — Arithmetic summability feeds a design/connectivity theorem (2026-11-28)

Traced `zero_free_all_of_green_v_win` through `TopPlug.lean`, `TopShape.lean`,
`DesWin.lean`, `ZeroFreeAllOfTopG.lean`, and `DivinNOfHypV.lean` at the pinned
source commit. Correction to the initial reading: `topDesWin` is not itself a
prime-sum inequality theorem. It combines a design-existence premise with
closed link certificates and `HypV` to prove `FamilyClassConnected`; the
top-level `TopG` packages this connectivity assertion for each character
class, and `zeroFreeAll_of_topG` then invokes the tied-window zero-free
theorem. `HypV` is an eventual bound on `VVle`; `vvRecord` turns this into
summability and an upper bound for a series of nonnegative `vvTerm` values,
whose prime terms bound weighted Sha lengths. This is an arithmetic
summability route, not an operator positivity or spectral trace. The detailed
record definitions and dependency links are in B3-68. No archive build was
run. Next audit whether the `VVle`/`vvTerm` bound has a natural positive-form
or spectral-measure interpretation without assuming extra data; retain the
independent zero-free operator-construction track. This conclusion is limited
to the inspected theorem path and is not a whole-archive obstruction.

## XCVII PWPB-03.78 — A trace-class arithmetic operator, without a zero map (2026-11-28)

From `VVle` and `vvRecord`, the prime-indexed `vvTerm` sequence is
nonnegative and summable with total at most `B`. Defining a diagonal operator
on `ℓ²(ℕ)` with these weights gives a positive compact self-adjoint
trace-class operator with trace equal to the Sha-weight sum. This is a
rigorous elementary consequence of the source bound and supplies a concrete
zero-independent arithmetic operator. Falsification attempt: its eigenvalues
are nonnegative weights tending to zero; its Fredholm determinant has
positive-real reciprocal zeros. No inspected source identifies these with
zeta-zero ordinates or `ξ`, and the bound alone gives no such map. Direct
identification as the Hilbert–Pólya operator is therefore rejected; an
explicit zero-sensitive transform or intertwiner is still needed. The
construction is standard and no novelty is claimed. Details and exact source
pins: `research/operators/B3-69-sha-weight-diagonal-operator.md`. Next test
whether higher moments or an explicit transform of these weights has an
independent explicit-formula identity involving the zero divisor.

Literature refresh (2026-11-28): checked the current arXiv record for Suzuki,
[*The local Weil explicit formula and related structures*](https://arxiv.org/abs/2611.33001), v1 dated 2026-11-25. It is the same primary source already recorded in PWPB-03.7–.12, not a new result since the previous refresh. Its abstract confirms the local-positivity hypotheses, local self-adjoint extension formula, RH criterion by uniform kernel-diagonal boundedness, and zero-independent recovery of the canonical Hamiltonian under local positivity. This reinforces the need to distinguish local positive forms from global RH-strength uniform control; no change to the existing source audit or acceptance status.

## XCVII PWPB-03.79 — A Herglotz transform with prime-log support (2026-11-28)

On `ℓ²(Primes)`, let `A e_p = (log p)e_p` on its natural multiplication
domain and let `T` be the trace-class diagonal weight operator from PWPB-03.78.
Then `A` is positive self-adjoint with compact resolvent, and
`M_D(z)=Tr(T(A-z)⁻¹)=Σ_p vvTerm(D,p)/(log p-z)` is a convergent Herglotz
function in the upper half-plane. The associated positive measure is finite,
supported on prime logarithms, and weighted by the Sha data. The heat trace
`Tr(T e^{-sA})=Σ_p vvTerm(D,p)p^{-s}` also converges absolutely for
`Re(s)≥0` and is completely monotone on the positive real axis for `s>0`.
This is a precise positive resolvent/trace object. Falsification: its support
is `log p`, and no inspected theorem or current source identity turns it into
the zero-ordinate measure or `i ξ'/ξ`. The available summability controls the
zeroth weight sum, not the zero-sensitive formula required for correspondence.
The exact derivation and limits are in
`research/operators/B3-70-prime-log-sha-resolvent.md`. Next investigate
whether the arithmetic source supplies a convergent explicit-formula
transform of these weights; prioritize the primary source for the existing
Suzuki correspondence at the next material transition.

## XCVII PWPB-03.81 — Direct Sha-weight/Weil-form identification fails (2026-11-28)

Compared the exact support and coefficients of `vvTerm(D,n)` with the Weil
functional in Suzuki's pinned/current primary source. The Sha sequence
vanishes unless `n` is prime and weights `log p` by cohomological Sha-length
sums. The Weil distribution instead uses von Mangoldt weights on all prime
powers, at both `log n` and `-log n`, plus the archimedean integral. Thus
the direct term-by-term identification of the B3-70 Herglotz measure with the
Weil distribution is falsified: prime powers, reflection, and archimedean
contributions are missing, and coefficients differ. A transform that derives
these pieces remains logically possible, but the `VVle` upper bound supplies
no such identity. Exact comparison and sources are in B3-70 and PWPB-03.7–.8.
This closes the direct match test, not the entire arithmetic route. Pivot back
to the more substantive candidate-to-ground-state bridge; the PWPB-02 tail
estimate has now received a second derivation, while residual/gap and
normalization estimates remain the bottleneck.

## XCVII PWPB-03.82 — Ground-state convergence reduces to positivity plus a gap (2026-11-28)

Independently rederived the Rayleigh/gap mechanism in Andrews–Connes–La
Gatta, Lemma 6.1. Let `A_lambda` be compact-resolvent self-adjoint with
eigenvalues `epsilon_0 <= epsilon_1 <= ...`, let `v_lambda` be a unit trial
vector with Rayleigh quotient `m_lambda`, and assume `A_lambda >= 0` and
`epsilon_1 >= g_lambda > 0`. Decompose `v = c e_0 + omega`,
`omega ⟂ e_0`. If `m_lambda/g_lambda<1`, then
`epsilon_0<=m_lambda<g_lambda<=epsilon_1`, so the ground eigenvalue is
simple; then
\[
 m_\lambda=\langle A_\lambda v,v\rangle
 \geq \epsilon_0|c|^2+g_\lambda\|\omega\|^2
 \geq g_\lambda\|\omega\|^2,
 \qquad \|\omega\|^2\leq m_\lambda/g_\lambda.
\]
If `m_lambda/g_lambda -> 0`, the normalized trial vector converges to the
ground eigenspace; when the ratio is below a fixed threshold, the lowest
eigenvalue is simple and the phase can be chosen by positive overlap. With
the ACG upper estimate `m_lambda <= C delta_4(lambda)(log lambda)^3`, the
assumed full gap `g_lambda >= c delta_6(lambda)` yields
`||omega||=O(lambda^-2(log lambda)^(3/2))`; the even-sector gap
`g_lambda >= c delta_8(lambda)`, with a separate odd-component bound,
yields `O(lambda^-4(log lambda)^(3/2))`. These match the source's
conditional rates.

Falsification of deriving convergence from the upper Rayleigh estimate
alone: the positive matrices `A_delta=diag(0,2 delta)` and unit vectors
`v_delta=(1/sqrt(2),1/sqrt(2))` have Rayleigh quotient `delta -> 0` but
constant distance `1/sqrt(2)` from the ground line. This abstract model is
not the Weil operator; it shows why a gap is essential to this argument.
The ACG lower Fuchs-ladder half supplies the gap but remains a hypothesis
stronger than Weil positivity. Formal RH gives positivity at theorem level,
not this stronger gap. Thus no operator residual estimate is needed once
positivity and a quantitative gap are known; proving the gap is the
bottleneck. The spectral-gap lemma is standard and no novelty is claimed.
Exact source: [ACG arXiv:2611.13129v1, Lemma 6.1 and Hypothesis 3.4](https://arxiv.org/html/2611.13129).

### PWPB-03.83 — Pole estimates must include the transition coupling

ACG §8.6 leaves the final transition-and-pole Schur block as the positivity
bottleneck. Reflection splits this block into even and odd sectors, each with
transition modes and one pole direction, but does not remove coupling within
each sector. In a parity sector, write the block as `[[C,b],[b*,a]]`. If
`C>0`, positivity is equivalent to `a-b*C^{-1}b>=0`; for a lower bound
`-eta`, apply this to the shifted block with `C+eta I` and `a+eta`. Thus a
positive pole Rayleigh quotient alone is insufficient; the effective pole
quantity must include the transition coupling. A useful sufficient variant
is `C>=0` and unshifted effective scalar `a-b*C^{-1}b>=-eta`, by completing
the square and using `|y|^2<=||(x,y)||^2`. A positive 2x2 countermodel
with unit diagonal and off-diagonal `1+epsilon` has least eigenvalue
`-epsilon`, falsifying a diagonal-only criterion. This is not a Weil-form
counterexample and does not establish the source's missing bound. Exact
derivation and qualifications: `research/operators/B3-71-transition-pole-schur-criterion.md`.
Next obtain source-normalized transition/pole matrices and investigate a
rigorous bound for the mixed Schur term with Gram and truncation errors.

### PWPB-03.84 — Exact pole coordinates and an odd endpoint-adapted basis

Derived the pole functional coefficients in ACG's periodic log-Fourier basis.
The even coefficients decay as `j^-2`; the odd coefficients decay as `j^-1`,
with exact constants. Replacing only the odd coordinate basis by the complete
antiperiodic sine basis at frequencies `(2j+1)pi/L` makes the endpoint values
match and gives exact pole coefficients decaying as `j^-2`. The resulting
fixed-window odd pole-matrix truncation error improves from `O_L(N^-1/2)` to
`O_L(N^-3/2)` in operator norm. This controls only the rank-one pole part,
not the full Weil block, and does not preserve ACG's finite-transform zero
theorem without a new proof. Full derivation and exact tail constants:
`research/operators/B3-72-pole-vector-endpoint-adapted-basis.md`. Next derive
the prime and archimedean matrix entries in the altered basis and bound the
complete block error before treating it as a scalable Schur method.

### PWPB-03.85 — Exact odd-sector Weil matrix in the new basis

Polarized the explicit formula on the antiperiodic odd sine functions. Their
pair correlations have closed elementary expressions, giving every finite
matrix entry as the negative rank-one pole matrix, the source archimedean
functional (including its exact beyond-window tail), and a finite sum over
prime powers `p^m<=lambda^2`. This makes matrix assembly analytically
explicit without quadrature for the prime or pole parts; the archimedean
integral remains to be certified. A source-normalization audit corrected the
factor two from the symmetrized correlation in all three terms. At this
checkpoint the alternative spaces
had not been shown to be a core; PWPB-03.86 subsequently establishes the
fixed-window odd-sector core. They do not inherit the source's finite-
transform real-zero theorem automatically. No positivity calculation or RH
implication was made. Exact derivation and checks:
`research/operators/B3-73-odd-antiperiodic-weil-matrix.md`. Next compare
against ACG's periodic basis on common test vectors, then prove a suitable
form-core/convergence theorem or retain this only as an exact finite-matrix
representation. PWPB-03.86 subsequently proves the fixed-window form-core
property; joint-window rates and transfer of the real-zero theorem remain
open.

### PWPB-03.86 — Fixed-window form core for odd antiperiodic modes

Using the source's periodic Fourier form core and logarithmic multiplier
norm, multiplication by `exp(i pi t/L)` is a bounded isomorphism for fixed
window. Odd projection is bounded because the form is inversion-invariant.
The odd parts of the shifted exponentials are exactly the antiperiodic sine
modes. Thus their nested spans are a form core for the odd-sector Weil form,
and their Rayleigh minima converge monotonically to that sector's bottom.
This gives no rate uniform in `lambda`, no Schur-block sign, and no transfer
of ACG's special finite-transform real-zero theorem. Exact proof and source
dependencies: `research/operators/B3-74-antiperiodic-odd-form-core.md`.
Next compare the alternate Galerkin matrices to the ACG truncations on common
test vectors and investigate whether their edge block estimates are better
conditioned.

### PWPB-03.87 — The finite cutoffs are not close in projection norm

Computed the exact cross-Gram matrix between ACG's periodic odd basis and the
antiperiodic odd sine basis: `U_kj=8k/(pi(4k^2-(2j+1)^2))`. For equal-rank
cutoffs of dimension `N`, the projection of the top antiperiodic vector onto
the first `N` periodic modes has squared norm tending to
`1/2+4/pi^2`; dominated convergence uses the edge limit
`2/(pi|2r-1|)`. Hence the two finite projections stay separated in operator
norm by at least `sqrt(1/2-4/pi^2)>0`. Both sequences are still form cores
and converge variationally to the same odd-sector bottom. This blocks a
simple small-projection-perturbation transfer of ACG's finite-cutoff theorem;
it does not imply a spectral discrepancy or invalidate the alternative
Galerkin scheme. Exact derivation and scope:
`research/operators/B3-75-antiperiodic-periodic-cutoff-gap.md`. Next compare
the form matrices on common test functions and seek a direct structural
property for the alternate finite transforms.

### PWPB-03.88 — CCM finite-transform algebra extends conditionally to the half-lattice

For the full antiperiodic Fourier cutoff indexed by `r_j=j+1/2`,
`j=-N,...,N-1`, the zero-extended convolution correlations retain CCM's
divided-difference matrix structure. The grading `Gamma e_j=e_{-j-1}` equals
minus physical midpoint reflection on this lattice, so its `+1` eigenspace
is exactly the physically odd antiperiodic sine space. Consequently the CCM
rank-one quotient proof applies to an odd-sector eigenvector if that vector
is also the simple lowest eigenvector of the *full* antiperiodic matrix.
The endpoint vector is the antiperiodic evaluation trace, and direct
integration identifies the Fourier transform as a real-zero lattice factor
times the quotient determinant polynomial under these hypotheses. No such
full-matrix parity ordering or simplicity has been proved, and no continuum
spectral correspondence follows. This is an algebraic extension of CCM's
proof, not an independent RH result or novelty claim. Exact derivation and
scope: `research/operators/B3-76-antiperiodic-finite-transform.md`. Next
compare the even-physical and odd-physical sector bottoms and verify the
boundary/operator normalization.

### PWPB-03.89 — Exact parity-block ordering reduction

In the antiperiodic frequency pairs `j` and `-j-1`, direct projection onto
the grading eigenspaces gives `T_odd=C+H` and `T_even=C-H`, where
`C_jj=a_j`, `C_jk=(b_j-b_k)/(j-k)` off the diagonal, and
`H_jk=(b_j+b_k)/(j+k+1)`. The odd-sector simple-bottom condition needed by
PWPB-03.88 is therefore exactly
`lambda_min(C+H)<lambda_min(C-H)`, plus simplicity. A rational generic
counterexample shows coefficientwise positivity `b_j>=0` does not imply
`H>=0`, so sign-only reasoning cannot settle the ordering. The counterexample
is not drawn from the Weil source; no source coefficients or eigenvalues were
computed. Exact derivation and scope: `research/operators/B3-77-antiperiodic-parity-blocks.md`.
Next use the actual prime/pole/archimedean formulas to seek a source-specific
variational comparison, beginning with the first odd coefficient and then
the structured matrix `H`.

### PWPB-03.90 — First odd/even comparison reduces to a scalar Weil balance

At cutoff `N=1`, the antiperiodic odd and even blocks are `a_0+2b_0` and
`a_0-2b_0`; odd is lower exactly when `b_0<0`. Substitution of CCM's source
distribution yields
`b_0=(A_L+P_L-R_L)/pi`, with `R_L` the exact `W_{0,2}^#` integral,
`A_L` the archimedean `W_R^#` integral, and `P_L` the explicit finite
prime-power sine sum. Both `A_L` and every term of `P_L` are positive. The
required sign is therefore the nontrivial balance `R_L>A_L+P_L`; no sign
range was proved. The leading `exp(L/2)/L` scale of the prime sum matches
that of `R_L` at the prime-number-theorem heuristic level, so separate crude
bounds lose the cancellation. This heuristic is not an asymptotic theorem.
Exact formulas and limits: `research/operators/B3-78-first-antiperiodic-parity-test.md`.
Next seek explicit-formula-based coupled bounds for this difference; even a
successful `N=1` result will not settle larger cutoffs.

### PWPB-03.91 — Antiperiodic operator and Mellin spectrum under the parity hypothesis

Completed the operator-level normalization for PWPB-03.88. The antiperiodic
derivative `-i d/dx` on `[0,L]`, with `f(L)=-f(0)`, has basis eigenvalues
`2 pi(j+1/2)/L`; its truncated endpoint vector is the actual evaluation
functional. Under the conditional simple full-bottom hypothesis with
odd-sine parity, the CCM rank-one modification is self-adjoint on the
finite Weil-form quotient plus the unmodified antiperiodic Fourier
complement. Direct integration expresses the Mellin transform as a common
antiperiodic lattice factor times the quotient resolvent polynomial, so its
zeros with multiplicity equal the full perturbed operator spectrum. This
closes the finite conditional spectral correspondence, not its hypothesis or
the limiting Xi correspondence. Exact domain and transform proof:
`research/operators/B3-79-antiperiodic-spectral-triple.md`. Next prove or
disprove the odd-sector full-bottom condition and then investigate uniform
cutoff/window convergence.

### PWPB-03.92 — Analytic wrong-parity range below the first prime

Proved `b_0>0` for every `0<L<=log 2` (`1<lambda<=sqrt(2)`) using only
elementary inequalities: the prime sum vanishes (the endpoint `n=2` term is
zero), `A_L >= Si(pi)/2 > 0.915`, and `R_L<0.900` by explicit rational
bounds. Hence the `N=1` odd sine block lies strictly above the even cosine
block throughout this interval. This is a rigorous, source-specific
counter-range for the parity hypothesis of B3-76/79, not an RH
counterexample and not a claim about larger windows or higher cutoffs.
Proof with outward rational bounds: `research/operators/B3-80-small-window-parity-obstruction.md`.
Next determine what happens after the first prime cutoff and for `N>=2`.

### PWPB-03.93 — Zero-side sign formula rules out the N=1 odd ground under RH

Applied the explicit formula to the compactly supported Weil-class test
`f_L(x)=x^(-1/2) sin(pi log(x)/L)` on `[1,exp(L)]`. This gives the absolutely
convergent identity
`b0=-(1/pi) sum_rho omega*(1+exp((rho-1/2)L))/((rho-1/2)^2+omega^2)`, with
removable values understood. Under RH, pairing ordinates `+gamma,-gamma`
makes each pair nonpositive once `L>=pi/gamma_1`. The rigorously computed
first-zero bound gives `pi/gamma_1<log 2`; B3-80 covers the remaining smaller
windows unconditionally. Thus under RH, `b0>=0` for every `L>0`, and the
`N=1` odd sine vector is never a simple full-matrix bottom (strictly higher
when `b0>0`, tied and nonsimple when `b0=0`). This is a conditional
consequence, not a proof of RH; it only eliminates this specific rank-one
odd-ground construction at `N=1`. Exact derivation and convergence audit:
`research/operators/B3-81-zero-side-parity-criterion.md`. Next seek a
zero-side decomposition for the full parity blocks at `N>=2`.

### PWPB-03.94 — Higher parity coupling is a sum of indefinite zero kernels

Extended the zero-side formula to each sine coefficient `b_j`. Under RH and
when all selected frequencies lie below the first zero, every `b_j>=0` and
the coupling block has an exact positive-weight sum representation with
kernel
`K_gamma(j,k)=(gamma^2-omega_j*omega_k)/((gamma^2-omega_j^2)(gamma^2-omega_k^2))`.
Each two-frequency principal determinant is strictly negative for distinct
frequencies, so these individual zero contributions are indefinite. This
rules out proving `H>=0` by termwise PSD of the zero contributions; it does
not determine the sign of their sum or the parity ordering. No numerical
eigenvalues were computed. Full derivation: `research/operators/B3-82-zero-kernel-parity-coupling.md`.
Next analyze the summed kernel or seek source-specific block estimates.

### PWPB-03.95 — RH forces the higher parity-coupling block to be indefinite

For `N>=2` and `L>(2N-1)pi/gamma_1`, all selected frequencies lie below the
first zero. The zero-kernel representation then has positive diagonal
quadratic values, while every mode-difference vector `e_j-e_k` has strictly
negative value term by term. Conrey's unconditional positive proportion of
simple critical-line zeros, together with Riemann–von Mangoldt, guarantees
infinitely many positive weights `1+cos(gamma L)`, so `H` is strictly
indefinite. The original lattice-counting justification using only
Riemann–von Mangoldt did not account for multiplicities; B3-83 now uses the
simple-zero input. Therefore neither
parity block dominates the other in Loewner order in this RH-conditional
regime. This does not decide their lowest eigenvalues, but it rules out a
whole-space quadratic-form domination proof of the needed parity ordering.
Corrected argument: `research/operators/B3-83-indefinite-parity-coupling.md`.
Next seek a minimizing-vector or eigenvalue-specific comparison.

### PWPB-03.96 — Both parity blocks are zero-sampling Gram matrices under RH

Direct Mellin integration gives the odd/even basis transforms as common
denominators `d_j(gamma)=gamma^2-omega_j^2` multiplied by numerators
`gamma` and `omega_j`. Under RH, pairing zero ordinates yields exact positive
Gram representations for both parity blocks. In the low-frequency regime,
the odd trace is strictly larger term by term, but this does not order the
smallest eigenvalues; the block difference remains indefinite by B3-83.
The representation matches `T_odd-T_even=2H`, independently checking the
normalization of the previous zero-side calculation. No numerical data were
used. Details: `research/operators/B3-84-parity-block-zero-gram.md`. Next
investigate total positivity/interlacing for the Cauchy sampling map and its
least singular value.

### PWPB-03.97 — Principal-minor dominance and a ground-eigenvalue counterexample

Cauchy–Binet strengthens the RH-conditional comparison: when all selected
frequencies lie below the first zero, every corresponding principal minor of
the odd Gram block strictly exceeds that of the even block. The same holds
for each elementary symmetric eigenvalue coefficient, and both blocks are
positive definite. This still does not order the least eigenvalues: an exact
2-by-2 positive-definite counterexample satisfies all corresponding
principal-minor inequalities but reverses the least-eigenvalue inequality.
The counterexample is matrix-theoretic, not a zeta-block counterexample.
During the independent audit, the earlier positive-weight argument was
corrected: Riemann–von Mangoldt counts multiplicity, so the O(T)-lattice
contradiction needs Conrey's positive proportion of simple critical-line
zeros. The corrected proof is in B3-83; full derivation and exact falsifier:
`research/operators/B3-85-principal-minor-parity-dominance.md`. Next seek a
least-eigenvalue result using specific Cauchy structure, or rigorously
falsify candidate inequalities.

### PWPB-03.98 — Audit of numerical Suzuki operator realization

Audited Kim et al. arXiv:2607.24830v3 against Suzuki arXiv:2606.09096v4.
The P1 computations are experimental evidence: Rayleigh–Ritz values are
upper bounds, so negative values could witness failure of positivity, while
positive values and refinement ratios do not certify it without validated
lower error bounds. The asymptotic law is explicitly left without the
pseudodifferential and Mellin-tail remainders needed for a theorem. The
paper's bounded-residual implication assumes RH; its converse is the hard
Weil criterion. Its operator eigenvalues are not the zero ordinates, so this
is not the required Hilbert–Pólya spectral correspondence. Independent audit
also finds that its fixed-aperture Paley–Wiener density contrast is not a
no-go for a limit as aperture tends to infinity locally uniformly on fixed
compacts; that mixes nonuniform height and aperture limits. Details and
scope: `research/operators/B3-86-numerical-suzuki-audit.md`. Next audit the
actual normalized characteristic-function limit using Hurwitz's theorem.

### PWPB-03.99 — Hurwitz verification of Suzuki's conditional RH implication

Independently checked Corollary 1.6: each finite-aperture `W` has only real
zeros by Suzuki's Theorem 1.5, and multiplication by the analytic
nonvanishing factor `exp(phi)` preserves zero-freeness in the upper
half-plane. Any locally uniform limit is therefore zero-free there by
Hurwitz unless identically zero. The proposed Xi quotient has a zero at the
image of every zero `rho` with `Re rho>1/2` (including multiple zeros, since
`xi'` lowers the denominator's vanishing order by one). Hence the limit
forces no such zeros, and functional-equation symmetry gives RH. This
verifies the implication only; the normalized limit remains conjectural and
unproved. Exact argument: `research/operators/B3-87-hurwitz-audit-suzuki-limit.md`.
Next investigate quantitative locally uniform convergence and parameter
admissibility without assuming RH.

### PWPB-03.100 — Unrestricted normalization makes Suzuki's limit equivalent to RH

Under RH, the target quotient `F=xi(1/2-iz)/(xi(1/2-iz)+xi'(1/2-iz))` is
holomorphic and zero-free on the upper half-plane: for the real-entire even
`Xi(z)=xi(1/2-iz)`, the canonical-product logarithmic derivative has
strictly negative imaginary part there, so `Xi'/Xi` cannot equal `i`, the
condition for `Xi+iXi'=0`. RH also makes `lambda=0` admissible. Since each
finite-aperture `W` is zero-free in the upper half-plane, `F/W` has an
analytic logarithm on this simply connected domain. The unrestricted
normalization `phi=log(F/W)` makes the claimed limit an exact identity for
each aperture. Together with B3-87, the existence condition as written is
equivalent to RH, not a separate convergence mechanism; the normalization
can encode the target itself. This does not falsify the conditional
statement, but shows that its normalization must be prescribed independently
of the target to serve as a substantive operator approximation. Details and
assumptions: `research/operators/B3-88-normalization-tautology-suzuki-limit.md`.
Next identify a canonical normalization forced by the finite-aperture
boundary forms and seek uniform Fredholm estimates for that restricted choice.

### PWPB-03.101 — Boundary data determine only a projective normalization

Suzuki's Riesz identity fixes each evaluation vector, while the two
one-dimensional deficiency vectors are chosen with equal norms and retain
phases plus a common scale. The relative phase is the extension parameter;
the remaining common gauge multiplies `W` only by a scalar. Thus the
arbitrary analytic factor in Corollary 1.6 is not supplied by the boundary
construction. A fixed base point `z_*=i(s_*-1/2)` with sufficiently large
real `s_*` has both `F(z_*)` and `W(a,theta;z_*)` nonzero, so
`W(a,theta;z)/W(a,theta;z_*)` is a natural projective normalization. The
corresponding limit to `F(z)/F(z_*)` remains unproved and is not forced by
the earlier tautology. Full gauge audit: `research/operators/B3-89-projective-normalization-suzuki.md`.
Next establish quantitative estimates for this anchored family and fix
admissible parameters independently of the target.

### PWPB-03.102 — Baseline resolvent estimate for the anchored family

The actual Riesz deficiency vectors satisfy Suzuki's Section 8.4
operator-domain identity `T_a v_±=C_±e^{±x}`: B3-91 identifies
`v_{+i}=T_a^{-1}e^x` and `v_{-i}=T_a^{-1}e^{-x}` using the source's
associated-form/operator agreement and test-function core as imported
premises. This does not cover arbitrary L2 solutions of the first-kind
equation. The spectral gap `delta=lambda_a-lambda` and unit
`T_a`-norm normalization give `||v_±||_2<=delta^{-1/2}`. Cauchy–Schwarz
then yields the exact Fourier evaluation bound
`|hat(v_±)(x+iy)|<=delta^{-1/2}(sinh(2a|y|)/|y|)^(1/2)`, and hence an
`O_K(delta^{-1/2}sqrt(a)e^{aY})` upper bound for `W` on compacts with
`|Im z|<=Y`. This generic estimate grows exponentially in `a`; it does not
prove a normal-family bound, but also does not show actual growth or rule
out cancellation. For anchored ratios it gives no control without a lower
bound on the value at the anchor. The associated-form/operator facts and
form-core theorem are imported, not reproved from Suzuki's source. Exact
derivations and limitations: `research/operators/B3-90-fredholm-evaluation-bound.md`
and `research/operators/B3-91-riesz-deficiency-domain-audit.md`. Next seek
cancellation-sensitive estimates for `T_a^{-1}e^{±x}`.

### PWPB-03.103 — Zero-shift projective-limit obstruction

Assume RH. Suzuki's local Weil explicit formula gives the exact boundary
function in terms of the local reproducing kernel, while the newer local
canonical-system paper proves `J_a(w,z)/J_a(0,0) ->
conjugate(A_infinity(w))*A_infinity(z)` locally uniformly. Substitution into
the boundary formula shows that along every phase-convergent subsequence,
`W(a,theta(a);z)/J_a(0,0)` tends to a constant times
`A_infinity(z)*((z-i)+exp(i theta_0)(z+i))`. This is incompatible with the
proposed `xi/(xi+xi')` target up the imaginary axis: the latter tends to zero,
whereas `A_infinity` grows and the linear factor is either constant or
grows. Hence no phase choice and no scalar normalization of the `lambda=0`
family produces the proposed projective limit, conditional on RH and the
imported local-kernel theorem. Other moving spectral shifts and Suzuki's
unrestricted analytic normalization are not ruled out. Full derivation and
limits: `research/operators/B3-92-zero-shift-projective-obstruction.md`.
Next analyze whether `lambda(a)<lambda_a` can change this limiting RKHS
geometry.

### PWPB-03.104 — Stability under subcritical spectral shifts

Assume RH and compare `R_{a,lambda}=(A_a-lambda)^{-1}` with
`R_{a,0}=A_a^{-1}`. Functional calculus gives a relative operator error
bounded by `epsilon/(1-epsilon)` for `epsilon=|lambda|/lambda_a<1`.
Applying this to the exponential vectors that represent Fourier evaluation,
and using the compact-local diagonal bound from Suzuki's zero-shift kernel
limit, proves that whenever `|lambda(a)|/lambda_a->0`, the shifted kernels
have the same locally uniform rank-one limit. Therefore a successful scalar-
normalized projective approximation must avoid every subsequence on which
this ratio tends to zero; its liminf must be positive. This does not decide
the critical or supercritical regimes. Full proof and constants:
`research/operators/B3-93-subcritical-shift-stability.md`. Next study a
nonzero limiting shift ratio.

### PWPB-03.105 — Stability under uniformly equivalent shift metrics

Assume RH. Represent the zero-shift evaluation kernel as the Gram kernel of
vectors `x_{a,z}=A_a^{-1/2}e_{\bar z}`. The normalized kernel limit implies
`x_{a,z}` approaches `conjugate(A_infinity(z))*x_{a,0}` in norm relative to
`sqrt(J_{a,0}(0,0))`, locally uniformly in `z`. If
`lambda(a)/lambda_a` lies in a compact interval `[-M,1-epsilon]`, the
relative resolvent multiplier `(I-lambda(a)A_a^{-1})^{-1}` is uniformly
bounded above and below. Replacing each evaluation vector by its rank-one
approximation inside this equivalent metric proves that the shifted kernel,
normalized at zero, has the same rank-one limit. Thus all shift ratios with
an interior compact subsequence inherit B3-92's incompatibility with the
target. Only the positive-edge and far-negative regimes can evade this
obstruction. Full Hilbert-space argument:
`research/operators/B3-94-uniformly-equivalent-shift-obstruction.md`.
Next study the positive-edge regime where the resolvent may isolate the
ground state.

### PWPB-03.106 — Positive-edge ground-state dominance criterion

For `lambda(a)->lambda_a^-`, write `delta_a=lambda_a-lambda(a)` and let
`gap_a` be the gap to the next distinct eigenvalue. The resolvent splits
exactly as `delta_a^-1 P_a + R_a^perp`, with
`||R_a^perp||=(gap_a+delta_a)^-1`. This gives an exact decomposition of the
Fourier-evaluation kernel into a ground-eigenspace Gram kernel and a
remainder. A necessary-and-sufficient test for remainder negligibility at
the ground-anchor scale is recorded, with a sufficient spectral-gap bound
for compact evaluation sets. Applying it would require the ground overlap
at the anchor and a gap strong enough to dominate the exponential aperture
factor. The audited sources provide neither bound for large `a`; the
ground-state comparison remains open. Full criterion and source audit:
`research/operators/B3-95-ground-state-edge-criterion.md`. Next study the
far-negative shift regime as a distinct route.

### PWPB-03.107 — Exponentially large negative shifts

Assume RH. The local Weil form energy of zero-extended exponential
evaluation vectors is `O_K(a^2 exp(2aY))`. If
`limsup log L(a)/a>0`, a subsequence satisfies `L(a)>=exp(ca)`; on
compacts of height `Y<c/2`, the form-energy estimate makes
`L(A_a+L)^-1` converge to the identity on the evaluation vectors. The
resulting kernel is the finite-interval L2 Gram kernel there. Its boundary
function has asymptotic shape `i exp(i theta)e^a e^{-iaz}`, forcing anchored
ratios at different imaginary heights to zero or infinity. Hence any
negative shift that could yield the target must satisfy
`limsup log L(a)/a<=0`. Subexponential negative shifts remain open. Full estimates and scope:
`research/operators/B3-96-superexponential-negative-shift-obstruction.md`.
Next study subexponential shifts with `L(a)/lambda_a->infinity`.

### PWPB-03.108 — Necessary spectral cutoff for negative shifts

For `lambda=-L`, the zero-shift rank-one approximation implies that any
projective family with a different limit must have
`J_{a,-L}(0,0)/J_{a,0}(0,0)->0`; otherwise a subsequence retains the B3-92
rank-one shape. The ratio is exactly the expectation of `mu/(mu+L)` under
the inverse-weighted spectral measure of the constant function. Under RH,
`Q_W^a(1)<=4 ell_infinity`; form Cauchy–Schwarz and the operator bound
`(A_a+L)^-1<=L^-1I` yield

    2a/L * (1+2 ell_infinity/(aL))^-1
      <= J_{a,-L}(0,0) <= 2a/L.

Thus the necessary cutoff condition is automatically met if `aL->infinity`,
including many subexponential scales. This only controls the anchor value;
the off-diagonal kernel may be larger on the `o(J_{a,0}(0,0))` scale and
remains unresolved. Full derivation: `research/operators/B3-97-necessary-spectral-cutoff.md`.
Next estimate the off-diagonal residual in the shifted RKHS norm.

### PWPB-03.109 — Exact transverse determinant criterion

The shifted kernel is the Gram kernel of
`v_z=(A_a+L)^(-1/2)e_{bar z}`. Its exact two-point Gram determinant obeys

    d*K(z,z)-|K(0,z)|^2 = d*||(I-P_0)v_z||^2,

where `d=K(0,0)` and `P_0` projects onto the anchor vector. Under the
zero-shift decomposition, the transverse component is exactly
`(I-P_0)M^(1/2)r_z`, with `M=A_a(A_a+L)^(-1)`. Hence rank-one collapse is
equivalent to the transverse residual being `o(sqrt(d))` uniformly on
compacts. The available source estimate is only `o(sqrt(m_a))`; because
`d/m_a->0` on `aL->infinity`, it does not decide the question. The elementary
resolvent bound also loses an exponential aperture factor. This closes the
bounded reduction but leaves existence or absence of a second channel open.
Details: `research/operators/B3-98-shifted-determinant-criterion.md`.
Next audit the finite-interval inverse-compression spectral correspondence
for multiplicity loss and possible arithmetic augmentation; see
PWPB-03.110 in the backlog.

### PWPB-03.110 — Finite spectral correspondence and multiplicity scope

Scoped audit of Suzuki arXiv:2610.32704v1 confirms that Theorem 3.3's
inverse-compression proof identifies a distinguished local extension, and
Theorems 1.1–1.2 give monotone convergence to the distinct zero ordinates
and a locally uniform product over distinct zeros. In `ell^2(Gamma,m)`,
each distinct ordinate is one coordinate and one eigendirection; the
multiplicity weight changes the norm but not the geometric dimension. The
factor `G=prod (1-z^2/gamma^2)^(m_gamma-1)` accounts for the difference
between the distinct-zero product and xi. The finite scalar operator is a
rigorous conditional spectral model of the set, but does not provide a
multiplicity-sensitive arithmetic operator. The proof audit imports the
source's global sampling, form-core, boundary-classification and de Branges
theorems; no complete independent source audit is claimed. Details:
`research/operators/B3-99-finite-spectral-correspondence-audit.md`.
Next derive the exact matrix-valued residue-rank condition for any proposed
finite-order canonical-system lift, and test it against available arithmetic
data without assuming zero simplicity.

### PWPB-03.112 — Audit of the RH-conditional rank-one kernel limit

Theorem 8.2's global rank-one kernel limit is supported by the audited
steps: dominated canonical-product convergence; a finite spectral-series
bound that makes `U_(a,12)` a normal family on the entire plane; upper
half-plane Weyl convergence plus the identity theorem; a weighted-average
lemma for the remaining fundamental-matrix entries; and a divided-difference
argument that includes diagonal kernel pairs. The limiting matrix has a
nonvanishing column and a rank-one row factor. No gap was found in this
passage given the source inputs. The ordered spectral convergence,
canonical-system integral identities and local spectral formula remain
imported; no rate is supplied, so the smaller shifted residual scale in
PWPB-03.109 remains open. Full scoped audit:
`research/operators/B3-100-audit-rank-one-kernel-limit.md`.
PWPB-03.111 is retired as redundant with B3-15, B3-58, B3-61–64 and B3-99.
Next derive an explicit canonical-product error in terms of the local
zero-convergence modulus and trace how the missing Weyl-tail rate affects
the shifted residual; see PWPB-03.113.

PWPB-03.113 result: define `D_a=sum_n(gamma_n^-2-gamma_(a,n)^-2)` and
`P_r=prod_n(1+r^2/gamma_n^2)`. Then
`||A_a-A_infinity||_r<=r^2P_rD_a`. For the finite spectral series define
`C_a=sum_n|2/(gamma_(a,n)^2J_a(gamma_(a,n),gamma_(a,n)))
-2m_(gamma_n)/gamma_n^2|`. Pointwise weight and total mass convergence give
`C_a->0` by Scheffe, and
`||U_(a,12)-Q_xi A_infinity||_r<=rP_rC_a+r^3P_r ell_infinity D_a`.
Weighted averages have error at most the initial-segment integral divided
by `m_a` plus the uniform tail modulus. The cited sources supply convergence
but no aperture rates. Hence no conclusion on the `a/L` shifted residual
scale follows. Details: `research/operators/B3-101-quantitative-kernel-error-moduli.md`.
Next independently derive the prime-side screw transform in B3-41 from the
explicit arithmetic formula, auditing convergence and normalization.

### PWPB-03.114 — Independent derivation of the prime-side screw transform

Starting from Suzuki's explicit arithmetic formula for `Psi(t)`, the
termwise transform is correct on `Im z>1/2`. Prime interchange follows from
`y^-2 sum Lambda(n)n^(-(y+1/2))<infinity`; the Hurwitz–Lerch series has
summable absolute integrated terms `O_y(k^-2)`. Recombination gives exactly
`-z^-2 xi'/xi(1/2-iz)`, and `g=-Psi` yields `-i Q_xi/z^2`. The Hadamard
zero-side identity independently checks sign and convergence, but is not used
in the arithmetic derivation. This verifies a known transform and adds no
operator or RH result. Details:
`research/operators/B3-102-prime-screw-transform-derivation.md`.
Next investigate whether the prime-side screw function admits an RH-independent
positive-kernel or canonical-system realization without importing zero
locations.

### PWPB-03.115 — Small-shift Cayley limit and alternate boundary spectrum

The broad positive-kernel proposal is already covered by B4-01 as Lagarias's
RH-equivalent Pick criterion, so it is not repeated. A sharper connection
was derived from Suzuki's shifted inner family. Under RH,
`M_omega=i omega(1+Theta_omega)/(1-Theta_omega)` is Herglotz and
`M_omega -> -1/Q_xi` locally uniformly on `C+`, with compact-local error
`O(omega^2)`. Swapping the endpoint boundary maps of B3-14 changes the
prime-defined Weyl function `Q_xi` to exactly `-1/Q_xi`; its atoms lie at the
simple interlacing zeros of `Q_xi` and have masses `1/Q_xi'(lambda)`. This
is a conditional scalar Weyl-function bridge, not convergence of the
underlying Hamiltonians. Full derivation and limits:
`research/operators/B3-103-small-shift-clark-limit.md`.

Next determine whether the Cayley/Weyl convergence can be lifted to
canonical-system transfer matrices or Hamiltonians, at least on finite
intervals, and specify exactly which local uniform integrability or
normalization hypotheses are missing. Keep the RH premise explicit.

### PWPB-03.116 — De Branges continuity for the small-shift family

Eichinger–Lukić–Simanek (Annals of Mathematics 203 (2026), Theorem 3.1)
proves that, for trace-normalized half-line canonical systems, locally uniform
convergence of Herglotz Weyl functions is equivalent to convergence of
Hamiltonian primitives, fundamental matrices, and canonical kernels. Applying
this to B3-103 shows that the unique trace-normalized systems associated with
`M_omega` converge on finite intervals to the one associated with
`-1/Q_xi`. This is boundary-equivalent to the prime-defined system with
swapped endpoint maps. It does not identify these Cayley systems with
Suzuki's explicit `Theta_omega` Fredholm systems; no explicit convergence
rate follows from the qualitative inverse theorem. The application remains
RH-conditional. Details: `research/operators/B3-104-debranges-continuity-small-shift.md`.

Next seek quantitative inverse-spectral stability on finite intervals. In
particular, determine whether B3-103's `O_K(omega^2)` Weyl error can be
strengthened on high-imaginary spectral rays enough to invoke a local inverse
theorem and yield an explicit Hamiltonian-prefix error.

### PWPB-03.117 — High-energy obstruction to local inverse stability

The proposed direct use of Langer–Woracek's local inverse theorem fails for
the Cayley family. For each fixed `omega>0`, `Theta_omega(iy)->0` as
`y->infinity`, so `M_omega(iy)->i omega`; meanwhile
`M_0(iy)=-1/Q_xi(iy)->0`. Hence `M_omega-M_0->i omega`, which cannot meet
the theorem's exponentially decaying high-energy closeness hypothesis. This
does not obstruct the qualitative trace-normalized convergence of B3-104,
nor rule out another quantitative method. Full calculation and source limits:
`research/operators/B3-105-high-energy-rate-obstruction.md`.

Next derive pointwise small-shift asymptotics for the Clark atoms of
`M_omega`: locations solving `Theta_omega=1` and their positive masses near
each zero of `Q_xi`. Keep the statement local to finite collections of
interlacing eigenvalues unless uniform spacing and derivative estimates are
proved.

### PWPB-03.118 — Local Clark-atom asymptotics

Under RH, for each fixed simple real zero `lambda` of `Q_xi`, the equation
`Theta_omega=1` has a unique nearby real solution and the corresponding
`M_omega` atom satisfies

    lambda_omega = lambda + omega^2 Q_xi''(lambda)/(6Q_xi'(lambda))
                   + O_lambda(omega^4),
    c_omega = 1/Q_xi'(lambda) + O_lambda(omega^2).

The derivation uses the even analytic quotient
`[log xi(s+omega)-log xi(s-omega)]/(2omega)`, the implicit-function theorem,
and the residue at the Cayley pole. Uniformity is only asserted over any
fixed finite set of gaps, not as the zero height grows. This is a local
spectral asymptotic, not RH-independent and not a new operator construction.
Details: `research/operators/B3-106-local-clark-atom-expansion.md`.

Next determine what zero-spacing, derivative, and complex-neighborhood
estimates would be needed to make these expansions uniform for growing
spectral windows; attempt to derive any such bounds from the product and
known zero-counting estimates without numerical zero input.

### PWPB-03.119 — Growing-window uniformity of Clark atoms

Every fixed finite set of interlacing gaps admits uniform constants by
minimizing the individual implicit-function radii and maximizing the
remainders. A diagonal choice therefore gives some non-effective
`T(omega)->infinity` with uniform expansions below `T(omega)`. No explicit
growth rate follows from pointwise estimates plus Riemann–von Mangoldt
counting: a symmetric real canonical product can preserve that counting law
while containing arbitrarily close zero pairs, forcing arbitrarily small
implicit-function radii for its logarithmic derivative. This is a limitation
of those general inputs, not a counterexample involving zeta. No numerical
zero or RH claim is made. Details:
`research/operators/B3-107-growing-window-atom-range.md`.

This closes the small-shift scalar-Weyl subcampaign. Pivot next to whether an
arithmetic local Weil form can supply a multiplicity-sensitive matrix Weyl
function without zero data, starting from the existing prime-feature rank
obstructions.

### PWPB-03.120 — Unbounded-feature escape test

The scalar-compression rank obstruction does not depend on boundedness once
the feature map is defined on the simple eigenstate and its positive Gram
atom is finite. Restricting any linear map to a one-dimensional eigenspace
still gives one channel vector, hence an outer-product atom of rank at most
one. A partially defined feature that omits the eigenstate supplies no atom
there; filling that gap by extra channels is additional spectral data.
Details: `research/operators/B3-108-unbounded-feature-rank-obstruction.md`.
This retires singular/unbounded observations of the existing scalar state as
a way to obtain variable geometric multiplicity. It does not exclude a new
arithmetic Hilbert space or a genuinely matrix-valued local Weil form. Next
formulate a positive arithmetic channel core whose extra states arise before
the spectral decomposition, or give an exact positivity/domain obstruction.

### PWPB-03.121 — Cluster rank under moving arithmetic features

For a bounded-mass cluster of rank-one atoms collapsing to one ordinate,
locally equicontinuous channel features have a rank-at-most-one matrix limit.
Rank can grow only if feature directions change on the shrinking cluster
scale or their norms become unbounded. For moving prime phases this exposes
the scale product `delta_a log p_a`; its required control depends on the
actual cluster width `delta_a`. This is an abstract sharp lemma, not yet an
application to Suzuki's finite-window spectrum. Details:
`research/operators/B3-109-equicontinuous-cluster-rank-obstruction.md`.
Next determine from the source's finite-window eigenvalue/weight estimates
whether any zero-independent prime scale can produce controlled directional
variation without destroying positivity or finite matrix mass.

### PWPB-03.122 — Moving-prime scale test in the source local model

The proposed `delta_a log p_a` escape is unnecessary in the existing scalar
local-operator model. Under Skelly's Hypothesis 1.5 and Theorems 1.6–1.7, a
fixed isolating neighborhood of each distinct zero contains exactly one
simple local eigenvalue branch for all sufficiently large windows. A
moving-feature Gram atom on that eigenspace is still rank one, even when its
feature oscillates or is renormalized; only the atom's trace weight tends to
the analytic multiplicity. Details: `research/operators/B3-110-moving-features-local-branch-obstruction.md`.
This retires moving-prime features of the source scalar local operator as a
geometric-multiplicity lift. It relies on the cited local eigenvalue
bijection and does not independently audit the full source proof. Next
require genuinely enlarged arithmetic states before spectral decomposition.

### PWPB-03.123 — Positive prime-correlation kernel falsification

Tested the concrete PSD symbol `B(t)=[[1,phi(t)],[conj(phi(t)),1]]`, where
`phi(t)` is a positive convex combination of prime phases
`exp(i t log p)`. For support on at least two primes, rank one occurs only
on an arithmetic progression with `O(T)` points up to height `T`, whereas
Conrey plus Riemann–von Mangoldt give `Omega(T log T)` distinct simple zero
ordinates. Under RH the exact rank-one requirement at all simple zeros is
therefore impossible. With at least three prime phases, the only rank-one
point is `t=0`. One-prime support has constant rank one and cannot address
multiple zeros if any exist. This is a scalar spectral-measure postprocessing
test, not a matrix Weil form. Details:
`research/operators/B3-111-prime-correlation-matrix-kernel-test.md`.
Next require a genuinely enlarged arithmetic core, not another fixed finite
Gram symbol.

### PWPB-03.124 — Countable positive prime-phase extension

Extended the preceding rank calculation to countably many prime phases with
arbitrary positive summable coefficients of total mass one. Equality in the
triangle inequality forces all supported prime phases to align; any two
distinct supported primes therefore confine rank-one points to one
arithmetic progression, with only `O(T)` points up to height `T`. This still
cannot cover the `Omega(T log T)` simple zero ordinates under RH. Three
supported primes give only `t=0`. No finite-type or numerical input is used.
The result concerns the spectral symbol; for infinite support, the translated
test sum may leave the local compact-support domain, so it is not a
construction or no-go for all prime-side forms. Details:
`research/operators/B3-112-summable-prime-phase-rank-obstruction.md`.
Next change the architecture to a non-translation-invariant arithmetic core
or find a different positivity mechanism.

### PWPB-03.125 — Independent audit of the global Weyl-limit step

Reconstructed Suzuki Proposition 7.2's transfer and half-line limit under
RH. The interval transfer is `U_a^{-1}U_b`; right boundary parameter zero
gives its `12/22` quotient. Since `det H=1`, the trace coordinate has length
at least `2(b-a)`, so the normalized tail is a true half-line and the cited
limit-point theorem applies. Pointwise Weyl convergence upgrades to local
uniform convergence by Cayley transforms and Montel's theorem. No sign,
transfer, or endpoint mismatch was found. The global screw/Weyl identity,
Hamiltonian recovery theorem, and classical limit-point result remain
imported. Details: `research/operators/B3-113-suzuki-global-weyl-limit-audit.md`.
Next focus on a genuinely enlarged arithmetic channel core; the outstanding
operator gap is multiplicity rather than this scalar Weyl-limit step.

### PWPB-03.126 — Prime-dependent gauge-channel test

Tested the nonconstant position-space prime phase
`M_p(f_1,f_2)=(f_1,e^(ix log p)f_2)` and the pulled-back form
`q_a(M_p f_1)+q_a(M_p f_2)`. Under the source's local positivity and
closure, this form remains positive and closed, but `M_p` maps the core
bijectively onto two scalar copies. Its differentiation extension is
unitarily equivalent to the direct sum and has constant geometric
multiplicity two. The phase only changes coordinates and the conjugated
boundary domain compensates its differential shift. Thus this natural
non-translation-invariant candidate does not give variable multiplicity.
Details: `research/operators/B3-114-prime-gauge-channel-pullback.md`.
Next test a non-congruence coupling; positivity and the zeta spectral
identity must then be established independently.

### PWPB-03.127 — Off-diagonal prime-shift cross-channel test

Defined the arithmetic cross form
`Q_W(f_1)+Q_W(f_2)+2 lambda Re W(f_1*tilde(tau_log(p) f_2))`.
Under RH its spectral matrix has eigenvalues `1+lambda` and `1-lambda`.
For `|lambda|<1` it is a translated, constant-matrix coupling of two scalar
forms and has constant rank two; at `|lambda|=1` it quotients to one scalar
copy and has constant rank one; outside that range it is indefinite. Thus
the most direct off-diagonal prime term preserves positivity only by
remaining a gauge/tensor construction and cannot encode variable
multiplicity. Details: `research/operators/B3-115-prime-shift-cross-channel-form.md`.
Next require channel dependence that is not a translated constant congruence,
and test it directly for negative directions and closability.

### PWPB-03.128 — Metric-change versus quotient-fiber criterion

Derived a general spectral-theorem criterion for channel designs. A bounded
strictly positive metric change, or any unitary/congruence transport of the
generator, preserves spectral multiplicity. If the same generator is kept
self-adjoint under the new metric, that metric must strongly commute with
the generator and decompose fiberwise. Variable multiplicity without
changing eigenvalues is possible only after quotienting by a reducing
semidefinite spectral subbundle; its fiber rank is exactly the resulting
multiplicity. This identifies the necessary arithmetic object but does not
construct it. Details:
`research/operators/B3-116-metric-quotient-multiplicity-criterion.md`.
Next ask whether the prime-side local Weil form can construct such a
reducing semidefinite field without encoding the zero set by hand.

### PWPB-03.129 — Scalar spectral commutant audit

The scalar prime-defined spectral representation is multiplicity one even
when its atom at a zero has mass `m_gamma`. Its bounded commutant consists
of scalar multiplication fields; a positive quotient can retain or delete
each one-dimensional atom but cannot make a higher-dimensional fiber. On
`r` copies, a matrix-valued reducing field could have variable rank, but the
scalar trace measure does not determine that field (B3-61). Therefore any
same-spectrum geometric multiplicity lift must add arithmetic channels
before scalar spectral decomposition, or insert a zero-dependent projection.
Details: `research/operators/B3-117-commutant-of-scalar-weil-spectrum.md`.
Next test a specified non-congruence positive matrix form on the arithmetic
test core; do not revisit scalar commuting post-processing.

### PWPB-03.130 — Independent audit of the global screw/Weyl equivalence

Audited Suzuki arXiv:2206.03682v4, Theorems 1.1–1.2, at the transform,
growth, and implication-chain level. For `g=-Psi`, the prime-side transform
is `+xi'(1/2-iz)/xi(1/2-iz)/z^2`, exactly `-i Q_xi(z)/z^2` for
`Q_xi=i xi'/xi(1/2-iz)`. The growth estimate justifies the transform in the
stated half-plane. On `z=iy`, the logarithmic derivative asymptotic gives
`Q_xi(iy)/y -> 0`; the cited Krein–Langer correspondence and Lagarias
criterion then give both implications of the RH/screw equivalence. Identity
theorem continuation handles the converse from the transform half-plane to
the meromorphic `Q_xi` on C+. No sign, convergence, or continuation gap was
found. The classical correspondence, transform uniqueness, Lagarias
criterion, and Suzuki Theorem 1.1 remain imported, so this is a bounded
source-chain audit rather than a proof of those inputs. Details:
`research/operators/B3-118-global-screw-weyl-identity-audit.md`.
The arXiv metadata has a preserved date discrepancy (record v4: 2023-05-30;
HTML title block: “Version of August 24, 2026”). Next return to the
non-congruence matrix-form campaign; the global screw identity is consistent
and no longer the immediate uncertainty.

### PWPB-03.131 — Two-prime Gram channel candidate (retired)

Tested the explicit zero-independent form
`Q_W(f_1+tau_log(2) f_2)+Q_W(f_1+tau_log(3) f_2)`. Under RH its matrix
symbol is `T(t)^*T(t)` with rows `(1,e^(it log 2))` and
`(1,e^(it log 3))`. Its rank is one exactly when
`t log(3/2) in 2 pi Z`, and two elsewhere. Conrey's simple-zero density
gives `Omega(T log T)` simple zero ordinates, while the rank-one progression
has `O(T)` points. Hence this candidate assigns rank two to infinitely many
simple zeros and fails multiplicity matching. With
`c=log(sqrt(6))`, `d=log(sqrt(3/2))`, and
`g_±=(f_1±tau_c f_2)/sqrt(2)`, direct expansion gives
`q=Q_W((I+tau_d)g_+)+Q_W((I-tau_d)g_-)`. So a constant channel rotation
and common translation reduce it to two scalar translation filters; the
variable rank is filter degeneracy, not an intrinsic matrix interaction.
B3-64 already proves the stronger fixed finite-type obstruction; this note
checks the concrete form and exceptional set, not a new theorem. Details:
`research/operators/B3-119-two-prime-Gram-channel-test.md`.

### PWPB-03.132 — General positive-definite phase correlation

Extended the positive phase-rank obstruction from summable atomic prime
phases to the characteristic function of any probability measure on `R`.
The rank-one set is a closed subgroup: either all of `R` for a point mass,
or a set with only `O(T)` points up to height `T`. Thus every nontrivial
stationary two-channel correlation has rank two at infinitely many simple
zeta ordinates under RH and cannot match analytic multiplicity. The point
mass case is constant rank one and remains compatible with a hypothetical
simple spectrum, but cannot match any multiple zero. Details:
`research/operators/B3-120-positive-definite-correlation-rank-obstruction.md`.
This is a model-class obstruction, not a no-go for nonstationary or general
operator-valued forms. Next investigate whether local nonstationary
matrix-valued Weil kernels can retain an exact self-adjoint spectral
correspondence without collapsing to a scalar measurable quotient.

### PWPB-03.133 — Nonstationary gauge and scalar-pullback kernels (candidates retired)

Tested `q_p(f,g)=Q_W^a(L_p f,L_p g)` with
`L_p(f_1,f_2)=exp(i x^2 log p)f_1+f_2`. Its kernel depends separately on
both test locations and is prime-labelled. Conditional on the scalar local
Weil form being closed and nonnegative, the pullback is closed and
`C_c^infinity(-a,a)^2` is a form core, by explicit smooth approximation
using the bounded map `L_p`. Since `L_p` surjects onto the scalar test core,
the quotient completion is exactly one scalar Weil-form space (modulo its
radical if semidefinite). Therefore the induced spectral parameter is just
the scalar one with multiplicity one. This candidate's nonstationary kernel
is a coordinate pullback, not a matrix lift. Full derivation:
`research/operators/B3-122-nonlinear-prime-gauge-kernel.md`.

Also tested the unitary matrix multiplier
`U(x)=2^(-1/2)[[e^(ix^2 log 2),e^(ix^2 log 3)],
[e^(ix^2 log 2),-e^(ix^2 log 3)]]`. Its local two-variable kernel is
nonstationary, Hermitian and prime-labelled. Smooth multiplier estimates on
`H^log(-a,a)^2` give a form-core-preserving unitary equivalence to two scalar
local Weil forms. The associated form operator is unitarily conjugate to
`A_a ⊕ A_a`, and the canonical differentiation extensions have exactly
double local eigenspaces. Suzuki's local spectral weights are duplicated in
the limit; no operator convergence or multiplicity-sensitive global limit
is inferred. Details: `research/operators/B3-123-nonstationary-unitary-matrix-gauge.md`.

On the scalar atomic model, a separate positive rank-one nonstationary metric
`P=I+eta|v><v|`, with `v(gamma)=e^(i gamma log 2)/(1+gamma^2)`, fails to
leave the multiplication operator `M_gamma` symmetric: its off-diagonal
matrix entries violate `(gamma-delta)P_(gamma,delta)=0`. Transporting the
operator to the new metric is only unitary equivalence and preserves
multiplicity. This is the explicit spectral-side obstruction in B3-121,
specializing B3-116.

The broader search remains open: find or obstruct a nonstationary
prime-defined positive matrix kernel that does not factor through a scalar
surjection or an equivalent finite direct sum, and prove its spectral
operator correspondence. Continue with PWPB-03.134 in the backlog.

### PWPB-03.134 — Nonlinear stacked graph and common-generator obstruction

Tested the explicit two-output candidate `J_p f=(f,U_p f)` with
`U_p f(x)=exp(i x^2 log p)` and form
`q_p(f)=Q_W^a(f)+Q_W^a(U_p f)`. Under the stated RH/local Weil hypotheses,
the smooth multiplier bounds make the pullback positive and closed, with
form space isometric to the closed graph of `U_p`. But the graph fails the
necessary invariance condition for the common generator:
`(D direct_sum D)J_p-J_pD=(0,-2x log(p)U_p)`, where `D=i d/dx`.
Thus the common generator cannot be restricted to this graph to obtain a
self-adjoint realization. The associated operator for `q_p` on the original
`L^2` space is different, and no zeta-zero correspondence for it is known.
This is a scoped obstruction, not a general no-go. Full derivation and
limitations: `research/operators/B3-124-nonlinear-graph-invariance-obstruction.md`.
The form-associated operator and first min-max analysis are recorded in the
follow-up below; its direct zero-matching status is resolved by the growth
obstruction in the disposition section.

Follow-up: the (L^2) operator is the closed-form sum
`C_p=A_a+U_p^*A_aU_p`, where `A_a` is the operator associated with one local
Weil form. Under compact embedding of the form domain into `L^2`, it has
compact resolvent and satisfies the exact min-max bound
`lambda_n(C_p) >= 2 lambda_ceil(n/2)(A_a)`, equivalently
`N_Cp(E) <= 2 N_Aa(E/2)`. A two-dimensional swap example falsifies the
tempting stronger same-index bound. This constrains the candidate spectrum
but supplies no zero correspondence. Details and hypotheses: B3-125.
The matrix coordinate model is an exact characterization, but the growth
obstruction below retires the candidate's direct fixed-window eigenvalue
interpretation. The broader nonlocal/operator search remains open.

Second follow-up: transport Suzuki's local Fourier evaluation isometry to
`ell2(Gamma_(a,theta))`. The `L2` inclusion has compact Gram operator `G`,
while the prime multiplier becomes bounded `V_p`; the form-sum operator is
the generalized eigenproblem `(I+V_p^*V_p)x=lambda Gx`. Equivalently its
eigenvalues are reciprocals of those of the compact positive operator
`(I+V_p^*V_p)^(-1/2) G (I+V_p^*V_p)^(-1/2)`. A two-dimensional exact check
confirms the congruence and reciprocal direction. This is an exact
coordinate characterization, not a zero correspondence. Full derivation:
B3-126.

### PWPB-03.134 disposition — finite smooth pullbacks retired for direct matching

Using the source's equivalence of the local Weil form norm with the
`H^log(-a,a)` norm, a sine trial subspace and Jensen/Plancherel give
`lambda_n(C_p)=O(log n)` for the B3-124 form sum. The argument extends to any
fixed finite channel dimension and any finite family of smooth matrix
multipliers, provided the pulled-back form is closable and its associated
operator has compact resolvent. In that class, `lambda_n=O(log n)`, whereas
positive zeta ordinates satisfy `gamma_n~2 pi n/log n`; so no such fixed-window
operator can have the ordinates as its direct eigenvalue sequence. This
closes the tested direct-spectrum class, not a general operator search: the
constants are not uniform in the window, and first-order, nonlocal,
transformed, or renormalized-limit constructions remain open. Full proof and
sources: B3-127–128.

### PWPB-03.135 disposition — local spectral-weight stability

The local weights `J_a(gamma_a,gamma_a)^(-1)` converge to `m_gamma` in
Suzuki's local-to-global theorem. B3-129 derives a finite-window error bound
from Riesz projection perturbation. Suzuki's Theorem 1.1 bounds reciprocal
ordinate error by `epsilon_a=||Pi_a C Pi_a-C||`; the resulting weight error
is bounded by `epsilon_a` times explicit constants involving the global
inverse spectral gap and a test function. A two-point model proves that no
projection rate uniform in a closing spectral gap is possible. B3-130
identifies `||Pi_a C Pi_a-C||_(HS)^2=2D_a`, where
`D_a=sum_n(gamma_n^(-2)-gamma_(a,n)^(-2))`; equivalently, a local kernel
diagonal deficit gives the same bound. The source proves only qualitative
`D_a->0`; no aperture-dependent rate is supplied. This completes the
bounded stability analysis, not a rate theorem. Details: B3-129–130.

### PWPB-03.136 disposition — square-free reciprocal-square approximation

For each window, the local product gives
`S_a=sum_n gamma_(a,n)^(-2)=-W''(a,pi;0)/(2W(a,pi;0))`, and the local-to-global
theorem gives `S_a` increasing to
`S_dist=sum_n gamma_n^(-2)` over distinct positive ordinates. B3-131 derives
the conditional tail decomposition and scoped abstract
counterexample in B3-131. The local curvature is an exact prime-side
approximant to the square-free sum, but the first N local ordinate
displacements remain without an aperture rate. The multiplicity-weighted xi
curvature differs by `sum (m_gamma-1)/gamma^2`. Compactness and nested density
alone imply no universal rate, even on an abstract positive Hilbert–Schmidt
model with the same first-order eigenvalue scale; this says nothing decisive
about Suzuki's arithmetic spaces. No effective rate or multiplicity result.

### PWPB-03.137 disposition — local phase-pi spectral flow

Suzuki arXiv:2611.33001v1 §§1, 5 and Proposition 5.5 identify phase-pi
ordinates as simple zeros of `A_a(z)=U_{a,22}(z)`. The simple-zero derivative
and canonical Lagrange identity give
`gamma_(a,n)'=-gamma_(a,n) kappa(a)^(-1) B_a(gamma)^2/I_(a,n)`, with
`I_(a,n)=integral_0^(L_a) y^T H_tr y dx>0`, `y=(-B_x,A_x)`. The `H=I`
constant-system check yields the exact root derivative `-gamma/a`, and the
sign agrees with local monotonicity. This is an exact local spectral-flow
identity, but the cited source gives no usable bound on its quotient and no
aperture rate follows. Derivation: B3-132. The formula does not prove a new
operator correspondence.

### PWPB-03.138 disposition — compact-aperture flow bound

B3-133 identifies the canonical Lagrange denominator with
`J_a(gamma,gamma)`, then uses `B_a(gamma)=gamma J_a(0,gamma)` and RKHS
Cauchy–Schwarz to obtain `|gamma'|<=gamma^3 kappa^-1 J_a(0,0)`. The local
Rayleigh estimate `J_a(0,0)<=2R/lambda_R` and Suzuki's
`kappa^-1 in L^infinity([r,R])` imply, for each fixed n,
`0<=gamma_(a,n)-gamma_(b,n)<=C_(r,R,n)(b-a)` on `r<=a<b<=R`, with
`C=(2R/lambda_R)||kappa^-1||_infinity gamma_(r,n)^3`. This is a conditional
finite-window bound; no explicit uniform control as `R->infinity` or `r->0`
is obtained. The denominator, kernel inequality, and Rayleigh estimate were
independently recombined from source equations. Details: B3-133.

### PWPB-03.139 disposition — global string form and spectral measure

B3-134 derives the finite-window weighted Sturm–Liouville form and compact
resolvent. B3-136 constructs the global string form in `L^2(dM)` with
Dirichlet trace at the finite infinite-mass endpoint and natural Neumann left
condition; the associated form is densely defined and closed. Using the
classical Krein-string spectral theorem (imported), the global operator has
simple eigenvalues `gamma^2`. Suzuki's RH-conditional Weyl identity gives
the exact spectral measure `sum 2m_gamma delta_(gamma^2)`; the factor 2 is
the `±gamma` pushforward, and `m_gamma` is weight, not geometric dimension.
B3-137 identifies the finite-window local curvature as
`Tr(L_a^(-1))=integral(ell_a-y)dM_a`; its limit is `sum distinct gamma^-2`.
The multiplicity excess is
`ell_infinity/2-Tr(L_infinity^(-1))=sum(m_gamma-1)/gamma^2`. These are
conditional results: the arithmetic coefficient is global only under the
RH-positive-form chain, and the core string spectral theorem is not
independently re-proved. Sources and derivations: B3-134–137; Suzuki
arXiv:2611.33001v1 §§7.3, 8.1 and Proposition 8.1. No novelty claim.

### PWPB-03.140 disposition — canonical/string domain bridge

B3-138 factors the first-order canonical operator as
`T=[[0,A],[A*,0]]`, with `A g=kappa g'` and
`A* f=-kappa^-1 f'`. Weighted integration by parts recovers the source's
left boundary line; the global infinite-mass string endpoint gives the
Dirichlet trace. The associated self-adjoint block operator has square
`AA* direct_sum A*A`. Since both kernels vanish, the polar factor of A is
unitary and intertwines the two squared sectors with operator-domain
equality. The string operator is therefore domain-unitarily equivalent to
one grading sector of the square of the source canonical operator, not
identical in component coordinates. Source Weyl and Krein-string spectral
theorems remain imported. Details: B3-138. No new zero correspondence or
multiplicity claim.

### PWPB-03.141 — Critical-aperture kernel and string degeneration (active)

Question: at the first aperture `a_*` where the local Weil form loses
positivity (if RH is false), does the bottom eigenvalue crossing create a
quantifiable pole in prime-side reproducing kernels and a diagnostic
degeneration of the local string? Suzuki arXiv:2611.33001v1 §3 and the
underlying local form results show qualitative kernel unboundedness; this
campaign seeks its precise operator-resolvent mechanism and what it does or
does not imply for the recovered Hamiltonian. Expected information gain: an
explicit rank-one leading pole under a simple isolated crossing, or a
counterexample showing the relevant kernel coordinates can miss the null
mode. Design: use spectral projection decomposition of `A_a^-1` near
`lambda_a=0`, analyze overlaps with `e_z`, propagate to `J_a(i,0)`,
`J_a(i,i)`, `kappa`, and string length/mass, and distinguish a simple from a
multiple crossing. Dependencies: continuity/differentiability of the local
operator family, a spectral gap above the ground state, and exact endpoint
conditions. Acceptance: prove a precise conditional asymptotic or a rigorous
non-implication with the missing overlap stated. Falsify with an abstract
null-vector overlap model before asserting kernel blow-up rates. Verify
against Suzuki's theorem and keep all conclusions conditional; no RH proof.

### PWPB-03.141 disposition — conditional pole and coordinate obstruction

B3-139 proves norm-resolvent continuity for the source's rescaled common-domain
family from the §6.4 decomposition: its uniformly bounded perturbations are
strongly continuous, and multiplication by a compact fixed resolvent turns
that convergence into norm convergence. If the first zero eigenvalue is simple
and isolated, Riesz projection decomposition gives
`lambda_a J_a(w,z) -> c_w conjugate(c_z)`, with `c_z` the evaluation overlap
of the critical null vector. The nonzero compactly supported null vector has a
nonzero Fourier transform at some real frequency, so at least one real
diagonal coordinate has a `1/lambda_a` pole under these hypotheses.

The pole is not forced in the fixed coordinates `J_a(i,0)` and `J_a(i,i)`
used by the local string normalization: their leading residues are respectively
`c_i conjugate(c_0)` and `|c_i|^2`. A compact-resolvent abstract crossing with
null vector orthogonal to both selected probes makes these coordinates finite
while another diagonal evaluation diverges. This is not an arithmetic Weil
operator model. Therefore no asymptotic for `kappa`, string length or mass is
proved; source simplicity and nonzero-overlap premises are not established.
Full statement and derivation: `research/operators/B3-139-critical-aperture-resolvent-pole.md`.

Literature refresh (2026-11-28): the current Alpöge–Claude reconstruction
status, dated 26 November, lists specific human-exposition gaps in theta-lift
normalization/odd transfer and other arithmetic inputs, and records corrections
to earlier arguments. It explicitly distinguishes this working reconstruction
from the kernel-checked Lean theorem and does not allege a defect in that formal
proof. This makes operator extraction from the lift/Gram data a live separate
question; no operator or zero correspondence follows from the RH theorem.
Source: https://github.com/jimjamzola/RH-Alpoge-Reconstruction/blob/main/docs/STATUS.md

## XCVII PWPB-03.142 — Boundary-Herglotz operator lead (bounded audit closed; 2026-11-28)

Public issue grwtsk/math#124, in updates through 2026-11-23, describes a
logarithmic boundary-Herglotz function and a self-adjoint multiplication
operator. The exact `XiBoundaryResolventMeasure.md` source is now retrieved at
its pinned commit. B3-142 hand-rederives its measure formula from standard
Hardy factorization and the paired Xi divisor product; the derivative sign,
lower-pole doubling and Poisson normalization check. Full Hardy-space growth
details and the derivation have not been machine checked or independently
reviewed by another mathematician. The measure definition itself uses only
the regularized critical-line boundary function. The real-coordinate
multiplier is self-adjoint; RH is equivalent to a gap and compact resolvent;
one off-line zero forces full real-line support; boundary-defined atom layers
recover integer multiplicities; and under RH the inverse-Hilbert–Schmidt and
`det_2` statements follow from classical zero counting and the paired
Hadamard product. This is a source-specific candidate model, not an RH proof.
Next independently audit the proposed one-moment inequality and error bound.
Prior-art check: Suzuki (2023), Theorem 1.2, already identifies
`Q_xi=i xi'/xi` as Nevanlinna exactly under RH and gives its conditional zeta
string. The candidate `M` reduces to `Q_xi` under RH; only the proposed
unconditional boundary correction is potentially distinct, with no novelty
claim. Full scope and derivation: `research/operators/B3-142-boundary-herglotz-spectral-audit.md`;
the positive-index moment error and general-measure falsification are in
`research/operators/B3-143-boundary-moment-error-audit.md`. The same coarse
coefficient bounds lower the stated `400` remainder constant to `<321`; no
moment equality has been established. B3-144 derives the exact `u_0-C_0`
logarithmic-integral identity and proves `0<=u_0-C_0<=2D`; the source's
640-bit interval was not independently replayed. This interval cannot settle
the exact moment equality. Next disposition this bounded candidate audit with
that limitation explicit, then resume the independent prime-defined/operator
extraction route. Source pins and acceptance conditions:
`research/operators/B3-141-boundary-herglotz-lead.md`.

## XCVII PWPB-03.4 follow-up — Common-domain theta-chain Gram (B3-145)

The exact pinned Lean source at
`lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207` defines the
composed lift `Theta_ϑ` from the fixed finite-dimensional `D.targetForms` to
a twist-dependent target. The positive Gram operator
`A_ϑ=Theta_ϑ†Theta_ϑ` acts on the common source space, and its determinant is
the positive `chainDeterminant ϑ`. The source's `exists_inner_chain_eq`
identifies its Gram form up to a scalar with a product of Rallis spherical
Hecke operators on that same source space. Thus a common-domain arithmetic
operator family exists, refining B3-140's scalar-relative-compression result.

The inspected source provides no additive complex spectral parameter, no
compatible limit as the finite data spaces grow, and no trace or determinant
identity whose divisor is the Xi zero divisor. The arithmetic twist is
discrete data; `det(A_ϑ)` is a nonzero chain volume used in the arithmetic
determinant inequality. Positivity and this determinant do not identify the
individual eigenvalues with zero ordinates. No numeric instance, new Lean
build, full source-proof audit, or novelty claim is included. The bounded
PWPB-03.142 boundary-Herglotz audit is closed at its conditional derivation
scope; the reported interval remains unreproduced. Next resume the pinned
prime-defined Suzuki canonical/string operator audit, focusing on whether
analytic multiplicities become geometric eigenspace dimensions or only Weyl
measure weights. Full source/API evidence: `research/operators/B3-145-theta-chain-gram-operator.md`;
correction to the earlier B3-140 wording is appended to
`research/operators/B3-140-theta-lift-relative-compression.md`.

## XCVII PWPB-03.4 follow-up — Trace-power multiplicity defect (B3-146)

A literature refresh on 2026-11-28 surfaced the version-1 note *A finite
arithmetic test for simplicity of the Riemann zeros, after Suzuki*, dated
2026-11-24 and deposited/in moderation at its workbench record. The PDF
explicitly discloses AI authorship/checking and that no human reviewed it; its
numeric identifier is not an arXiv record (`2611.00996` there is an unrelated
hep-ph paper). Zetral makes no priority or correctness claim.

The abstract trace argument has been independently rederived: under RH,
`S_k-tr|C|^(2k)=2Σ_(γ>0)(m_γ-1)γ^(-2k)` for the multiplicity-weighted Hilbert
space and scalar inverse-ordinate operator. Schatten contraction for finite
compressions gives a positive defect, and dense Hilbert–Schmidt convergence
plus `ℓ^(2k)` limits yields the first multiple ordinate as the supremum of
the inverse defect roots. Thus finite trace tests can in principle detect
finite-height multiplicity excess using arithmetic matrices, while the scalar
operator itself still has one-dimensional eigenspaces. This does not prove
global simplicity or resolve multiplicity as geometric dimension.

The new note's finite-element density proof remains unaudited. Its exact
deposited manifest and selected artifact hashes have been verified; the
enclosure source is vendored. B3-147 hand-checks the Gram and primitive matrix
formulas and reproduced all six claimed ball-arithmetic rows on Nix-backed
Actions. Full derivation and limits:
`research/operators/B3-146-trace-power-multiplicity-defect.md`.

## XCVII PWPB-03.4 follow-up — Arithmetic matrix audit (B3-147)

The paper's basis autocorrelation gives the four-term Gram formula, while
the mean-zero primitive gives `H=iB` and therefore the factor `(-1)^k` in the
even trace. The vendored enclosure program's piecewise cubic/cumulative
quartic formulas, translated beta function, regularized zero-end integrand,
and finite prime-power cutoff were matched algebraically to the paper's
definitions. This is a hand derivation, not independent execution or a formal
proof. Exact source and dependency hashes are recorded in
`research/operators/B3-147-wb0009-arithmetic-matrix-audit.md` and
`research/workbench/WB-0009/v1/`.

A read-only, hash-pinned workflow replays `(N,k,T)=(1,9,14.134)` on a free
GitHub Actions runner under the locked Nix flake and preserves full output as
an artifact, including failure logs. Run `46211019126` succeeded: Arb gave
`D_(1,9)=[3.9465301437298266590e-21 +/- 1.84e-41]` and
`2/(14.134)^18=[3.9469209657407017402e-21 +/- 3.67e-41]`, with the strict
comparison certified true. The displayed center matches Table 1 in the
submitted note. This reproduces its source code, not an independent algorithm.
The detailed output/environment are preserved in
`research/workbench/WB-0009/v1/reproductions/run-46211019126/`. Full Actions
run `46211227013` also succeeded for all six rows. Dimensions are
`2,14,46,126,318,766`; prime-power counts are `5,24,98,465,2532,15040`; all
strict comparisons are certified true. The interval centers match Table 1
through height 97.632. Full row files and environment are preserved in
`research/workbench/WB-0009/v1/reproductions/run-46211227013/`. Next audit/run
the separately written implementation and independently derive the N=1
matrix entries. This does not prove zero simplicity globally or resolve the
Hilbert–Pólya multiplicity correspondence. The separately pinned mpmath
implementation uses direct piecewise formulas rather than the Arb program's
polynomial interpolation. Small Actions run `46211878696` agrees with Arb's
N=1 values to the 12 significant digits it prints for the defect. Full run
`46211904923` agrees at printed precision for all four rows N=1..4. Outputs
are in `research/workbench/WB-0009/v1/reproductions/run-46211878696/` and
`research/workbench/WB-0009/v1/reproductions/run-46211904923/`. This is
nonrigorous floating-point evidence and does not check N=5,6. Next audit the
dyadic-window density lemma and compression trace-limit argument; mpmath
cannot certify intervals.

## XCVII PWPB-03.4 follow-up — Density limit and finite moment obstruction (B3-148–149)

B3-148 independently derives density of the mean-zero dyadic spline sampling
spaces and trace-norm convergence of the compressed even powers under RH and
`sum m_gamma/gamma^2<infinity`. Its conclusion supplies the limiting
multiplicity-defect identity used by the finite-test proposal under those
assumptions. The proof uses the annihilator distribution, a scaled mean
removal, H1 interpolation and Schatten telescoping. No gap was found in this
bounded audit; it is not Lean-checked or a novelty claim. Full derivation:
`research/operators/B3-148-dyadic-window-density-audit.md`.

B3-149 gives an exact `R^2` compression with positive defects but no
positive-measure moment representation: `D_k=1+4^-k-(9/16)^k`,
`D_1=11/16`, `D_2=191/256`, and `lim D_k^(1/k)=1`, contradicting the moment
inequality `D_2<=D_1` forced by support in `[0,1]`. This warns against
interpreting arbitrary finite defects as positive-measure moments; it does
not decide the WB-0009 arithmetic sequence or its infinite limit. Next test
the actual N=1 sequence for Hankel positivity using interval arithmetic.
Details: `research/operators/B3-149-finite-compression-defect-moments.md`.

## XCVII PWPB-03.4 follow-up — Positive spectral-shift measures (B3-150)

For `C_N=P_N C P_N`, singular-value ideal inequalities imply
`s_j(C_N)<=s_j(C)` termwise. The difference of singular-value counting
functions is therefore nonnegative. Layer-cake integration shows
`D_(N,k)/k` is the `(k-1)`st moment of the finite positive measure with
density `n_C(sqrt(x))-n_C_N(sqrt(x))`. This refines B3-149: raw `D_(N,k)`
need not be moments, while dividing by `k` always yields compactly supported
positive moments in the exact compression model.

Using B3-148's fixed-k trace limit, these measures converge weakly to
`2 sum_(gamma>0)(m_gamma-1) 1_(0,gamma^-2)(x) dx`. Its density is a tail count
of multiplicity excess; the measure is not an atomic eigenspace lift. The
argument is conditional on RH and the source sampling/compression hypotheses,
and uses standard operator inequalities. A novelty search is still required.
Next ask whether this tail-count measure can be expressed from
zero-independent arithmetic data. Full proof and checks:
`research/operators/B3-150-compression-spectral-shift-measures.md`.

## XCVII PWPB-03.4 follow-up — Arithmetic excess-multiplicity lift (B3-151)

Define `d_k=lim_N D_(N,k)`. Under RH and B3-148, these are the moments
`2 sum_(gamma>0)(m_gamma-1)gamma^(-2k)` and determine the compact positive
measure
`rho=sum 2(m_gamma-1)gamma^-2 delta_(gamma^-2)`. Its atom ratio
`rho({x})/(2x)` equals the integer excess `m_gamma-1`. A diagonal direct sum
with signed eigenvalues `+/- x^-1/2` and this fiber dimension, appended to
Suzuki's simple scalar canonical-system operator, therefore has the full
analytic multiplicity under the imported RH-conditional Weyl theorem.

This is a conditional operator blueprint assembled from the moment identity
and the standard integer-measure lift; it is not a proof of RH and may be
equivalent to B3-58's direct lift from Suzuki's weighted Weyl measure. The
finite matrices and Taylor moments avoid zero ordinates as inputs, but the
current replay evaluates Xi directly rather than providing a prime-only
formula for every `S_k`. Complete source arithmetic, moment problem,
operator-domain and prior-art audits remain. No novelty or accepted new HP
construction is claimed. Full derivation and falsification list:
`research/operators/B3-151-arithmetic-excess-moment-lift.md`.

## XCVII PWPB-03.4 follow-up — Equivalence and zero-free Taylor input (B3-152–153)

B3-152 shows that `H_Suz direct_sum H_exc` from B3-151 and the B3-58
integer-weighted Weyl-measure lift have identical signed eigenvalues with
identical finite-dimensional eigenspaces. Mapping orthonormal eigenbases
gives a unitary intertwiner with matching domains. Thus the moment route does
not give a new operator architecture; only its alternate arithmetic input
could be distinct. This is conditional on the same imported RH/spectral
theorems, not an RH proof.

B3-153 derives a zero-free formula for `S_k`: convert the Xi coefficient to
`(-1)^(k+1) (log xi)^(2k)(1/2)/(2k-1)!`, write
`zeta=eta/(1-2^(1-s))`, and evaluate eta derivatives by their alternating
Dirichlet series. B3-153 also derives a rigorously bounded Euler transform:
the derivative remainder through order `j` is at most
`2^-Q sum_(r=0)^j binom(j,r)|(1/Gamma)^(j-r)(1/2)|(2^(r+1)+1)r!`.
Direct partial sums are too slow, but this gives a rigorous exponentially
small tail for the transformed series. The Arb implementation is
`research/workbench/WB-0009/v1/eta_series_moments_arb.py` with SHA-256
`4868fc68b42cc10bd03c336d349d4d13323e88099619fa978eb5fee1ef692a67`; its
separate read-only workflow preserves failure output. It is committed but has
not run yet. Next inspect the Actions artifact and compare `S_1..S_5` to the
vendored `zeta()` path. This is integer-series verification, not a prime-only
formula or novelty claim. Full notes:
`research/operators/B3-152-excess-lift-unitary-equivalence.md` and
`research/operators/B3-153-eta-series-for-xi-moments.md`.

### B3-153 Actions verification and next test (2026-11-29)

Actions run `46217895070` succeeded with Q=256, 120 dps, and kmax=5. For
each k=1..5, the eta/Euler-transform interval overlaps the direct Arb
`zeta()`-series interval; the printed centers/radii match. Exact output and
Python version are archived in
`research/workbench/WB-0009/v1/reproductions/run-46217895070/`. This is a
reproducible numerical cross-check within python-flint/Arb, not an independent
formal audit of the eta tail derivation. The N=1 defect run `46214051106` also
completed successfully. Midpoint-only Hankel determinants for raw defects
through the 3x3 unshifted block are positive (the 3x3 value is approximately
`1.68736e-21`); this is not a certificate. PWPB-03.154 now audits the
corresponding interval determinant signs and the shifted blocks.

### PWPB-03.154 setup — raw-defect interval moment tests (2026-11-29)

Prior-art check located Andô's Theorem 3, which gives finite Hausdorff moment
conditions via Hankel matrix inequalities. For five moments `m_0..m_4`, the
scalar even-degree criterion uses the 3x3 Hankel matrix `H0`, the 2x2 shifted
matrix `L=(m_(i+j+2))`, and `K-L` for `K=(m_(i+j+1))`, all positive
semidefinite. The audit also checks `x` and `1-x` localizers. It reconstructs
and widens the five printed `D_(1,k)` Arb balls, and pins input and script
hashes. Python-flint's serialization documentation requires widening the
printed midpoint by a full final-place ulp (plus one radius ulp), not half an
ulp; this has been corrected in the latest script revision. The first
workflow `46218883969` checked extra necessary blocks but omitted `L`; it
remains queued. Two corrected workflow revisions are queued behind it. A
positive complete criterion would establish a representing measure for this
truncation only. See
`research/operators/B3-154-raw-defect-hankel-audit.md`.

### PWPB-03.154 result and closure — raw-defect interval moment test (2026-11-29)

Final corrected Actions run `46219615058` succeeded; its full-ulp input
reconstruction script hash is
`9eca93894db8f7407f6596e4a98a1d89a1b787ccfb31329f15cf4071c83026e6`. Under
the locked Nix Python 3.12.12 shell, 100-dps outward-rounded Arb certifies all
13 principal minors in Andô's five-moment criterion and six additional
localizer minors strictly positive. The smallest required determinant is
the 3x3 `H0` minor `[1.6873567720623525e-21 +/- 5.84e-38]`. The exact runner
output and environment are archived in
`research/workbench/WB-0009/v1/reproductions/run-46219615058/`; their hashes
are recorded in B3-154. Thus `D_(1,1)..D_(1,5)` have a representing measure
on `[0,1]` by Andô's imported theorem. This is only a five-value finite
truncation result. Runs `46218883969` and `46219206986` were superseded or
cancelled by the corrected final run. PWPB-03.154 is closed at its stated
scope.

### PWPB-03.155 — full-sequence raw-defect measure criterion (2026-11-29)

B3-155 derives a necessary-and-sufficient criterion for raw even trace
defects of a compact self-adjoint Hilbert--Schmidt compression. If
`f_N(x)=n_C(sqrt(x))-n_(PCP)(sqrt(x))`, then
`D_(N,k)=integral x^(k-1) d sigma_N`, where
`sigma_N=x(-D f_N)` is a finite signed measure. Compact moment uniqueness
implies that all raw defects have a positive representing measure exactly
when `f_N` is nonincreasing. The B3-149 rank-two counterexample is recovered
as the exact signed measure
`(1/4)delta_(1/4)-(9/16)delta_(9/16)+delta_1`. Under B3-148's RH and sampling
hypotheses, the limiting signed derivative is precisely B3-151's positive
atomic excess-multiplicity measure. This explains the limit and supplies a
full-sequence test, but does not yet determine the sign for the specific
WB-0009 N=1 compression. Next test whether any of its finite compressed
singular values is rigorously unmatched by the full spectrum, using only
small certified intervals on a free runner; otherwise pursue a zero-free
high-order arithmetic obstruction. Details:
`research/operators/B3-155-raw-defect-measure-criterion.md`.

### PWPB-03.156 — zero-free degree-eight falsification attempt (2026-11-29)

The first application tests `D_(1,1)..D_(1,9)` directly, before using any
known zero data. A pinned Python-flint 0.9.0 implementation reconstructs each
N=1 trace defect with Arb at 250 dps and prints 180-digit balls. A second
hash-pinned script widens each printed interval by one midpoint ulp and one
radius ulp, then tests every principal minor of the 5-by-5 moment matrix and
the 4-by-4 `x(1-x)` localizer. The free-runner workflow is
`.github/workflows/b3-156-hankel9-audit.yml`; it retains all input rows,
environment and success/failure output. A certified negative minor would
disprove full-sequence positive-moment representation for the arithmetic N=1
defects. Strict positivity or interval ambiguity through k=9 remains only a
finite truncation result. If no decisive minor appears, the next attempt is
certified noncoincidence between a compressed singular value and all source
zero ordinates in its window, conditional on the imported source
identification. The run result is recorded below.

### PWPB-03.156 result — degree-eight feasibility and full-sequence obstruction (2026-11-29)

Actions run `46273031218` succeeded with Arb at 250 dps. All 46 principal
minors for the degree-eight `H0` and `x(1-x)` localizer intervals are strictly
positive, so the first nine values have a positive representing measure.
Separately, the two-dimensional N=1 compression has eigenvalues `±lambda`,
and its certified trace puts `1/lambda` strictly in `(44,45)`. The LMFDB
Turing-complete consecutive rows give `gamma_8<44<45<gamma_9`; hence the
compression singular value is not in Suzuki's full singular spectrum. By
B3-155 this gives a negative atom in the complete finite-stage signed defect
measure and rules out a positive representing measure for all N=1 raw
defects, conditional on RH and the source sampling/compression
identification. This does not contradict the positive finite prefixes or the
positive limiting excess measure. Full certificate and limits:
`research/operators/B3-156-degree8-and-signed-atom-audit.md`.

### PWPB-03.157 — Weak limit of signed defect measures (2026-11-29)

Under B3-148's hypotheses, the finite-stage signed measures
`sigma_N=mu_C-mu_(P_N C P_N)` have uniformly bounded total variation and
common compact support. Their polynomial moments converge by the trace-limit
theorem to the moments of B3-151's positive atomic excess measure. Polynomial
density therefore proves weak convergence to that measure. This reconciles
the negative finite-stage atom from B3-156 with the positive limiting measure;
it is a conditional standard compact-support argument, not a new operator
architecture. Proof and explicit hypotheses:
`research/operators/B3-157-weak-limit-signed-defect-measures.md`.

Next investigate whether the Xi Taylor moments in the limit can be expressed
through an absolutely convergent prime-power explicit formula with every
archimedean and pole term controlled. Do not assume a formal interchange of
the inverse-square moment expansion and prime-power sum; justify convergence
or record a precise obstruction. This is PWPB-03.158, an arithmetic-input
question for the existing conditional lift, not an operator construction.

### PWPB-03.158 result — shifted prime resolvent and center barrier (2026-11-29)

Under RH, the paired Hadamard product gives
`xi'/xi(1/2+a)=2a sum_(gamma>0)m_gamma/(gamma^2+a^2)`. For real `a>1/2`,
writing `s=1/2+a` and using the Euler series gives the exact absolutely
convergent prime-power expression
`1/s+1/(s-1)-log(pi)/2+psi(s/2)/2-sum Lambda(n)n^(-s)` for the numerator.
The target moments `S_k` are the Taylor coefficients of the resolvent at
`a=0`. The ordinary Dirichlet series only converges for `s>1`, so the
center is reached only by analytic continuation or a separately proved
regularization; the naive prime sum diverges there. This identifies a
specific limitation of the direct resolvent route, not a no-go for all
prime-side formulas. Derivation and source review are in
`research/operators/B3-158-prime-resolvent-and-center-barrier.md` and
`literature/prime-resolvent-and-operator-audit-2026-11-29.md`.

### PWPB-03.159 result — source weights do not supply geometric multiplicities (2026-11-29)

The statement-level audit of Suzuki arXiv:2611.33001v1 §§1, 2.1, 4.3,
7.1–7.2, 8.1–8.2 confirms that the prime-defined local canonical system has
simple local extension spectra; under RH its global scalar Weyl function is
`i xi'/xi(1/2-iz)` and its Herglotz measure has atom mass `m_gamma` at each
zero ordinate. Direct residue calculation confirms the sign and mass.
The limiting characteristic factor contains each distinct ordinate once,
while the Weyl residues retain analytic multiplicity. The source therefore
provides support and weights, not geometric eigenspace dimensions. B3-151's
fiber correction remains unitarily equivalent to the established B3-58
measure lift, so no new operator architecture was found. This is a bounded
source reading; proofs of Suzuki's cited global spectral theorem remain
imported. Full audit: `research/operators/B3-159-suzuki-weighted-spectrum-vs-eigenspaces.md`.

Next PWPB-03.160 tests whether the zero-free scalar excess moments determine
canonical matrix-valued residue ranks or only their traces. Begin with a
two-atom/two-channel countermodel, prove the finite-dimensional residue-rank
fact, and compare any lift with B3-58 before claiming a new construction.

### PWPB-03.160 result — scalar moment rank obstruction and existing lift (2026-11-29)

For a self-adjoint `H` with compact resolvent and `d` observation channels,
the compressed resolvent `B^*(H-z)^(-1)B` has positive atom matrix
`W_lambda=B^*P_lambda B`; `rank W_lambda=rank(P_lambda B)` is at most
`dim E_lambda`, with equality exactly when the channels span the eigenspace.
An exact two-atom 2-by-2 countermodel shows that identical scalar trace
moments of all orders can correspond to different atom-rank lists. Thus a
scalar measure alone does not determine a generic matrix lift. For the
target arithmetic excess measure, however, the RH-conditional integer ratio
`rho({x})/(2x)=m_gamma-1` supplies the excess ranks; the operator-valued
measure and inverse-square-root fiber transform reproduce B3-151's direct
sum, already equivalent to B3-58. No new architecture. Full derivation and
counterexample: `research/operators/B3-160-scalar-moments-do-not-determine-matrix-ranks.md`.

PWPB-03.161 now tests effectivity. B3-148 proves qualitative density and
Hilbert--Schmidt convergence but gives no rate for
`sum_gamma gamma^-2 ||(I-P_N)e_gamma||^2`; consequently the moment-defined
atom ranks have no finite-N certificate yet. Seek a quantitative spline/dual
Gram estimate and propagate it to trace powers, or prove a sharp obstruction
from qualitative density alone. The acceptance criteria and rate design
are in `research/BACKLOG.md`.

### PWPB-03.161 preliminary result — qualitative density has no universal rate (2026-11-29)

For `C e_j=2^-j e_j` on `ell^2`, nested projections onto the first `K_N`
coordinates give trace error `(1/3)4^-K_N`. Since `K_N` may tend to infinity
arbitrarily slowly, qualitative density plus Hilbert--Schmidt compactness
does not imply a universal rate. This is not the actual spline sequence.
For the actual dyadic splines, the interpolation/correction proof gives an
explicit sampled-norm rate for each fixed mean-zero `C_c^2` test `f`, of
order `h^(1/2)` with constants depending on `f`. The missing step is uniform
control on the spectral basis/weighted tail; the fixed-core rate does not
bound trace moments. Full computation and qualification:
`research/operators/B3-161-preliminary-no-rate-from-density.md`.

Continue PWPB-03.161 by auditing the exact finite Gram matrices for a
zero-free dual certificate/conditioning bound on the projection tail. Keep
the spline-specific question active; the abstract slow-convergence model
does not settle it.

### PWPB-03.161 disposition — parked, still unresolved (2026-11-29)

The generic slow-convergence example and fixed-test interpolation estimate do
not settle the actual dyadic-spline rate question. No finite-`N` rate or
spline-specific obstruction was established. Park this line while auditing a
newly identified local spectral-weight approach; return to the dual-Gram
projection-tail question if the new route does not close a more useful gap.

### PWPB-03.162 initial result — local weights and the multiplicity gap (2026-11-29)

The newly identified Skelly preprint, *Localized Weil Operators Across the
Spectral Edge* (alphaXiv-exclusive, November 2026), claims under the hypothesis
of finitely many off-critical-line zeros that Suzuki's local eigenvalues
converge to all distinct zeros and their reciprocal eigenvector norm weights
converge to analytic multiplicities. The real-axis rank-one calculation was
independently rederived: local Riesz projection weights tend to `m_gamma`
when the local eigenvalue tends to a real zero and the projections converge.
This bypasses the generic scalar-moment rank ambiguity of PWPB-03.160 without
giving the simple local eigenspace geometric multiplicity `m_gamma`.

Crucial scope: the global comparison space in the paper is
`ell^2(Z,m)`, constructed from the full zero set and multiplicities; the
result therefore does not by itself provide an independently defined
zero-free global arithmetic operator. The weight limit is qualitative, with
no finite-window error rate, so PWPB-03.161 is not solved. In the accessible
source text, the conjugate-pair Pontryagin pairing, the coordinate projection
formula, and a complex conjugation identity appear to have omitted/misplaced
bars. The natural corrected formulas are coherent, but the complex/off-line
case is not independently audited and these apparent typos are not treated
as a disproof. Full scoped audit and literature record:
`research/operators/B3-162-local-spectral-weights-literature-audit.md` and
`literature/prime-resolvent-and-operator-audit-2026-11-29.md`.

PWPB-03.162 is active. Next verify the canonical/corrected source if available,
rederive the complex-pair sequence-space form and compression identity, and
audit the weight convergence proof against the exact assumptions. Do not
promote this to an exact arithmetic Hilbert--Pólya correspondence or novelty
claim. No Lean verification, RH proof, or human review is claimed.

### PWPB-03.162 closure — bounded source/formula audit (2026-11-29)

The real-axis weight limit and qualitative compact-compression convergence
were independently rederived at the stated conditional level. The accessible
text's §5.1 conjugation map is antilinear, not a Pontryagin fundamental
symmetry; its §5.3 coordinate Riesz formula has a zero denominator for an
off-line coordinate; and the self-adjointness line treats a nonreal zero as
real. The natural linear conjugate-pair pairing repairs these displays, but
no canonical corrected TeX or correction note was found in this pass. This is
a literal-text defect and a reason not to accept the off-line theorem as
independently audited, not a counterexample to an intended corrected result.
The conditional weights do not give finite-parameter bounds, and the global
comparison space is defined from the zeros, so no exact zero-free global
arithmetic operator follows. See B3-162 for corrected identities and the
full scope.

Next active PWPB-03.163 asks whether the local weight limit can be made
effective with explicit zero-free finite-parameter certificates. Begin with
a Riesz-projection perturbation bound and expose dependence on zero
separation, projection-tail size, and evaluation-functional norms before
attempting computation. The precise acceptance criteria are in
`research/BACKLOG.md`. PWPB-03.161 remains parked and unresolved. No RH proof,
Lean verification, human review, or novelty claim.

### PWPB-03.163 preliminary result — explicit dependency reduction (2026-11-29)

Under RH, write `C` for the normal diagonal global inverse,
`mu=1/gamma`, and `epsilon_a=||Pi_a C Pi_a-C||`. If the target eigenvalue is
isolated by a circle of radius `r` and `epsilon_a<r/2`, a direct contour
resolvent estimate gives `||P_a-P_gamma||<=epsilon_a/(r-epsilon_a)` and
`|t_a-gamma|<=epsilon_a/(|mu|(|mu|-epsilon_a))`. Testing the rank-one
projection identity on a real-even `u` yields a conditional bound for
`|w_a-m_gamma|` involving only these terms, `m_gamma`, and upper/lower
bounds for `hat u` and its derivative. The exact inequalities and proof are
in `research/operators/B3-163-riesz-weight-perturbation-bound.md`. The
existing raw defect certificate also has a useful exact split:
`D_(N,1)=d_1+||C-C_N||_2^2`, where `d_1` is total excess multiplicity mass.
It bounds the compression error from above, but does not yield a vanishing
modulus when `d_1` is unknown; in fact that residual is the quantity under
investigation. The B3-150 expanded model is now explicitly realized as
`direct_sum_gamma C^(m_gamma)` with the B3-148 space embedded diagonally;
this validates the finite positive spectral-shift measure while keeping the
expanded ambient operator distinct from the one-coordinate global operator
used for weight convergence. Further, if a target has `m_gamma>=2`, then
`sqrt(D_(N,1))>=sqrt(2)/gamma`, larger than any isolation radius around
`1/gamma`. Thus this first-moment bound cannot meet the Riesz perturbation
criterion for certifying that multiple target. The sharper obstruction and
ambient-space reconciliation are in B3-163 and the clarified B3-150.

This is not yet a certificate: Skelly's dominated-convergence argument gives
no numerical modulus for `epsilon_a`, and the contour radius depends on
separation from neighboring reciprocal zeros. The finite local matrices do
not presently bound either quantity without an additional zero-free
isolation argument. Next investigate the arithmetic Gram representation
for an effective projection-tail bound or prove a sharper obstruction to
obtaining one from qualitative density alone. PWPB-03.163 remains active;
no numerical computation, finite multiplicity certificate, or RH result is
claimed.

### PWPB-03.163 follow-up — arithmetic residual localization (2026-11-29)

B3-164 initially expressed the full residual through
`Q_W(F_N-lambda_N u_N)`. A source-form audit then checked the logarithmic
Fourier-weight domain in Suzuki arXiv:2610.32704v1 §2.2, Proposition 2.1:
the continuous piecewise-linear splines and their compactly supported
piecewise-quadratic primitives have Fourier decay `O(|t|^-2)` and belong to
the local form domain. The prime-side formula extension is now justified by
H1-mollification: the evenized autocorrelation is C2 with quadratic contact
at zero, canceling the kernel's `1/x` singularity; the regular terms
converge uniformly and the prime sum remains finite.

The residual formula simplifies. For any nonzero spline vector `u_N`, set
`v_N=S u_N/sqrt(Q_W(u_N))` and
`lambda_N=<C_N v_N,v_N>`. Expanding the square gives
`rho_N^2=Q_W(q_N)/Q_W(u_N)-lambda_N^2`, where
`q_N=int_{-infty}^x u_N`. Thus an exact finite eigenvector is unnecessary;
a rational trial vector and the norm of its primitive suffice. The primitive
Gram has piecewise-polynomial correlations of degree at most five, compact
support `[-2N,2N]`, and a finite prime-power sum. Nix/Actions run `46282550411`
successfully evaluated N=1 and N=2 with Arb. At N=2,
`lambda≈0.0703402430` and `rho<0.005584`; a radius-`0.01` interval avoids zero
and captures more than `0.6881` of normalized spectral mass, conditional on
RH and the spectral correspondence. The direct autocorrelation result for
`Q_W(u)` overlaps the existing B3-147 Gram enclosure. A separate Arb
`zeta_nzeros` call in run `46283383387` counted `N(12.4)=0`, `N(16.6)=1`; the
reciprocal residual interval lies strictly inside that ordinate band.
Therefore, conditional on RH and the imported global spectral
correspondence, this particular localized cluster contains one simple zero
and more than `0.6881` of normalized mass. The count uses pinned
python-flint 0.9.0 / FLINT's documented Turing method as a posteriori
isolation data; that library implementation is not independently audited
here. Neither zero data nor the count selects the trial vector. Both raw runs
are archived under `research/workbench/WB-0009/v1/reproductions/`.

The follow-up code audit adds a strict Arb cell-containment guard for every
interval shift, a seventh-point check on each degree-five interpolant, and a
second correlation decomposition that intersects all shifted/unshifted cell
pairs. Actions run `46284349692` passed these checks for N=1 and N=2, with
the same residual and count enclosures. This cross-check shares polynomial
integration primitives with the main evaluator, so it does not yet constitute
a fully independent Weil-kernel implementation. The source hash and complete
artifact are preserved in
`research/workbench/WB-0009/v1/reproductions/run-46284349692/`.

The spectral theorem gives reciprocal-zero localization and a cluster mass
interval; in general a separate one-zero count is required to read off an
individual analytic multiplicity. The exact two-point model falsifies
single-atom isolation from residual size alone. The separate count closes
this gap for the one low window only; it is not a uniform or zero-free
isolation theorem. Detailed assumptions, falsification, and runner output:
`research/operators/B3-164-arithmetic-residual-spectral-localization.md`.

### PWPB-03.163 / B3-164 formula and independent-norm audit — 2026-11-29

The sign and normalization audit now matches the implemented explicit-formula
kernel term by term with §5/Lemma 9 of Hexagon `2611.00996v1`, including the
removable archimedean kernel at zero and the prime-power minus sign. The
regularized expression reduces to
`e^(-x/2)(-3h(0)E(-3x/2)-s_1(x))/(2E(-2x))`,
`E(z)=(e^z-1)/z`; the separate tail is
`-h(0)log(1-e^(-2h))`. The source identifier is Hexagon-namespaced, not an
arXiv identifier. This checks source/code consistency, not the entire
Bombieri source chain.

Actions run `46285443036` passes the N=1/N=2 Arb calculation and an independent
N=2 primitive-norm replay. The latter uses exact rational cell-overlap
integration and interpolation, followed by direct 60-digit mpmath quadrature
of the displayed formula. Its value
`0.0008875934046670943287430483470184072088547770711962791957` is within the
Arb ball by `2.29288037208043e-44` (radius `2.30e-44`). This is a high-precision
numeric cross-check without a rigorous quadrature error bound, not a second
certificate. The first run `46285343724` exposed and preserved a mesh-extent
bug; the corrected source and both run artifacts are committed. Full audit:
`research/operators/B3-164-arithmetic-residual-spectral-localization.md`.

Next bounded question: independently certify the zero count in
`0<=Re(s)<=1`, `62/5<=Im(s)<=83/5` by an Arb argument-principle contour, with
no zero ordinates or `zeta_nzeros` call as input. Design and acceptance
criteria are in PWPB-03.164 in `research/BACKLOG.md`. Residual localization
still requires RH and the imported global spectral correspondence.

### PWPB-03.164 / B3-165 completion — 2026-11-29

The independent argument-principle count passed on the pinned free Actions
runner. On the positively oriented rational rectangle, 80-dps Acb enclosure
and 830 certified contour pieces give winding interval
`[1 +/- 2.18e-75]`; reversing orientation at 100 dps over 1138 pieces gives
`[-1 +/- 2.31e-95]`. Every segment image is contained in a zero-avoiding
disk about its initial endpoint; minimum margins are greater than
`8.30999e-6` and `6.73630e-8`. Thus exactly one zero, counted with analytic
multiplicity, lies in the rectangle. No zero ordinates or `zeta_nzeros` value
entered either run. This independently agrees with the earlier library
count but remains a single-band computation relying on Arb/FLINT ball
enclosures; the two orientations use the same implementation. Exact proof
reduction and artifact: `research/operators/B3-165-independent-xi-rectangle-count.md`,
run `46286220990`.

Combining this count with B3-164 removes the FLINT Turing-count dependency
from the one-window conclusion: under RH and Suzuki's imported global
spectral correspondence, the residual-localized cluster is the unique
simple zero in this band, and carries more than `0.6881` of normalized mass.
This does not provide a uniform isolation theorem, independent source proof,
or RH proof. The bounded PWPB-03.163/164 investigations are complete at this
scope; PWPB-03.165 / B3-166 is selected next to audit the zero-independent
arithmetic excess-multiplicity fiber lift from B3-151 and its equivalence to
B3-58. The detailed hypothesis, verification plan and acceptance criteria
are in `research/BACKLOG.md`.

### Continuation checkpoint — arithmetic lift disposition and eta-tail audit (2026-11-29)

The previously queued B3-166 exact-assembly audit was redundant: B3-152
already proves unitary equivalence of the B3-151 excess-fiber sum with B3-58,
and B3-160 has already treated scalar-moment residue-rank information. Its
prime-resolvent question is separately bounded by B3-158. The item is marked
closed before start; it is not counted as new work or as an independent
verification.

B3-167 independently rederived B3-153's differentiated eta Euler-tail bound.
The remainder starts at q=Q with factor 2^(-Q); differentiating gives the
binomial convolution with reciprocal-gamma derivatives, and splitting the
log-moment integral at one gives `I_r <= (2^(r+1)+1)r!`. Static inspection
confirms that the script's finite-difference sign convention, q range and
Taylor factorial agree. No proof or implementation error was found in this
bounded audit; no second interval implementation or Lean proof was run.
The 17 Nov 2026 Ghosh–Cox preprint arXiv:2611.23356v1, §6.1, Theorem 6.6,
contains the same Euler-transformed eta series and a geometric pointwise tail
bound. The basic acceleration is therefore not novel. Its inspected theorem
does not state the derivative-specific center-coefficient bound used in
B3-153. See `research/operators/B3-167-eta-derivative-tail-audit.md`.

Next: PWPB-03.167 / B3-168 investigates an effective weighted projection-tail
rate for the actual dyadic spline sampling spaces. It must go beyond the
abstract slow-convergence countermodel in B3-161 by using the concrete
finite Gram structure; either a zero-independent finite rate or a
spline-specific obstruction is useful. Full hypothesis, design and
acceptance checks are in `research/BACKLOG.md`.

### B3-168 initial estimate — high-frequency tail (2026-11-29)

For any T, the high-frequency part of the weighted projection error is at
most the multiplicity-counted sum of gamma^(-2) above T, because each
orthogonal-projection residual of a unit coordinate has norm at most one.
Partial summation in Riemann--von Mangoldt gives
`(log(T/(2pi))+1)/(pi T)+O(log(T)/T^2)`, so T=2^N yields O(N 2^(-N)).
Brent--Platt--Trudgian's 2021 Theorem 1 / Example 1 also supplies an explicit
bound for the positive tail when T>=2pi e and T is not an ordinate:
`(log(T/(2pi))+1)/(2pi T)` with error at most
`(0.14+0.56log(T))/T^2`; double this for both signs.
This is an explicit bound for the high tail only. The number of low
ordinates is below the spline dimension by a constant-factor asymptotic
margin, but this does not control the least singular value of the concrete
sampling/Gram matrix. Low-frequency projection errors remain unresolved.
By block orthogonality the full distinct-coordinate tail E_N and the
compression Hilbert--Schmidt error satisfy
`E_N<=||C-P_NCP_N||_2^2<=2E_N`; the raw defect adds the unknown d_1.
For the hat basis, exact Fourier evaluation gives sample rows
`h*sinc^2(gamma*h/2)*(exp(i*j*h*gamma)-1)`. The projection diagonal is the
leverage `m_gamma*a_gamma*G^(-1)*a_gamma*`, where G is the finite Weil Gram
matrix. This expresses the low-frequency obstruction directly: dimension
surplus does not imply leverage near one, and the row values require zero
ordinates even though G is computable arithmetically. No uniform leverage
estimate has been obtained.
Derivation and scope: `research/operators/B3-168-dyadic-projection-tail.md`.

### B3-168 continuation — low-band interpolation estimate (2026-11-29)

For the actual sampled hat rows, let `z_l=exp(i h gamma_l)` and
`w_l=h sinc^2(h gamma_l/2)`. If the low band `0<|gamma|<=1/h` contains
`K<=M-1` distinct signed ordinates, a degree-K Lagrange polynomial with a
zero at 1 interpolates each low coordinate using only the positive hat
columns. Its residual is supported only at high ordinates, where
`|w_gamma|<=4/(h gamma^2)`. This gives the conditional estimate
`||(I-P_N)e_l||^2 <= 16||c||_1^2 h^(-2) sum_(|gamma|>1/h) m_gamma gamma^(-4)`.
The explicit coefficient bound depends on the product of phase gaps among
all low ordinates. Hence the estimate is mathematically valid but not
zero-independent and may be very large. A two-node coalescence example
shows that dimension and band width alone cannot bound these Lagrange
coefficients; it is not a claim about actual zeta zero spacing and not a
lower bound on the actual projection tail. The Lagrange route is parked;
the overall low-frequency rate question continues in B3-169. Full derivation
and limitations are recorded in
`research/operators/B3-168-dyadic-projection-tail.md`.

### B3-169 activation — smooth-window Ingham transfer (2026-11-29)

B3-168 is parked at a conditional Lagrange estimate: its constants contain
the complete low-band phase-separation products, and the inspected
small-gap result supplies no lower separation. The next distinct method
uses a smooth nonnegative window `w` supported in `(-N,N)` and positive on
an interval longer than `2pi/delta_T`. Ingham lower/upper frame bounds make
the finite weighted Gram `G_(r,s)=sqrt(m_r m_s) int w exp(i(lambda_r-lambda_s)x)`
invertible, including frequency zero. Solving `G c=e_l` constructs a smooth
compactly supported function whose weighted samples equal the target unit
coordinate throughout the low band and vanish at frequency zero. B3-148's
mean-zero spline correction then transfers it to `V_N`; integration by
parts controls its high samples. The derived conditional bound is

`E_N <= R_2(T) + 4N sigma C_2^2 R_4(T) + 4N sigma^2 d_N^2`,

where `C_2=(sqrt(B)/A)(||w''||_infinity+2T||w'||_infinity+T^2||w||_infinity)`
and `d_N=(h/pi+sqrt(Nh)/6)C_2`. Here `A` is the smooth-window Ingham lower
bound, `B` the upper bound, `sigma=sum m_gamma/gamma^2`, and `R_j(T)` the
multiplicity-counted reciprocal-power tails. The required gap is
`delta_T>pi/N` for `T=2^N`; the ratio of this threshold to mean spacing is
`log(2)/2`. Explicit constants are from Jaffard--Micu (2001), Theorems 1–2;
the note records the formulas. No numerical rate is evaluated because no
lower-gap theorem is supplied. Lamzouri's recent unconditional
positive-proportion small-gap theorem has threshold `0.7892` times mean
spacing, counted with multiplicity; that upper-gap result neither proves nor
contradicts the distinct-ordinate lower-gap condition. Details:
`research/operators/B3-169-ingham-window-spline-rate.md`. B3-169 is parked
after an asymptotic scale audit: with `delta_T=d/N`, `C_2=O(T^2/sqrt(N))`
and `R_4(T)=O(log(T)/T^3)`, its uniform out-of-band term is only bounded by
`O(T log T)`. Higher derivative estimates retain the same loss. This does
not show the actual leakage grows; it shows the estimate is too crude.

### B3-170 result — conditional localized inverse-Gram tail (2026-11-29)

The route normalizes the windowed Gram as
`G=N D^(1/2) H D^(1/2)`, where
`H_(r,s)=hat(phi)(N(lambda_r-lambda_s))`. Under a fixed scaled separation,
Ingham gives uniform spectral bounds and smoothness gives rapid
off-diagonal decay. A polynomially weighted conjugation argument gives the
finite-section estimate
`|(H^(-1)e_l)_r|<=C(1+epsilon*N|lambda_r-lambda_l|)^(-s)` for any fixed `s>1`,
with constants uniform in band size and depending on the scaled gap, spectral
lower bound and window decay. This is a direct estimate, with Jaffard's
inverse-closed theorem as relevant prior art. The exact high-sample identity is
`S_(>T)f_l=m_l^(-1/2)D_(>T)^(1/2)H_(>T,<=T)H_(<=T)^(-1)e_l`.
Combining the cross-kernel convolution, Riemann--von Mangoldt local counts,
and a shell sum over targets gives the conditional bound
`E_N<=O(log(T)/T + log(NT)/T^2 + sigma log(NT)(NT)^(1-2s) + N h T^4)`.
It decays for `T=2^(alpha N)`, `alpha<1/4`. This is conditional on
`delta_T>=d/N`, `d>pi`, RH and the sampling model; no such zeta lower-gap
theorem is known here. No numerical constants, Lean proof, or novelty claim.
Full derivation, hypotheses and next falsification question:
`research/operators/B3-170-localized-inverse-gram-tail.md`.

### B3-171 result — clustered Gram obstruction to uniform coordinate inversion (2026-11-29)

For an even nonnegative smooth window and a two-node cluster with scaled
spacing `epsilon`, the exact Gram eigenvalues are `2A+O(epsilon^2)` and
`mu_2 epsilon^2/2+O(epsilon^4)`. The inverse column for an individual
coordinate is `epsilon^-2`; its product with a generic fixed high-sample row
is `epsilon^-1`. This rules out constants uniform in the minimum intra-cluster
gap for the exact coordinate right inverse, even with cluster size two. It
does not obstruct the full spline projection or establish a zeta close pair.
Batenkov et al. (2019), Theorem 3.2, already show the matching
`(Delta*Omega)^2` minimum-Gram-eigenvalue scale for size-two clusters; no
novelty is claimed. Details and literature scope:
`research/operators/B3-171-clustered-gram-obstruction.md`.

### B3-172 selected — fixed-window gap localization (2026-11-29)

Can the B3-170 localized right-inverse estimate be used only on a fixed
finite band containing targets up to `U`, with a larger fixed interpolation
cutoff `T0>U`, while the targets above `U` are discarded using the
reciprocal-square zero tail? Every fixed finite set of distinct ordinates has
a positive minimum gap, so its scaled gap increases with `N`; no uniform gap
over a growing band is needed for the qualitative limit. The first task is
to derive a two-parameter bound and identify exactly where the non-effective
finite-gap modulus enters. This will be compared with B3-148's existing
density proof and is not presumed to provide a new unconditional rate.

### B3-172 result — two-parameter qualitative bound (2026-11-29)

For fixed `0<U<T0`, let `delta(T0)>0` be the minimum separation of the finite
distinct signed zero set through `T0`, including zero frequency. Once
`N>=d*/delta(T0)` with `d*>pi`, the scaled low-band gap satisfies B3-170
uniformly in N. Interpolating targets up to U through the fixed band T0 gives
high-sample contribution
`O(log(NT0)(1+N(T0-U))^(1-2s))`; spline transfer is `O(N2^-N)`. The target
tail above U is `R2(U)`. Therefore `limsup_N E_N<=R2(U)` for every fixed U,
and U→∞ proves `E_N→0`. This recovers a qualitative limit already proved
more simply in B3-148 and gives no effective rate because `delta(T0)` is not
bounded explicitly. Detailed derivation:
`research/operators/B3-172-fixed-window-gap-modulus.md`.

### B3-173 result — arithmetic first-moment certificate for E_N

Under RH and B3-148, `E_N<=||C-C_N||_2^2<=D_(N,1)`. Nested compression
makes `D_(N,1)` nonincreasing. The pinned Arb GitHub Actions replay
certifies centers `D_(5,1)=0.0067219816299294606892` and
`D_(6,1)=0.0040861100041472469694` with radii below `4e-23`. Thus
`E_N<0.006722` for every `N>=5` and `E_N<0.004087` for every `N>=6`,
conditional on RH and the sampling model. N=1..4 mpmath values match Arb at
displayed precision; this is a floating-point cross-check only. The Arb
program is the deposited WB-0009 implementation, not an independent code
audit. The finite sequence gives no asymptotic rate because the limit can be
the nonzero multiplicity-excess term. Full artifact:
`research/workbench/WB-0009/v1/reproductions/run-46294942376/`.

### B3-174 result — source audit of the canonical-system Weyl measure

The source audit and independent residue derivation are recorded in
`research/operators/B3-174-suzuki-weyl-measure-audit.md`. Under RH, Suzuki's
prime-defined Hamiltonian has full-half-line Weyl function `Q_xi`; paired
Hadamard differentiation and Herglotz uniqueness give the pure-atomic
measure `sum_gamma m_gamma delta_gamma`, with residue `-m_gamma` at each
signed ordinate. The source's Proposition 2.3 proves fixed-index local
weights tend to `m_gamma` using Hilbert--Schmidt convergence to a
zero-indexed global operator. These weights are not geometric
multiplicities: the scalar separated eigenspaces are one-dimensional.
Proposition 7.2's tail quotient remains distinct from the full-end quotient
and boundary line in B3-12. Suzuki's analytic proofs and the standard
canonical-system spectral theorem are still imported. This audit overlaps
the earlier statement-level B3-159/B3-13 work and claims no novelty.

### B3-175 result — audit of the arithmetic Hamiltonian recovery proof

The independent Stieltjes and density calculation is in
`research/operators/B3-175-hamiltonian-recovery-proof-audit.md`. With the
source's Proposition 6.1 Lipschitz input, `d ell=(beta'/alpha) da` and
`dm=(alpha'/beta) da`; the trace relation forces the two densities to be
reciprocals. The Hamiltonian is `diag(gamma^-1,gamma)` with `gamma>0` a.e.,
both entries integrable through zero and locally essentially bounded away
from zero. The Stieltjes identities and no-atom endpoint exclude a singular
part. The transfer equation, uniqueness and kernel formula match Theorem
6.2/1.2. No mismatch found. The RKHS/canonical-system and kernel-Lipschitz
proofs remain imported; local strict positivity is still a prerequisite.

### B3-176 result — close-pair lower bound for the actual projection tail

For two simple positive ordinates with gap `delta`, direct projection duality
gives `||P_N w||^2<=delta^2 N^3/(3 lambda_N)` for
`w=(e_gamma1-e_gamma2)/sqrt(2)`. The coordinate residual inequality then
proves `E_N >= max(gamma_1,gamma_2)^(-2) *
[1-delta^2 N^3/(3 lambda_N)]_+`. This tests the true spline sample image,
not a selected inverse interpolant. The bound is useful only when
`delta^2 N^3<3 lambda_N`; arithmetic coercivity is finite-dimensional, but
no effective universal gap or actual close-pair instance is supplied. This
is conditional and not an RH result or novelty claim. Full derivation,
normalization checks and limitations:
`research/operators/B3-176-close-pair-projection-obstruction.md`.

### B3-177 result — simple-zero density forces close pairs

Conrey's unconditional `kappa*>=0.401` theorem gives a positive proportion
of simple critical-line zeros. Together with Riemann--von Mangoldt and
pigeonholing the ordered simple ordinates up to `T`, it yields a simple pair
with gap at most `(5 pi+o(1))/log T`. For each fixed `N` with
`lambda_N>0`, the B3-176 bracket is therefore positive for some finite pair,
and the projection tail has an existential bound `E_N>1/(2T^2)` at that
pair's height cutoff. This is non-effective and not practically useful:
there is no explicit cutoff, arithmetic coercivity certificate, or pair
enclosure, and `T^-2` tends to zero. Source, constants, quantifiers, and
limitations: `research/operators/B3-177-simple-zero-close-pair-existence.md`.

B3-178 was active at this checkpoint. Run `46298599566` completed, but its first script
incorrectly used the arithmetic Weil Gram as the L2 metric; that interval
and verdict are rejected and preserved in the run folder. The first two
indexed FLINT zero enclosures, their gap, and arithmetic `Q00` remain valid.
They imply `lambda_1<=Q00/(1/2)<0.004324`, whereas the first pair requires
`lambda_1>delta^2/3>15.8117`; its positive-part bound is therefore zero.
The corrected script now constructs `L2=[[1/2,1/6],[1/6,1/2]]` directly
and computes a valid determinant/trace lower bound for the generalized
eigenvalue, with a second polarization check. The workflow is dispatch-only
to avoid duplicate runner jobs. Corrected run `46299623500` targets source
`8533251f39918f125e7445df6b09bdc6f9bdaa83` and remained queued at the latest
poll. No coercivity conclusion had yet been accepted at this checkpoint.
This status is superseded by the corrected-run closure below. Detailed
derivation and scope: `research/operators/B3-178-lambda1-feasibility.md`.

### B3-179 result — aggregate dyadic close-pair bound

The 2026 Alpöge--Furman theorem gives at least `(2/3-o(1))N(T,2T)` simple
critical-line zeros in every high dyadic block. For fixed `N` with
`lambda_N>0`, discard the at most `T/d_N` adjacent gaps larger than
`d_N=sqrt(3 lambda_N/(2N^3))`, then select disjoint good pairs. B3-176
therefore yields
`E_N >= (M(T)-1-T/d_N)/(16T^2)`, and hence
`E_N >= (1/(48 pi)-o_N(1)) log(T)/T`. Pair-coordinate contributions add
because the selected pairs are disjoint. The bound tends to zero, is
non-effective, and gives no numerical improvement over `E_N>0`; the newer
density theorem does not remove the finite-cutoff or spacing barrier. Source
screen and qualifications are in `literature/operator-refresh-2026-11-29.md`;
full derivation is `research/operators/B3-179-dyadic-simple-gap-aggregate.md`.
This closes the aggregate analytical extension. B3-178's finite feasibility
check was subsequently completed and closed; the campaign then pivoted to
the arithmetic Hamiltonian and spectral-correspondence gaps.

### B3-180 result — metric correction for the transition/pole block estimates

ACG §8.8 combines the three low/transition-pole block estimates by Weyl's
inequality. If the decomposition is orthogonal, its stated bound is valid in
orthonormal coordinates. For two merely direct-sum subspaces, the exact
finite-dimensional estimate is instead
`lambda_min >= -(max(alpha,eta)+beta)/g`, where `g` is the least eigenvalue
of the concatenated basis Gram; with separately orthonormal block bases,
`g=1-||P_low P_prime||`. A two-dimensional example with unit vectors at
angle `theta` has both diagonal form restrictions zero and mixed term `beta`,
but least Rayleigh quotient `-beta/(1-cos(theta))`. This falsifies an
angle-free generic inference, not the arithmetic Weil form. ACG's text may
already intend orthogonalized blocks or include the needed conditioning; this
has not been resolved. Exact derivation and checklist:
`research/operators/B3-180-schur-block-gram-correction.md`. Next extract
the actual generator Gram and determine whether the required `g_lambda`
bound is supplied before attempting a full Schur computation.

Source-geometry follow-up: ACG's orthogonal Halmos decomposition (61) is
before the window-scaling map. The vectors used in the finite constraints are
the coefficient representers in (67), whose Mellin transforms are products
`M(e_m^lambda) conjugate(M(e_n))`; their Gram entries therefore have the
weight `|M(e_n)|^2`. Orthogonality of the unsmoothed `e_m^lambda` family does
not itself imply orthogonality of these generators after smoothing. This
rules out inferring `g_lambda=1` solely from (61), but does not prove a
nonzero cross term or a failure of the actual Gram estimate. The combined
low/transition cross Gram remains to be evaluated from the source vectors.

### B3-178 closure — corrected N=1 hosted certificate

GitHub Actions run `46299623500` completed successfully from source
`8533251f39918f125e7445df6b09bdc6f9bdaa83`. The artifact is preserved under
`research/workbench/WB-0009/v1/reproductions/run-46299623500/`; summary SHA256
is `6e276afbb6efd7f1b2dbcba20f69372c1657a135590331c50234891528c79488`.
Its 160-digit Arb enclosures and exact L2 hat Gram certify positive
`lambda_1`; the generic determinant/trace bound is
`0.00168488 < lambda_1 < 0.00432327`. Reflection symmetry of the two basis
vectors diagonalizes both Gram matrices in the symmetric/antisymmetric
directions, giving `0.00248 < lambda_1 < 0.00249` from the certified entry
balls. This is postprocessing of the pinned evaluator output, not an
independent evaluator implementation.

For the first indexed zero pair, `delta^2/3 > 15.8117`, so B3-176's positive
part vanishes. The check is complete and scoped to that pair; it is not a
no-go for a pair with gap below `0.086`. The original run with the wrong L2
metric remains rejected and preserved. Independent implementation review of
the WB-0009 evaluator remains open. The next active investigation stays the
ACG transition/pole generator cross-Gram and its coercivity bound, before
any Schur computation.

### PWPB-03.83 / B3-180 exact source disposition

The source-text check was completed against ACG v1 §§8.6, 8.8, (61), (67),
and (73). The authors explicitly specify an orthogonal `V ⊕ W` for the
infinite-dimensional Schur reduction, but for the internal `V_low ⊕ V'`
split they mention an orthonormal basis of `V_low` and then use Weyl's
inequality without stating that the two blocks are mutually orthogonal or
giving the concatenated Gram lower bound. The generic exact correction is
`-(max(alpha,eta)+beta)/g`, with `g=1-||R||`. A rational frame example
`(1,0),(3/5,4/5)` gives physical matrix `[[0,5/4],[5/4,-15/8]]` and exact
least eigenvalue `-5/2`, while the angle-free estimate incorrectly gives
`-1`. The source-level acceptance test is met by identifying the missing
metric alternative; no actual flaw in the Weil form or in ACG's intended
orthogonalization is claimed. Details in
`research/operators/B3-180-schur-block-gram-correction.md`.

### PWPB-03.84 / B3-181 countable-channel analytic obstruction

Extended B3-64's fixed finite-matrix Cartwright argument to a countable
coordinate matrix, assuming each fixed entry is real-axis bounded and of
finite exponential type. Each fixed rectangular `2 x 2` minor is then a
Cartwright function. Rank one at the `Omega(T log T)` simple positive
critical-line ordinates forces every such minor to vanish identically by
Cartwright--Levinson, so the countable matrix has algebraic rank at most one
on the whole real axis. No uniform exponential-type bound across channel
indices is needed. A canonical product over simple ordinates gives a
zero-defined PSD rank-two-at-multiple-zero model outside finite exponential
type, showing why the growth assumption matters but supplying no arithmetic
construction. This is a coordinatewise extension of an existing proof, not
a novelty claim. Full proof and limitations:
`research/operators/B3-181-countable-cartwright-rank-obstruction.md`.

### PWPB-03.85 / B3-182 transported conditioning Gram — initial result

For a fixed smoothing index `n`, the Mellin Gram of the ACG generators
`e_m^lambda * e_n^*` is the untransported Halmos-mode Gram weighted by
`|M(e_n)|^2`. For disjoint orthonormal low and transition modes, after
separate transport and normalization the cross-Gram satisfies
`||R|| <= inf_c ||P(W_n-cI)P||/(s_low s_tr)`, where `s_low,s_tr` are the
post-transport minimum singular values. Thus positive angle requires both a
lower frame bound and small variation of the weight on the selected span.
An exact two-dimensional positive weight makes orthogonal modes nearly
parallel, so positivity alone does not give the missing `g_lambda`. This
handles only a single `n` and one pair family; cross-`n`, e/f, pole, and
actual source bounds remain open. Derivation:
`research/operators/B3-182-transported-conditioning-gram.md`.

### PWPB-03.85 / B3-182 source-Gram follow-up

Rechecked ACG's cited Gram input against Proposition 2.3 and §8.8 of v1.
Proposition 2.3 states `g_K^Herm>0` for each fixed finite Hermite-limit
space, without a uniform bound in growing `K`. Section 8.8 explicitly leaves
the Gram lower bound beyond the Hermite regime (`k` comparable to
`lambda^2`), uniform low-mode estimates, and the transition/pole finite
matrix audit open. Thus it does not supply the full transported
`(m,n,e/f)` synthesis lower bound needed for the Schur reduction.

For a synthesis map `S_lambda` with Gram `G_lambda=S_lambda^*S_lambda` and
form matrix `H_lambda` in coefficient coordinates, `G_lambda>=g_lambda I`
and `H_lambda>=-delta_lambda I` imply the Hilbert-space Rayleigh bound
`Q(S_lambda x)>=-(delta_lambda/g_lambda)||S_lambda x||^2`. Hence one needs
`delta_lambda=o(g_lambda)` for an error tending to zero. This is an exact
metric conversion, not a source-generator estimate; no numerical or uniform
smallest-Gram bound, counterexample, or positivity conclusion for the Weil
form is obtained. The source explicitly leaves the needed uniform input open.
Details in
`research/operators/B3-182-transported-conditioning-gram.md`.

For a fixed nonzero smoothing mode `e_n`, ACG's Hardy uniqueness property
implies `M(e_n)` is nonzero almost everywhere. Mellin multiplication by its
conjugate therefore preserves linear independence of any finite family of
the orthonormal `e_m^lambda` modes. The actual fixed-`n` transported e-family
Gram is strictly positive definite at every fixed scale, so its finite
low/transition principal angle is positive. The same proof applies to each
separate f-family because ACG's identity
`widehat P_sigma=U^*(1-P_(1/sigma))U` identifies its smoothing transform as
a unimodular multiple of a nonzero `H^2_-` boundary function. Their least
eigenvalues are the corresponding weighted observability infima. This gives
no uniform lower rate as scale, mode count, or smoothing index grows; mixed
e/f and cross-`n` cancellations remain open. This is qualitative
nondegeneracy only, not the
`delta_lambda=o(g_lambda)` estimate needed in (73).

### PWPB-03.85 / B3-183 Hermite-limit Gram degeneration (2026-11-29)

The fixed-dimension Hermite-limit minima from ACG Proposition 2.3 satisfy
`g_K^Herm -> 0` as `K -> infinity`. The exact Mellin quotient is a weighted
average of `|zeta(1/2+it)|^2` against the input Hermite norm measure. That
measure, after multiplication by `1+|zeta|^2`, has an exponential moment;
the classical polynomial-density lemma then allows even polynomials to
approximate a normalized bump near a Hardy zero. Since ACG's `h -> q_h` map
is onto all degree-`<K` polynomials, these are admissible vectors. Positivity
for every fixed K remains true while no K-uniform positive lower bound can
hold. This is a short application of existing sources, not claimed as novel.
It concerns only the Hermite-limit model and gives no decay rate or result
for the actual finite-scale transported Gram. Full derivation and prior-art
screen: `research/operators/B3-183-hermite-gram-degeneration.md`.

### Literature update — reported formal RH/Dirichlet-GRH proof

Alpöge announced a Lean formalization on 2026-11-20; MIT's independent
verification pages, last updated 2026-11-27, report original and shorter
archives accepted by their stated builds, statement/axiom audits, Lean
kernel, and independent checkers. This is strong reported formal proof
evidence, not a Zetral reproduction or a completed human-readable audit. The
reported theta-lift/Stepanov route does not furnish a Hilbert--Pólya operator
or spectral correspondence, so the operator-extraction objective remains
active. Exact source screen and status qualifiers are recorded in
`literature/operator-refresh-2026-11-29.md`.

### PWPB-03.85 / B3-184 diagonal stability of the Hermite Gram (2026-11-29)

For positive `K x K` Hermite and finite-scale Gram matrices in identified
coefficient coordinates, Weyl's inequality gives
`|lambda_min(G_{lambda,K})-g_K^Herm| <= ||G_{lambda,K}-G_K||_op`.
Therefore relative transfer requires an error `o(g_K^Herm)` along the
growing dimension path. A scalar countermodel
`G_K=e^{-K}`, `G_{lambda,K}=e^{-K}+e^{-lambda/K}` has convergence for every
fixed K but no degeneration on `K=lambda^2`; thus fixed-dimension convergence
cannot be interchanged with growing dimension. This falsifies only that
generic inference, not an ACG source claim. Source audit: §2.6's
prolate-to-Hermite estimate is stated for each fixed mode with `C_n`
depending on the mode, and §8.8 leaves the `k` comparable to `lambda^2`
Gram bound open. ACG §8.5(c) identifies §5.3's prolate-only conditioning
as the limit of the transported §8.4 conditioning as `e_n -> delta_1` and
`sigma -> 1`, but supplies no convergence rate for the full concatenated
Gram. Full criterion, countermodel and limits:
`research/operators/B3-184-diagonal-hermite-transfer.md`.

**Next within B3-182:** identify the actual finite-scale and limiting
synthesis maps on common coefficient spaces and seek a full Gram operator
norm estimate relative to `g_K^Herm`; it must include cross-index, e/f and
pole interactions. If these are not the same Gram family, stop the transfer
and continue to estimate the actual B3-182 frame directly. No actual
finite-scale source degeneration has been shown.

### PWPB-03.85 / B3-185 low-weight concentration criterion (2026-11-29)

For fixed `e_n`, the one-index transported Gram is a compression of the
Mellin multiplication weight `W_n=|M(e_n)|^2`. Since `W_n` is integrable,
Chebyshev gives finite measure for every `{W_n>=a}`, so `ess inf W_n=0`.
This rules out a global multiplier-floor proof but does not imply the
prolate compression has small minimum. The exact alternative is to bound
`delta_K(a)=sup_{u in selected span, ||u||=1}(1/(2pi))int_{W_n<a}|M(u)|^2`;
then `lambda_min(G_K)>=a(1-delta_K(a))`. For the RH application this must
dominate the coefficient-form error from B3-182 relatively. This is only a
conditional one-index criterion; it gives no bound for actual ACG modes or
the mixed/pole Gram. Details: `research/operators/B3-185-weight-sublevel-observability.md`.

**Next:** Prove or refute a source-specific bound for the compressed
low-weight concentration of the selected prolate modes, then include the
cross-index, e/f and pole blocks. No ACG Gram computation was performed.

### PWPB-03.85 / B3-186 cutoff exhaustion test (2026-11-29)

For increasing projections `Q_t -> I` strongly and bounded `T>=0` with
`inf spec(T)=0`, the bottom Rayleigh value on `Range(Q_t)` tends to zero;
for unbounded `T`, the same proof requires the cutoff union to be a form
core. ACG's support projections `P_t` are strongly exhaustive, but its
transport decomposition includes mixed pieces and Theorem 8.14 conditions
on a finite selected near-self-dual pair span. No source statement here
establishes boundedness/form-core for `W_n=|M(e_n)|^2` or passage from the
full range to that smaller span. Full-range degeneration therefore remains
conditional and does not imply selected-Gram degeneration. No actual Gram
was computed. Details: `research/operators/B3-186-cutoff-compression-degeneration.md`.

**Next:** Audit multiplier boundedness or the weighted form core, and the
pair-span transfer independently. Do not use full-range degeneration as a
finite-frame counterexample.

### PWPB-03.85 / B3-187 regularity and form-core obstructions (2026-11-29)

Two generic counterexamples delimit B3-186's hypotheses. A sum of separated
upper-half-plane Hardy kernels gives an unbounded but `C^infinity`-smooth on
the finite line `H^2` boundary. ACG does not specify that its smoothness
extends to the compactified line, so the global bounded-multiplier case is
not established from the cited statement. The first `N` Dirichlet sine modes are strongly
exhaustive in `L^2(0,1)` but keep the Neumann energy-form minimum at `pi^2`
instead of zero, so strong cutoff convergence does not alone give a form
core. These are not ACG counterexamples. The singular-vector equation or a
direct selected-frame localization estimate may provide extra structure;
neither has been proved. Details:
`research/operators/B3-187-regularity-and-form-core-obstructions.md`.

**Next:** Seek the missing weighted regularity/core estimate from the ACG
singular-vector equation, while separately testing concentration on the
actual selected pair span. Otherwise return to direct mixed-Gram bounds.

### PWPB-03.86 / B3-188 semilocal Hankel rate audit (2026-11-29)

The ACG §8.3 source says `kappa_n=O(n^(-1/2))` and “no better,” citing the
one-prime explicit block estimate for sharpness. The cited Connes--Consani
arXiv version also has a multi-prime Theorem 4.19 giving the weaker upper
order `O(n^(-1/(2m)))` for `m` finite-prime factors. That upper estimate
neither contradicts nor proves ACG's stronger bound, and it supplies no
matching lower bound for the aggregate product. Thus the cited one-prime
sharpness alone does not verify the multi-prime “no better” step; an aggregate
lower-bound/cancellation audit remains open. This does not establish a false
ACG claim or settle Hilbert--Schmidt membership. It also does not yield
regularity for individual singular vectors. Details:
`research/operators/B3-188-semilocal-hankel-rate-audit.md`.

The block identity `(AB)_(21)=A_(21)B_(11)+A_(22)B_(21)` makes clear that a
one-prime ideal bound controls only the first term; the other lower-left block
requires its own estimate or a cancellation argument. The multi-prime
factorization proves an upper rate by controlling each factor, but no
aggregate lower rate is supplied. Its `O(n^(-1/(2m)))` estimate implies
Schatten `S_r` membership for `r>2m` only; no endpoint or Hilbert--Schmidt
conclusion follows for `m>1`.

**Next:** Derive a direct tail lower bound for the actual several-prime
Hankel block (or identify a cancellation mechanism); separately test whether
its eigen-equation yields a weighted regularity estimate for fixed `e_n`.

### PWPB-03.88 / B3-190 product-cancellation falsification (2026-11-29)

An exact pair of unitary block operators each has lower-left block with
singular values exactly `n^(-1/2)`, but their product has zero lower-left
block: use the Julia rotation dilation of `C=diag(n^(-1/2))` and multiply
by its adjoint. Thus sharpness does not transfer through arbitrary unitary
products without structural cancellation control. This only falsifies the
generic inference, not the actual arithmetic ACG product. Details:
`research/operators/B3-190-product-cancellation-sharp-rate.md`.

**Next:** Use the exact local-factor block formulas to decide whether the
ACG product has analogous cancellation, or establish a lower bound that
precludes it. Keep the weaker multi-prime Schatten upper bound distinct.

### PWPB-03.89 / B3-191 prime-pole residue lower bound (2026-11-29)

For distinct primes `p,q`, the nonzero poles `2 pi i n/log(p)` of `rho_p`
are disjoint from those of `rho_q`. At a `p`-pole, each other finite local
factor has modulus at least `(1-1/q)/2`; the local residue has magnitude
`(1-1/p)/log(p)`, and the archimedean factor contributes at least
`sqrt(log(p)/|n|)`. Therefore every fixed-prime family contributes distinct
full-symbol residues bounded below by `C_(S,p)|n|^(-1/2)`. This is only a
scalar pole estimate; it does not bound singular values of the aggregate
Hankel block. Details: `research/operators/B3-191-multi-prime-pole-residue-lower-bound.md`.

**Next:** Control cross-Gram interactions of prime-pole rank-one kernels,
including quantitative near-resonances between `n/log(p)` and `m/log(q)`.

### PWPB-03.90 / B3-192 near-resonant pole interactions (2026-11-29)

For distinct primes, `alpha=log(q)/log(p)` is irrational and has infinitely
many Dirichlet approximants `|alpha*n-m|<1/n`. At those p-poles, the q-local
factor grows at least linearly in n, so the full scalar residue grows at
least like `sqrt(n)` rather than being uniformly of `n^(-1/2)` size. In the
Cayley coordinate, normalized Hardy pole kernels have exact overlap
`(1+(t-s)^2)^(-1/2)`; the two prime frequencies approach each other along
these approximants, and their kernels become nearly parallel. This rules out
uniform Riesz separation and identifies resonant pole clusters as the right
unit for operator-level estimates. It does not settle cancellation phases or
the aggregate singular values. Details:
`research/operators/B3-192-resonant-prime-pole-kernels.md`.

**Next:** Derive the complex rank-one coefficients for a near-resonant
two-prime pole pair and estimate their combined singular value; then extend
from a pair to finite resonant clusters.

### PWPB-03.91 / B3-193 paired-pole operator cancellation (2026-11-29)

For the two-finite-prime symbol `rho_infinity rho_p rho_q`, the residues at
a close p/q pole pair have leading terms equal and opposite. The normalized
Cayley Hardy rank-one atoms vary Lipschitz-continuously in pole height.
Combining the coefficients before taking norms gives an operator-norm bound
`O_(p,q)(T^(-1/2) log T)` for that paired two-atom contribution, even though
the individual scalar residues can be `Omega(T^(1/2))` along Dirichlet
approximants. This is an exact local cancellation result, not a bound on the
sum of all pole atoms: pairwise bounds are not summable and atoms from
different pairs are not orthogonal. Details:
`research/operators/B3-193-near-resonant-pair-cancellation.md`.

**Next:** Establish a summation/grouping scheme for all two-prime pole pairs;
then handle clusters involving three or more prime lattices before inferring
any aggregate singular-value asymptotic.

### B3-194 finite-prime pole clusters (2026-11-29)

For any fixed finite set of `m` prime lattices, joining distinct-prime poles
within a sufficiently small distance `eps` partitions the nonzero poles into
clusters of at most `m` nodes. Expanding each local factor into its principal
part and regular part gives an exact finite subset-sum identity: the grouped
rank-one contribution of a cluster is a sum of operator-valued divided
differences. Hermite--Genocchi and the fixed-order vertical derivatives of
`rho_infinity` bound a cluster at height `T>=2` by
`O_(S,eps)(T^(-1/2) log^(m-1) T)`, despite large individual near-resonant
residues. This is a local cluster estimate only; it proves no convergence
or Schatten bound for the sum over clusters. Connes--Consani §4.3 already
identifies the close-pole issue and uses gamma-factor splitting globally;
no novelty or improvement over their `1/(2m)` order is claimed. Full note:
`research/operators/B3-194-finite-prime-pole-clusters.md`.

**Next:** Prove or falsify a Bessel/synthesis estimate for the divided-
difference atoms indexed by separated cluster hulls, and verify that any
resulting grouped Schatten sum agrees with the source pole expansion. Keep
the existing gamma-factor construction as the established global baseline.

### B3-195 Schatten synthesis of the grouped cluster series (2026-11-29)

The normalized Hardy kernel vectors at the Cayley images of pole heights have
exact Gram kernel `(1+i(t-s))^(-1)`. On any `eps`-separated set, splitting
this into `-i/(t-s)` plus an absolutely summable `O_eps(|t-s|^-2)` remainder
and applying the Montgomery--Vaughan Hilbert inequality proves a uniform
Bessel bound. Fixed derivatives of the kernel vectors are also Bessel by
Schur summation of their differentiated Gram kernels. Applying
Hermite--Genocchi to B3-194 and factoring rank-one sums through the two
Bessel synthesis maps proves that the grouped prime-pole series converges
in every Schatten `S_q`, `q>2`. This is a theorem about the grouped residue
series. Its equality with the full semilocal Hankel block, including
contour-limit ordering and the separate origin/archimedean terms, remains
unaudited. This agrees with, and does not improve, ACG's stated upper order
`1/2`; no novelty claim. Full derivation:
`research/operators/B3-195-cluster-schatten-synthesis.md`.

**Next:** Audit contour-limit equality between this cluster sum and the
finite-product Hankel block; account separately for the higher-order origin
pole and the nonzero archimedean pole series. If the identity fails, preserve
the S_q theorem at grouped-series level and record the precise remainder.

### B3-196 contour identification of the grouped pole series (2026-11-29)

For a fixed negative Fourier coefficient of the Cayley-transformed finite
product, the Cauchy integral has kernel `chi(z)^(N-1) chi'(z)` with
`chi'(z)=-8/(2z-3)^2`. Deforming the boundary line to `Re(z)=-R` and taking
horizontal heights in the gaps between cluster hulls makes the horizontal
integrals vanish (`O_R,N(Y^-2)`). On the left edge, the local factors are
`O_S(exp(-R sum_p log p))`; the gamma reflection formula and uniform
Stirling give an integrable bound `(C/R)^R`, so that edge vanishes as
`R -> infinity`. The residue theorem therefore identifies the
cluster-ordered finite-prime series from B3-195 with the prime-pole part of
the actual Hankel block. The nonzero archimedean residues form a trace-class
rank-one series by their factorial gamma-residue decay (and the additional
`O_S(prod_p p^(-2n))` local factors); the pole at zero has order at most
`m+1` and contributes finite rank. Hence the complete finite-prime
semilocal off-diagonal operator is in every `S_q`, `q>2`. This agrees with
ACG's stated order `1/2` and does not prove weak-`S_2`, Hilbert--Schmidt, or
novelty. Full contour and pole audit:
`research/operators/B3-196-contour-identification.md`.

**Next:** Pivot from this completed local-factor Schatten audit to an
independent audit of the Suzuki canonical-system spectral correspondence,
focusing on how Weyl atom weights `m_gamma` relate to geometric eigenspace
multiplicity and the arithmetic-defined multiplicity lift.

### B3-197 boundary-residue rank and multiplicity-fiber visibility (2026-11-29)

An attempted follow-up on boundary visibility rederived B3-160's compressed
resolvent residue-rank lemma and its fiber-lift application. It is fully
subsumed by that earlier result and adds no new mathematical progress.
Retained as an audit pointer only; see
`research/operators/B3-197-boundary-residue-rank-and-fiber-visibility.md`.

**Next:** Check the recent numerical Suzuki-operator literature for a
zero/operator correspondence distinct from the source's scalar canonical
system. Keep finite-element evidence, classical Weil-criterion identities,
and a Hilbert--Pólya spectral theorem separate.

**Correction:** This literature item was already covered by B3-86 and the
2026-11-28 STATE refresh. The 2026-11-29 web check only reconfirmed the
existing scope; it is not a new discovery or a separate campaign result.

**Next investigation:** Resume active B3-182 at its first source-specific
quantitative target: for a fixed ACG smoothing vector, bound the Mellin mass
of every unit vector in the growing selected prolate subspace on the
low-weight set `{|M(e_n)|^2<a}`. Try an explicit inequality or a sequence
showing the proposed uniform concentration bound fails. Keep separate
`e`/`f`, cross-index and pole blocks outside the claim until they are proved.

### B3-198 ambient Hardy weighted-Gram collapse (2026-11-29)

For any nonzero upper-half-plane Hardy function `E`, the weight `|E*|^2` is
integrable on the infinite line and therefore has essential infimum zero.
Normalized Hardy kernels have squared boundary modulus given by the Poisson
approximate identity, so their weighted Rayleigh quotients approach the
weight at any Lebesgue point. The full Hardy-range weighted-form infimum is
zero, with no boundedness assumption on `E`. Transfer to an increasing finite
family requires a weighted form core. ACG does not show that its selected,
scale-varying prolate spans provide one. B3-199 subsequently proves that the
mixed-range component vanishes, but that unweighted completeness does not
give convergence in the weighted form norm. This is not an actual-frame
counterexample or a lambda-rate. Details:
`research/operators/B3-198-hardly-weighted-gram-collapse.md`.

**Next:** Test weighted-form approximation of the Hardy kernels by the actual
selected prolate spans along a specified growing-scale path. If unavailable,
derive a source-specific localization or finite-dimensional Remez estimate;
then return to cross-index, e/f and pole Gram blocks. The mixed-space
component is zero by B3-199.

### B3-199 semilocal mixed-kernel injectivity (2026-11-29)

Closed the mixed-space question by extending Connes--Consani's non-Blaschke
pole argument. At each archimedean pole `z=-2n`, every finite local factor
`rho_p` is finite and nonzero, so the poles persist in the full product.
Their Cayley preimages `x_n=1-4/(4n+3)` violate the Blaschke condition;
therefore the full finite-product off-diagonal Hardy block has trivial
kernel. ACG's scale factor `t^(2s)` has no zeros or poles and preserves the
argument, giving `Range(P_t) intersect Ker(P_hat_t)={0}`. This is a
source-backed deduction, not a novelty claim; it removes the mixed-space
completeness obstacle but does not establish weighted-form approximation or
a finite Gram decay rate. Details and the precise Hardy-space scope:
`research/operators/B3-199-semilocal-mixed-kernel-audit.md`.

**Next:** In B3-182, test weighted-form approximation of normalized
Hardy-kernel minimizers by the actual selected prolate spans along a fixed
growing-scale path.

### 2026-11-29 B3-182 source-window audit correction

ACG equation (67) pairs generators only with functions supported in the
finite window `[lambda^-1,lambda]`. Consequently the Riesz representatives
in that source space are the window-restricted generators, and their Gram
is the integral over the window in log measure (when locally square
integrable). The earlier full-line Plancherel expressions in the B3-182
artifact describe unwindowed products and do not establish the ACG frame
Gram; their L2 finiteness is also not automatic from H2 boundary factors.
The source-specific same-index independence conclusion is withdrawn as
well, since nonvanishing before restriction does not imply independence
after restriction. This is a correction to our derivation, not a
counterexample to ACG. B3-201 remains valid only for the ambient Hardy form.

**Next:** Derive the windowed Gram for actual ACG generators, prove their
local square integrability, and audit cross-index and e/f blocks before
resuming weighted-density or conditioning claims. Exact corrected formula:
`research/operators/B3-182-transported-conditioning-gram.md`.

### 2026-11-29 B3-202 windowed ACG Gram

For any two unit L2 multiplicative pair modes, Cauchy--Schwarz gives their
convolution generator global `L^infinity` norm at most one. Therefore its
restriction to `[lambda^-1,lambda]` is L2 with squared norm at most
`2 log(lambda)`. By ACG (67), these restrictions are exactly the Riesz
representatives of the conditioning functionals. For any finite family
using `K` smoothing indices, the analysis map into all selected e/f
coefficients has squared norm at most `4 K log(lambda)`: apply Bessel
separately to each orthonormal e and f family, then
`||theta(f)||<=||f||_1<=sqrt(2 log(lambda))||f||_2`. This produces the
actual windowed Gram and a size-independent-in-mode-count upper bound, but
no positive lower eigenvalue or growing-scale conditioning. Thus the
misidentified full-line formulas are replaced with exact source-window
objects; the previous same-index independence transfer remains withdrawn.
No ACG counterexample or novelty claim. Full derivation:
`research/operators/B3-202-windowed-acg-gram.md`.

**Next:** Prove a lower bound for the restricted synthesis Gram on the
actual selected ACG vectors, or falsify scale-uniform conditioning by a
source sequence. Then resume weighted-form approximation from B3-201.

### 2026-11-29 B3-203 support-only obstruction

In log coordinates the source support endpoints satisfy
`log(lambda*sigma)-log(sigma)=log(lambda)`. For unit smooth bumps `a_j`
supported on disjoint intervals just below `log(lambda*sigma)` and a unit
bump `b` supported sufficiently far to the right of `-log(sigma)`, all
convolutions `a_j*b` lie strictly outside the finite test window. Their
windowed Gram is zero. Hence support inclusions, normalization and
convolution alone cannot imply a positive lower Gram bound. This model does
not satisfy the coupled ACG singular-vector equations or selected-index
rule; it is not an ACG counterexample and does not affect the source theorem.
Artifact: `research/operators/B3-203-support-only-gram-obstruction.md`.

**Next:** Analyze the actual singular-vector equations and ask which
source-specific structure forces convolution mass into the test window.
Any lower-bound proof must use more than the support geometry isolated here.

### 2026-11-29 B3-204 revised Skelly source audit

Rechecked the currently accessible alphaXiv PDF, revised 5 Nov 2026. It now
uses the complex-linear reflection `(Jx)(zeta)=x(bar(zeta))` and the correct
off-line coordinate projection denominator
`[delta_zeta,delta_bar(zeta)]=m_zeta`, resolving the two main literal defects
in the earlier B3-162 screen. The PDF still omits conjugations in one
self-adjointness parenthetical and in Theorem 1.7(ii). Restoring these gives
the standard real-even Fourier relation and makes the weight-limit algebra
consistent: local and limiting spectral expansions both contain
`hat(u)(t)hat(u)(bar(t))`, which is `|hat(u)(t)|^2`, so the nonzero test factor
cancels and `w_a -> m_zeta` under the source's spectral-convergence
hypotheses. Detailed scoped derivation:
`research/operators/B3-204-revised-skelly-weight-audit.md`.

This updates B3-162's source-version status, not the imported global theorem.
The comparison space still depends on all zeros/multiplicities and the
off-line statement still assumes only finitely many off-line zeros; weights
remain limiting masses, not finite-scale geometric dimensions. No zero-free
global HP operator follows. The separate correction note cited by the source
was not found; the current PDF itself contains the corrected formulas.

**Next direction:** Resume PWPB-03.163, seeking a zero-free finite-parameter
certificate for a local spectral multiplicity weight, with B3-164's
one-band residual result as the bounded starting point.

### B3-200 strong exhaustion of selected prolate spaces (2026-11-29)

For fixed base scale `sigma`, index `n0`, and positive threshold
`c=kappa_n0(sigma)^2`, ACG's selected finite spaces are the ranges of
`Q_t=1_(c,1](A_t)` at `t=lambda*sigma`, where
`A_t=P_t P_hat_t P_t`. Since `P_t` and `P_hat_t` both converge strongly to
the identity as `t->infinity`, `A_t->I` strongly. ACG's compactness result
makes `Q_t` finite rank, and the spectral inequality
`(1-c)|| (I-Q_t)x || <= ||(I-A_t)x||` proves `Q_t->I` strongly. Thus the
selected spaces exhaust the ambient Hilbert space in the unweighted norm.
This narrows the remaining B3-198 transfer gap to weighted-form convergence
and the transported convolution synthesis map; no lower Gram bound or
lambda-rate follows. Full proof and caveats:
`research/operators/B3-200-strong-exhaustion-of-selected-prolate-spaces.md`.

**Next:** Control `||E(I-Q_t)F||_2` for the actual fixed-index Mellin
multiplier and transported vectors, or construct an ACG-specific sequence
showing failure of this weighted-form approximation.

### B3-201 weighted Hardy polynomial core (2026-11-29)

For any fixed Hardy multiplier `E`, set `w=1+|E|^2` and let `D` be the
outer factor with `|D|^2=w`. Since `w>=1`, `1/D` is bounded analytic, and
the graph domain of multiplication by `E` is exactly `D^(-1)H^2` with norm
`||DF||_2`. Srivastava's weighted polynomial approximation theorem (Theorem
0.6.5, 2022 lecture notes) gives analytic polynomials as a graph-norm core.
Therefore B3-198's ambient weighted-form infimum zero can be witnessed on
the Cayley-polynomial core. This is a standard weighted-Hardy consequence,
not a novelty claim; it does not imply selected-frame form density.
Independent proof audit, prior-art scope and the explicit next condition:
`research/operators/B3-201-weighted-hardy-polynomial-core.md`.

**Next:** For each fixed Cayley-polynomial `P`, construct selected ACG vectors
`v_t` with `||v_t-P||_2+||E(v_t-P)||_2 -> 0`, or produce an obstruction
using actual ACG generators. B3-200 gives only the first norm.

### PWPB-03.87 / B3-189 singular-rate regularity falsification (2026-11-29)

An exact compact positive operator on `ell^2` has singular values exactly
`n^(-1/2)` while one eigenvector of `K*K` lies outside a prescribed closed
weighted-form domain. Thus even sharp singular-value decay cannot supply the
form-domain regularity missing in B3-186. This is an abstract countermodel,
not the ACG operator; an operator-specific smoothing or core theorem remains
necessary. Details:
`research/operators/B3-189-singular-rate-eigenvector-form-obstruction.md`.

**Next:** Seek a mapping property for the actual ACG block and its adjoint
into the fixed-index Mellin form domain, or prove a direct support-cutoff
form-core theorem. Continue the multi-prime tail audit independently.

### 2026-11-29 continuation — PWPB-03.163 / B3-205 block residual rank bound

Extended B3-164's one-vector residual localization to a `k`-dimensional
orthonormal trial block. The Sylvester equation between the interval
complement and the Ritz matrix gives
`||1_(R\setminus I)(C)V||_HS <= ||CV-VA||_HS/d`, where `d` is the certified
interior-band buffer. Thus the interval spectral projection has rank at least
`k` whenever the residual is below the buffer. The arithmetic second moment
is the primitive Gram through
`(CV-VA)^*(CV-VA)=V^*C^2V-A^2`. This is a conditional standard subspace
residual estimate. Actions run `46328657181` certifies the N=2 two-vector
block: residual norm `<0.010435435` against a band buffer `>0.021079832`.
An independent Acb argument-principle count gives six zeros with
multiplicity in the associated `[10,40]` ordinate band (winding `+6` and
`-6` in opposite orientations). Under RH plus Suzuki's simple-spectrum
correspondence, the block therefore captures at least two distinct
ordinates; it yields no multiplicity information. The first run's failure
was a Python list/matrix indexing error before the calculation, not a
mathematical obstruction. Proof, caveats and raw outputs:
`research/operators/B3-205-block-residual-rank-certificate.md` and
`research/workbench/WB-0009/v1/reproductions/run-46328657181/`.

**Next:** Test a third positive Ritz direction in a narrower band, then
return to the effective finite-window multiplicity-weight problem.
