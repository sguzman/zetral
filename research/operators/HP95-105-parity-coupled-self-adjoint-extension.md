# HP-95.105 — A parity-coupled self-adjoint extension exists generically

Date: 2026-12-04. Status: exact extension-theoretic consequence for every
parameter covered by HP-95.104. The extension is specified abstractly from
the deficiency spaces and cosine involution; no spectral correspondence is
established.

## Question

For `a` outside HP-95.104's at-most-countable exceptional set, what follows
for the symmetric restriction

    S_0 = A_0 restricted to D_0=Dom(A_0) intersect P_a?

HP-95.104 proves `D_0` is dense in `P_a`. HP-95.90 gives two adjoint
eigenvectors at `+/- i/2` once this density holds.

## Theorem

Let `S=closure(S_0)` on `P_a`, and define the deficiency spaces

    N_+ = ker(S^* - i),       N_- = ker(S^* + i).

The cosine transform `F=F_+` restricts to a unitary map `N_+ -> N_-`.
Therefore the deficiency indices are equal and nonzero. Von Neumann's
extension theorem gives self-adjoint extensions. In particular, choose
`U=F|N_+`; the corresponding extension is

    Dom(S_F) = Dom(S) direct-sum {u + F u : u in N_+},
    S_F(f + u + F u) = S f + i u - i F u.

This extension obeys `F S_F F = -S_F`; hence its spectrum is symmetric
under `lambda -> -lambda`.

## Proof

For `a` outside the exceptional set, HP-95.104 gives density of `D_0` in
`P_a`. The restriction `S_0` is symmetric, so it is closable and its
closure `S` is densely defined and closed. The cosine transform preserves
`P_a` and `D_0`, and on `D_0` it satisfies

    F S_0 F = -S_0.

Since `F` is bounded and unitary, this identity passes to the graph closure:
`F S F=-S`. Taking adjoints gives `F S^* F=-S^*`. Thus if
`u in N_+`, then

    S^*(Fu) = -F S^*u = -i Fu,

so `Fu in N_-`. Since `F^2=I`, this is a unitary bijection `N_+ -> N_-`.

HP-95.90 supplies nonzero vectors `v_+=r_++r_-` and
`v_-=r_+-r_-` with `S^*v_+=(i/2)v_+` and
`S^*v_-=-(i/2)v_-`. For a closed symmetric operator, the dimension of
`ker(S^*-z)` is constant as `z` varies within either open half-plane.
Therefore both deficiency indices are at least one. The standard
von Neumann construction then applies. With the unitary `U=F|N_+`, its
domain and action are the displayed formulas. The boundary subspace
`{u+Fu}` is fixed by `F`, while the action changes sign under `F`, proving
`F S_F F=-S_F`.

## Scope and falsification limits

- The result concerns `A_0` restricted to the co-Poisson space `P_a`, not
  the separate quotient operator `T` on `L_a/P_a` from HP-95.20.
- The extension is a precise abstract construction, but its deficiency
  spaces are not described by explicit functions or a computable boundary
  parameter. No compact-resolvent, discreteness, or eigenvalue claim follows.
- The reflection symmetry of the spectrum is necessary-compatible with
  the `+/- gamma` pairing of zeta zeros, but it is far from a spectral
  correspondence; the extension's spectrum is not shown to contain any
  zero ordinate.
- The conclusion is generic in `a`. It cannot be specialized to a named
  parameter without showing that it is outside HP-95.104's exceptional set.
- The derivation uses the closed symmetric operator extension theorem and
  HP-95.90/.104. It is a manual proof, not machine-checked or independently
  human-reviewed, and makes no novelty claim.

## Next questions

1. Characterize `N_+` in the weighted Mellin/source model and determine
   whether the parity-coupled boundary condition has a more explicit form.
2. Test compactness of the extension's resolvent; do not infer it from the
   bounded source interval, since the output log-coordinate remains a
   half-line/whole-line problem.
3. Compare its spectral measure with Burnol's zero-evaluator system and
   seek an exact correspondence or a concrete obstruction.
4. Continue HP-95.20 independently; this extension does not repair the
   quotient symmetry defect.
