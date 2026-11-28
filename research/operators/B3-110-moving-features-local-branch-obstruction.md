# B3-110 — Moving features cannot split a single local eigenvalue branch

Date: 2026-11-28. Status: source-conditional obstruction for matrix
observations of Skelly's local scalar operators. It retires the moving-prime
cluster-rank route within that model; it is not an obstruction to a new
matrix-valued arithmetic operator.

## Question

Can moving prime translations use the collapse of local finite-window
eigenvalues toward a multiple zeta zero to create a higher-rank matrix atom,
even when their feature directions vary on the shrinking spectral scale?

## Source theorem and hypotheses

Skelly, *Localized Weil Operators Across the Spectral Edge*, revised 5 Nov
2026, Theorems 1.6 and 1.7, assumes Hypothesis 1.5 (only finitely many
off-critical-line zeros). Under this assumption, for each distinct zero
ζ and all sufficiently large windows, the local phase-π operator has a
simple eigenvalue `t_a(zeta)` converging to ζ. On every fixed zero-free
boundary compact set, its local eigenvalues are in bijection with the zero
set. The reciprocal eigenvector norm tends to the analytic multiplicity
`m_zeta`. B3-59 checks the projection-to-weight implication but does not
independently audit Skelly's full common-space convergence theorem.

RH implies the stated finite-off-line-zero hypothesis, but the operator
claim below remains conditional on the source theorem unless that theorem is
independently established. No known zero is used as input.

## Proposition within the source model

Fix a bounded isolating neighborhood (U) of one distinct zero ζ, with
boundary disjoint from the zero set. For all sufficiently large `a`, the
local spectrum in `U` consists of exactly one simple eigenvalue
`t_a(zeta)`. For any finite or infinite collection of linear channel
features that are defined on its eigenvector and whose resulting positive
matrix atom is finite, that atom has rank at most one. Its trace may tend to
`m_zeta`, as in Theorem 1.7(ii), but no choice of moving prime phases or
feature normalization changes its rank.

The proof is exact: the local spectral projection in `U` has rank one, and
the positive matrix atom at its only eigenvalue is the Gram outer product of
the feature vector of that one eigenstate. The scalar weight affects its
norm, not its rank.

## Consequence for moving-prime channels

B3-109 shows that coalescing *multiple* rank-one atoms can gain matrix rank
if feature directions oscillate across the shrinking cluster. The source
theorem supplies no such multiple-branch cluster near each fixed zero: it
supplies exactly one local branch, with the multiplicity carried by its
weight. Therefore the scale `delta_a*log(p_a)` is immaterial to rank in this
particular model. A moving prime can rotate or rescale the one atom, but
cannot split it into `m_zeta` independent directions.

The conclusion does not apply to a new matrix local Weil form with its own
higher-rank spectral projections, nor to an unrelated approximation whose
local spectrum has several eigenvalues collapsing to the same limit. Those
would require separate theorems and a zero-independent arithmetic
construction.

## Falsification attempts and limitations

- A large or rapidly oscillating feature vector can make the atom norm grow
  or fail to converge; it still cannot raise the rank of a finite atom from
  a one-dimensional spectral projection.
- The theorem is conditional on the source's global sampling/compression
  assumptions. The bounded audit B3-66 found the inference chain internally
  consistent but did not audit the cited sampling theorems or establish
  Hypothesis 1.5.
- The conclusion concerns geometric rank. It does not challenge the valid
  scalar spectral-measure correspondence in which the atom's weight tends
  to `m_zeta`, or B3-58's separate measure-to-fiber lift.
- If the source's “bijection” were weakened to convergence of measures only,
  the one-branch conclusion would not follow. The exact theorem statement
  is therefore essential.

## Prior art and verification

The local branch and weight claims are source results already summarized in
B3-59; this note combines them with the elementary rank-one observation
argument of B3-38. No novelty claim, numerical experiment, Lean proof, or
independent audit of Skelly's whole theorem is claimed.

## Disposition

Retire moving prime translations of the existing scalar local operator as a
route to geometric multiplicity. The next construction must enlarge the
arithmetic state space before its spectral decomposition and prove the
resulting matrix form is positive/closable. Keep scalar spectral weights and
the canonical measure-to-fiber lift as a separate, already identified
Hilbert–Pólya realization.
