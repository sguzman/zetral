# B3-197 — Boundary residue rank and visibility of multiplicity fibers

Date: 2026-11-29. Status: exact abstract operator lemma and application to
the stored Suzuki multiplicity lift. This is standard spectral theory, not a
new arithmetic construction or a novelty claim.

## Question

Can the B3-58/B3-151 operator, with geometric fiber dimension
`m_gamma` at each ordinate, retain Suzuki's scalar Weyl function as a
multiplicity-sensitive spectral correspondence? What boundary data would
make the added fibers visible?

## Residue-rank lemma

Let `T` be self-adjoint with compact resolvent on a Hilbert space `H`, let
`B:C^p -> H` be bounded, and define its `p x p` compressed resolvent

    M(z)=B^*(T-z)^(-1)B,    Im z != 0.

For an eigenvalue `lambda`, let `P_lambda` be its orthogonal spectral
projection and `E_lambda=ran(P_lambda)`. The resolvent decomposition gives

    M(z)= W_lambda/(lambda-z) + M_regular(z),
    W_lambda=B^* P_lambda B >= 0.

Consequently

    rank(W_lambda)=rank(P_lambda B)<=min(p, dim E_lambda).

The eigenspace directions visible to these observations are exactly
`ran(P_lambda B)`. They span the full eigenspace if and only if
`P_lambda B` is onto `E_lambda`, which requires `p >= dim E_lambda`.
This is proved directly from the spectral theorem and finite-dimensional
rank identities; no simplicity assumption is needed.

In particular, one scalar observation can see at most one direction at each
eigenvalue. Its atom weight is `||P_lambda b||^2`, which is not the
eigenspace dimension. With `p` fixed, a complete residue-rank encoding of
all eigenvalue multiplicities requires `sup_lambda dim E_lambda <= p`.
If this supremum is unbounded, no fixed finite number of observation
channels suffices.

## Application to the Suzuki model and arithmetic lift

Under the hypotheses recorded in B3-174 and B3-58, Suzuki's scalar
half-line extension has one-dimensional eigenspaces at distinct ordinates,
while its scalar Herglotz measure has atom weights `m_gamma`. B3-58's
standard atomic-fiber operator changes the geometric dimension to
`m_gamma`; B3-151's excess-fiber sum is conditionally unitarily equivalent
to that same operator by B3-152.

The lift therefore realizes the desired eigenvalue multiplicities as an
abstract self-adjoint operator and preserves the multiplicity-sensitive
regularized determinant. It does not follow that the original scalar Weyl
function becomes a faithful boundary representation of all lifted
eigenspaces. If the observation acts only on the Suzuki summand, its
resolvent and Weyl data are unchanged and the added fibers are invisible.
Any fixed `p`-channel realization that detects every lifted eigenspace
through residue rank needs `p >= sup_gamma m_gamma`. A matrix-valued
prime-side form would additionally have to prove that its residue ranks
equal those dimensions; the scalar weights and their trace do not imply
this (B3-61).

This does **not** invalidate B3-58 as an abstract multiplicity lift. It
clarifies that the lift is not, without extra boundary data and a rank
theorem, a multiplicity-complete local canonical-system realization of
Suzuki's scalar Weyl function. It also does not prove that the zeta
multiplicities are unbounded; a finite-channel obstruction is conditional
on a bound for the channel count, as in B3-15.

## Falsification and scope

- The pole convention was checked: `(T-z)^(-1)` contributes
  `P_lambda/(lambda-z)`, so `W_lambda` is positive; the ordinary Laurent
  residue in variable `z` is `-W_lambda`.
- Rank equality uses only `rank(B^*P B)=rank(PB)`; visibility of the whole
  eigenspace is equivalent to surjectivity of `PB`.
- Extra fibers can be assigned zero observation, preserving the scalar
  function exactly. This is why scalar-function preservation alone is not
  a multiplicity-sensitive boundary correspondence.
- The claim concerns bounded finite-dimensional observations and the
  resolvent representation above. Boundary triples for the singular
  canonical system require their own hypotheses; this note does not
  identify Suzuki's boundary functional with a bounded `B` or audit that
  analytic realization anew.
- The operator construction, source correspondence, RH premise and
  arithmetic definition remain conditional/imported exactly as in
  B3-58, B3-151, B3-152 and B3-174. No proof of RH, matrix Weil form,
  finite-channel construction, formalization or priority claim is made.

## Disposition and next question

The stored multiplicity lift is valid as an abstract spectral
post-processing under its conditional hypotheses, but its scalar Weyl
function sees only the original simple summand. The unresolved constructive
target is an arithmetic-defined vector/matrix boundary system whose
positive residue matrices have rank `m_gamma` (or a rigorously justified
infinite-channel analogue), with self-adjointness and the spectral
correspondence proved from that arithmetic data. First test whether any
existing prime-side feature spaces supply more than one independent
eigenspace direction without inserting zero-indexed data; do not repeat the
already rejected fixed finite analytic-symbol constructions B3-61–67.

Prior-art comparison is covered by standard spectral-measure and
finite-dimensional rank theory, B3-15, B3-58, B3-61 and B3-174. No novelty
is asserted.
