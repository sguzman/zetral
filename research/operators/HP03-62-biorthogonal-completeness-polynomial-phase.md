# HP-03.62.12 — Polynomial-phase criterion for biorthogonal completeness

Date: 2026-11-30. Status: conditional application of a published theorem.
It establishes completeness of the biorthogonal family for any exact kernel
system in the Sonine de Branges space; applying it to the zeta evaluators is
conditional on RH and simple zeros. It says nothing about arbitrary mixed
systems or Riesz bounds.

## Question

Can a theorem that tolerates unbounded phase derivative prove completeness of
the biorthogonal family of Burnol's exact projected zeta-evaluator system,
after the BBB Theorem 1.5 transfer was withdrawn?

## Input: phase growth

HP-03.62.10 derives

    phi_1'(x) = (1/2) log(|x|/(2 pi)) + o(1),
    phi_1(x) = (x/2) log(|x|/(2 pi)) - x/2 + o(|x|).

The de Branges phase derivative is continuous and strictly positive on
compact intervals. Thus globally

    0 < phi_1'(x) <= C log(2+|x|)

for some constant `C`. The phase tends to both infinities. Choose a
nonexceptional phase parameter `alpha` and let `T={t_n}` be the real
solutions of `phi_1(t_n)=alpha+pi*n`; the corresponding normalized kernels
form an orthonormal basis of the de Branges space.

## Baranov–Belov criterion

Baranov and Belov, *Systems of reproducing kernels and their biorthogonal:
completeness or incompleteness?*, Theorem 1.2 (arXiv:1005.1197v2), associate
to this orthogonal kernel basis positive weights

    b_n = 1/(pi phi_1'(t_n)).

Their theorem states that if for some `N>0`

    inf_n b_n (1+|t_n|)^N > 0

and `sum_n b_n = infinity`, then the system biorthogonal to every exact
system of reproducing kernels in this space is complete.

Both hypotheses hold here. The derivative bound gives

    b_n >= c/log(2+|t_n|) >= c'/(1+|t_n|),

so the polynomial lower bound holds with `N=1`. Also the number of phase
lattice points in `[-T,T]` is

    #{n: |t_n|<=T} = (phi_1(T)-phi_1(-T))/pi + O(1)
                     ~ T log(T)/pi.

For all such points, `b_n >= c/log(2+T)`. Therefore

    sum_{|t_n|<=T} b_n >= c'' T,

and `sum_n b_n` diverges. Theorem 1.2 applies.

## Consequence for the zeta evaluator system

Burnol's Theorem 3.2 (arXiv:math/0203120v7) supplies, after an allowed
pair deletion at `a=1`, a complete minimal projected evaluator system in
`K_1`. Under RH and simplicity the nodes are real, so this is an exact
reproducing-kernel system in the de Branges realization. The Baranov–Belov
criterion then proves that its full biorthogonal family is complete in
`K_1`, conditional on RH and simplicity.

This obtains biorthogonal completeness through a theorem whose hypotheses
fit the logarithmically growing phase. It recovers only that single-system
completeness assertion from the withdrawn HP-03.62.11 draft. It does not
prove completeness of mixed primal/dual systems, hereditary completeness,
the Riesz-basis property, a zero-independent metric, an operator spectral
correspondence, or RH. Burnol's existing codimension-at-most-one result for
admissible mixed systems remains the relevant mixed-system bound.

## Verification and limits

- Burnol's phase asymptotic: HP-03.62.10, derived from arXiv:math/0208121v1,
  Theorem 8.
- Exact/minimal projected evaluator system: Burnol,
  arXiv:math/0203120v7, Theorem 3.2.
- Weight identity, polynomial lower-bound/divergence criterion: Baranov–Belov,
  arXiv:1005.1197v2, Theorem 1.2 and equations (1.5)–(1.6).

The application is a manual theorem transfer with explicit estimates; it
has not been Lean-formalized or independently reviewed by a human. No
novelty claim is made. The exact phase parameter choice is available for a
de Branges orthogonal kernel basis except for at most one exceptional value,
as stated in the cited source.
