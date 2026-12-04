# HP-95.145 — Evaluator span reduces a self-adjoint extension

Date: 2026-12-03. Status: conditional spectral-reduction lemma. If one
HP-95.142 extension contains every value-evaluator as an eigenvector, their
closed span reduces the extension and carries a pure-point self-adjoint
restriction. The common-domain condition has not been established.

## Statement and proof

Let `A` be self-adjoint on a Hilbert space `H`. Let `{w_rho}` be nonzero
vectors in `Dom(A)` satisfying

    A w_rho = lambda_rho w_rho,     lambda_rho in R,

and put `Y_0=closure(span{w_rho})`. For either nonreal `z`, the resolvent
acts on each generator by

    (A-z)^(-1) w_rho = (lambda_rho-z)^(-1) w_rho.

Since the resolvent is bounded, it preserves `Y_0`. This holds for both
`z=i` and `z=-i`; the two resolvents are adjoints of one another. Hence
`Y_0` reduces the resolvent and therefore reduces `A`. Equivalently,
`A_0=A|_(Dom(A) intersect Y_0)` is self-adjoint on `Y_0`.

The vectors `{w_rho}` span a dense subspace of `Y_0` by definition and are
eigenvectors of `A_0`. Eigenvectors for distinct eigenvalues are orthogonal.
After choosing an orthonormal basis within any repeated eigenspaces, this
is a complete eigenvector family; `A_0` has pure-point spectral measures.
Its eigenvalue set includes the `lambda_rho`, while its spectrum may also
contain their accumulation points.

## Application to HP-95.142

For `A=A_d`, HP-95.143 gives the exact condition for each completed-Mellin
value-evaluator `w_rho` to be an eigenvector. If one admissible parameter
meets every such condition, self-adjointness forces each
`mu_rho=i(conjugate(rho)-1/2)` to be real, hence every nontrivial zero lies
on the critical line. The closed span of the value-evaluators then reduces
`A_d`, and the restriction is a genuine pure-point realization of their
distinct ordinates. This implication depends on evaluator inclusion; the
existence of `A_d` alone gives none of it.

The conclusion does **not** match zero multiplicities. Burnol's Definition
3 defines `Y_a` as the closed span of all jet evaluators
`Y_(rho,k)^a`, `0<=k<m_rho`, and Theorem 3.1 says this indexed family is
minimal for `a<=1`. Consequently, if `m_rho>1`, each higher-jet vector is
outside the closed span of all the other jets, hence outside the closed
span `Y_0` of value-evaluators alone. The reduction then applies to a
proper subspace of `Y_a`, not the full evaluator subspace. If all zeros
are simple, the value-evaluators do span `Y_a`, and the conditional
restriction is on the full evaluator subspace. Neither case establishes
that zero multiplicities match spectral eigenspace dimensions. HP-95.19's
generalized chains concern the quotient operator and do not establish
higher-jet domain/action identities for `A_d`.

## Verification level and next gate

The resolvent argument is a direct proof for any self-adjoint operator;
its application uses HP-95.143, the evaluator definitions in HP-95.19 and
HP-95.24, and Burnol 2004, Definition 3 and Theorem 3.1 (jet indexing and
minimality). This is not a Lean theorem.
No common `d`, zero inclusion, zero multiplicity, or RH conclusion has been
verified. The live obstruction remains HP-95.144's common-parameter test;
after that, multiplicity and the exact evaluator-span identification remain
separate gates.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *Journal de Théorie des
Nombres de Bordeaux* 16 (2004), Definition 3 and Theorem 3.1, pp. 6–7,
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
