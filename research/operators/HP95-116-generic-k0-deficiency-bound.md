# HP-95.116 — Generic deficiency bounds for the doubly constrained restriction

Date: 2026-12-03. Initial status: for every scale outside the HP-95.104
exceptional set, the constrained-test argument below proves the densely
defined symmetric restriction `S0=A_0|_(Dom(A_0) intersect K0)` has equal
deficiency indices `n_+=n_-` with

    1 <= n_+ = n_- <= 3.

The lower bound uses the one-dimensional deficiency of the larger
co-Poisson restriction and proves its deficiency vector survives projection
onto `K0`. The upper bound injects the deficiency space into a three-
dimensional local distribution-solution space. The exact index (1, 2, or 3),
the Green form on the projected vectors, and any quotient cancellation remain
open at this checkpoint. HP-95.117 subsequently sharpens the bound to
`(1,1)` by an exact finite-dimensional adjoint correction. The detailed
distributional argument below is retained as an independent upper-bound
route. Neither result is an RH conclusion.

## Setup

Fix `a` outside the at-most-countable exceptional set in HP-95.104. Write
`P=P_a`, `K0=K_a intersect P_a`, and

    S_P=A_0|_(Dom(A_0) intersect P),
    S0=A_0|_(Dom(A_0) intersect K0).

HP-95.109 gives `dim ker(S_P^*-i)=1`. HP-95.115 proves `S0` is densely
defined and symmetric. The two continuous local-constant functionals
restricted to `P` are independent, and their common kernel is `K0`; hence
`K0^perp intersect P` is the two-dimensional span of their Riesz
representatives. In log-source coordinates the corresponding distribution
profiles on `I=(-L,L)` are `e^(x/2)` and `e^(-x/2)`, by HP-95.86's moment
formulas.

## Lower bound: projection retains a deficiency vector

Choose nonzero `y in ker(S_P^*-i)`, which exists by HP-95.109, and let
`P0` be the orthogonal projection in `P` onto `K0`. For `x` in the domain
of `S0`, invariance gives `A_0x in K0`, and the adjoint identity for `y`
implies

    <S0 x,P0 y> = <S_P x,y> = <x,i y> = <x,i P0 y>.

Thus `P0y` is either zero or a deficiency vector of `S0^*` at `i`.

It cannot be zero. If `P0y=0`, then `y` belongs to the span of the two
moment Riesz representatives. Let `g=F^(-1)(w Fy)` be the distribution
used in HP-95.109. There the adjoint equation gives

    g(x)=c e^(-x) on I,

with `c != 0` (the coefficient map is injective and `y != 0`). Membership
of `y` in the two-dimensional moment span would instead put `g|_I` in
`span{e^(x/2),e^(-x/2)}`. The three distinct real exponentials are linearly
independent on every nonempty interval, a contradiction. Therefore
`P0y != 0` and `n_+ >= 1`. Cosine symmetry preserves `K0` and exchanges the
two deficiency half-planes, so `n_-=n_+`.

## Upper bound: constrained-test distribution equation

Take `y in ker(S0^*-i)` and form the same source distribution
`g=F^(-1)(w Fy)`. The critical-line zeta upper bound used in HP-95.109 gives
`g in H^(-1/4)(R)`. Every source in the operator domain lies in
`H^1_0(I)` by HP-95.108.

For `h in C_c^infinity(I)` satisfying both moment constraints

    integral_I h(x)e^(x/2) dx = integral_I h(x)e^(-x/2) dx = 0,

both `h` and its zero-extension derivative belong to the source operator
domain and to `K0`; differentiating multiplies each moment by a constant,
so the constraints persist. The adjoint equation with the linear-first
inner-product convention gives

    <h',y>_w = <h,y>_w,

and Fourier-Plancherel, followed by distributional integration by parts,
shows that `g'+g` annihilates the common kernel of these two independent
moment functionals on `C_c^infinity(I)`. The annihilator is their span, so
for some scalars `alpha,beta`,

    g'+g = alpha e^(x/2) + beta e^(-x/2) on I.

Solving this first-order distributional ODE yields

    g(x) = c0 e^(-x) + c+ e^(x/2) + c- e^(-x/2) on I.       (1)

This gives a linear map from `ker(S0^*-i)` into `C^3` by the coefficients in
(1). It is injective: if all three coefficients vanish then `g|_I=0`. Since
`g in H^(-1/4)` and every domain source is in `H^1_0(I)`, pairing with `g`
extends continuously from smooth compactly supported sources to every
operator-domain source. Hence `<h,y>_w=0` on `Dom(S0)`. HP-95.115's density
of this domain in `K0` forces `y=0`. Thus `n_+<=3`; cosine gives the same
bound for `n_-`.

## Scope, falsification checks, and open work

- The three exponentials in (1) are independent, so the coefficient map
  really has three coordinates; the argument does not prove each coordinate
  occurs. It therefore does not distinguish indices 1, 2, and 3.
- The lower-bound projection argument uses the `i`-deficiency vector from
  HP-95.109, not the `+/- i/2` residue vectors from HP-95.90. Those residue
  vectors span precisely the moment directions removed in forming `K0` and
  would project to zero; they cannot establish this lower bound.
- Constrained smooth sources are in the actual domain because their
  transforms decay rapidly, the zeta weight has polynomial growth, and the
  derivative preserves the two zero moments. This avoids assuming a
  weighted graph core.
- Extending a zero distributional pairing to the full domain uses both
  `H^(-1/4)` regularity and the `H^1_0` endpoint result, followed by the
  Hilbert-density theorem HP-95.115. Hilbert density alone would not justify
  that extension.
- Equal finite deficiency indices imply self-adjoint extensions of `S0`,
  but no extension selected here is shown to make HP-95.113's total quotient
  defect vanish. The rank-two contribution may still cancel the residual.
- This is a manual derivation from HP-95.86, .104, .108, .109, and .115.
  It has not been Lean-formalized or independently human-reviewed, and no
  external novelty claim is made.

## Next investigation

Determine which of the three coefficients in (1) are realizable by global
weighted source distributions, aiming to pin down `n_+` exactly. Then
compute the boundary pairing on projected domain vectors and compare it to
the rank-two term in HP-95.113. Keep the finite-dimensional index bound
separate from any claim of quotient symmetry or zeta-zero correspondence.
