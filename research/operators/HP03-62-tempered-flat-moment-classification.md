# HP-03.62.30 — Tempered all-moments-zero features are divisor-supported

Date: 2026-12-01. Status: analytic theorem for scalar tempered distributions;
the weak Hilbert-valued extension is stated with its vector-tempered
hypothesis. This sharpens the conditional boundary in HP-03.62.29. No
operator construction or RH consequence is claimed.

## Question

HP-03.62.29 left open whether the convolution analyticity needed to classify
an all-moments-zero feature has to be assumed separately. For the theta
kernel, does it follow from temperedness of the feature alone?

## Statement

Let

    w(x)=Theta_00(i exp(2x)),
    G(t)=integral_R w(x) Psi(x+t) dx,

where the integral is interpreted as distributional pairing when necessary.
If `Psi` is a scalar tempered distribution and all derivatives
`G^(k)(0)` vanish, then

    G(t)=0 for every real t,
    Xi(xi) widehat(Psi)(xi)=0 in S'(R),

up to the fixed Fourier normalization `Xi=sqrt(2 pi) Fw`. Consequently
`supp widehat(Psi)` is contained in the real zero set of `Xi`. More locally,
at a zero `lambda` of order `m`, the supported distribution has delta
derivatives of order at most `m-1`.

Thus, within tempered distributions, there is no nonzero all-moments-zero
feature whose Fourier data avoid the Xi divisor. This does not classify
non-tempered features or prove that a divisor-supported feature yields a
faithful, positive or closable operator model.

## Analyticity from the theta series

Hedenmalm's explicit formula (arXiv:2606.17494v1, Eq. (1.2.3)) is

    w(x)=pi exp(9x/2) sum_(n>=1) n^2
          (2 pi n^2 - 3 exp(-2x)) exp(-pi n^2 exp(2x)).

For complex `z` with `|Im z|<pi/4`, `Re(exp(2z))>0`; the series and all
its `z` derivatives converge locally uniformly. Theta inversion gives the
even relation `w(-z)=w(z)` on this strip. On every closed narrower strip,
the displayed series gives super-exponential decay as `Re z -> +infinity`,
and inversion gives super-exponential decay as `Re z -> -infinity`, also
after any fixed number of derivatives and multiplication by any polynomial.
Therefore `w` is holomorphic in the strip and its real translates have
uniform Schwartz bounds on closed substrips.

Fix `0<delta<pi/4`. The map

    z -> [y -> w(y-z)]

is holomorphic from `|Im z|<delta` into the Schwartz space `S(R)`: the
series gives local uniform convergence for each Schwartz seminorm, and the
same bounds apply to its complex derivatives. A tempered distribution is a
continuous linear functional on `S(R)`. Hence

    G(z) = <Psi, w(.-z)>

is holomorphic in this strip. The defining distribution pairing agrees with
the stated integral for ordinary functions whenever the latter is defined.

If `G^(k)(0)=0` for every `k>=0`, its Taylor series vanishes at the origin;
the identity theorem gives `G=0` on the connected strip and in particular
on the real axis. Fourier transformation of the correlation identity gives
`widehat G(xi)=widehat w(-xi) widehat Psi(xi)`. Since `w` is even this is
`Xi(xi) widehat Psi(xi)/sqrt(2 pi)`, proving the asserted distributional
equation.

If `Xi(lambda)!=0`, division by the smooth nonvanishing function `Xi` on a
neighborhood shows that `widehat Psi` vanishes there. Thus its support lies
in the real divisor. Near an order-`m` zero, write `Xi(xi)=(xi-lambda)^m q(xi)`
with `q` smooth and nonzero. The local equation implies
`(xi-lambda)^m widehat Psi=0`; the elementary point-support structure theorem
then gives a linear combination of `delta_lambda` through
`delta_lambda^(m-1)`.

## Scope, checks, and open boundary

- This argument is scalar distribution theory. It extends to a Hilbert-valued
  tempered distribution when tested against every continuous linear
  functional and when `G` is defined as a vector-valued weakly holomorphic
  pairing; weak vanishing then implies vector vanishing.
- The derivative moments must exist and equal `G^(k)(0)`. For a smooth
  function `Psi` with sufficient growth control this follows by
  differentiation under the integral; the distributional statement uses
  the derivative of the Schwartz-valued translate.
- The Fourier sign is immaterial to support because `w` and `Xi` are even.
  The multiplicity conclusion uses only local factorization at each real
  zero and the point-support theorem.
- Counterexample attempt: a nonzero tempered feature with Fourier support
  in an interval avoiding all Xi zeros cannot satisfy all moments zero;
  the product equation forces it to vanish. Divisor-supported distributions
  do satisfy the product equation and are the surviving examples, but are
  explicitly zero-set-dependent.
- This closes the tempered all-moments-zero loophole, not the non-tempered or
  insufficiently regular feature search. No Lean proof, numerical experiment,
  independent human review, or novelty claim is made.

Primary source: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494), Eqs. (1.2.2)–(1.2.3)
for theta inversion and the explicit series. The strip estimates above are
derived from that series and inversion; the distribution facts are standard
Fourier transform and point-support theorems.
