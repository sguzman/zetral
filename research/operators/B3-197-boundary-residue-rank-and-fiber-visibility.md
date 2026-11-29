# B3-197 — Redundant cross-check of the multiplicity-lift boundary rank

Date: 2026-11-29. Status: redundant re-derivation; the central lemma and
application were already established in B3-160. This note adds no new
mathematical result and is retained only as a cross-reference for the
campaign handoff.

## Duplicate finding

B3-160 already proves the exact identity
`W_lambda=B^*P_lambda B`, its positivity, the rank equality
`rank(W_lambda)=rank(P_lambda B)`, and the criterion that all eigenspace
directions are visible exactly when `P_lambda B` is onto. It also applies
the integer excess-atom ratio to B3-151 and identifies the resulting
operator-valued measure and direct sum with B3-58/B3-152. The derivation
below independently repeats part of that completed result. It must not be
counted as a new milestone or as progress beyond B3-160.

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

## Disposition

Retire B3-197 as a separate research result. Use B3-160 as the authoritative
record. The only application reminder is that adding fibers orthogonally to
Suzuki's scalar summand leaves observations restricted to that summand
unchanged. B3-160 already establishes the relevant rank and lift facts.
The next campaign direction is not supplied here; select it from the
persisted backlog after auditing active and completed work.
