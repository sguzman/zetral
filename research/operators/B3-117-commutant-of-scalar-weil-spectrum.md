# B3-117 — The scalar Weil commutant cannot supply multiplicity fibers

Date: 2026-11-28. Status: exact spectral-theorem classification for the
scalar prime-defined spectral representation. It closes the commuting
operator/metric route inside that representation, not new matrix Weil
forms.

## Question

Can a positive operator in the commutant of Suzuki's scalar global spectral
operator turn its weighted atomic measure into variable geometric
multiplicity without enlarging the spectral Hilbert space?

## Scalar commutant

Under RH, the scalar canonical-system spectral representation is

    H_xi = L^2(mu_xi),
    mu_xi = sum_gamma m_gamma delta_gamma,
    (T f)(gamma) = gamma f(gamma).

Although `mu_xi({gamma})=m_gamma`, the fiber at each distinct atom is one
complex coordinate. The operator (T) has simple eigenspaces.

For a scalar multiplicity-one multiplication operator, every bounded
operator commuting with all spectral projections is a multiplication
operator (B=M_b) for some (b\in L^\infty(\mu_\xi)). If (B\geq0), then
`b(gamma)>=0` at each atom. Its quotient by the null space has fiber

    C, if b(gamma)>0;   {0}, if b(gamma)=0.

The fiber dimension is therefore at most one at every ordinate, regardless
of the numerical value of the atom mass (m_\gamma). No bounded positive
operator in this scalar commutant can create a fiber of dimension
`m_gamma>1`.

## Finite-copy extension and non-identifiability

On (H_\xi\otimes\mathbb C^r\), the commutant consists of measurable
matrix fields (B(\gamma)\in M_r(\mathbb C)). A semidefinite quotient has
fiber dimension `rank B(gamma)`, so variable multiplicity is possible in
this enlarged space if one supplies an appropriate reducing field. But its
rank data are additional information. The scalar trace weight alone does
not choose them: B3-61 constructs distinct positive matrix Herglotz measures
with the same scalar trace and different atom ranks.

This leaves an exact arithmetic burden. The local prime-side form would
have to define the enlarged space and its matrix field before evaluating at
zero ordinates, then prove the field commutes with the spectral operator and
has ranks (m_\gamma\). Choosing `B(gamma)` after reading the zero set is a
zero-dependent insertion, not a prime-side construction.

## Relation to bounded features and equivalent metrics

The result agrees with B3-38: any finite family of bounded features of a
simple scalar spectral state gives atom rank at most one. It also agrees
with B3-116: an equivalent positive metric transports the operator
unitarily, while a semidefinite quotient can vary ranks only if its kernel
is a reducing spectral subspace. In the scalar space, such a quotient only
deletes or retains each one-dimensional atom.

## Proof basis and limitations

This is the standard commutant theorem for a multiplicity-one spectral
representation (or, atomwise, the fact that a commuting operator preserves
each one-dimensional eigenspace). No assumption about whether any zeta zero
is multiple is used in the scalar rank conclusion. The statement that
rank-matching would need `m_gamma>1` is conditional at those ordinates; no
multiple zeta zero is known. The RH premise is required for the prime-defined
operator's identification with (L^2(\mu_\xi)), as in B3-13.

No novelty claim, numerical experiment, Lean proof, or independent audit of
Suzuki's global correspondence is made.

## Disposition

Close post-processing within the scalar commutant as a multiplicity-lift
route. Any remaining same-spectrum proposal must add arithmetic-defined
channels before the scalar spectral representation, or change the generator
and prove a new zero correspondence. The next campaign should test the
smallest non-congruence positive matrix form on the arithmetic test core.
