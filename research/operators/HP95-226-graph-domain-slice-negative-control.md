# HP-95.226 — Infinite channel dimension does not force multiplier regularity

Date: 2026-12-05. Status: explicit abstract negative control; it does not
decide the zeta-constrained channel.

## Question

Can HP-95.225's infinite-dimensional conclusion alone imply that
`C_a intersect Dom(A0)` is nonzero, or that polynomial growth of the zeta
multiplier makes its graph-domain slice nontrivial?

## Counterexample for the dimension-only inference

Let `M` be multiplication by `tau` on `L2(R)`, with
`Dom(M)={f: tau f(tau) in L2}`. For each integer `n>=0`, put
`m_(n,k)=2^n(2k+1)` for `k>=1` and choose the symmetric measurable set

    E_n = union_{k>=1} ( [2^m_(n,k),2^m_(n,k)+1]
                         union [-2^m_(n,k)-1,-2^m_(n,k)] ).

These sets are pairwise disjoint: each positive integer exponent has a
unique 2-adic valuation `n`, and the intervals associated with distinct
exponents are disjoint. Put `b_(n,k)=2^(-m_(n,k))` and define `f_n` to have
constant value `c_n b_(n,k)` on both intervals belonging to `k` in `E_n`,
and zero elsewhere; choose `c_n>0` to normalize its L2 norm to one. Since
`sum_k b_(n,k)^2<infinity`, each `f_n` is in L2. But

    integral_R tau^2 |f_n(tau)|^2 d tau
      >= c_n^2 sum_k 2^(2m_(n,k)) 2^(-2m_(n,k)) = infinity.

Thus `f_n` is outside `Dom(M)`. The `f_n` have disjoint supports and are
orthonormal, so their closed span `C` is infinite-dimensional. For any
nonzero `f=sum_n alpha_n f_n` in `C`, some `alpha_n` is nonzero; the
contribution of that disjoint `E_n` to `integral tau^2|f|^2` is infinite.
Consequently

    C intersect Dom(M) = {0}.

Each `E_n` is symmetric and each `f_n` is even, so `C` is also invariant
under reflection (the abstract cosine-parity analogue). This is an exact
counterexample to inferring a nonzero graph-domain slice from infinite
dimension, even with parity symmetry.

## What the counterexample does and does not say

- It falsifies a dimension-only regularization argument and explains why
  HP-95.225 cannot be promoted to a multiplier-domain claim.
- It is not a model of `C_a`: it has no Sonine support conditions, zeta
  multiplier, evaluator orthogonality, or endpoint-tail affine constraint.
- It proves neither emptiness nor nonemptiness of the actual
  `C_a intersect Dom(conjugate(Z) multiplier)`.
- HP-95.175's invariance statement for the actual channels also cannot fill
  this gap: invariance of the domain intersection does not establish that
  the intersection is dense or nonzero.

## Verification

The L2 and weighted-L2 claims follow from geometric-series comparison on
unit intervals; disjoint supports make both the orthonormality and the
nonzero-combination divergence exact. No computation, external theorem,
Lean check, or claim about the actual zeta channel is used. This is a
manual negative control, not a Zetral theorem or novelty claim.

## Next investigation

Work with the actual annihilator equation
`q_c=F^{-1}[conjugate(Z) C_c]=0` on `I` and the two Hardy support
conditions defining `K_a`. Seek either an explicit graph-regular element
using those coupled constraints or a regularity obstruction derived from
them. Do not infer either outcome from abstract dimension or invariance.

Acceptance remains the HP-95.220 criterion: prove the endpoint-tail affine
intersection nonempty or empty at a common generic scale, with all graph
domain conditions explicit.
