# HP-95.251 — First-channel regularity crossover at energy (s=1/4)

Date: 2026-12-06. Status: sharper correction-map regularity and
scale-a.e. baseline regularity; no range decision.

## Question

What is the strongest Sobolev regularity forced on the first-channel
correction outputs, and when does a finite-energy measure baseline meet
that same regularity threshold?

## Correction map endpoint

For `u in H0^1(0,infinity)`, HP-95.216 defines

    T_Lu = 1_(0,2L) F^(-1)[conjugate(Z) F(u)].

The classical convexity estimate gives
`|Z(tau)|^2 <= C(1+tau^2)^(3/8)`. Therefore

    integral_R (1+tau^2)^(5/8) |Z(tau) F(u)(tau)|^2 d tau
      <= C integral_R (1+tau^2)|F(u)(tau)|^2 d tau
      <= C ||u||_(H1)^2.

Thus the full-line multiplier output belongs boundedly to `H^(5/8)(R)`;
restriction gives `T_Lu in H^(5/8)(0,2L)`. This sharpens HP-95.216's
recorded `H^(1/2)` conclusion. It uses the same exponent `3/8` and no
additional zeta hypothesis.

## Baseline regularity for finite-energy derivative measures

Use HP-95.247's finite signed measure `mu` and pole-subtracted baseline.
For `|tau|>=1`, its leading Fourier multiplier is

    R_L(tau) = M(tau) mu_hat(Ltau)/tau,
    M(tau)=|Z(tau)|^2,

with remainder terms `O(M(tau)|tau|^(-2))` and
`O(|Z(tau)||tau|^(-2))`. Fix `0<s<1` with `E_s(mu)<infinity` and
`0<=sigma<(1+s)/2`. Scale averaging yields

    integral_A^B integral_(|tau|>=1)
       |tau|^(2sigma) M(tau)^2 |mu_hat(Ltau)|^2/tau^2 d tau dL
      <= C E_s(mu) integral_1^infinity
             M(tau)^2/tau^(2+s-2sigma) d tau.

On a dyadic block `tau~T`, the right integrand contributes
`O(T^(2sigma-1-s)log^4 T)`, whose dyadic sum converges when
`2sigma<1+s`; the endpoint is not decided by this bound. The two remainder
terms belong to `H^sigma(R)` for every `sigma<3/2`, by the classical fourth
and second moments. Local frequencies are harmless. Hence, for almost every
scale,

    r0_L in H^sigma(R) for every fixed sigma<(1+s)/2.

Taking a countable set of rational `sigma` gives the simultaneous version
below the threshold. If the source has finite energy for some `s>1/4`, then
`(1+s)/2>5/8`, so `r0_L` belongs to `H^(5/8)(R)` for almost every scale.
In particular, the difference-of-Cantor-measures example in HP-95.247 can
use any `s` with `1/4<s<log(2)/log(3)`.

## Consequence and limit

For this atomless source class, the baseline meets the regularity shared by
all first-channel correction outputs. Thus the `H^(1/2)` obstruction from
.243/.245/.246, and even the sharper `H^(5/8)` necessary regularity gate,
cannot decide this example when `s>1/4`. Membership in `H^(5/8)` does not
imply that `r0_L` lies in the exact range `Ran(T_L)`, much less that its
preimage also solves the second Hardy equation. HP-95.242 and the exact
cost criterion HP-95.234 remain unresolved.

Manual Fourier/Sobolev analysis using the classical second and fourth zeta
moments. No Lean proof or independent human review; no novelty claim.

## Next question

Use the matching regularity threshold to seek a target-specific lower bound
for the exact correction cost, or identify a further invariant of `Ran(T_L)`
that distinguishes the Cantor source baseline from generic `H^(5/8)` data.
