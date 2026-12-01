# HP-03.62.21 — Tail threshold for the common theta-convolution limit

Date: 2026-11-30. Status: analytic asymptotic for the limiting profile; it
does not extend the HP-03.62.20 orthogonality obstruction to these weights.

## Question

The exponentially bounded-weight argument has common limit `k` defined by
`F k=Xi^2/sqrt(2 pi)`. How rapidly does `k` decay, and for which model
super-exponential weights is `k` still square-integrable? This identifies a
necessary boundary for any attempt to carry the same strong weighted limit
beyond exponential growth.

## Exact theta convolution

With the unitary convention `Ff(xi)=(2 pi)^(-1/2) integral
f(x)exp(i xi x)dx`, Hedenmalm's Mellin identity gives
`Fw=Xi/sqrt(2 pi)`. The convolution theorem therefore gives

    F(w*w) = sqrt(2 pi) (Fw)^2 = Xi^2/sqrt(2 pi),

so `k=w*w` exactly. In particular, `k` is positive and even.

The theta series in Hedenmalm, equations (1.2.3)–(1.2.5), gives

    w(x) = 2 pi^2 exp(9x/2) exp(-pi exp(2x))
           (1 + O(exp(-2x)))                 (x -> +infinity),

and the inversion identity `Theta_00(i t^2)=Theta_00(i/t^2)` gives
`w(-x)=w(x)`. Thus the same tail estimate holds with `x` replaced by
`|x|`.

## Saddle-point asymptotic for `k`

Write `t=r/2+s` in the convolution integral. For `r -> +infinity` and
`|s|<=r/4`, both theta factors use the displayed positive-tail expansion,
uniformly, and

    w(r/2+s) w(r/2-s)
      = 4 pi^4 exp(9r/2) exp(-2 pi exp(r) cosh(2s)) (1+o(1)).

The complementary region is negligible compared with the central saddle:
the global theta bounds from (1.2.4)–(1.2.5) give an exponent at most
`-pi(exp(r+2|s|)+exp(r-2|s|))` while both arguments are positive; when one
argument crosses zero, inversion symmetry gives an even stronger tail.
Consequently Laplace's method at `s=0` applies. Since

    integral_R exp(-2 pi exp(r) cosh(2s)) ds
      ~ (1/2) exp(-r/2) exp(-2 pi exp(r)),

we obtain the explicit asymptotic

    k(r) ~ 2 pi^4 exp(4r) exp(-2 pi exp(r))  (r -> +infinity).

Evenness gives the corresponding formula with `r` replaced by `|r|`.
This also independently confirms `k` is nonzero and strictly positive.

## Sharp model-weight threshold

For `m_(lambda,beta)(r)=exp(lambda exp(|r|)-beta |r|)`,

    m_(lambda,beta)(r) |k(r)|^2
      ~ 4 pi^8 exp((8-beta)|r| + (lambda-4 pi) exp(|r|)).

It follows that:

- if `lambda<4 pi`, then `k in L2(m_(lambda,beta) dr)` for every fixed real
  `beta`;
- if `lambda>4 pi`, then `k notin L2(m_(lambda,beta) dr)` for every fixed
  real `beta`;
- at the critical value `lambda=4 pi`, integrability holds exactly when
  `beta>8`.

The threshold is sharp for this two-parameter model. It concerns only the
integrability of the common limiting vector. It does **not** prove that
`alpha h_alpha -> -i k` in these weighted spaces: the HP-03.62.20 proof uses
Fourier shifts only for exponential weights. Nor does failure of
`k in L2(m dr)` exclude a positive kernel, since candidate root-image norms
could diverge with the root parameter while each individual image remains
finite.

## Research consequence and next test

For subcritical weights in this model, extending the no-go requires a
uniform weighted remainder estimate stronger than the fixed-strip Fourier argument.
At and above the threshold, the common limit is not a vector (except for the
critical polynomial correction `beta>8`), so a different argument is
required. Next derive direct real-variable tail estimates for
`alpha h_alpha+ik` and test whether any `m` above the exponential class still
permits convergence; separately determine whether orthogonality forces
incompatible tail cancellation when the limit is not square-integrable.

## Verification and status

- The identity `k=w*w` follows exactly from the stated Fourier convention.
- The constants in the saddle asymptotic use the leading theta coefficient
  `2 pi^2`; the Gaussian saddle contributes `(1/2)exp(-r/2)`.
- The model-weight threshold follows by direct comparison with the displayed
  asymptotic, including the equality case.
- The theta tail and inversion inputs are from Hedenmalm, *Spectral
  interpretation of Riemann zeta zeros*, [arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1),
  §1.2, equations (1.2.3)–(1.2.5). The saddle calculation is derived here; no
  numerical computation, Lean proof, independent human review, novelty
  claim, operator construction, or RH conclusion is asserted.
