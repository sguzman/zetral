# HP-95.22 — Essential self-adjointness would force RH and simplicity

Date: 2026-12-02. Status: conditional criterion derived from the adjoint
evaluator theorem. It removes the separate evaluator-inclusion condition
when testing essential self-adjointness. Essential self-adjointness itself
and the quotient symmetry defect remain unresolved.

## Statement

Use the densely defined quotient operator `T` on `Q=L_a/P_a` from
HP-95.18–20, with graph closure `S=closure(T)`. HP-95.19 establishes that
the Riesz vector `v_(rho,k)` of the k-th completed-Mellin zero-jet evaluator
belongs to `Dom(T*)=Dom(S*)`, and that

    S* v_(rho,0) = i(conjugate(rho)-1/2) v_(rho,0),

while at a zero of multiplicity `m_rho`, the higher vectors form a
generalized chain with nonzero link coefficient `ik` for `1 <= k < m_rho`.
The vectors are nonzero, and their span is dense in `Q` by the definition
of `P_a=Y_a^perp` and the quotient identification with `Y_a`.

If `T` is essentially self-adjoint, then `S=S*`. Consequently every
evaluator vector is in `Dom(S)` and its displayed eigenvalue must be real.
Writing `rho=beta+i gamma`,

    i(conjugate(rho)-1/2) = gamma + i(beta-1/2).

Reality forces `beta=1/2` for every nontrivial zero. Moreover a self-adjoint
operator cannot have a nontrivial generalized eigenvector chain: if
`(S-lambda)v_1=c v_0`, `(S-lambda)v_0=0`, `c != 0`, and `lambda` is real,
then symmetry gives

    c ||v_0||^2 = <(S-lambda)v_1,v_0>
                 = <v_1,(S-lambda)v_0> = 0,

a contradiction. Thus every zero is simple. Since the evaluator vectors
span `Q` densely and, under this conclusion, are eigenvectors of `S`, they
also give a complete eigenvector family. This yields a pure-point spectral
realization on `Q` if essential self-adjointness is proved; it is not a
construction of such a realization.

## Why this sharpens the earlier criterion

HP-95.12 required a self-adjoint realization that contains the evaluator
representers in its domain and retains their Mellin action. An arbitrary
self-adjoint extension of a merely symmetric `T` need not contain vectors
from `Dom(T*)`. Essential self-adjointness is stronger: it identifies
`Dom(T*)` with the unique self-adjoint closure domain, so evaluator
inclusion follows automatically. This narrows the operator gate to two
questions: first, does the exact HP-95.20 symmetry defect vanish; second,
is the resulting symmetric operator essentially self-adjoint?

The first is not known. HP-95.21's Fourier involution proves equal
deficiency indices only conditional on symmetry; it does not show that
either index is zero. The criterion therefore gives no current RH result.

## Falsification and scope checks

- If a zero were off the critical line, its evaluator vector would have a
  non-real eigenvalue for `S*`, which is allowed for the adjoint of a
  symmetric operator but impossible if `T` is essentially self-adjoint.
- If a zero had multiplicity greater than one, its nonzero generalized
  evaluator chain is compatible with `S*` but impossible for a self-adjoint
  `S`.
- Mere existence of a self-adjoint extension is insufficient; its domain
  may exclude the evaluator vectors. The implication uses essential
  self-adjointness specifically.
- Completeness of this eigenvector family rules out a continuous spectral
  subspace if the criterion's premise holds. The spectrum can still include
  accumulation points of the eigenvalues; no separate spectral asymptotic
  or identification of multiplicities beyond simple zeros is claimed.

This is a short operator-theoretic deduction from HP-95.19 and the standard
definition of essential self-adjointness. Manual verification only; no Lean,
numerical work, independent human review, novelty claim, or proof that the
premise holds.

## Next question

Can one prove essential self-adjointness of the quotient operator, beginning
with the actual HP-95.20 defect and then a deficiency-kernel test? In
particular, seek an explicit nonzero deficiency vector or prove both kernels
`ker(S* - i)` and `ker(S* + i)` vanish. Do not confuse equal deficiency
indices with zero deficiency indices.
