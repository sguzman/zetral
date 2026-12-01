# HP-03.62.14 — The Sonine space is outside universal strong-M-basis classes

Date: 2026-11-30. Status: conditional-free application of a published
classification to the fixed Sonine de Branges space. It rules out a
space-wide spectral-synthesis shortcut, not hereditary completeness of
Burnol's particular zeta-kernel system.

## Question

Does the ambient cosine-Sonine de Branges space `K_1` fall into one of the
classes for which every complete minimal reproducing-kernel system with
complete biorthogonal family is hereditarily complete?

## Source theorem

Baranov, Belov, and Borichev, *Spectral synthesis in de Branges spaces*,
arXiv:1309.6915v2, Theorem 1.1, characterize de Branges spaces with the
strong `M`-basis property (every `M`-basis of kernels is strong). For
spectral data `(T,mu)` on an orthogonal kernel basis, this property holds
exactly in either of two cases:

1. the total mass `sum_n mu_n` is finite; or
2. `T` is lacunary and the theorem's additional balance condition on the
   masses and tails holds.

Their equations (2.2)–(2.4) give the spectral measure mass for an
orthogonal kernel basis at phase-lattice points:

    phi_1(t_n) = alpha + pi n,
    mu_n = pi / phi_1'(t_n),

for every nonexceptional phase parameter `alpha`.

## Apply the Sonine phase asymptotic

HP-03.62.10 gives

    phi_1'(t) = (1/2)log(|t|/(2 pi)) + o(1),
    phi_1(t) = (t/2)log(|t|/(2 pi)) - t/2 + o(|t|).

Hence

    mu_n ~ 2 pi / log(|t_n|).

The phase-lattice count satisfies

    #{n: |t_n| <= T}
       = (phi_1(T)-phi_1(-T))/pi + O(1)
       ~ T log T / pi.

Because `phi_1'(t) <= C log(2+|t|)` globally, each node with `|t_n|<=T`
has `mu_n >= c/log(2+T)`. Thus

    sum_{|t_n|<=T} mu_n >= c' T,

and the total Clark mass diverges. Also, inversion of the phase asymptotic
gives on the positive side

    t_n ~ 2 pi n / log n,
    t_(n+1)/t_n -> 1.

The orthogonal spectrum is therefore not lacunary. Both alternatives in
Theorem 1.1 fail, so `K_1` does **not** have the universal strong
`M`-basis property. In particular, the classification guarantees the
existence of at least one complete minimal kernel system with complete
biorthogonal family whose mixed systems fail completeness in `K_1`.

## Consequence for the Hilbert–Pólya campaign

This is a space-level obstruction to inferring hereditary completeness of
Burnol's zeta-kernel `M`-basis merely from de Branges structure, complete
minimality, or the completeness of its biorthogonal family (HP-03.62.12).
It does **not** identify the classified bad system with the zeta-evaluator
system. Burnol's particular pair-deleted system may still be a strong
`M`-basis or a Riesz basis; the system-specific mixed-split question remains
open. Consequently this result neither rules out nor constructs the
Hilbert–Pólya operator.

## Verification and limits

- Phase asymptotic and phase-lattice count: HP-03.62.10.
- Spectral mass identity and classification: Baranov–Belov–Borichev,
  arXiv:1309.6915v2, Theorem 1.1 and equations (2.2)–(2.4).
- The source explicitly defines the strong `M`-basis property as a property
  of every `M`-basis in the space; the conclusion is not about a selected
  family.

The asymptotic estimates are direct consequences of HP-03.62.10. This is a
manual theorem transfer, not Lean-formalized or independently human-reviewed.
No novelty, Riesz, specific zeta-system, RH, or operator-correspondence claim
is made.
