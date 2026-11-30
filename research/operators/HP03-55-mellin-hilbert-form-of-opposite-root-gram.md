# HP-03.55 — Mellin-Hilbert form of the opposite-root Gram value

Date: 2026-11-30. Status: exact analytic reformulation; no sign or
nonvanishing result for zeta zeros obtained.

## Question

Can the opposite-root Gram value left open by HP-03.48/.49 be recast as a
standard singular integral on logarithmic scale, in a form that exposes its
operator structure and supports a rigorous numerical falsification?

## Exact scale change

For `F(x)=|zeta(1/2+i x)|^2` and a positive real zero `a` of `Xi`, HP-03.48
reduces the opposite-root entry to

    H(a)=2a integral_0^infinity F(x)/(x^2-a^2) dx.

Because `zeta(1/2+i a)=0`, the apparent pole is removable and this is an
ordinary absolutely convergent integral. Set `y=log(a)`, `G(y)=F(e^y)`, and
`x=a exp(v)`. Direct substitution gives

    H(a)=integral_R G(y+v)/sinh(v) dv.

At `v=0`, `G(y)=0`, so the quotient has a finite limit `G'(y)`; no principal
value is needed at this zero. Splitting at zero gives the explicitly
antisymmetric form

    H(a)=integral_0^infinity [G(y+v)-G(y-v)]/sinh(v) dv.

Convergence is preserved by this change of variables. Near `v=0`, the zero
gives `G(y+v)=G'(y)v+O(v^2)`. As `v -> -infinity`, `G(y+v)` stays bounded
because zeta is regular near `1/2`. As `v -> +infinity`, the convexity bound
`zeta(1/2+i t) <<_epsilon t^(1/4+epsilon)` gives
`G(y+v)/sinh(v) << exp(-(1/2-2 epsilon)v)` for any fixed
`0<epsilon<1/4`. Thus the transformed integral is absolutely convergent.

## Fourier multiplier on the test space

For a Schwartz function `f`, define the principal-value convolution

    (T f)(y)=PV integral_R f(y+v)/sinh(v) dv.

With Fourier convention `hat f(xi)=integral_R f(y) exp(-i xi y) dy`, its
multiplier is

    PV integral_R exp(i xi v)/sinh(v) dv
      = i pi tanh(pi xi/2).

One direct derivation pairs positive and negative `v`, expands
`1/sinh(v)=2 sum_(n>=0) exp(-(2n+1)v)` for `v>0`, and uses
`integral_0^infinity exp(-c v) sin(xi v) dv=xi/(c^2+xi^2)`. The resulting
series sums to the displayed tanh identity. Since the multiplier is bounded
and purely imaginary, `T` extends to a bounded skew-adjoint operator on
`L2(R,dy)` with norm at most `pi`.

The zeta-derived `G` is not asserted to belong to `L2(dy)`; indeed it tends
to `|zeta(1/2)|^2` as `y -> -infinity`. Therefore the L2 multiplier theorem
is **not** being applied to `G`. The direct absolutely convergent integral at
its zeros is the valid definition here. This domain distinction is
essential.

## Consequence for the HP-03.48 candidate

HP-03.48 gives

    G_48(a,b)=(H(a)-H(b))/(a-b),   H(-a)=-H(a).

Thus

    G_48(a,-a)=H(a)/a=T G(log(a))/a.

If the candidate form is symmetric on the simple real-zero family, every
positive real zero `a` must satisfy
`T G(log(a))=0`. This is an exact reformulation of the opposite-pair test,
not a sign theorem. Positivity of `G` alone does not determine this transform:
the kernel is odd, and positive test functions supported to the right or
left of the evaluation point give opposite signs. The skew-adjoint
multiplier likewise supplies no positivity argument.

## Falsification and next experiment

The substitution, prefactor, and opposite-pair reduction were recomputed
directly. The transform convergence was checked at all three endpoints.
The Fourier multiplier was independently derived from the exponential
series, and its skew-adjoint sign checked at small positive `xi`.

This formulation suggests a rigorous hosted-CI experiment for the first
certified simple positive zeta zero: evaluate the log-scale integral using
an analytic root factor near `v=0`, rigorous complex-ball bounds on each
finite interval, and an explicit convexity tail bound. A nonzero enclosure
would falsify the HP-03.48 form's symmetry condition for that opposite pair;
it would not affect other HP operators or RH. No numerical computation was
run, no zero data were imported, and no sign conclusion or novelty claim is
made. Before running, the root must have a certified isolating interval and
the quadrature/tail verifier must be reproducible in the repository's Nix/CI
environment.

## Prior art and sources

The logarithmic variable is the standard identification of the Mellin
transform with Fourier analysis on the multiplicative group; the Hilbert
transform and principal-value convolution framework are standard. The
`csch` kernel and its `i pi tanh(pi xi/2)` multiplier were derived here from
the geometric series, not claimed as new transform theory. No prior-art
claim is made for this application to `H(a)`.

- NIST DLMF §1.14, Mellin transforms, convolution, and Hilbert transform:
  https://dlmf.nist.gov/1.14.
- HP-03.48, `research/operators/HP03-48-gamma-uncompression-form.md`.
- HP-03.49, `research/operators/HP03-49-second-moment-scope-audit.md`.
