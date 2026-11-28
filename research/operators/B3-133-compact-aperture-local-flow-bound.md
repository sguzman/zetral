# B3-133 — Compact-aperture Lipschitz bound for local ordinates

Date: 2026-11-28. Status: conditional analytic bound; no uniform-in-window
or asymptotic rate, no novelty claim.

## Hypotheses and source data

Assume RH. Fix `0<r<R`; Suzuki's local Weil forms are positive on
`(0,R]`, and `lambda_R=inf sigma(A_R)>0`. Let
`0<gamma_(a,1)<gamma_(a,2)<...` be the phase-pi local ordinates. Write
`kappa(a)` for Suzuki's coefficient in

    partial_a A_a(z) = -z kappa(a)^(-1) B_a(z),
    B_a(z) = z J_a(0,z),

with `A_a` even, `B_a` odd and `A_a(0)=1`. The local spectrum consists of
simple zeros of `A_a`. Theorem 6.2 of Suzuki arXiv:2611.33001v1 gives
`kappa^(-1) in L^infinity([r,R])`; set
`K_(r,R)=ess sup_[r,R] kappa(a)^(-1)<infinity`.
These are source results, not claims proved independently here.

## Kernel identity for the flow denominator

The local flow formula in B3-132 has denominator

    I_(a,n) = integral_0^(L_a) y(x,gamma)^T H_tr(x)y(x,gamma) dx,
    y=(-B_x,A_x)^T.

By the canonical-system reproducing-kernel identity (Suzuki §4.2) and
`A_a(gamma)=0`, its endpoint form is

    I_(a,n) = -B_a(gamma) partial_z A_a(gamma)
            = J_a(gamma,gamma) > 0.

This also follows directly by taking the real diagonal limit in the kernel
formula (Suzuki Proposition 5.2). Substitution of `B_a(gamma)=gamma
J_a(0,gamma)` into B3-132 gives

    gamma_(a,n)' = -gamma_(a,n)^3 kappa(a)^(-1)
                    |J_a(0,gamma_(a,n))|^2/J_a(gamma_(a,n),gamma_(a,n))

for almost every `a` along the simple zero branch. The absolute value is
permitted because the kernel values at real arguments here are real.

The reproducing-kernel Cauchy–Schwarz inequality yields

    |J_a(0,gamma)|^2 <= J_a(0,0) J_a(gamma,gamma),

and therefore

    0 <= -gamma_(a,n)'
       <= gamma_(a,n)^3 kappa(a)^(-1) J_a(0,0).

## Prime-side bound on the diagonal

For `u` in the local form space,
`\hat u(0)=int_{-a}^{a}u(x)dx`. Cauchy–Schwarz in `L^2(-a,a)` and the
Rayleigh bound `Q_W^a(u,u)>=lambda_a ||u||_2^2>=lambda_R||u||_2^2` give

    |widehat u(0)|^2 <= 2a ||u||_2^2
                     <= (2R/lambda_R) Q_W^a(u,u),  a<=R.

By the reproducing property,

    J_a(0,0) <= 2R/lambda_R.

Suzuki's monotonicity gives `gamma_(a,n)<=gamma_(r,n)` for `a>=r`.
Combining the estimates and integrating the a.e. derivative on any
`r<=a<b<=R` gives

    0 <= gamma_(a,n)-gamma_(b,n)
       <= C_(r,R,n) (b-a),

    C_(r,R,n) := (2R/lambda_R) K_(r,R) gamma_(r,n)^3.

The ordered branch is locally absolutely continuous: the source gives
absolute continuity of `U_a(z)` in `a`, local uniformity in `z` follows
from its integral equation on compact `z`-sets, and the zeros are simple.
The implicit-function formula therefore applies locally; monotone ordering
patches the branches across `[r,R]`.

## Scope and remaining gap

This is a genuine finite-aperture Lipschitz estimate for each fixed local
mode, conditional on RH, using prime-side local data (`lambda_R`,
`K_(r,R)`, and `gamma_(r,n)`). It does not use global zeta ordinates as
inputs. It is not an effective universal rate as `R` grows or `r` tends to
zero: the cited source gives finiteness of `K_(r,R)` but no usable explicit
bound, and no lower bound for `lambda_R` uniform in `R`. Nor does it estimate
the limiting displacement to a global zero without such control. The result
sharpens B3-132's spectral-flow identity but does not construct a new
Hilbert–Pólya operator or prove RH.

## Verification status

The denominator identity was checked both by the canonical Lagrange integral
and by the real-diagonal limit of Suzuki's kernel formula. The bound follows
from RKHS Cauchy–Schwarz and the local Rayleigh inequality. No numerical,
Lean, or human verification was performed. Sources: Suzuki,
[arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001), §§2.1, 4.2, 5.2,
6.2, especially Theorem 6.2 and equations (6.4)–(6.6); B3-132.
