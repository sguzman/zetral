# B3-152 — Excess-multiplicity lift is unitarily equivalent to B3-58

Date: 2026-11-29. Status: exact conditional equivalence; the moment-based
arithmetic recipe remains unaudited as a distinct construction.

## Question

Does B3-151's direct sum of Suzuki's simple scalar realization with an
arithmetic-moment correction define a new operator architecture beyond
B3-58's integer-weighted Weyl-measure lift?

## Theorem under the shared spectral hypotheses

Assume RH, the B3-148 trace-limit identity, and Suzuki's global theorem that
his prime-side scalar operator `H_Suz` has exactly one-dimensional
eigenspaces at each distinct signed zero ordinate `gamma`. Let `rho` be
B3-151's measure

`rho=sum_(gamma>0,m_gamma>1) 2(m_gamma-1)gamma^(-2) delta_(gamma^(-2))`.

Its atom at `x=gamma^(-2)` gives correction dimension
`rho({x})/(2x)=m_gamma-1`. B3-151's operator
`H_Suz direct_sum H_exc` therefore has eigenvalue `gamma` with multiplicity
`m_gamma` at each signed ordinate. It has no other spectrum and compact
resolvent under the same discreteness assumptions used in B3-58.

B3-58's operator `H_(mu_xi)` is defined from the same signed ordinates with
fiber dimension `m_gamma`. The two operators are self-adjoint, have pure
point spectrum, and have identical finite-dimensional eigenspaces at each
eigenvalue. Choose a unitary between corresponding eigenspaces and take
their orthogonal direct sum. This gives a unitary intertwiner, including
equality of operator domains. Thus the operators are unitarily equivalent.

Their `det_2` products are also identical:

`product_(gamma>0 distinct) (1-z^2/gamma^2)^(m_gamma)`.

This disposes of the claim that the B3-151 sum is a new spectral architecture.
It does not dispose of a possible alternate arithmetic definition of the
correction measure.

## Falsification and remaining distinction

- The signed `+/-` fibers are both required; using only positive ordinates
  would fail to match B3-58.
- The correction multiplicity is `m_gamma-1`, not `m_gamma`; the scalar
  base already contributes one direction at every distinct ordinate.
- The unitary equivalence uses the imported exact spectral correspondence
  for both constructions. It is not a proof of RH or an independent audit
  of Suzuki's operator theorem.
- B3-151's only potentially distinct content is reconstructing the excess
  fibers from the zero-free limit sequence `d_k`. That route still depends
  on a complete derivation of the finite matrix identities and a precise
  specification of `S_k` from zero-independent arithmetic inputs. The
  current replay evaluates Xi directly.
- The arithmetic moment recipe may be a standard moment-theoretic
  repackaging; no novelty claim is made.

## Disposition and next investigation

Close the new-architecture question negatively. Keep B3-151 open only as an
arithmetic reconstruction candidate. Next independently derive or rule out
a prime-side/archimedean formula for the Taylor moments `S_k` used by the
candidate, with convergence/regularization stated exactly. If this only
rephrases the usual explicit formula and introduces no independent operator
content, close the moment-lift route and pivot to a qualitatively different
prime-side matrix construction. Compare against B3-58 and the original
WB-0009 note; do not claim novelty.
