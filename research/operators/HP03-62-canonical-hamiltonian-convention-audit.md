# HP-03.62.186 — Canonical-system Hamiltonian convention audit

Date: 2026-12-02. Status: exact convention reconciliation; no new
canonical-system result, independent proof of Suzuki's theorem, or novelty
claim.

## Question

Does Suzuki's Theorem 6.2 use a Hamiltonian inconsistent with the column
system in the introduction, or does the reciprocal diagonal arise from the
fundamental-matrix row convention?

## Exact calculation

Write

    J = [[0,-1],[1,0]],  gamma=gamma(a)>0.

The introduction, equation (1.5), is a column equation

    J y' = -z diag(gamma,gamma^(-1)) y.

Since `J^(-1)=-J`, this is

    y' = z J diag(gamma,gamma^(-1)) y.

For `y=(A,B)^T`, its components are

    A'=-z gamma^(-1) B,   B'=z gamma A.                 (1)

Theorem 6.2 uses the paper's right-acting fundamental-matrix convention

    U' J = z U H_row,   H_row=diag(gamma^(-1),gamma).

The second row is `r=(-B,A)`. Right multiplication by `J` gives
`r'J=(A',B')`, while

    z r H_row = z(-gamma^(-1)B,gamma A).

Thus its second-row equation is exactly (1). The reciprocal-looking
diagonals are therefore consistent: one is the coefficient in a column
system, while the other is the matrix on the right in the row-oriented
fundamental-matrix identity. Treating both displayed matrices as the same
left-acting coefficient would incorrectly swap the component equations.
Equivalently, the two column Hamiltonians are related by the constant
symplectic coordinate rotation `H_row=J H_col J^(-1)`; the row calculation
above makes explicit how this relation appears in Suzuki's `U` convention.

This also matches the source's integral equation

    U_a=I-z integral_0^a U_b H(b)J db,

which follows by solving `U'J=zUH` on the right. No diagonal gauge change or
new Hamiltonian is needed to reconcile these formulas.

## Disposition and limits

- The suspected reciprocal mismatch in
  `HP03-62-explicit-local-hamiltonian-audit.md` is not an error.
- The formulas are source-compatible under Suzuki's explicit row/column
  conventions; the calculation does not independently prove the source
  theorem or the global unitary synthesis in HP-03.62.180/.181.
- No numerical, Lean, or human verification was performed; no RH consequence
  or novelty claim follows.

Primary source: Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, equations (1.5), (4.2), (6.4)–(6.6):
<https://arxiv.org/html/2611.33001v1>.
