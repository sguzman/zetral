# HP-95.171 — Pure-Green kernel criterion for the generic parity block

Date: 2026-12-04. Status: exact reduction of HP-95.170's dimension test to
an actual-domain existence question. No existence or nonexistence result for
the required vector is established.

## Question

Under HP-95.169's generic hypotheses, when does an actual parity data image
`V_±` fill its two-dimensional Green-plus-residue block rather than form a
line over the residue coordinate?

## Criterion

Fix one parity `ε`. Write `D_{K,ε}` for the corresponding parity subspace of
`D_K=Dom(A_0) intersect K_a`, and let

    rho_ε : V_ε -> P1_ε,       Phi(k)=([P0 k], Rk, R A_0 k).

Suppress the derivative coordinate, which is fixed by HP-95.169 as a
function of `Rk`. The map `rho_ε` is onto by HP-95.169. Its target is one
dimensional. Rank-nullity therefore gives

    dim V_ε = 1 + dim ker(rho_ε),

where `ker(rho_ε)` is identified with the Green classes arising from
`k in D_{K,ε}` for which `Rk=0`. It has dimension zero or one. In particular,
`V_ε` is the full two-dimensional block exactly when there exists
`k in D_{K,ε}` such that

    Rk=0,       [P0 k] != 0 in Dom(S0*)/Dom(S0).             (1)

Since `P0 k` belongs to `Dom(S0*)` by HP-95.115, the second condition is
equivalently `P0 k notin Dom(S0)`.

There is also a geometric description of the first condition. For `k in
D_K`, the decomposition `P_a=K0 direct-sum P1` gives

    Rk=0  iff  P_a k=P0 k  iff  k-P0 k in K_a intersect P_a^perp.

Thus (1) asks for a domain vector whose decomposition across
`K0` and `K_a intersect P_a^perp` has a `K0` component outside the
restricted operator domain, while the sum itself remains in `Dom(A_0)`.
Both components are parity-stable, so this is a separate test in each
parity sector.

If no such vector exists in parity `ε`, every zero-residue domain vector has
zero Green class. Surjectivity of `rho_ε` then makes `V_ε` a graph line; its
Green slope is determined by any actual domain vector with nonzero residue.
If (1) holds in either parity, HP-95.170's dichotomy gives generic quotient
nonsymmetry immediately.

## Verification and limits

- The onto assertion is the generic conclusion of HP-95.169, requiring the
  HP-95.104 density condition and HP-95.131 strict projection bounds.
- `Rk=0` is equivalent to `P_a k=P0k` because `P0` and `R` are the
  orthogonal components of the projection onto `P_a` on `K_a`.
- The criterion concerns actual `Dom(A_0)` vectors. Arbitrary elements of
  the six-dimensional ambient data space cannot witness (1).
- This is a rank-nullity/domain reformulation, not a construction of such a
  vector, a symmetry result, a self-adjoint realization, or a spectral
  correspondence. It is not asserted at `a=1/2` until HP-95.168 is settled.
- Derivation is manual; no Lean proof or independent human review is claimed.

## Backlog

- **Question:** is there a parity-pure `k in Dom(A_0) intersect K_a` with
  `P_a k=P0k` but `P0k notin Dom(S0)`?
- **Hypothesis:** if such a vector exists in either parity, the generic
  quotient is nonsymmetric by HP-95.170. If neither exists, each parity
  image is a graph line and the exact slope cancellation remains.
- **Prerequisites:** HP-95.104, .115, .117, .169 and .170.
- **Design:** characterize `Dom(A_0) intersect (K0 + (K_a intersect
  P_a^perp))` in the weighted Mellin/source model; test whether its `K0`
  component can leave `Dom(S0)`. A graph-norm obstruction to this occurrence
  would also settle the corresponding graph-line branch.
- **Acceptance:** either produce one admissible vector satisfying (1), with
  all domain and parity checks, or prove that the Green class vanishes on
  the zero-residue domain subspace and compute the resulting graph slope.
- **Falsification:** verify that zero `R` forces both `R A_0 k=0` by the
  exact HP-95.169 graph relation, and distinguish Hilbert density from
  graph-domain membership throughout.
