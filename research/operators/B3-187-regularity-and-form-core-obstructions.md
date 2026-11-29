# B3-187 — Regularity and form-core obstructions in cutoff transfer

Date: 2026-11-29. Status: two exact generic counterexamples; neither is an
ACG eigenvector or cutoff counterexample.

## Question

Do the Hardy-space and smoothness statements in ACG suffice to apply the
bounded-multiplier case of B3-186, or does strong cutoff exhaustion suffice
for the unbounded-form case?

## Smooth Hardy boundary need not be bounded

ACG identifies a fixed `e_n` Mellin transform with a nonzero Hardy `H^2`
boundary function (§8.3), and Remark 8.15(c) calls the fixed smoothing
multiplier smooth. These properties alone do not imply global boundedness
when smoothness means `C^infinity` on the finite real line. The cited remark
does not specify extension to the compactified line; such a stronger global
regularity statement would change this particular conclusion and must be
verified separately.

Here is an explicit upper-half-plane `H^2` example. Put

    A_j = 2^j,  y_j = 2^(-8j),  x_j = 2^(16j),
    F(z) = sum_(j>=1) A_j y_j / (z - x_j + i y_j).

Each summand is analytic in the upper half-plane and has squared boundary
`L^2` norm `pi A_j^2 y_j = pi 2^(-6j)`. The sum of the `H^2` norms is finite,
so the series converges in `H^2`. On each compact real interval its
derivative series of every order converges uniformly, since the poles move
to `x_j -> infinity` and the coefficients decay geometrically. Thus the
boundary is `C^infinity` on the whole real line. At `t=x_j`, the j-th term
has modulus `A_j`; the sum of the other terms is `o(1)` by the spacing
`x_j=2^(16j)`. Hence `|F(x_j)| -> infinity` and the smooth boundary is not
in `L^infinity`.

This only disproves the implication `H^2 + smooth boundary => L^infinity`.
It says nothing about additional eigenvector equations or regularity that
may hold for ACG's particular `e_n`.

## Strong density need not be a form core

Let `H=L^2(0,1)` and let `T` be the Neumann Laplacian. Its nonnegative
quadratic form is

    q[u] = integral_0^1 |u'(x)|^2 dx,    D(q)=H^1(0,1),

whose bottom Rayleigh value is `0`, attained by constants. Let `Q_N` project
onto the first `N` Dirichlet sine functions `sqrt(2) sin(k pi x)`,
`1<=k<=N`. Their union is dense in `L^2`, so `Q_N -> I` strongly, but every
vector in `Range(Q_N)` lies in `H^1_0` and has Rayleigh quotient at least
`pi^2`; the first sine function attains `pi^2`. Thus the restricted minima
are identically `pi^2`, not `0`. The union is not a form core for the
Neumann form: its form closure is `H^1_0`, not `H^1`.

This exact model shows why B3-186 needs its form-core hypothesis when the
Mellin multiplier is unbounded. Strong convergence of ACG's `P_t` in the
ambient Hilbert norm is insufficient on its own.

## Source disposition

ACG's `H^2` uniqueness proves that `M(e_n)` is nonzero almost everywhere;
the source also describes the smoothing multiplier as smooth. In the
inspected §§8.3--8.5 and Remark 8.15(c), no global `L^infinity` bound or
weighted form-core theorem for the support cutoffs is stated. The generic
examples above do not rule out deriving either property from the special
eigenvector equation, but such a derivation remains necessary. Even then,
B3-186 applies first to the full `Range(P_t)` and does not transfer to the
finite selected near-self-dual pair frame without a further approximation
or inclusion result.

## Next test and classification

Try to derive a global boundary bound or weighted form-core estimate from
the singular-vector equation for `(1-P_(1/t)) U P_t`. Independently
estimate the selected pair span in the low-weight spectral region. If neither
special structure yields a transfer, abandon the full-cutoff route and
return to the direct Gram entries of B3-182. This is a generic functional
analysis obstruction, not an RH theorem, ACG counterexample, or novelty
claim.

## Literature

Andrews--Connes--La Gatta, arXiv:2611.13129v1, §§8.3--8.5, Remark 8.15(c),
and the singular-vector representation (60); live HTML checked
2026-11-29.
