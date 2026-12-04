# HP-95.207 — Normalized evaluator-tail criterion for phase convergence

Date: 2026-12-04. Status: exact projection-tail reduction; the required
zeta-evaluator tail estimate remains open.

## Setup

At a fixed generic scale `a`, let

    x_a = Pi_(K_a) phi_a,
    G_a = closure span{Pi_(K_a)y_j : j>=1},
    q_a = (I-Pi_(G_a))x_a,

as in HP-95.183. Enumerate the distinct Mellin zero-jet evaluators and let
`G_(a,N)` be the span of their first N projected vectors. Set

    q_(a,N)=(I-Pi_(G_(a,N)))x_a,
    delta_(a,N)=||(Pi_(G_a)-Pi_(G_(a,N)))x_a||.

The spans increase with N, and their projections converge strongly to
`Pi_(G_a)` for each fixed `a`; hence `delta_(a,N)->0` as N tends to infinity.
This pointwise-in-a limit has no uniform rate near `a=1`.

## Exact normalized error

Since `G_(a,N) subset G_a`, the difference
`d_(a,N)=q_(a,N)-q_a` lies in `G_a`, while `q_a orthogonal G_a`. Therefore

    q_(a,N)=q_a+d_(a,N),
    ||q_(a,N)||^2=||q_a||^2+delta_(a,N)^2.

Writing `Q_a=||q_a||>0`, the linear-first inner product gives

    || q_(a,N)/||q_(a,N)|| - q_a/Q_a ||^2
      = 2(1-Q_a/sqrt(Q_a^2+delta_(a,N)^2))
      <= delta_(a,N)^2/Q_a^2.

The last inequality is `2(1-(1+t)^(-1/2))<=t` for `t>=0`.
Because pointwise modulus is 1-Lipschitz and `FW` is unitary, this implies

    || |FW q_(a,N)|/||q_(a,N)|| - |FW q_a|/Q_a ||_2
      <= delta_(a,N)/Q_a.                                  (1)

Thus a finite-evaluator approximation transfers to the normalized
HP-95.205 modulus only when its omitted projection tail is small relative to
the vanishing norm `Q_a`.

## Gram representation and acceptance target

HP-95.186 computes each finite projected Gram matrix and target pairing
using the Fredholm formula for `Pi_(K_a)`. For an increasing evaluator
family, `||Pi_(G_(a,N))x_a||^2` is the finite least-squares/Gram value, with
the repository's linear-first orientation. Monotone convergence yields

    delta_(a,N)^2
      = lim_(M->infinity)||Pi_(G_(a,M))x_a||^2
        - ||Pi_(G_(a,N))x_a||^2.

The missing quantity is this residual tail relative to `Q_a^2`, not merely
the unnormalized convergence `delta_(a,N)->0` at each fixed scale. A useful
next result would give a choice `N=N(a)` for which
`delta_(a,N(a))/Q_a -> 0` as `a->1-`, together with Cauchy convergence of
the finite normalized moduli in (1). Alternatively, a lower bound showing
that no such truncation ratio can vanish would rule out this approximation
route.

This is a reduction, not an estimate for the actual zeta-evaluator family.
Finite Gram positivity, Burnol minimality, and `Pi_(K0(a))->0` supply no
uniform tail rate. No spectral correspondence, RH result, or novelty claim
follows.
