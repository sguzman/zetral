# HP-03.62.17 — Conjugation symmetry of the sign-split mixed system

Date: 2026-11-30. Status: exact symmetry consequence for Burnol's full
zeta-quotient system; defect existence remains unresolved.

## Question

Can conjugation rule out the mixed system that takes quotient vectors at
zeros with positive ordinate and complementary biorthogonal vectors at zeros
with negative ordinate?

## Set-up and source hypotheses

Let `I` index all nontrivial zeros `rho` of zeta and quotient orders
`1 <= k <= m_rho`. Set

    J_+ = {(rho,k) : Im(rho)>0},  J_- = I \\ J_+.

Use Burnol's complete minimal family `x_(rho,k)=zeta(s)/(s-rho)^k` in his
critical-line Hilbert space and its complete biorthogonal family
`y_(rho,k)`. Burnol states both completeness assertions and permits arbitrary
prefix lengths `k_Sigma(rho)`, so the sign split (all or none at each zero)
is admissible in his Theorem 1. The theorem gives codimension at most one
for each resulting mixed system. Source: J.-F. Burnol, *On the system of the
functions zeta(s)/(s-rho)^k*, arXiv:1106.4751v2, §§1 and Theorem 1.

## Conjugation argument

The antiunitary involution on the critical-line space induced by
`(Cf)(s)=overline(f(bar(s)))` preserves Burnol's real Mellin/cosine-transform
space. Since zeta has real Dirichlet coefficients,

    C x_(rho,k) = x_(bar(rho),k).

Uniqueness of the biorthogonal family and antiunitarity then give
`C y_(rho,k)=y_(bar(rho),k)`. Therefore `C` maps the mixed system for `J_+`
onto the mixed system for `J_-`; it maps their orthogonal complements onto
each other and preserves their dimensions.

If the sign-split system is incomplete, Burnol's codimension bound makes its
defect one-dimensional. Its conjugate complementary mixed system is then
also incomplete with a one-dimensional defect. The two defect lines are
distinct: a vector in their intersection would be orthogonal to every `x_n`,
because the union of the two mixed systems contains every primal vector; this
contradicts completeness of `(x_n)`. Thus an incomplete sign split produces
two distinct conjugate defect lines, not a conjugation-invariant single line.

## Conclusion and limits

Conjugation does not rule out the sign-split defect. It forces its existence
to be paired with a distinct defect for the complementary split. This is
consistent with Burnol's codimension-at-most-one theorem and adds no defect
existence result. It concerns the full zeta quotient system in Burnol's
space; transfer to the pair-deleted Sonine evaluator system requires its own
exact intertwining and hypotheses. No Riesz conclusion, operator
construction, RH result, or novelty claim is made.

## Verification

The identities follow from the antiunitary action and uniqueness of
biorthogonals; distinctness follows from primal completeness. No numerical
calculation or formalization is involved. The exact source states the system,
its dual are complete, defines admissible subsets by arbitrary prefix length,
and proves the codimension-at-most-one theorem.
