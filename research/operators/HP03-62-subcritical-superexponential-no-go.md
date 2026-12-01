# HP-03.62.22 — Extend the shift-kernel obstruction to subcritical double-exponential weights

Date: 2026-11-30. Status: conditional analytic no-go under RH for a
specified super-exponential growth class. It does not treat arbitrary
two-variable kernels or construct a self-adjoint operator.

## Question

Does the HP-03.62.20 nonorthogonality argument extend beyond weights of at
most exponential growth? In particular, for what double-exponential shift
weights can one prove `alpha h_alpha -> -i k` in the weighted feature norm?

## Exact root equation and common limit

Let `w(x)=Theta_00(i exp(2x))`, `Xi= sqrt(2 pi) Fw`, and for a real Xi zero
`alpha` set

    u_alpha(x)=exp(-i alpha x) integral_{-infinity}^x exp(i alpha y)w(y)dy,
    h_alpha=u_alpha*w,   k=w*w.

Since `Xi(alpha)=0`, the integral of `exp(i alpha y)w(y)` over the line is
zero. Thus the defining integral for `u_alpha` has both lower- and upper-tail
representations. Differentiating it gives

    u_alpha' + i alpha u_alpha = w,
    h_alpha' + i alpha h_alpha = k,
    alpha h_alpha + i k = i h_alpha'.

The last identity is exact; it is not an asymptotic expansion.

## Uniform majorant and pointwise limit

The two tail representations and positivity/evenness of `w` imply, uniformly
over real Xi zeros,

    |u_alpha(x)| <= U(x) := integral_{|x|}^infinity w(y)dy.

For each fixed `x`, the lower-tail expression is the Fourier transform at
frequency `alpha` of `1_{(-infinity,x]}w`, an `L1` function. The
Riemann–Lebesgue lemma therefore gives `u_alpha(x)->0` as `alpha->+infinity`.
Since

    h_alpha'(r)=integral_R u_alpha(x) w'(r-x)dx,

dominated convergence with majorant `U(x)|w'(r-x)|` gives
`h_alpha'(r)->0` for each fixed `r` along any sequence of positive real Xi
zeros tending to infinity.

## Weighted majorant

The theta series and its differentiated tail expansion give constants `C`
such that, for all real `x` (enlarging `C` on a compact interval),

    U(x) <= C exp((5/2)|x| - pi exp(2|x|)),
    |w'(x)| <= C exp((13/2)|x| - pi exp(2|x|)).

Consequently `|h_alpha'(r)| <= B(r):=(U*|w'|)(r)`. Splitting the defining
integral for `B(r)` into `x<0`, `0<=x<=r`, and `x>r` for `r>0` gives

    B(r) <= C exp(4r - 2 pi exp(r))  (r -> +infinity).

On the central interval put `x=r/2+s`; the exponent is
`-2 pi exp(r) cosh(2s)` and the polynomial factor is
`exp((9/2)r-4s)`. The inequality `cosh(2s)>=1+2s^2` bounds this integral by
`C exp(4r-2 pi exp(r))`. On `x<0`, put `y=-x`; the contribution is at most
`C exp((13/2)r-pi exp(2r)) integral_0^infinity
exp(9y-pi exp(2y))dy`. On `x>r`, put `y=x-r`; it is at most
`C exp((5/2)r-pi exp(2r)) integral_0^infinity
exp(9y-pi exp(2y))dy`. Both are smaller than the central bound. The same
estimate in `|r|` follows from the even envelope.

Let `m` be measurable and strictly positive, with

    m(r) <= C exp(lambda exp(|r|) - beta |r|).

If `lambda<4 pi` and `beta` is any real number, or if `lambda=4 pi` and
`beta>8`, then `m(r)B(r)^2` is integrable. Pointwise convergence and this
majorant yield

    h_alpha' -> 0 in L2(m(r)dr),
    alpha h_alpha -> -i k in L2(m(r)dr).

This direct real-variable proof reaches super-exponential weights and does
not use analytic continuation of a Fourier transform to an unbounded strip.

## Pair-symmetry obstruction

Assume RH and enumerate distinct positive Xi zeros by
`alpha_1<alpha_2<...`. The theta convolution `k` is strictly positive and
the HP-03.62.21 threshold ensures `0<||k||_(L2(m))<infinity` in the stated
weight classes. Therefore

    alpha_n alpha_(n+1) q_m(u_(alpha_n),u_(alpha_(n+1)))
      = <alpha_n h_(alpha_n), alpha_(n+1) h_(alpha_(n+1))>_(L2(m))
      -> ||k||_(L2(m))^2 > 0.

The adjacent off-diagonal pairings are nonzero for all sufficiently large
`n`; hence these positive shift-kernel forms cannot symmetrize the real root
family. No zero-simplicity assumption is used for the first root vectors.
The weight bound also makes every fixed feature vector
`sqrt(m(r))w(r-x)` square-integrable, since the theta square has tail
`exp(-2 pi exp(2|r|)+O(|r|))`, which dominates the weight's
`exp(O(exp(|r|)))` growth. Thus the kernel form itself is well-defined.
If RH fails, a positive faithful symmetric realization with full zero
correspondence already fails on a nonreal root.

## Scope and next question

Together with HP-03.62.20, this excludes every strictly positive shift
weight bounded by `C exp(lambda exp(|r|)-beta|r|)` for `lambda<4 pi`, and
also the critical family `lambda=4 pi, beta>8`. It does not settle model
weights with `lambda>4 pi`, critical weights with `lambda=4 pi, beta<=8`,
or arbitrary weights not dominated by these models. In the excluded model
cases the common limit is not in the feature space, while root-image norms
may grow even when each image remains finite. Next investigate whether exact
orthogonality can coexist with the required tail growth and closability.

No numerical computation, Lean formalization, independent human review,
novelty claim, full spectral correspondence, or RH conclusion is asserted.
The theta asymptotics and inversion identity used here are from Hedenmalm,
*Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1), §1.2,
equations (1.2.3)–(1.2.5); the root equation and tail/Riemann–Lebesgue
argument are derived here.
