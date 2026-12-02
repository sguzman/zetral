# HP-03.62.155 — Critical-frequency smoothing still misses `T_theta`

Date: 2026-12-02. Status: provisional manual asymptotic, with separate lead
audits of the rotated first-mode saddle and real-contour higher-mode bound in
`HP03-62-critical-frequency-saddle-audit.md` and
`HP03-62-critical-frequency-independent-audit.md`. This gives a scoped
regularizer obstruction for the stated kernel, not a synthesis
counterexample.

## Question

At the critical phase scale, the oscillation has the same exponential size
as the positive envelope. Does

    k_epsilon(y) = exp(-cosh(2y/epsilon)) cos(exp(2y/epsilon)),
    0<epsilon<1,

still have exponential Fourier decay, and can its convolution with the theta
generator enter `T_theta` through saddle cancellation?

## Fourier decay survives at the critical scale

Write `s=exp(2y/epsilon)`. On the line `y=x+i*delta`, the kernel envelope
has leading modulus `exp(-s*cos(2delta/epsilon)/2)`, while
`|cos(s*exp(2i*delta/epsilon))| <= exp(s*|sin(2delta/epsilon)|)`.
Choose `delta>0` small enough that

    0<delta<epsilon*pi/4,
    |sin(2delta/epsilon)| < (1/2) cos(2delta/epsilon).

Then the product is integrable as `y -> +infinity`; as `y -> -infinity`,
the `s^(-1)` part of the cosh envelope gives double-exponential decay and
the cosine factor is bounded. The same estimate holds on both shifted lines.
Contour shifting therefore yields

    |widehat k_epsilon(t)| <= C_delta exp(-delta*|t|).

On the real line `|k_epsilon(y)| <= exp(-cosh(2y/epsilon))`, so the kernel
also belongs to every fixed `T_a` for `epsilon<1`.

## Exact first-mode reduction

For positive large `t`, the theta series gives

    w(t)=pi exp(9t/2) sum_(n>=1) n^2
         (2*pi*n^2-3*exp(-2t)) exp(-pi*n^2*exp(2t)).

Put `X=exp(2x)` and `s=exp(2y/epsilon)` in
`Psi(x)=(w*k_epsilon)(x)`. The contribution of mode `n` is

    (pi*epsilon/2) exp(9x/2) n^2
      integral_0^infinity s^(-9epsilon/4-1)
       (2*pi*n^2-3*X^(-1)*s^epsilon)
       exp(-pi*n^2*X*s^(-epsilon))
       exp(-(s+s^(-1))/2) cos(s) ds.

The positive-tail theta expansion is used only on `y<=x/2`, where
`x-y>=x/2 -> infinity`. This contains the saddle because
`y_*(x)=epsilon*x/(1+epsilon)+O(1)<x/2` for `epsilon<1`. On `y>=x/2`,
the kernel has modulus at most `exp(-c*exp(x/epsilon))`; `w` is bounded on
the real axis by its two theta tail estimates, and
`exp(x/epsilon)` grows faster than the saddle scale
`R=exp(2x/(1+epsilon))`. That region is negligible relative to the first
mode saddle. After the contour rotation, the truncated endpoint has
`s_max=exp(x/epsilon)>>R`, so extending the mode integrals to infinity adds
only an exponentially smaller tail.

The first mode, after splitting `cos(s)` into its two exponential terms,
has model integral

    I(X;beta)=integral_0^infinity s^(nu-1)
       exp(-pi*X*s^(-epsilon)-beta*s) ds,
    nu=-9*epsilon/4,   beta=1/2-i,

times a positive constant and `exp(9x/2)`. The omitted factor
`exp(-1/(2s))` is `1+O(1/R)` at the saddle, and the coefficient correction
`3 X^(-1)s^epsilon` is also relative `O(1/R)`, where
`R=X^(1/(1+epsilon))`.

## Rotated-ray saddle and nonzero asymptotic

Let `theta=arg(1/2-i)`, so `0<theta<pi/2`, and rotate the `s` contour to
the ray `arg(s)=theta/(1+epsilon)`. On this ray, `pi X s^(-epsilon)` and
`beta*s` have the same complex argument `-epsilon*theta/(1+epsilon)`.
Their real parts are positive, so the deformed integral has a unique
nondegenerate real radial minimum. The endpoints vanish during rotation:
near zero the `X*s^(-epsilon)` term damps, and at infinity `Re(beta*s)>0`.
Laplace's method on this ray gives

    I(X;beta)=C_epsilon,beta R^(nu-1/2)
       exp(-K_epsilon,beta*R) (1+O(R^(-1))),

where

    K_epsilon,beta
      = ((1+epsilon)/epsilon)
        (epsilon*pi)^(1/(1+epsilon))
        beta^(epsilon/(1+epsilon)),

using the principal branch, and `C_epsilon,beta != 0`. Because
`|arg(beta)|=theta<pi/2`,

    Re(K_epsilon,beta)>0,   Im(K_epsilon,beta)<0.

The conjugate exponential from `cos(s)` contributes the conjugate saddle.
Their sum therefore has an oscillatory cosine with phase
`-Im(K_epsilon,beta)*R+O(1)`. Since this phase is unbounded and linear in
`R`, there is a sequence `R_j -> infinity` on which the real part stays
bounded below by a positive fraction of the saddle magnitude.

The higher-mode comparison does not rely on exchanging a fixed-mode saddle
asymptotic with the infinite sum. Instead, on the real contour use
`|cos(s)|<=1`, `exp(-1/(2s))<=1`, and the real Laplace minimum for every
`n>=2`; the resulting strict action gap over the complex first-mode action
is proved in the companion audit. Consequently, along a phase-aligned
sequence `x_j`,

    log |Psi(x_j)| = -Re(K_epsilon,beta) exp(2x_j/(1+epsilon))
                       + O(x_j).

Since `exp(2x_j)` grows faster than `exp(2x_j/(1+epsilon))`, for every
`a>0`,

    exp(a*exp(2x_j)) |Psi(x_j)| -> infinity.

Hence `Psi` belongs to no `T_a`, despite the strict Fourier decay of the
kernel and despite the input `w` lying in the theta-translate span.

## Scope and verification

- This closes the exact critical scale for this kernel, not all
  tail-dependent phases or signed multi-carrier cancellation.
- It does not construct a zero-jet element outside the translate closure:
  the input is `w`, which is already in that closure, while the smoothed
  output is outside the test space.
- The contour rotation and leading saddle are direct applications of the
  standard complex Laplace method. The two companion notes audit the saddle,
  endpoint deformation, and all higher modes. Fully quantified remainder
  constants remain absent; neither Lean nor human review has been done.
- Manual derivation only; no Lean proof, numerical computation, independent
  human review, or novelty claim.

References: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494), Eq. (1.2.3);
[NIST DLMF §2.4(iv), saddle points](https://dlmf.nist.gov/2.4#iv).
The two-tail bound on `w` is the one audited in
`research/operators/HP03-62-LF-strip-holomorphy-audit.md`.
