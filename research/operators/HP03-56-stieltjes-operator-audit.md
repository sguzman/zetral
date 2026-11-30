# HP-03.56 — Stieltjes realization and crossing test for the opposite-root Gram

Date: 2026-11-30. Status: exact analytic lemma and operator-scope audit;
opposite-root symmetry remains untested.

## Question

Does the log-scale transform in HP-03.55 have a useful positive-measure or
self-adjoint spectral interpretation, and what does that interpretation
actually imply at a real Xi zero?

## Positive-measure transform

Write `F(x)=|zeta(1/2+i x)|^2`, and push the measure `F(x) dx` on
`(0,infinity)` forward by `u=x^2`:

    dmu(u)=rho(u)du,       rho(u)=F(sqrt(u))/(2 sqrt(u)).

The convexity bound `F(x) <<_epsilon x^(1/2+2 epsilon)` with
`0<epsilon<1/4` gives `rho(u)<<u^(-1/4+epsilon)` at infinity. Near zero,
`rho(u)=O(u^(-1/2))`. Therefore `int dmu(u)/(1+u)` converges. For
`z` outside `[0,infinity)`, set

    M(z)=int_0^infinity dmu(u)/(u-z).

This integral is absolutely convergent and analytic. For `Im z>0`,

    Im M(z)=(Im z) int_0^infinity dmu(u)/|u-z|^2 > 0,

so `M` is a Herglotz (Nevanlinna) function. This is the standard Stieltjes
transform positivity mechanism; it is not a new Herglotz theorem.

At a positive real zero `a` of order `m>=1`, put `lambda=a^2`. Local
analyticity of the zeta factors gives
`rho(u)=c_a (u-lambda)^(2m)+O((u-lambda)^(2m+1))`, with `c_a>0`. Thus the
boundary value has zero imaginary part and an absolutely convergent real
integral:

    M(lambda+i0)=int_0^infinity rho(u)/(u-lambda) du,
    H(a)=2a M(lambda+i0).

The second equality is precisely the HP-03.48 opposite-root quantity. Moreover
the derivative boundary value exists and

    M'(lambda+i0)=int_0^infinity rho(u)/(u-lambda)^2 du > 0.

The integrand is locally bounded at `lambda` because the density vanishes to
order at least two, is integrable at zero, and decays sufficiently at
infinity. Consequently, **if** the HP-03.48 symmetry condition `H(a)=0`
holds at this zero, then the real boundary value crosses zero with positive
slope:

    d/da [2a M(a^2+i0)] at a = 4a^2 M'(a^2+i0) > 0.

This conditional slope fact neither proves nor disproves that condition.

## Falsification of a tempting positivity inference

Positivity of `rho` and a quadratic zero at `lambda` do not force the
principal-value/boundary real part to be nonzero. For any `lambda>r>0`, take
the positive density

    rho_0(u)=(u-lambda)^2 1_[lambda-r,lambda+r](u).

Its Stieltjes transform is Herglotz, its density has a quadratic zero at
`lambda`, and direct oddness gives
`int rho_0(u)/(u-lambda) du=0`; its derivative there is
`int rho_0(u)/(u-lambda)^2 du=2r>0`. This exact toy model blocks any argument
using only positivity, support near the point, and the zero's local order to
deduce a nonzero Gram value. Additional global arithmetic information about
zeta is required.

## Operator interpretation and limitation

Multiplication by `u` on `L2(mu)` is self-adjoint. Since `rho` is positive
except at isolated zeta zeros, its spectrum is `[0,infinity)` and it has no
point spectrum: `mu` is absolutely continuous and has no atoms. The constant
function is not a Hilbert-space vector because
`mu((0,infinity))=int_0^infinity F(x)dx=infinity`; the divergence follows
from the classical zeta second-moment asymptotic `int_0^T F(x)dx ~ T log T`.
For nonreal `z`, however, `(u-z)^(-1)` is square-integrable against `mu` by
the same convexity tail. Thus `M(z)` can be read as a generalized resolvent
pairing against the non-Hilbert vector `1`, not as an ordinary scalar
resolvent matrix element `<(A-z)^(-1)h,h>` for a vector `h in L2(mu)`.

This supplies a precise positive spectral-measure model for the transform,
but its operator has continuous spectrum and no zeta-zero eigenvalues. It is
not a Hilbert–Polya construction and establishes no spectral correspondence.
Any use as an operator route must add a new mechanism that converts the
boundary zeros of this generalized transform into eigenvalues of a
zero-independent self-adjoint operator.

## Literature and verification status

The Herglotz/Stieltjes and spectral-transform framework is standard; see
Eckhardt, Gesztesy, Nichols, and Teschl, “Weyl–Titchmarsh theory for
Sturm–Liouville operators with distributional potentials,” *Opuscula Math.*
33 (2013), §§9–10, especially the spectral measure and multiplication
operator representation. This note claims no novelty for that framework.
The density change, convergence exponents, zero order, boundary derivative,
toy counterexample, and spectral limitations were checked directly. The
second-moment divergence is classical and already used in the campaign's
Ingham audit. No numerical computation or Lean proof was run; independent
human review remains outstanding.

Prior campaign notes: HP-03.48 and HP-03.55. The bounded `L2` csch multiplier
in HP-03.55 still does not act on the zeta-derived log-scale function.
