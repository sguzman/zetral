# HP-95.206 — Endpoint projection collapse does not determine phase moduli

Date: 2026-12-04. Status: exact abstract countermodels; they rule out an
inference from HP-95.199 alone but say nothing about the actual zeta space.

## Question

Does strong convergence of nested subspace projections to zero force the
Mellin spectral moduli of unit vectors in those subspaces to converge
strongly, as required by HP-95.205 for phase-only transport?

## Two countermodels in the spectral representation

Work in `H=L2(R,dxi)`. For the first model let

    u_n(xi)=exp(i n xi) 1_[0,2pi](xi)/sqrt(2pi),
    M_n=closure span{u_k : k>=n}.

The `u_k` are orthonormal, so `M_n` is decreasing and
`intersection_n M_n={0}`. Hence its projections converge strongly to zero.
But `u_n in M_n`, the vectors are unit and weakly null, while
`|u_n|=1_[0,2pi]/sqrt(2pi)` is constant in `L2`. HP-95.205's phase choice
`m_n=exp(-i n xi)` maps every `u_n` to the same nonzero vector.

For the second model set

    v_n(xi)=1_[n,n+1](xi),
    N_n=closure span{v_k : k>=n}.

Again the `v_k` are orthonormal, the subspaces decrease to zero, and
`v_n in N_n` are weakly null unit vectors. Now the moduli have disjoint
supports and `|| |v_n|-|v_m| ||_2=sqrt(2)` for `n!=m`; they have no strongly
convergent subsequence. No phase multiplier can produce a strong limit.

## Disposition

Both examples satisfy the abstract structure available from HP-95.199:
nested closed subspaces with zero intersection and normalized vectors in
them. They give opposite outcomes for HP-95.205. Therefore endpoint
projection collapse and weak escape alone cannot decide whether a
Mellin-phase transport works. The zeta-specific Sonine and projected
evaluator formulas must control the actual normalized modulus
`|FW q_a|/||q_a||`.

This is not a counterexample in `K0(a)`, not evidence about zeta zeros, and
not a no-go for phase transport in the actual operator. The next mathematical
target is an estimate for the normalized projected-evaluator correction in
HP-95.183/.186. No novelty claim is made for the abstract examples.
