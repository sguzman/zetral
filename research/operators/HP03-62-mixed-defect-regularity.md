# HP-03.62.6 — Regularity required by a mixed-system defect

Date: 2026-11-30. Status: corollary of Burnol's 2011 Theorem 2; it does not
decide whether a defect exists.

## Statement

Use Burnol's setting and an admissible mixed system from Theorem 1 of
arXiv:1106.4751v2: at each zero `rho`, take the quotient vectors
`x_(rho,k)=zeta(s)/(s-rho)^k` for `1<=k<=kSigma(rho)` and the complementary
biorthogonal vectors (equivalently, the corresponding evaluation jets).
If a vector `G` lies in the orthogonal complement of this mixed system and
also belongs to the domain of multiplication by `s`, then `G=0`. Therefore,
if an admissible mixed system has a nonzero orthogonal complement, every
nonzero defect vector must lie outside `Dom(M_s)`.

On the critical line `s=1/2+it`, membership in this multiplier domain
requires the second spectral moment

    integral_R (t^2+1/4) |G(1/2+it)|^2 dt < infinity,

in addition to `G`'s baseline `L^2` membership. This is a necessary
regularity condition on a possible defect, not a proof that such a vector
exists or that all mixed systems are complete.

## Proof from Burnol's Theorem 2

Let `m_rho` be the multiplicity of `rho` as a zeta zero, and let
`m_rho(G)` be its multiplicity as a zero of `G` (zero when `G(rho)` is
nonzero). Orthogonality to the complementary evaluator jets in the mixed
system forces

    m_rho(G) >= m_rho - kSigma(rho).

If `G` lies in `Dom(M_s)`, Burnol's Theorem 2 places it in the closed span of
the quotient vectors `x_(rho,k)` for
`1 <= k <= m_rho - m_rho(G)`. The displayed vanishing inequality gives
`m_rho - m_rho(G) <= kSigma(rho)`, so every vector in this spanning system
is among the quotient vectors included in the chosen mixed system. Since
`G` is orthogonal to those vectors, it is orthogonal to their closed span,
which contains `G`; positive definiteness of the Hilbert norm gives `G=0`.

This reasoning uses the mixed-system/evaluator correspondence and the
multiplier-domain hypothesis exactly as in Burnol's setup. It does not
remove the possibility of a defect vector outside that domain. In
particular, it does not upgrade Burnol's codimension-at-most-one result to
completeness.

## Consequence for the operator search

The bounded-equivalent-Sonine route remains undecided. A potential
hereditary-completeness obstruction must be a boundary-regularity failure:
an incomplete mixed system's defect cannot have a finite `s`-weighted
critical-line norm. This gives a sharper analytic target for a construction
or exclusion argument. It has no bearing on weaker or unrelated unbounded
metrics unless their domains can be connected to `Dom(M_s)`.

Source: J.-F. Burnol, *On the system of the functions
zeta(s)/(s-rho)^k*, Theorem 2, arXiv:1106.4751v2 (2011),
https://arxiv.org/abs/1106.4751.

No numerical experiment is needed. The corollary was manually derived from
the source theorem; no Lean formalization, independent proof review, novelty
claim, RH result, or operator construction is claimed.
