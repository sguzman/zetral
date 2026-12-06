# HP-95.247 — Finite-energy atomless source tails are first-channel regular a.e.

Date: 2026-12-06. Status: scale-a.e. `H^(1/2)` regularity for the leading
first-channel term of finite-positive-energy derivative measures. It is not
a range or Sonine solvability result.

## Question

Does the localized logarithmic obstruction for jumps extend to
singular-continuous source derivatives? A first test is to average the
candidate first-channel Sobolev norm over the scale parameter, using the
Fourier-energy control available for atomless measures.

## Setup

Let `mu` be a finite signed measure supported in a compact subset of `(0,2)`
with total mass zero. Assume that for some `0<s<1`, its Fourier energy is
finite:

    E_s(mu) = integral_R |mu_hat(xi)|^2 |xi|^(s-1) dxi < infinity.

For positive measures this is equivalent up to a positive constant to
finite one-dimensional Riesz `s`-energy; atomlessness is assumed separately.
Let `g(x)=mu((0,x])`, so `g(0)=g(2)=0` and `Dg=mu`. At scale `L`,
`g_L(x)=g(x/L)` has derivative the pushforward `mu_L`, with
`mu_hat_L(tau)=mu_hat(L tau)`.

For the endpoint-pole-subtracted baseline from HP-95.213/.245, the leading
first-channel multiplier is, up to a fixed nonzero normalization,

    R_L(tau) = M(tau) mu_hat(L tau)/tau,
    M(tau)=|zeta(1/2+i tau)|^2.

## Result

For every compact scale interval `[A,B] subset (0,infinity)`,

    integral_A^B integral_1^infinity
       M(tau)^2 |mu_hat(L tau)|^2 / tau d tau dL < infinity.

Consequently, for almost every `L>0`, the positive-frequency leading term
`R_L` belongs to the Fourier-defined `H^(1/2)` tail space. The same holds
for negative frequencies because the energy integral includes both signs
and `M` is even. For the explicit pole-subtraction remainder in .245,
`H^(1/2)(R)` membership follows directly from `|mu_hat|<=||mu||_TV`, the
classical zeta second/fourth moment bounds, and its `tau^(-2)` denominator.
Thus the full-line baseline defect is in `H^(1/2)(R)` for almost every scale
in this finite-energy class. Its restriction to `(0,2L)` is therefore in
`H^(1/2)(0,2L)`.

## Proof of the scale average

Tonelli and `u=L tau` give

    integral_A^B integral_1^infinity
       M(tau)^2 |mu_hat(L tau)|^2 / tau d tau dL
      = integral_1^infinity M(tau)^2/tau^2
          integral_(A tau)^(B tau) |mu_hat(u)|^2 du d tau.

Since `s-1<0`, on `A tau <= u <= B tau` one has
`1 <= (B tau)^(1-s) u^(s-1)`. Therefore

    integral_(A tau)^(B tau) |mu_hat(u)|^2 du
       <= (B tau)^(1-s) E_s(mu).

It follows that the scale average is at most

    B^(1-s) E_s(mu) integral_1^infinity M(tau)^2/tau^(1+s) d tau.

The classical fourth-moment bound
`integral_0^T |zeta(1/2+it)|^4 dt << T log^4(2T)` makes this last integral
finite: its dyadic block at `tau~2^k` is `O(2^(-ks) k^4)`. A countable
cover of `(0,infinity)` by compact scale intervals proves the almost-every-
scale claim.

The leading-term conclusion is stronger than needed to show that the jump
test no longer proves nonmembership: it directly gives Sobolev membership.
The pole-subtraction remainder has high-frequency terms bounded by
`M(tau)|mu_hat(L tau)|/tau^2` and `|Z(tau)|/tau^2`. Their squared
`H^(1/2)` integrals are bounded by constants times
`integral_1^infinity M(tau)^2/tau^3 d tau` and
`integral_1^infinity M(tau)/tau^3 d tau`, respectively, both finite by
the fourth and second moments. Bounded frequencies are regular because the
pole-subtracted expression is locally bounded.

## Concrete source class

Take two disjoint translates of the standard middle-third Cantor probability
measure, and let `mu` be their difference. It has total mass zero, no atoms,
and finite Fourier `s`-energy for every `0<s<log(2)/log(3)`, by the
triangle inequality and the finite Riesz energies of the two positive
measures. Its cumulative source
`g` is BV but not `H^1`, since its distributional derivative is a nonzero
singular measure. Moreover, `Z(tau) Fg(tau)` is square-integrable at high
frequency by convexity and `|mu_hat|<=||mu||`: its square is
`O(|tau|^(-5/4))`. Smooth compactly supported corrections can impose the two
source moments without removing the singular derivative. This supplies a
rough source-only example in the weighted space whose first-channel
baseline is nevertheless `H^(1/2)` for almost every scale.

## Literature and limits

The Fourier/Riesz energy identity is standard; see Mattila,
*Fourier Analysis and Hausdorff Dimension*, Theorem 3.10, which states
`I_s(mu)=c_s integral |mu_hat(xi)|^2 |xi|^(s-1) dxi` in dimension one:
[chapter PDF](https://bpb-us-w2.wpmucdn.com/u.osu.edu/dist/0/26656/files/2020/09/Mattila_Chapter-3.pdf#page=10).
The scale averaging and zeta-weighted estimate above are derived here
manually. No novelty claim is made; no Lean proof or independent human review
has been performed.

This does not show that the baseline defect lies in `Ran(T_L)`, solve the
second Hardy/Sonine condition, meet the remaining HP-95.174 coupled-domain
constraints, produce a Green-trace witness, or construct a spectral
correspondence. It only shows that the `H^(1/2)` nonmembership route used for
atomic jumps cannot exclude this finite-energy atomless class at almost all
scales.

## Next question

Test exact compatibility with the simultaneous range system in HP-95.217
for this atomless class, beginning with the second Hardy projection and a
range-annihilator characterization. Keep approximate solutions separate
from exact range membership.
