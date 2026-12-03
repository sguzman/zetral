# HP-95.72 — Spectral counting obstructs the exact Hardy-to-quotient transfer

Date: 2026-12-02. Status: conditional no-go for a specific proposed transfer.
The Manzur–Noor graph-norm completion cannot be unitarily equivalent to a
self-adjoint realization of the Burnol quotient Euler operator if that
realization contains the complete zero-evaluator family in its domain and
acts on it by the induced quotient rule. This is not a no-go for other
intertwiners or Hilbert–Pólya constructions.

## Operators being compared

For the Hardy group of HP-95.71, completion in
`||f||_Delta=||(I-S*)f||_2` identifies the group with
`D_tau e_n=n^(i tau)e_n`, `n>=1`. Its Stone generator is the self-adjoint
operator

    A e_n=(log n)e_n,
    Dom(A)={x in ell^2: sum_n (log n)^2 |x_n|^2 < infinity}.

Thus its spectral projection count on `[0,T]` is exactly

    N_A(T)=#{n>=1: log n<=T}=floor(exp(T)).                    (1)

For the Burnol quotient operator `T` from HP-95.19, let `rho=beta+i gamma`
be a nontrivial zeta zero of multiplicity `m`. Its evaluator Riesz vectors
`v_(rho,k)`, `0<=k<m`, satisfy

    T* v_(rho,k) = (gamma+i(beta-1/2)) v_(rho,k)
                       + i k v_(rho,k-1),                    (2)

with the second term absent at `k=0`. The evaluator family has dense span in
the quotient, by its construction as the closed span of Burnol's zero
evaluators (HP-95.19). In particular, if a self-adjoint extension `S` of
`T` is required to contain every evaluator vector in `Dom(S)` and agree
with (2) there, self-adjointness forces every zero to be simple and on the
critical line. The vectors then form a complete family of eigenvectors of
`S`, with eigenvalues the zero ordinates `gamma`.

## Conditional counting contradiction

Suppose, in addition, there were a unitary `U` from the Hardy completion
onto the Burnol quotient with `S=UAU^{-1}`. Unitary equivalence preserves
spectral projections and their dimensions. Equations (1)–(2) and the dense
evaluator span would then force, for each `T>=0`,

    floor(exp(T)) = 1 + #{rho: 0<Im(rho)<=T},                (3)

counting the self-adjoint eigenvectors with multiplicity. But the
Riemann–von Mangoldt formula gives the right-hand side
`(T/(2 pi)) log(T/(2 pi)) + O(T)`, which is `O(T log T)`, whereas the left
side grows exponentially. Hence (3) is impossible for all sufficiently
large `T`.

This rules out the conjunction of the three stated requirements:

1. the exact `Delta`-completion generator with spectrum `log n`;
2. a unitary equivalence onto the Burnol quotient;
3. a self-adjoint extension containing and acting on the full zero-evaluator
   family as in (2).

The argument does **not** establish that no bounded (non-unitary) map can
transfer some invariant-subspace statement, that no different Hilbert norm
or operator can encode zeta zeros, or that the quotient has no other
self-adjoint realization. It only rejects this exact spectral-identification
route. Dropping evaluator-domain inclusion removes the RH implication and
also removes the counting contradiction's link to the zero set.

## Verification and sources

- HP-95.71 derives the Hardy completion and its diagonal generator.
- HP-95.19 derives (2), dense quotient-domain status, and the complete
  evaluator span; those facts are used conditionally here, not reproved.
- The Riemann–von Mangoldt zero-counting formula is used in its standard
  form; it implies `N(T)=O(T log T)`. No fine error term is needed.

The counting comparison is exact once the unitary-equivalence and domain
hypotheses are imposed. No numerical experiment or Lean proof was needed.
This is a scoped deduction from recorded results, not a new RH result or
novelty claim. Independent review of HP-95.19's dense-span premise and the
Burnol source was not repeated in this checkpoint.

## Disposition

Reject the `Delta`-completion-to-Burnol-quotient unitary identification as a
Hilbert–Pólya route. Preserve the Manzur–Noor invariant-subspace result as
independent prior art; it may transfer through a weaker structure not
requiring unitary spectral equivalence, but that would need its own explicit
map and proof. Return next to the independent quotient defect-form question
in HP-95.20, or the maximal weighted-source core/rough-separator gate.
