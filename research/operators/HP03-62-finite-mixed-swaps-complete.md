# HP-03.62.16 — Finite primal/dual swaps cannot create a mixed defect

Date: 2026-11-30. Status: exact Hilbert-space lemma; applied conditionally
to the zeta evaluator family under the standing RH/simple-zero setup.

## Question

Can a conjugation-compatible mixed split with only finitely many primal
quotient vectors produce the codimension-one defect left open by Burnol?

## Lemma

Let `(x_n)` be a complete minimal system in a Hilbert space `H`, with
biorthogonal family `(y_n)`. Assume `(y_n)` is also complete. For every
finite index set `J`, the mixed system

    {x_j : j in J} union {y_n : n not in J}

is complete.

Indeed, let `f` be orthogonal to this mixed system. Put
`a_j=<f,y_j>` for `j in J`, with the convention that the inner product is
linear in its first slot, and set

    g = f - sum_{j in J} a_j x_j.

Biorthogonality gives `<g,y_n>=0` for every `n`: outside `J` this follows
from mixed orthogonality, and inside `J` by the choice of `a_j`. Completeness
of `(y_n)` implies `g=0`, so `f` lies in the finite span of `{x_j:j in J}`.
Since `f` is orthogonal to every `x_j` in that span, `<f,f>=0` and `f=0`.

If the complementary set `K=I\\J` is finite, let `f` be orthogonal to the
mixed system and put

    g = f - sum_{k in K} conjugate(<x_k,f>) y_k.

For `n in J`, `<x_n,f>=0` by mixed orthogonality and `<x_n,y_k>=0` for
`k in K`. For `n in K`, the chosen coefficient makes `<x_n,g>=0`. Thus
`g` is orthogonal to every `x_n`, so completeness of `(x_n)` gives `g=0`.
Now `f` is in the span of `{y_k:k in K}` and orthogonal to that span, hence
`f=0`. This proves the cofinite-primal case without a basis or Riesz
assumption.

## Application and consequence

Burnol's projected zeta-evaluator system is complete minimal, and
HP-03.62.12 supplies completeness of its full biorthogonal family in the
Sonine de Branges space. Therefore any mixed split with a finite primal side
or finite dual side is complete. Conditional on RH and simplicity, a
conjugation-invariant split with finite symmetric primal side cannot witness
the possible defect in Burnol's Theorem 1. A counterexample split must have
infinitely many primal and infinitely many dual indices; if it is invariant
under conjugation, it must include infinitely many conjugate pairs on each
side.

This does not settle any infinite/infinite split. In particular, it gives
no information about an alternating or positive/negative ordinate split
beyond identifying those as genuinely necessary next cases.

## Verification and limits

- The two cases are proved directly from biorthogonality and completeness of
  both systems; they use no basis or Riesz assumption.
- The zeta-family application uses Burnol's complete-minimal theorem and the
  biorthogonal-completeness transfer in HP-03.62.12. The real-node and
  conjugation interpretation is conditional on RH and simplicity.
- No codimension-one mixed system, Riesz conclusion, operator construction,
  or RH result is claimed.
