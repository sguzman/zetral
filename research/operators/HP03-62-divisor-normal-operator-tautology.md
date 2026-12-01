# HP-03.62.122 — The divisor multiplication operator restates RH

Date: 2026-12-02. Status: equivalent-criterion audit and rejected
Hilbert–Pólya construction. It is included to delimit a tempting
zero-encoding route, not as operator progress or a novelty claim.

## Candidate

Let `Xi` be the completed xi function in the ordinate variable. For each
zero `z` of `Xi`, let `m_z` be its analytic multiplicity and form the
multiset

    D_Xi = {(z,j): Xi(z)=0, 0 <= j < m_z}.

Set `H_Xi=ell^2(D_Xi)` and define the maximal multiplication operator

    (N_Xi c)_(z,j) = z*c_(z,j),
    Dom(N_Xi) = {c: sum_(z,j) |z|^2 |c_(z,j)|^2 < infinity}.

This is a closed normal operator. Its eigenvalues are exactly the zeros of
`Xi`, with eigenspace dimension at `z` equal to `m_z`. In the variable
`z`, the Riemann Hypothesis is exactly the statement that every such
eigenvalue is real. Therefore

    RH  <=>  N_Xi is self-adjoint.

The condition is easy to verify: the adjoint is diagonal multiplication by
`conjugate(z)` on the same maximal domain. Equality with `N_Xi` holds exactly
when every zero in `D_Xi` is real.

## Zero-free distributional encoding

The divisor can also be encoded without writing a list. In the sense of
distributions on `C` (identified with `R^2`),

    (1/(2*pi)) Delta log|Xi(z)| = sum_z m_z delta_z.

Locally this follows by factoring `Xi(z)=(z-z_0)^m g(z)` with `g` holomorphic
and nonvanishing: `log|g|` is harmonic and
`Delta log|z-z_0|=2*pi*delta_(z_0)`. This Poincare–Lelong identity recovers
the same full divisor measure, including off-axis zeros and multiplicity,
from values of the entire function rather than supplied ordinates.

## Why this does not solve the operator problem

The Hilbert space and its coordinate basis are built from the zero divisor
itself, even when that divisor is described distributionally. The operator
does not arise from the theta quotient, arithmetic data, or an independent
closed form. Its self-adjointness assertion is RH restated by definition.
There is no map from `Q=T_theta/S` shown to have dense image in `H_Xi`, no
faithfulness or domain theorem, and no independent proof of spectral
correspondence. In particular, the Laplacian formula is not a way to prove
that its support lies on the real axis; that support condition is precisely
the unresolved RH statement.

## Disposition

This is a useful equivalent criterion and an explicit warning against
counting a divisor-built multiplication operator as a Hilbert–Pólya
construction. It does encode all zeros and multiplicities, unlike the
real-axis regularization in HP-03.62.121, but the self-adjointness condition
contains the full conjecture and its source-space correspondence is absent.
The Poincare–Lelong identity is classical; no novelty is claimed. The local
factorization proof above is direct. No computation, Lean proof, or external
review was performed.
