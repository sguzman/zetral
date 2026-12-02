# HP-03.62.159 — Rank-one regularizers either vanish on the quotient or encode a witness

Date: 2026-12-02. This is an abstract obstruction for continuous
rank-one maps on the theta test space.

## Setup

Let `T=T_theta` be a Hausdorff locally convex theta test space. Let

    N={phi in T : L_phi has every Xi zero with full multiplicity},
    S=closure_T span{w(.-t): t in R}.

The synthesis question is whether `N=S`. Assume the known inclusion
`S subset N`. Consider a continuous rank-one map

    R(phi)=a*ell(phi),   a in T, ell in T'.

When used as a regularizer for the synthesis problem, require both
`R(N) subset N` (preserve the zero-jet constraint) and
`R(S) subset S` (preserve the already synthesized subspace).

## Dichotomy

Assume `R` is nonzero. If `ell` vanishes on `N`, then `R` induces the zero
map on `N/S`. Otherwise choose `phi_0 in N` with `ell(phi_0)!=0`. Since
`R(phi_0)=a*ell(phi_0)` belongs to `N`, it follows that `a in N`.

If also `a in S`, then `R(phi) in S` for every `phi`, so the induced map on
`N/S` is again zero. If `a` is outside `S`, preservation of `S` forces
`ell|_S=0`: otherwise some `s in S` has `ell(s)!=0`, and
`R(s)=a*ell(s)` would lie outside `S`, contradiction. Therefore every
nonzero induced rank-one action on `N/S` has

    a in N\S,       ell in S^perp,       ell(phi_0)!=0 for some phi_0 in N.

The range vector `a` is itself an explicit nonsynthesized zero-jet element.
Also, because `S` is closed and `T` locally convex, Hahn–Banach separates
each `phi_0 in N\S` from `S`; the required functional is exactly the
annihilator that already detects failure of synthesis.

If the regularizer is required to map `N` into a strict step `T_b` and to
act nontrivially on `N/S`, then `a in N intersect T_b` and `a notin S`.
Thus it directly supplies the desired strict-step counterexample rather
than deriving one from the smoothing operation. If its range lies in `S`,
it has no quotient action at all.

## Consequence for the proposed route

A rank-one, non-translation-invariant correction cannot provide a
standalone proof of synthesis by preserving `N` and `S` while regularizing
the quotient. It is either quotient-trivial, or it already contains a
counterexample in its range and uses a separating functional from
`S^perp`. This rules out rank-one smoothing as an independent route to the
closure theorem. It does not rule out infinite-rank operators, operator
families converging to the identity, or operators that do not preserve `S`;
those require separate analysis.

## Prerequisites, information gain, and verification

The argument uses only continuity of point/jet evaluations, the inclusion
`S subset N`, closedness of `S`, and local convexity of `T`. It avoids any
assumption about RH, the zero set's simplicity, or numerical data. Its
information gain is to identify the exact circularity in the simplest
non-translation-invariant regularizer. The next useful test is an
infinite-rank integral operator whose Fourier-side kernel enforces the
Xi-jet constraints, while its action on the quotient is controlled without
assuming a witness in `N\S`.

This is an exact abstract proof on the stated hypotheses; no Lean
formalization or external human review. It is not a no-go for general
regularization and gives no Hilbert–Pólya operator.
