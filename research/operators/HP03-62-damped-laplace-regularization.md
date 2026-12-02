# HP-03.62.141 — A theta-compatible damped Laplace average

Date: 2026-12-02. Status: exact regularization identity and test-space
membership; the limit needed for variable-order uniqueness is unresolved.

## Question

Can one replace the causal Laplace average that lies outside `T_theta`
(HP-03.62.140) by a damped average that belongs to the actual theta test
space, while retaining a useful transform of the seed-translate pairing?

## Construction

Let `phi in C_c^infinity(R)` have support in `[-R,R]`. Fix real `s>b` and
`epsilon>0`, and set

    Psi_(s,epsilon)(x)
      = integral_0^infinity exp(-s t - epsilon exp(2t)) phi(x-t) dt.

For every `a<epsilon exp(-2R)`, this function belongs to `T_a`. Indeed,
each derivative is obtained by replacing `phi` by its corresponding
derivative in the integral. The integrand in the `T_a` seminorm is bounded
by a constant times

    exp(-s t - epsilon exp(2t) + a exp(2(t+R))),

which is integrable when `a exp(2R)<epsilon`. Thus the integral converges
as a Bochner integral in `T_a`. Equivalently, for `x>R`,

    Psi_(s,epsilon)(x)
      = exp(-s x) integral_(-R)^R
          exp(su - epsilon exp(2(x-u))) phi(u) du,

so the right tail has double-exponential rate at least
`epsilon exp(-2R)`; the function vanishes for `x<-R`.

If `Lambda in T_theta'` annihilates every translate of `phi`, continuity
and the Bochner integral give the exact identity

    Lambda(Psi_(s,epsilon))
      = integral_0^infinity exp(-s t-epsilon exp(2t))
          Lambda(tau_t phi) dt = 0.

For the Fourier convention `widehat(f)(z)=integral f(x)exp(-izx)dx`,

    widehat(Psi_(s,epsilon))(z)
      = widehat(phi)(z) F_epsilon(s+i z),
    F_epsilon(q)=integral_0^infinity exp(-q t-epsilon exp(2t))dt
      = (1/2) epsilon^(q/2) Gamma(-q/2,epsilon).

For each fixed `epsilon>0`, `F_epsilon` is entire in `q`. If `Re(q)>0`,
dominated convergence gives `F_epsilon(q)->1/q` as `epsilon downarrow 0`.
Thus the identity is a topology-compatible regularization of the scalar
Laplace pairing at each fixed spectral parameter.

## Limit obstruction and next calculation

The pointwise limit of `Psi_(s,epsilon)` is the undamped causal average
from HP-03.62.140, whose generic tail is `C_s exp(-s x)` and which is not
in `T_theta`. Consequently these test vectors cannot converge in `T_theta`
to that average. Strong-dual continuity alone does not permit taking
`epsilon downarrow 0` in `Lambda(Psi_(s,epsilon))=0`.

For an ordered jet-series representation, strong convergence does give the
identity as a limit of its partial sums for each fixed `epsilon`; it does
not justify interchanging the jet-series limit with `epsilon downarrow 0`.
The remaining question is whether the incomplete-gamma expansion in
`epsilon`, together with divisor spacing and seed decay, yields uniqueness
without (LS), or whether its oscillatory terms allow a counterexample. No
such uniqueness or counterexample is established here.

Manual transform and tail calculation; no RH assumption, operator, Lean
proof, numerical evidence, independent human review, or novelty claim.
