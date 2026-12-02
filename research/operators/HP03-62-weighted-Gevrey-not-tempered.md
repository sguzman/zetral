# HP-03.62.172 — The global weighted Gevrey class is not tempered

Date: 2026-12-02.

## Question

Can the weighted Gevrey class `G_s` from .169 be placed directly in the
tempered-distribution setting required by Platonov's exponential-growth
spectral-synthesis theorem?

## Counterexample in the ambient class

For `s=2`, let

    f(x)=exp(exp(x)),   y=exp(x).

Then `f` belongs to `G_2`, but it does not define a tempered distribution.

For `m>=1`,

    f^(m)(x)=exp(y) T_m(y),

where `T_m(y)=sum_(k=1)^m S(m,k)y^k` is the Touchard polynomial and
`S(m,k)` is a Stirling number of the second kind. For `y>=1`,
`T_m(y)<=m^m y^m` because the Bell number `sum_k S(m,k)` is at most `m^m`.
Using

    y-a y^2 <= -a y^2/2 + 1/(2a),

and maximizing `y^m exp(-a y^2/2)` at `y=sqrt(m/a)` gives

    |f^(m)(x)| exp(-a exp(2|x|))
      <= C_a a^(-m/2) m^m (m/(a e))^(m/2)
      <= C_a H_a^m (m!)^(3/2).

For `0<y<1`, `T_m(y)<=m^m`, while the spatial weight denominator is
`exp(a/y^2)`; this gives the same (weaker) order-2 factorial bound after
increasing `C_a,H_a`. Thus for every `a>0`,

    sup_(x,m) |f^(m)(x)|/[C_a H_a^m (m!)^2 exp(a exp(2|x|))] < infinity,

so `f in G_2`.

But `f` is not tempered. Choose nonnegative nonzero
`rho in C_c^infinity((-1,1))` and let `rho_n(x)=rho(x-n)`. For any tempered
distribution `T`, continuity on Schwartz space gives constants `C,N` such
that `|T(rho_n)|<=C(1+n)^N`, since every Schwartz seminorm of `rho_n` grows
at most polynomially in `n`. If `T` agreed with the regular distribution
defined by `f`, then for large `n`

    T(rho_n)=integral exp(exp(x))rho(x-n)dx
      >= c_rho exp(exp(n-1)),

where `c_rho=integral rho>0`; this exceeds every polynomial. Hence no
tempered distribution can extend the regular distribution given by `f`, and
`G_2` is not contained in `S'`.

## Consequence for theorem transfer

Platonov's theorem used in .40 is stated for translation-invariant function
spaces contained in `S'` (and the application there is the exponential-
growth subspace). It cannot be applied directly to the full `G_s` ambient
class, even though .169 proves translation and differentiation invariance.
This does not rule out applying a theorem to the *theta-null subspace* if one
could independently prove that its elements are tempered, nor does this
example satisfy or claim the theta-null equation. It only falsifies the
direct ambient-space transfer.

The next analytical gate is now sharper: determine whether
`f in G_s` together with `w*f=0` forces an exponential-growth or tempered
bound, or construct a non-tempered solution in that nullspace. Any latter
construction would be a significant counterexample to a hoped-for growth
reduction, not a counterexample to spectral synthesis by itself.

Manual estimate. No Lean check, numerical experiment, independent human
review, novelty claim, or RH/operator conclusion is asserted.

## Literature pointer

S. S. Platonov, “Spectral synthesis in some topological vector spaces of
functions,” *St. Petersburg Mathematical Journal* 22 (2011), 813–833,
Theorem 1.1; see the exact scope audit in
`research/operators/HP03-62-exponential-growth-strong-synthesis.md`.
