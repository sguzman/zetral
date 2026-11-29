# B3-182 — Transported conditioning Gram: one-index slice

Date: 2026-11-29. Status: exact formula and sufficient angle criterion for a
fixed smoothing index; the full ACG concatenated Gram remains open.

## Source-window correction (2026-11-29)

An audit of ACG Proposition 8.12 / equation (67) found that the full-line
Plancherel Gram identities below are not, as written, the Riesz Gram of the
source's conditioning functionals. ACG tests these functionals only on
`f` supported in `[lambda^-1,lambda]`. In log coordinates this is
`J=[-log(lambda),log(lambda)]`, and the functional is
`alpha_i(f)=<f,g_i>` with `g_i=e_m^lambda * e_n^*` (or the corresponding
`e/f` generator). On the supported test space `L^2(J)`, its Riesz vector is
`1_J g_i`. Hence the actual Gram is

    G^J_(i,j) = integral_J g_i(u) conjugate(g_j(u)) du/u,

when the restricted generators are in `L^2(J)`. Equivalently it is the
Fourier-side inner product of the transforms of the windowed log-generators;
the window multiplication must be applied before Plancherel. The full-line
integrals below instead describe unwindowed convolution-generator inner
products, when those products are in `L^2` at all (the `H^2` boundary
products alone do not guarantee this). They cannot be identified with
`G^J` without an additional support or restriction argument. Thus the
earlier assertion that these were the exact Gram entries of ACG (67), and
the resulting same-index weighted formula as an ACG conditioning Gram, is
withdrawn. The finite-dimensional angle criterion remains valid abstractly
for a genuinely specified positive weight, but has not been transferred to
the source's window-restricted generators. The qualitative independence
argument below likewise applies only to unwindowed products and does not
establish independence of their restrictions to `J`.

This is a correction to the prior derivation, not a counterexample to ACG's
result. The source-specific next task is to prove local square integrability
and derive the windowed Gram (including cross-index and `e/f` blocks), then
test density or conditioning on those actual restricted generators.

## Question

How does the convolution by a fixed scale-`sigma` pair vector change the
orthogonality of the scale-`lambda sigma` Halmos pair modes used as ACG
conditioning vectors, and what quantitative estimate would suffice to
control the low/transition principal angle?

## Exact weighted Gram identity

Work in log/Mellin Fourier coordinates. Fix a scale-`sigma` pair vector
`e_n` and write `w_n(t)=|M(e_n)(it)|^2`. Let
`{u_m=e_m^lambda}` be an orthonormal family of the unsmoothed pair modes.
The conditioning vectors from ACG (67), for this fixed `n` and e-family,
are

    g_{m,n}= e_m^lambda * e_n^*,
    M(g_{m,n})(it)=M(e_m^lambda)(it) conjugate(M(e_n)(it)).

Plancherel gives the exact Gram entry

    <g_{m,n},g_{m',n}>
      = (1/(2 pi)) integral M(e_m^lambda)(it)
          conjugate(M(e_m'^lambda)(it)) w_n(t) dt
      = <u_m,W_n u_m'>,

where `W_n` is the nonnegative multiplication form by `w_n`. The original
Halmos orthogonality is `<u_m,u_m'>=delta_(m,m')`; after transport, cross
entries are weighted Fourier coefficients of `w_n` and need not vanish.
This is an identity for one fixed `n` and one family, not yet for the union
over all `n` and both e/f families that occurs in `V_low + V'`.

For the full source family, write
`E_m^lambda=M(e_m^lambda)`, `F_m^lambda=M(f_m^lambda)`,
`E_n=M(e_n)`, and `F_n=M(f_n)`. Every cross-index block is explicitly

    G^ee_(m,n),(m',n') = (1/(2 pi)) integral
        E_m^lambda conjugate(E_m'^lambda) conjugate(E_n) E_n' dt,
    G^ef_(m,n),(m',n') = (1/(2 pi)) integral
        E_m^lambda conjugate(F_m'^lambda) conjugate(E_n) F_n' dt,
    G^ff_(m,n),(m',n') = (1/(2 pi)) integral
        F_m^lambda conjugate(F_m'^lambda) conjugate(F_n) F_n' dt.

These are the exact Gram entries of (67), by the same Mellin-Plancherel
calculation. The Halmos identities
`<e_m^lambda,f_m'^lambda>=delta_(m,m') kappa_m^lambda` and
`<e_n,f_n'>=delta_(n,n') kappa_n` are unweighted integrals. They do not
factor the four-transform integrals above and therefore do not imply that
the transported vectors with differing `n`, or e/f type, are orthogonal.
This computes the full block formulas but does not bound their operator
norms.

## Sufficient principal-angle criterion

Let `U_0,U_1` be the isometries whose columns are orthonormal unsmoothed
modes in disjoint low and transition index sets, so `U_0^*U_1=0`. Let

    G_j = U_j^* W_n U_j,
    C   = U_0^* W_n U_1,
    s_j^2 = lambda_min(G_j) > 0.

After separately orthonormalizing the transported frames, their cross Gram
is

    R = G_0^(-1/2) C G_1^(-1/2),

and the concatenated Gram has least eigenvalue `g=1-||R||`. For every real
`c`, orthogonality before transport gives

    C = U_0^*(W_n-cI)U_1,
    ||R|| <= ||P (W_n-cI) P||/(s_0 s_1),

where `P` projects onto the span of the selected low and transition modes.
Thus a finite-dimensional sufficient condition is

    inf_c ||P(W_n-cI)P|| < s_0 s_1,

which yields

    g >= 1 - inf_c ||P(W_n-cI)P||/(s_0 s_1) > 0.

The compression is finite-dimensional, so the criterion requires only the
quadratic-form matrix on the selected modes; it does not assume a globally
bounded multiplier. It exposes two separate needs: a lower frame bound after
smoothing (`s_0,s_1`) and control of the nonconstant part of the weight.

## Exact finite-dimensional falsification

Prior orthogonality alone gives no positive angle after a positive weight.
Take `U_0=e_1`, `U_1=e_2` and

    W = [[1,1-epsilon],[1-epsilon,1]],  0<epsilon<1.

This weight is positive definite with eigenvalues `epsilon` and
`2-epsilon`. Each transported vector has squared norm one, but their
normalized cross inner product is `1-epsilon`; hence the least eigenvalue of
their concatenated Gram is exactly `g=epsilon`. The midpoint choice `c=1`
attains the criterion's bound. As `epsilon` tends to zero, an initially
orthogonal pair becomes arbitrarily ill-conditioned under a positive
transport. This is a finite model of the weighted-Gram mechanism, not an
instance of the actual ACG generators.

## Application boundary and next test

For the actual source, the full formulas now specify every pair/pair Gram
entry, but the one-index angle criterion controls only a same-`n` e-family
slice. No cross-index, e/f, or pole-block norm estimate has been obtained.
Nor has the weight oscillation or either post-transport lower frame bound
been estimated for the actual source vectors. Therefore this supplies a
matrix target and a route to the missing `g_lambda`, but no positivity bound
and no correction to ACG's claimed RH implication.

## Source check: what the cited Gram bound does and does not supply

The primary source is explicit about this remaining input. Proposition 2.3
gives `g_K^Herm>0` for each fixed finite-dimensional Hermite-limit space
`H_K^Herm`, by injectivity of the arithmetic map on that space. The
proposition gives no lower bound uniform in `K` and concerns the Hermite
limit. In §8.8 the authors separately say that extending the estimate beyond
the Hermite regime (the range `k` comparable to `lambda^2`) requires a Gram
lower bound and leave this open; they also call for a rigorous finite-cutoff
audit of the transition-and-pole block. Thus a fixed-`K` positive minimum
cannot be inserted as a uniform lower bound for the growing ACG conditioning
family. The source invokes the Gram factor at (73), but does not provide the
full lower bound for the transported `(m,n,e/f)` synthesis map derived
above.

The exact metric conversion is elementary and isolates what a future source
estimate must prove. Let `S_lambda:C^d -> H` be the synthesis map whose
columns are the actual conditioning generators, let `G_lambda=S_lambda^*
S_lambda`, and let `H_lambda` be the Hermitian matrix of the restricted
quadratic form in coefficient coordinates. If

    G_lambda >= g_lambda I,     H_lambda >= -delta_lambda I,
    g_lambda > 0,

then for every coefficient vector `x`,

    Q(S_lambda x) = x* H_lambda x
      >= -delta_lambda ||x||^2
      >= -(delta_lambda/g_lambda) ||S_lambda x||^2.

Equivalently, the physical lower Rayleigh bound is the least generalized
eigenvalue of `(H_lambda,G_lambda)`. A coefficient-space block estimate
`H_lambda >= -delta_lambda I` therefore yields an `o(1)` physical error
only if `delta_lambda=o(g_lambda)`. This is the full-frame version of the
two-block factor in B3-180; separate bounds on the low and transition blocks
do not determine `g_lambda` or the generalized eigenvalue.

## Qualitative same-index angles for the actual finite e/f families

There is a qualitative source-specific result at each fixed scale. Fix a
nonzero `e_n` and a finite set of distinct scale-`lambda sigma` modes. Before
transport, the corresponding `e_m^lambda` are orthonormal, so every selected
low-plus-transition family is linearly independent. In Mellin coordinates,
transport multiplies each transform by the same boundary function
`conjugate(M(e_n))`. Since `e_n` is a nonzero vector in `Range P_sigma`, its
Mellin transform belongs (after the scale factor) to the Hardy space
described in ACG §8.3. The Hardy uniqueness property used in the proof of
Lemma 8.5 says it cannot vanish on a positive-measure subset of the boundary.
Multiplication by it is therefore
non-annihilating almost everywhere: any a.e. relation among the transported
transforms implies the same relation among the original transforms. The
transported finite family remains
linearly independent, so its Gram matrix is positive definite. In
particular, its separately normalized low and transition blocks have
`||R_lambda,n||<1` and `g_lambda,n=1-||R_lambda,n||>0` for every fixed
`lambda,n` and finite mode sets.

The same conclusion holds for a fixed nonzero `f_n` smoothing the
`f_m^lambda` family. ACG §8.3 gives
`widehat P_sigma=U^*(1-P_(1/sigma))U`, with `U` multiplication by a
unimodular Mellin symbol; the Mellin transforms of `Range(1-P_(1/sigma))`
are a scale factor times `H^2_-`. Thus `M(f_n)` is a unimodular multiple of
a nonzero `H^2_-` boundary function and is nonzero almost everywhere by the
same Hardy uniqueness fact. Multiplying the orthonormal `f_m^lambda` modes
by this common factor preserves their finite linear independence.

These separate-family results do not give independence after taking the
union of e- and f-generators, or after mixing different smoothing indices
`n`; those products have different multipliers and possible cross-family
cancellations are not excluded by Hardy uniqueness alone. Nor does strict
positivity at each fixed scale give a lower bound uniform in `lambda`, `n`,
or the growing number of selected modes. Thus the fixed-scale same-family
nondegeneracy question is closed for both separate families, while the
quantitative `delta_lambda=o(g_lambda)` obligation in (73) remains open.

For this same-index family the exact least Gram eigenvalue has the variational
form

    g_frame(lambda,n) = inf_{u in span{e_m^lambda}, ||u||_2=1}
        (1/(2 pi)) integral |M(e_n)(it)|^2 |M(u)(it)|^2 dt > 0.

The missing uniform estimate is now an explicit weighted observability
problem: lower-bound this integral over the growing selected prolate subspace.
The mere a.e. nonvanishing of the weight proves strict positivity but gives
no rate. For the f-family the same formula holds with `e_n,e_m^lambda`
replaced by `f_n,f_m^lambda`.

This calculation is not an ACG counterexample. It makes explicit that the
fixed-`K` Hermite injectivity statement and the generic same-`n` oscillation
criterion do not establish the needed growing-frame inequality. No actual
source-generator smallest eigenvalue or asymptotic rate has been computed.

## Ambient weighted-form core (B3-201)

For every fixed Hardy multiplier `E in H^2`, the domain of
`||EF||_2^2` has analytic polynomials as a graph-norm core. With
`w=1+|E|^2` and outer `D` satisfying `|D|^2=w`, the domain is
`D^(-1)H^2` and its graph norm is `||DF||_2`; the classical weighted
polynomial approximation theorem gives the core. Combined with B3-198,
this shows the ambient zero infimum can be witnessed by Cayley-polynomials.
The remaining B3-182 task is now concrete: approximate each fixed such test
vector by the actual selected prolate spans in weighted form norm. B3-200's
strong exhaustion only gives the unweighted approximation. Details and
classical source scope: `research/operators/B3-201-weighted-hardy-polynomial-core.md`.

## Relation to the prolate-only conditioning in §5.3

ACG §8.5(c) explicitly describes the conditioning of §5.3 by the prolate
vectors themselves as the limiting case of the transported conditioning
when `e_n` tends to `delta_1` and `sigma` tends to `1`. The source gives this
as a structural identification, but no convergence rate for the full
concatenated Gram as both the smoothing vector and the number of constraints
vary. In particular, the fixed-mode prolate-to-Hermite estimate in §2.6
does not supply an operator-norm error for the `(m,n,e/f)` Gram in (67).
Any transfer from the Hermite-limit minimum must control that error relative
to the minimum itself; B3-184 gives the exact Weyl bound and a scalar
countermodel to inferring such control from fixed-dimension convergence.

## Why a global multiplier floor cannot solve the one-index bound

For the fixed-index e-family, `W_n(t)=|M(e_n)(it)|^2` is integrable on the
Mellin line. Chebyshev therefore implies that each superlevel set
`{W_n >= a}` has finite measure, so every positive sublevel set
`{W_n < a}` has infinite measure and `ess inf W_n=0`. A uniform lower bound
cannot come from a positive pointwise floor on the whole line. This does
not show the prolate compression is ill-conditioned: its mode vectors may
have small mass on the low-weight set. B3-185 gives the exact conditional
replacement, a compressed concentration estimate on that set, and states
what it does and does not imply.

Next derive quantitative estimates for the weighted observability infimum,
starting in the archimedean prolate regime. In parallel, determine whether
the prime-side/archimedean structure makes cross-`n` and e/f blocks vanish,
decay, or remain order one, and whether Proposition 2.3 can be extended to
the whole transported low block and concatenated low/transition-pole frame.
Do not run the final Schur calculation before a scale-uniform Gram estimate
is available.

Prior art is ACG arXiv:2611.13129v1, equations (61), (67), (73), and the
Gram-conditioning discussion in §§5.3 and 8.6. The weighted-Plancherel
identity and finite-dimensional criterion above are derived here from those
definitions. No source cross-Gram was numerically evaluated; no novelty,
RH-proof, or counterexample-to-the-Weil-form claim is made.

## Ambient Hardy-space obstruction (B3-198)

For the fixed-index weight `W_n=|M(e_n)|^2`, the same-index quadratic form
has infimum zero on the entire Mellin Hardy range. The proof uses normalized
upper-half-plane Hardy kernels: their squared boundary modulus is a Poisson
kernel, so their weighted norms tend to `W_n(x)` at any Lebesgue point `x`.
Since `W_n` is integrable on the infinite line, such points have arbitrarily
small weight. This needs no boundedness assumption on the multiplier.

This does not determine the least Gram eigenvalue on ACG's finite selected
prolate spaces. B3-199 removes the mixed-space component, and B3-200 proves
unweighted strong exhaustion of the selected spaces. Transfer still requires
approximation of the Hardy kernels in the weighted form norm, which those
results do not establish. No finite-scale counterexample or decay rate
follows. Full derivation:
`research/operators/B3-198-hardly-weighted-gram-collapse.md`.

## Mixed cutoff kernel (B3-199)

The scale-`t` mixed space `Range(P_t) intersect Ker(P_hat_t)` is exactly
`Ker((1-P_(1/t)) U P_t)` by ACG's identity
`P_t P_hat_t P_t=Gamma_t^*Gamma_t`. Extending Connes--Consani's
non-Blaschke-pole argument to the full finite gamma-times-prime symbol shows
this kernel is zero: every local factor is finite and nonzero at the
archimedean poles `z=-2n`, and their Cayley preimages violate the Blaschke
condition. Thus the pair eigenvectors are complete in `Range(P_t)` for each
fixed scale. This removes the mixed-space obstacle, but does not provide
weighted-form convergence of the scale-varying selected spans. The Hardy
collapse still cannot be transferred without that form-core estimate.
Argument and scope: `research/operators/B3-199-semilocal-mixed-kernel-audit.md`.
