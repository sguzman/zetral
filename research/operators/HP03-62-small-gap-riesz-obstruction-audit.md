# HP-03.62.13 — Small-gap results do not yet falsify the kernel Riesz route

Date: 2026-11-30. Status: literature-based negative audit of one proposed
Riesz-basis falsification route. It identifies what existing gap estimates
do and do not imply for the Sonine phase metric.

## Question

Do current small-gap theorems for zeta zeros force the normalized real
reproducing kernels in Burnol's `K_1` to violate the uniform separation
necessary for a Riesz basis, conditional on RH and simple zeros?

## Relevant current literature

Lamzouri's author-posted preprint *The distribution of small gaps between
zeros of the Riemann zeta function*, arXiv:2611.14486v1 (10 Nov 2026),
Theorem 1.1, proves unconditionally that for every `lambda >= 0.7892`,
`D(lambda)>0`, where `D` is the lower asymptotic proportion of consecutive
zero gaps up to height `T` satisfying

    gamma_(n+1)-gamma_n <= 2 pi lambda / log T.

The paper defines ordinates with multiplicity. For an operator argument
assuming RH and simple zeros, this theorem supplies an unconditional
upper-gap statement for the same ordinate sequence; the simplicity
assumption is a separate condition of the operator setup.

## Phase-scale translation

HP-03.62.10 gives

    phi_1'(t) = (1/2) log(t/(2 pi)) + o(1),  t -> +infinity.

For a qualifying gap `Delta_n`, integration yields

    0 < phi_1(gamma_n+Delta_n)-phi_1(gamma_n)
      <= pi lambda (log gamma_n/log T) + o(1)
      <= pi lambda + o(1),

along qualifying gaps whose ordinates tend to infinity. The `o(1)` is
uniform on these short intervals because `Delta_n=O(1/log T)` and the phase
derivative asymptotic holds uniformly past any sufficiently large fixed
height. Thus the preprint gives a positive-proportion set of phase gaps
bounded above by about `0.7892 pi` (with the caveat that its cutoff is
`log T`, not each local `log gamma_n`).

## Why this does not falsify Riesz

For real nodes, the de Branges normalized-kernel correlation is

    |<k_a,k_b>|/(||k_a|| ||k_b||)
      = |sin(phi_1(a)-phi_1(b))|
          / (|a-b| sqrt(phi_1'(a)phi_1'(b))).

A Riesz sequence has a uniform lower synthesis bound, which in particular
keeps pairwise correlations uniformly below `1`. A contradiction by
clustering would require a sequence of distinct nodes with phase separation
tending to zero (or another direct failure of a Riesz inequality). A
positive-proportion upper bound on phase gaps by a fixed positive constant
does not supply such a sequence. The theorem gives no lower bound on
normalized gaps tending to zero and no direct lower-frame or synthesis
failure. Hence it neither proves nor disproves the Riesz property of
Burnol's pair-deleted family.

More explicitly, if one could prove
`Delta_n log(gamma_n)->0` for a sequence of consecutive simple real nodes,
then the phase formula gives
`phi_1(gamma_n+Delta_n)-phi_1(gamma_n)~Delta_n log(gamma_n)/2->0`.
The correlation formula then has numerator asymptotic to this phase
increment and denominator asymptotic to the same quantity, so normalized
kernel correlations tend to `1`. That would contradict a uniform Riesz
lower bound. This is a precise sufficient gap obstruction; the needed gap
sequence is not supplied by the cited positive-proportion result.

The recent theorem improves explicit small-gap information, but this
particular route remains inconclusive. The actionable gap criterion is
sharper: establish `liminf (gamma_(n+1)-gamma_n) log(gamma_n)=0` under the
operator's hypotheses, or directly show the kernel correlations approach
one / violate a uniform synthesis bound. Current checked results do not
provide that.

## Sources and scope

- Y. Lamzouri, *The distribution of small gaps between zeros of the Riemann
  zeta function*, arXiv:2611.14486v1, Theorem 1.1 and definition of
  `D(lambda)`: https://arxiv.org/abs/2611.14486.
- Burnol's Sonine phase asymptotic: HP-03.62.10, based on
  arXiv:math/0208121v1, Theorem 8.
- The normalized-kernel identity is the standard de Branges reproducing
  kernel formula, with the phase convention fixed in HP-03.62.10.

This is a scoped literature and implication audit. The Lamzouri item is an
arXiv preprint, not represented here as peer reviewed. No zero-gap
computation, RH proof, Riesz conclusion, or novelty claim is made.
