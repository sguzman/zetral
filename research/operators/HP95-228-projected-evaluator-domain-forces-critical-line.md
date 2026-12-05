# HP-95.228 — Individual projected evaluators are outside the generator domain

Date: 2026-12-05. Status: exact all-scale exclusion of each individual
projected evaluator from the generator domain; combinations remain open.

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

## No individual evaluator can belong to the domain

Suppose `z_(rho,0)` belonged to `Dom(S_K)`. Since `S_K` is symmetric,
`S_K z_(rho,0)=S_K^* z_(rho,0)`, so (1) would make it an eigenvector of
`S_K`, and hence of the ambient `A_0`, with eigenvalue
`i(conjugate(rho)-1/2)`. Under the unitary log-coordinate map `W`, `A_0`
is multiplication by `tau` on `L2(R)`. Multiplication by `tau` has no
nonzero eigenvectors: if `tau u(tau)=lambda u(tau)` almost everywhere,
then `u` is supported on the singleton `{lambda}` (and is zero if `lambda`
is nonreal), hence is zero as an `L2` function. This contradicts
`z_(rho,0) != 0`; nonzeroness follows from Burnol's minimality theorem for
the projected evaluator system at `0<a<1` (also audited in HP-95.187).
Therefore, for every nontrivial zero and every `0<a<1`,

    z_(rho,0) in Dom(A_0)  implies  Re(rho)=1/2.             (2)

The sharper conclusion is

    z_(rho,0) notin Dom(A_0).                                (3)

This is all-scale and does not assume RH, simplicity, or generic-scale
hypotheses. The critical-line implication (2) is a weaker consequence; the
no-point-spectrum argument excludes domain membership even if `rho` lies
on the critical line.

## Interpretation and limits

- Individual projected evaluator vectors cannot be used as graph-regular
  candidates, whether or not RH holds.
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
`<S f,z>=c<f,z>` means `S^*z=conjugate(c)z`. If the evaluator were in
`Dom(S_K)`, it would be an ambient eigenvector of multiplication by `tau`,
whose point spectrum is empty. This is a manual deduction from those cited
results, not Lean-checked or independently human-reviewed, and not a
novelty claim.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” Proposition 2.2 and Theorems
2.1, 3.1–3.2, [paper](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).

## Next investigation

Focus on linear combinations and the `C_a` component after removing the
finite-dimensional `U_a` correction. A combination may be in the domain
even though every individual evaluator is not; establish its graph norm and
channel constraints directly. The exact endpoint-tail intersection in
HP-95.220 remains the acceptance question.
