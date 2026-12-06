# HP-95.250 — Finite-energy improvement to the approximate-range cost

Date: 2026-12-06. Status: scale-a.e. upper bound on the cost of
approximation for the finite-energy measure baseline; exact range remains
undecided.

## Question

Can the finite-energy hypothesis in HP-95.247 improve HP-95.234's general
`eta^(-3) log^4(2/eta)` upper bound for the norm of corrections that
approximately solve the paired equations?

## Setup

Let `mu` be a finite signed measure supported compactly in `(0,2)`, with
total mass zero and finite Fourier `s`-energy

    E_s(mu)=integral_R |mu_hat(xi)|^2 |xi|^(s-1) dxi < infinity,
    0<s<1.

Use the pole-subtracted baseline `G0_L` from HP-95.248, and put

    q0_L(tau)=G0_L(tau),
    q1_L(tau)=conjugate(Z(tau)) G0_L(tau),
    tail_j(R,L)=||1_(|tau|>R) qj_L||_2.

The approximate correction cost `kappa_L(eta)` is defined as in
HP-95.234 for the target `y_L=(-r0_L,-Pi_+J_LG0_L)` and the paired map
`A_L:H0^1 -> L2(0,2L) direct-sum H2_+`.

## Tail estimates averaged over scale

For `|tau|>=1`, the pole-subtraction formula and `|mu_hat|<=||mu||_TV`
give

    |q0_L(tau)| <= C(|Z(tau)| |mu_hat(Ltau)|/|tau| + |tau|^(-2)),
    |q1_L(tau)| <= C(M(tau) |mu_hat(Ltau)|/|tau| + |Z(tau)| |tau|^(-2)),
    M(tau)=|Z(tau)|^2.

The constants are uniform for `L` in a fixed compact interval
`[A,B] subset (0,infinity)`, since `|c_L|<=||mu||_TV`. Tonelli and
`u=L tau` show

    integral_A^B tail_0(R,L)^2 dL
       <= C E_s(mu) integral_R^infinity M(tau)/tau^(2+s) d tau
          + C R^(-3),

    integral_A^B tail_1(R,L)^2 dL
       <= C E_s(mu) integral_R^infinity M(tau)^2/tau^(2+s) d tau
          + C integral_R^infinity M(tau)/tau^4 d tau.

For example, the main term in the second estimate uses

    integral_A^B |mu_hat(Ltau)|^2 dL
      = tau^(-1) integral_(A tau)^(B tau) |mu_hat(u)|^2 du
      <= B^(1-s) E_s(mu) tau^(-s).

The negative-frequency tails have the same estimate using the negative half
of the Fourier-energy integral; combining both signs only changes the
constant.

The classical second- and fourth-moment bounds then imply, for `R>=2`,

    integral_A^B [tail_0(R,L)^2+tail_1(R,L)^2] dL
       <= C_(A,B,mu,s) R^(-(1+s)) log^4(2R).

The bounded-frequency portions are finite uniformly on `[A,B]`. Hence
`q0_L,q1_L in L2(R)` for almost every `L`; on those scales the
support-preserving approximation argument of HP-95.219 applies and the
paired target is in the range closure, so `kappa_L(eta)` is finite for each
positive `eta` as required by the cost construction.

Applying Chebyshev and Borel–Cantelli on dyadic `R=2^n` yields, for almost
every `L` in `[A,B]` and every `gamma>0`,

    tail_0(R,L)+tail_1(R,L)
       <= C_(L,gamma) R^(-((1+s)/2-gamma))

for all sufficiently large dyadic `R`. Monotonicity of the tails extends
the estimate to all large `R`, after changing the constant. A countable
cover of `(0,infinity)` gives the assertion for almost every positive scale.
Indeed, for any fixed `gamma>0`, the exceptional-set measure at `R=2^n`
is `O(2^(-2 gamma n)n^4)` when the squared-tail threshold is
`R^(-(1+s)+2 gamma)`; these measures are summable. Taking a countable
sequence of rational `gamma` proves the simultaneous slack statement.

## Approximation-cost consequence

The support-preserving shifted-mollifier construction of HP-95.219/.234
has output error bounded by a constant times

    (epsilon + m1 delta) R (||q0_L||_2+||q1_L||_2)
       + 2 tail_0(R,L)+2 tail_1(R,L),

with `epsilon=2delta`, while its `H0^1` norm is `O_L(1+delta^(-1))`.
Fix `0<gamma<(1+s)/2` and set
`a=(1+s)/2-gamma`. Choose dyadic `R` of order `eta^(-1/a)` so the tail
terms are `O_L(eta)`, then choose `delta` a sufficiently small constant
times `eta/R`. This gives

    kappa_L(eta) <= C_(L,mu,gamma) eta^(-(1+1/a))

for all sufficiently small `eta`, at almost every scale. In particular the
exponent can be made arbitrarily close from above to
`1+2/(1+s)`, which is strictly less than `3` for every `s>0`.

## Interpretation and limits

HP-95.234 proves exact range membership iff `kappa_L(eta)` stays bounded as
`eta -> 0`. This result is only a better upper bound. Its right side still
diverges, which proves neither boundedness nor divergence of the true
minimum correction cost. It therefore does not decide the exact first
component, the second Hardy condition, or the Green-trace question. Generic
scale, source moments, parity, separate operator domains and the full
generator domain remain required for an operator witness.

The proof is manual and reuses the classical zeta second/fourth moments and
the established mollifier construction. No Lean or independent human review
has been performed; no novelty claim is made.

## Next question

Find a target-specific lower bound for `kappa_L(eta)` using both paired
components, or improve the upper bound to a uniform bounded-cost estimate.
Only either result can decide exact range membership through HP-95.234.
