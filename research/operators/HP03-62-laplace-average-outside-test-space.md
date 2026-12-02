# HP-03.62.140 — Causal Laplace averages leave the theta test space

Date: 2026-12-02. Status: exact topology obstruction to one proposed
automaticity argument; it does not show that the coefficient condition in
HP-03.62.139 fails.

## Question

Can strong convergence in `T_theta'` be applied directly to the Laplace
average of the seed translate orbit, thereby deriving the Laplace-series
convergence condition (LS) from HP-03.62.139?

## Calculation

Let `phi` be nonzero and compactly supported in `[-R,R]`. For real `s>0`,
form the pointwise causal average

    Psi_s(x)=integral_0^infinity exp(-s t) phi(x-t) dt.

Changing variables `u=x-t` gives

    Psi_s(x)=exp(-s x) integral_(-infinity)^x exp(su) phi(u) du.

For `x>R`, this becomes

    Psi_s(x)=C_s exp(-s x),
    C_s=integral_(-R)^R exp(su)phi(u)du.

The function `C_s` is the restriction to the real axis of an entire
nonzero bilateral Laplace transform, so it cannot vanish for every real
`s` in any half-line. Choose `s>b` with `C_s!=0`. For every `a>0`,

    exp(a exp(2x)) |Psi_s(x)|
      = |C_s| exp(a exp(2x)-s x) -> infinity.

Thus `Psi_s` belongs to no step `T_a` and hence not to their inductive
limit `T_theta`. The scalar Laplace average of the translate pairing is not
the pairing of the strong-dual limit with a vector of `T_theta`.

## Consequence and limits

This blocks the direct implication “strong convergence in `T_theta'`,
therefore integrate over all positive translates by a Laplace weight.” It
does not rule out deriving (LS) from other bounded-set estimates, does not
construct a counterexample to (LS), and does not invalidate the conditional
pole uniqueness theorem HP-03.62.139. A valid proof must obtain the scalar
Laplace transform by justified coefficient estimates or a different
regularization whose limit is controlled in the actual topology.

The calculation is exact for every nonzero compact seed. No RH, operator,
numerical evidence, novelty claim, Lean proof or independent human review is
involved.
