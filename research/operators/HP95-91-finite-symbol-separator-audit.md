# HP-95.91 — Bounded finite-symbol models have no supported separators

Date: 2026-12-03. Status: exact analytic falsification of separators for
bounded nonnegative finite-symbol models. It does not pass to the zeta
symbol, whose multiplier is unbounded on the form domain.

## Question

Does the compact-support separator equation

    F^(-1)(m Fh)=0 on I,    supp(h) subset closure(I),

admit a nonzero `L2` source for a finite Dirichlet-symbol weight
`m_N(t)=|A_N(t)|^2`?

## Proposition

Let

    A_N(t)=sum_(n in S) a_n n^(-1/2-it)

be any nonzero finite Dirichlet polynomial on the critical line, and put
`m_N=|A_N|^2`. For every bounded interval `I`, the only `h in L2(R)` with
support in `closure(I)` satisfying

    F^(-1)(m_N Fh)=0 distributionally on I                     (1)

is `h=0`.

## Proof

The finite exponential polynomial `A_N(z)` is entire and is not identically
zero; a nonzero exponential polynomial has isolated zeros. Consequently
`m_N(t)>0` for almost every real `t`. It is also bounded on the real axis,
so `m_N Fh in L2` and

    T_Nh=F^(-1)(m_N Fh) in L2.

Equation (1) then says `T_Nh=0` almost everywhere on `I`. Since `h` is
supported in `closure(I)`, the ordinary `L2` inner product is defined and
vanishes:

    0=<T_Nh,h>=(1/(2 pi)) integral_R m_N(t)|Fh(t)|^2 dt.

The integrand is nonnegative and `m_N>0` almost everywhere, so `Fh=0`
almost everywhere and hence `h=0`.

The same argument applies to any bounded measurable `m>=0` that is positive
almost everywhere. Thus a nonzero separator for the zeta weight cannot be
found by a direct finite-symbol model with a bounded multiplier.

## What the obstruction identifies

For the actual symbol `m(t)=|zeta(1/2+it)|^2`, an admissible source only
satisfies `sqrt(m) Fh in L2`; it need not satisfy `m Fh in L2`. The output
`T_mh` is known only in `H^(-s)` for each `s>1/6` (HP-95.51). Pairing it
with `h` is therefore not justified unless `h` has matching positive
Sobolev regularity. HP-95.67 shows that every nonzero separator would have
to lie outside all `H^s`, `s>1/6`. The finite-model positivity argument
cannot be transferred through this rough limit without a new pairing or
uniform integrability theorem.

This is a failed route to a counterexample, not evidence of density: each
finite model has no separator, but the bounds `||m_N||_infinity` need not be
uniform and no convergence in the actual maximal form/dual topology has
been proved. The limiting domain issue is exactly the point at stake.

## Verification and next step

The proof uses Plancherel with the repository's `1/(2 pi)` inverse
normalization, support of `h`, boundedness/positivity of `m_N`, and the
isolated-zero property of a nonzero entire exponential polynomial. It is a
manual proof; no numerical or Lean computation is involved. No claim is
made about the actual zeta separator equation.

Next seek a uniform topology in which finite symbols approximate the zeta
multiplier on the admissible source class while preserving the pairing
`<T_mh,h>`. If no such topology is available, return to the full weighted
Paley–Wiener dual equation; finite truncations cannot decide it.
