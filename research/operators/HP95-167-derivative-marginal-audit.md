# HP-95.167 — Audit of the half-scale derivative marginal

Date: 2026-12-04. Status: scoped manual audit of HP-95.136's derivative
coordinate conclusion, using HP-95.166's corrected interval evidence. This
does not establish joint surjectivity or quotient symmetry.

## Question

Do the certified inequalities `0<alpha_±(1/2)<1` imply that the derivative
coordinate `R A_0(D_K)` is onto `P1` at `a=1/2`, or does HP-95.136 require an
additional hypothesis beyond the two separate parity projections?

## Independent adjoint calculation

Let `D_K=Dom(A_0) intersect K_a`, `S_K=A_0|D_K`, and let `R` project from
`K_a` onto the two-dimensional `P1`. For `p in P1`,

    <R A_0 k,p> = <S_K k,P_K p>,  k in D_K.

By the definition of the adjoint, this vanishes for every `k in D_K` iff

    P_K p in Dom(S_K*),       S_K* P_K p=0.

HP-95.136 identifies `ker(S_K*)` with the line spanned by the projected
center-evaluation Riesz vector `y_K`. HP-95.128 proves that this functional
is nonzero on `K0=K_a intersect P_a`. Every vector in `P_K(P1)` is
orthogonal to `K0`, because `P1` is orthogonal to `K0`. Therefore

    span(y_K) intersect P_K(P1) = {0}.

The derivative marginal's annihilator is consequently

    (R A_0(D_K))^perp_(P1) = {p in P1 : P_K p=0}
                              = P1 intersect K_a^perp.

Since `P1` is finite dimensional, the range is all of `P1` exactly when
`P_K` has no kernel on either parity line. HP-95.123's scalar identity
equates these two nonvanishing conditions with `alpha_±<1`. HP-95.166
certifies both inequalities at `a=1/2`; HP-95.86 supplies the strict lower
bounds. Thus the derivative marginal is onto at the half-scale.

## Falsification and limits

The argument uses the actual operator domain in the adjoint definition; it
does not replace the domain by a graph core. The finite-dimensional range
claim follows because `P1` has dimension two, not from density of a range.
The center-kernel exclusion uses its nonzero `K0` component, not merely its
parity. The conclusion agrees with the generic statement in HP-95.136 and
the half-scale scalar computation in HP-95.166.

This checks only the derivative marginal. It does not show that
`k -> (Rk,R A_0k)` is onto, does not include the Green boundary coordinate
`[P0k]`, and gives no quotient-symmetry, self-adjointness, spectral
correspondence, or RH conclusion. This is a local proof audit, not Lean or
independent human review.

## Backlog

- **Question:** can HP-95.160's coupled adjoint-domain equations have a
  nonzero solution when both residue marginals are onto at `a=1/2`?
- **Hypothesis:** any remaining obstruction must couple the coordinates and
  may use the Green boundary class; the marginal calculations alone cannot
  detect it.
- **Prerequisites:** HP-95.118, .138, .160, .161; retain the exact domains
  and nonclosed `Ran(B*)` condition.
- **Information gain:** a solution identifies a genuine constraint on the
  actual six-coordinate image; a trivial-annihilator proof establishes full
  image but still leaves the Green defect calculation.
- **Design/falsification:** solve the parity-separated affine range tests
  exactly or derive a graph-norm separating functional. Do not infer exact
  range membership from dense approximate Mellin jets.
- **Acceptance:** explicit nonzero annihilator or proof of triviality,
  followed by evaluation of the Green form on the actual image.
- **Verification:** check adjoint signs, projection identities, center-line
  exclusion, and distinguish marginal from joint surjectivity.
