# B3-108 — Unbounded scalar-state features still have rank-one atoms

Date: 2026-11-28. Status: exact obstruction for feature/Gram lifts of a
simple spectral model. This closes the unbounded-feature escape for that
class only; it does not rule out a new arithmetic operator with larger
eigenspaces.

## Question

Can allowing unbounded or only partially defined arithmetic observations of
the prime-defined scalar Hilbert–Pólya model turn a simple eigenstate into a
matrix spectral atom of rank greater than one?

## Proposition

Let (T) be self-adjoint on a Hilbert space (H), and let γ be a simple
eigenvalue with normalized eigenvector (e_γ). Let (K) be any Hilbert
space of channels and let (F:D(F)\to K) be a linear feature map, not
assumed bounded, whose domain contains (e_γ). The positive matrix/Gram
atom formed from the spectral feature at γ is

    W_γ = |F(e_γ)><F(e_γ)|,

and hence has rank at most one (rank zero if the feature vanishes).

For finitely many scalar observations ℓ_1,...,ℓ_r defined on
e_γ, this reads

    (W_γ)_{ij} = ℓ_i(e_γ) overline(ℓ_j(e_γ)),

so rank (W_γ\le1\), regardless of whether the ℓ_i extend to bounded
functionals on all of (H). The same calculation applies to a closable
operator-valued feature map if its action on (e_γ) is defined.

## Proof and domain check

The eigenspace is (E_T(\{\gamma\})H=\mathbb C e_\gamma). Restriction of
any linear feature map to this one-dimensional space has image of dimension
at most one. A positive Gram atom from one state is the outer product of its
single channel vector with itself, which has rank at most one. No continuity,
boundedness, or estimate on the norm of (F(e_\gamma)) enters this
finite-dimensional rank calculation; finiteness of that norm is required
only for the atom to be a finite positive operator.

If the feature is undefined on (e_\gamma), this construction has no finite
Gram atom there. Declaring an additional rank-μ atom in that case is extra
spectral data, rather than a consequence of the partially defined
observation. Thus unboundedness alone does not evade B3-38 when the feature
construction is defined at the eigenstate.

## Falsification attempts and scope

- Large derivative weights, singular evaluation functionals, or window
  dependent scalar normalizations can change the size of the feature vector,
  but an outer product remains rank one whenever it is finite.
- Several prime translates of the same eigenstate only change its channel
  vector; this recovers B3-62's explicit rank-one calculation.
- A direct sum of (r) scalar copies instead has rank (r) at every atom,
  not variable rank μ_γ. It is not covered by the simple-eigenspace
  premise and does not solve the variable-multiplicity problem.
- The result does not rule out a genuinely new arithmetic form whose own
  eigenspace at γ has dimension greater than one. Such a form must supply
  independent states before taking the spectral Gram atom.
- It does not refute the canonical measure-to-fiber lift in B3-58: that
  construction uses the integer atom mass to build a new fiber, rather than
  extracting multiple independent features from one scalar state.

No zeta zero is asserted to be multiple. The result is conditional only on
the simple-eigenspace property of the underlying scalar model, recorded in
B3-38 and B3-40.

## Prior art and verification

This is the one-dimensional restriction argument behind the bounded
observation lemma B3-38, stated directly for a feature map defined only on
the eigenspace. The rank-one Gram identity is elementary; no novelty claim,
numerical experiment, Lean proof, or source-theorem audit is claimed. The
distinction between scalar atom mass and geometric rank is also recorded in
B3-61 and B3-58.

## Disposition

Retire the proposal that singular or unbounded observations of the existing
scalar state alone can create multiplicity-sensitive matrix atoms. Keep
open arithmetic-defined Hilbert-space enlargements and matrix local Weil
forms. The next useful question is whether the local Weil distribution gives
a canonical positive form on a genuinely enlarged channel core, with a
closable self-adjoint realization and a proof that its fibers are not just
constant scalar copies.
