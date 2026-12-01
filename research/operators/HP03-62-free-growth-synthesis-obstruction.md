# HP-03.62.37 — Why Platonov's free-growth theorem misses the weighted dual

Date: 2026-12-01. Status: precise scope obstruction; no replacement synthesis
theorem established.

## Question

Can Platonov's free-growth spectral-synthesis theorem be applied directly to
the complete strong dual `T_theta'` from HP-03.62.34/.36?

## Literature hypothesis

Platonov's Theorem 4.1 defines a free-growth function space `F` by
`C^infinity(R) subset F subset D'(R)`, with continuous inclusions, and proves
spectral synthesis for such translation-invariant spaces. The proposed
weighted dual is not automatically such a function space: it consists of
continuous functionals on a space of rapidly decaying tests.

## Explicit obstruction

Choose a smooth function `g` that equals `exp(exp(3x))` for `x>=1`. Let
`T_g` denote the distribution on `C_c^infinity(R)` defined by integration
against `g`. We show it has no continuous extension to any step `T_a` in
HP-03.62.34.

Fix `a>0`, choose a nonnegative nonzero `psi in C_c^infinity((0,1))`, and
write

    phi_n(x) = exp(-a exp(2(n+1))) psi(x-n),  n>=1.

For every derivative order `k`, the support lies in `(n,n+1)` and therefore

    p_(a,k)(phi_n) <= sup |psi^(k)|.

So `(phi_n)` is bounded in `T_a`. But positivity and the support of `psi`
give, for some `delta>0` and `c>0`,

    T_g(phi_n) >= c exp(exp(3(n+delta)) - a exp(2(n+1))) -> infinity.

If `T_g` extended continuously to `T_a`, continuity in this Frechet topology
would bound it by `C max_(k<=m) p_(a,k)` for some finite `m`, contradicting
these two estimates. This holds for every `a>0`; hence no continuous
functional on `T_theta` can restrict to `T_g` on compactly supported tests.

The argument does not claim every element of `T_theta'` fails to be a
distribution, nor that no larger complete ambient space can support
synthesis. It shows that this particular strong dual does not contain all
of `C^infinity(R)` in the way required by Platonov's free-growth theorem.

## Consequence

The complete strong dual and its closed translation-invariant theta-kernel
are established, but Theorem 4.1 cannot be transferred by checking only
translation invariance and completeness. The remaining problem is to prove
synthesis in this weighted dual by a theorem whose hypotheses it satisfies,
or identify a genuine non-synthesizable element. No such result is obtained
here. Hilbert positivity and self-adjoint operator correspondence remain
open.

## Verification and source

The test sequence estimate is exact on the support; the lower bound follows
by restricting integration to a compact subinterval on which `psi` is
positive. The leading exponent `exp(3n)` dominates `a exp(2n+2)` for every
fixed `a`.

Primary source: S. S. Platonov, “Spectral synthesis in some topological
vector spaces of functions,” *St. Petersburg Math. J.* 22 (2011), 813–833,
Theorem 4.1 and its definition of free-growth spaces:
https://www.mathnet.ru/links/8f72073e394673d704227c517a59c308/im297_eng.pdf .

This is a scope audit and explicit counterexample to theorem applicability,
not a novelty claim or a counterexample to spectral synthesis itself. No Lean
proof or independent review is claimed.
