# HP-95.107 — Compression criterion for the parity boundary map

Date: 2026-12-04. Status: exact reduction of the unresolved compactness
question to a positive self-adjoint operator on the upper deficiency space.
This identifies a falsifiable sequence criterion but does not decide it for
the co-Poisson operator.

## Setup

Fix a generic scale from HP-95.104, let `S` be the closed symmetric
restriction in `P_a`, and write

    N_+ = ker(S^*-i),       N_- = ker(S^*+i).

The cosine involution `F` is a self-adjoint unitary with `FSF=-S`, so
`F:N_+ -> N_-` is unitary. HP-95.105 chooses the von Neumann unitary
`U=F|N_+`; HP-95.106 proves that the corresponding extension has compact
resolvent exactly when `J_F:N_+ -> P_a`, `J_F u=u+Fu`, is compact.

Can this criterion be expressed entirely as a spectral condition on an
operator acting in `N_+`?

## Exact compression identity

Let `P_+` be the orthogonal projection in `P_a` onto `N_+` and define

    C = P_+ F|_(N_+) : N_+ -> N_+.

Then `C` is a self-adjoint contraction. Indeed, for `u,v in N_+`,

    <Cu,v> = <Fu,v> = <u,Fv> = <u,Cv>,

and `||C||<=1` follows from the fact that both `F` and `P_+` are
contractions. Since `F=F^*=F^(-1)`,

    J_F^* J_F
      = P_+ (I+F)^*(I+F)|_(N_+)
      = 2(I+C).                                                (1)

In particular `I+C` is positive and

    ||u+Fu||^2 = 2 <(I+C)u,u>.                                (2)

The compact-operator equivalence `J` compact iff `J^*J` compact now gives

    S_F has compact resolvent
      iff J_F is compact
      iff I+C is compact.                                      (3)

Thus compact resolvent requires `C=-I+K` for a compact positive
correction `K=I+C` with `0<=K<=2I`; conversely that condition suffices. If
`N_+` is infinite-dimensional, this forces the eigenvalues of `C` to
accumulate at `-1`, with only finite-dimensional spectral subspaces in
each interval `[-1+epsilon,1]` for every `epsilon>0`. It does not force
`C` itself to be compact.

## Sequence test and falsification route

For any orthonormal sequence `(u_n)` in `N_+`, compactness of `I+C`
implies

    ||u_n+Fu_n|| -> 0.                                         (4)

Conversely, if there is a weakly null unit sequence `(u_n)` in `N_+` and
some `epsilon>0` such that `||u_n+Fu_n||>=epsilon` for all `n`, then
`J_F` is not compact and `S_F` does not have compact resolvent. The
criterion is sequence-based: for a positive bounded operator `B`,
`||Bu||^2 <= ||B|| <Bu,u>`, so a weakly null unit sequence with
`<Bu_n,u_n> -> 0` has `||Bu_n|| -> 0`; if this holds for every weakly null
unit sequence, `B` is compact. Apply this to `B=I+C` and (2).

The unknown mathematical content is therefore the asymptotic angle between
`N_+` and `N_-=F N_+` in the ambient `P_a` norm. More directly, for
unit `u in N_+`, (2) says that small boundary image is equivalent to
`Re<u,Fu>` being close to `-1`. Compact resolvent requires this
near-antiparallel behavior along every orthonormal sequence, not merely
for a selected family of residue vectors.

## Proof checks and limits

- The adjoint in (1) is the Hilbert adjoint of `J_F:N_+ -> P_a`, so the
  projection `P_+` appears. Dropping it would make `I+F` ill-typed as an
  operator from `N_+` to itself.
- Self-adjointness of `C` uses that `F` is self-adjoint; the contraction
  and positivity statements follow independently from orthogonal
  projection and (1).
- Compactness of `J_F` is equivalent to compactness of `J_F^*J_F` for
  bounded Hilbert-space operators. Compact resolvent equivalence uses
  HP-95.106's compact graph embedding for the base symmetric domain.
- No explicit deficiency vectors, numerical angles, compactness result,
  eigenvalue computation, RH implication, or zeta-zero correspondence is
  obtained. This is an exact functional-analytic reduction, not a novelty
  claim or an independent proof audit of HP-95.106.

## Research backlog

- **Question:** is `I+P_+F|N_+` compact for the co-Poisson deficiency space?
- **Hypothesis:** its compactness is equivalent to a spectral concentration
  of the compression `C` near `-1`; neither compactness nor its failure is
  established.
- **Prerequisites:** HP-95.90 and .104–.107; exact weighted Mellin source
  model HP-95.14/.76; domain and adjoint identifications for `S`.
- **Information gain:** this decides compact resolvent of the parity
  extension, while a single separated weakly null sequence rules it out.
- **Design/falsification:** derive `P_+F` in source coordinates or obtain
  a basis/parametrization for `N_+`; estimate the quadratic form
  `1+Re<u,Fu>` on orthonormal deficiency sequences. Verify candidates lie
  in `ker(S^*-i)`, rather than only solving a formal differential equation.
- **Acceptance:** prove `I+C` compact, or exhibit a weakly null unit
  sequence with boundary images bounded below; an explicit description of
  `N_+` is preferred.
- **Verification:** check all adjoint/projection domains, Hilbert norm
  normalization, and sequence weak convergence; keep compact resolvent
  separate from a zero/eigenvalue correspondence.
