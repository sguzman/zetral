# HP-95.228 — Domain membership of a projected evaluator forces its zero onto the line

Date: 2026-12-05. Status: exact all-scale conditional implication; no
projected evaluator is shown to belong to the generator domain.

## Question

Can Burnol's projected zero-evaluator vectors in `K_a` be used as
graph-regular vectors without already imposing a condition on the zero's
location?

## Restricted symmetric operator

Fix `0<a<1` and write

    D_K = Dom(A_0) intersect K_a,
    S_K = A_0|_(D_K) on K_a.

HP-95.114 proves that `D_K` is dense in `K_a`. HP-95.12 proves that
`A_0(D_K) subset K_a`. Thus `S_K` is a densely defined symmetric operator.
For each nontrivial zero `rho` of multiplicity `m_rho`, let
`z_(rho,0)` be the Hermitian Riesz vector in `K_a` for completed Mellin
evaluation at `rho`. Burnol's `Z^a_(rho,0)` is this vector after the
repository's bilinear-to-Hermitian conjugation; it is the projection to
`K_a` of the corresponding `L_a` evaluator.

For every `f in D_K`, the Mellin generator identity gives

    <S_K f,z_(rho,0)> = -i(rho-1/2) <f,z_(rho,0)>.

Since `D_K` is dense, the definition of the Hilbert-space adjoint (inner
product linear in the first argument) yields

    z_(rho,0) in Dom(S_K^*),
    S_K^* z_(rho,0) = i(conjugate(rho)-1/2) z_(rho,0).       (1)

Writing `rho=beta+i gamma`, the adjoint eigenvalue is
`gamma+i(1/2-beta)`, which is real exactly when `beta=1/2`.

## Conditional domain obstruction

If `z_(rho,0)` also belonged to `Dom(S_K)`, symmetry would give
`S_K z_(rho,0)=S_K^* z_(rho,0)`. The expectation
`<S_K z_(rho,0),z_(rho,0)>` must be real for a symmetric operator, so (1)
forces `beta=1/2`. Therefore

    z_(rho,0) in Dom(A_0)  implies  Re(rho)=1/2.             (2)

Equivalently, any zero off the critical line has its projected evaluator
outside the generator domain. This implication is valid at every
`0<a<1`; it does not assume RH, simplicity, or generic-scale hypotheses.

## Interpretation and limits

- Equation (2) does not prove RH: its premise, graph-domain membership of
  the projected evaluators, has not been established.
- It shows that proving all projected evaluators graph-regular would itself
  prove RH. This family therefore cannot be treated as an RH-independent
  source of graph-domain regularization.
- The conclusion concerns individual projected evaluators, not their
  finite or infinite linear combinations, and it does not decide whether
  `C_a intersect Dom(A_0)` is nonzero or whether the endpoint-tail affine
  intersection is attainable.
- HP-95.227 is a separate result about Burnol's explicit **dual** vectors
  `zeta(s)/(s-rho)` at `a=1`; it uses the critical-line second moment. The
  present argument treats the **projected Riesz evaluators** in `K_a`, uses
  symmetry and the adjoint identity, and applies at `a<1`.
- The spectral meaning remains only an adjoint-eigenvector correspondence.
  No self-adjoint extension containing these vectors, spectral completeness,
  Hilbert–Pólya operator, or RH conclusion is obtained.

## Verification and source basis

The density and invariance inputs are HP-95.114 and HP-95.12. Burnol's
Theorem 2.1 gives continuity of evaluations in the completed Mellin model
of `K_a`; his definition of `Z^a_(rho,k)` identifies its representer as
the orthogonal projection of the `L_a` evaluator. The adjoint sign in (1)
was checked from the repository's linear-first convention:
`<S f,z>=c<f,z>` means `S^*z=conjugate(c)z`. Finally, for a symmetric
operator and an eigenvector in its domain, the associated eigenvalue is
real. This is a manual deduction from those cited results, not Lean-checked
or independently human-reviewed, and not a novelty claim.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” Proposition 2.2 and Theorems
2.1, 3.1–3.2, [paper](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).

## Next investigation

Focus on linear combinations and the `C_a` component after removing the
finite-dimensional `U_a` correction. Any construction of a graph-domain
vector from evaluator combinations must be checked independently of (2);
the individual Riesz vectors cannot be assumed regular before the zero
location is known. The exact endpoint-tail intersection in HP-95.220 remains
the acceptance question.
