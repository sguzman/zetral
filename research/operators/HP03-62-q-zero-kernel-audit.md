# HP-03.62.70 — The formal zero-kernel carrier is not tempered

Date: 2026-12-01. Status: exact manual classification of the kernel of the
distributional differential expression used in HP-03.62.69.

## Question

Can the `q=0` branch left open by HP-03.62.69 occur for a tempered carrier
`rho` in the original logarithmic variable?

## Calculation

On `v>0`, the change of variables is

    f(v)=(1/2)rho(-log(v)/2)v^(5/4),    g(v)=f(v)/v,
    q=-2f'+3g.

If `q=0` as a distribution on the connected interval `(0,infinity)`, then

    f' = (3/(2v))f.

Multiplying by the smooth integrating factor `v^(-3/2)` gives
`(v^(-3/2)f)'=0` in distributions. A distribution with zero derivative on a
connected interval is constant, so

    f(v)=C v^(3/2).

The inverse change of variables is

    rho(u)=2 exp(5u/2) f(exp(-2u))=2C exp(-u/2).

For `C != 0` this function grows exponentially as `u -> -infinity`; it does
not define a tempered distribution on `R`. Equivalently its bilateral Laplace
integral has no common convergence half-plane: the `u -> +infinity` tail
requires `Re(lambda)<1/2`, while the `u -> -infinity` tail requires
`Re(lambda)>1/2`. Thus the only tempered original-variable carrier in the
`q=0` kernel is `C=0`.

## Scope

- The ODE is solved distributionally on `(0,infinity)`, so it allows no
  hidden point mass at `v=0`; the original logarithmic coordinate covers
  only `v>0`.
- This classifies the nullspace of `rho -> q` for carriers whose change of
  variables is defined distributionally on the open half-line. It does not
  construct a Fourier boundary for the non-tempered formal solution.
- Combined with HP-03.62.69, this removes its `q=0` exception for tempered
  original-variable carriers, provided the theta dilation/Möbius and
  distributional Fourier hypotheses there hold. It does not cover arbitrary
  non-tempered analytic functionals.
- Manual exact derivation; no Lean proof or independent human review. No RH
  or operator conclusion.
