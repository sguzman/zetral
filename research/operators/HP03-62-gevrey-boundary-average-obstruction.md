# HP-03.62.65 — A Gevrey boundary average misses every theta-test step

Date: 2026-12-01. Status: explicit boundary-carrier model rigorously
excluded from `T_theta` by a one-sided tail asymptotic. This is not a
counterexample to synthesis because the candidate is outside the test space.

## Question

Can the saturated quotient model from HP-03.62.64 be made into an actual
zero-jet element by smoothing its strip-boundary translate with a compactly
supported real density? Test this with an explicit asymmetric Gevrey density
whose Fourier asymptotic has a single dominant endpoint contribution.

## Density and boundary function

For `0<v_-<v_+`, define

    f(v)=exp(-1/(v-v_-)-1/(v_+-v)^2),   v_-<v<v_+,
    f(v)=0,                             otherwise,
    rho(u)=2 exp(5u/2) f(exp(-2u)).

Then `rho` is a nonzero, nonnegative `C_c^infinity(R)` function. Put

    G(lambda)=integral rho(u) exp(lambda*u) du,
    F_+(lambda)=L_w(lambda) exp(-i*pi*lambda/4) G(lambda),
    phi_+=inverse_Fourier[F_+(i*tau)].

By HP-03.62.64, `F_+(i .)` is Schwartz and `phi_+` is its Schwartz inverse
Fourier transform. For `b<pi/4`, the inward average

    phi_b(x)=integral rho(u) w(x-u+i*b) du

lies in the real-translate closure in `T_theta`; `phi_b -> phi_+` in
`S(R)` as `b` increases to `pi/4`. The question is whether `phi_+` belongs to
any `T_a`.

## Boundary-series calculation

The theta identity used in the repository and in Hedenmalm, Eq. (1.2.3), is

    w(z)=pi exp(9z/2) sum_(n>=1) n^2(2*pi*n^2-3*exp(-2z))
                         exp(-pi*n^2*exp(2z)),   |Im z|<pi/4.

For `A=exp(2x)`, take the Abel boundary `b up to pi/4` in the averaged
expression and set `v=exp(-2u)`. Define `g(v)=f(v)/v` and

    I_h(xi)=integral_(v_- to v_+) h(v) exp(-i*xi*v) dv.

The Jacobian and the definition of `rho` give the boundary formula

    phi_+(x)=pi exp(9x/2+i*9*pi/8)
       sum_(n>=1) n^2 [2*pi*n^2 I_f(pi*n^2*A)
                        +(3i/A) I_g(pi*n^2*A)].                 (1)

This is an ordinary absolutely convergent series for each fixed `x`. To
justify the boundary passage, first keep `b<pi/4`, where the theta series
converges normally on compact `x,u` sets. In the `I_h` convention the
frequency before taking the boundary is
`xi_n=-i*pi*n^2*A*exp(2i*b)`, with argument in `[-pi/2,0]`. Since `v>0`,
`|exp(-i*xi_n*v)|<=1`. Integrating by parts `N` times gives
`|I_h(xi_n)|<=||h^(N)||_1 |xi_n|^(-N)` uniformly in `b`. The polynomial
theta coefficients grow at most as `n^4`; taking `N>5/2` makes the series of
these bounds summable in `n`. This justifies termwise boundary passage
locally uniformly in `x` by dominated convergence. Alternatively,
the same formula is the distributional boundary value whose Schwartz limit
was established in .64; both constructions agree because they have the
same Fourier restriction.

## Endpoint asymptotic and mode separation

Write `d=v_+-v_-`. Near the left endpoint, with `s=v-v_-`,

    f(v)=exp(-1/s) a(s),   a(0)=exp(-1/d^2)>0,

where `a` is analytic near zero. The right endpoint is flatter,
of the form `exp(-1/t^2)` times a nonzero analytic factor, where
`t=v_+-v`. Steepest descent at the left endpoint, with principal square
root, gives

    I_f(xi)=C_f exp(-i*v_-*xi) xi^(-3/4)
              exp(-2*sqrt(i*xi)) (1+O(xi^(-1/2))),   xi -> +infinity,

for a nonzero constant `C_f`. The left saddle is
`s=(i*xi)^(-1/2)`; its exponent is `-2*sqrt(i*xi)` and its Gaussian
factor is of order `xi^(-3/4)`. The contour leaves the left endpoint along
the ray `arg(s)=-pi/4`, passes through that saddle, and is deformed below the
interior interval where the oscillatory exponential is exponentially small.
At the right endpoint the saddle of `-1/t^2+i*xi*t` is
`t=(2i/xi)^(1/3)` with argument `pi/6`; its exponent is `-3/t^2` and has
real part `-c*xi^(2/3)`. Thus the right-end contribution is
`O(exp(-c*xi^(2/3)))`, smaller than the left one. Since `g=f/v` and `1/v` is
analytic and nonzero at `v_-`,

    I_g(xi)=(v_-^(-1)+O(xi^(-1/2))) I_f(xi).

The same contour estimate gives, for large positive `xi`,
`|I_f(xi)|+|I_g(xi)| <= C(1+xi)^C exp(-sqrt(2*xi))`. Thus in (1) the
`n=1` term dominates: its first summand is `2*pi*I_f(pi*A)`, its second is
smaller by `O(A^(-1))`, and the sum over `n>=2` is exponentially smaller
than `I_f(pi*A)` by a factor `O(exp(-c*exp(x)))`. Therefore

    phi_+(x)=C exp(3x) exp(-i*pi*v_-*exp(2x))
                exp(-2*sqrt(i*pi)*exp(x)) (1+o(1)),   x -> +infinity,

with `C != 0`. In particular,

    |phi_+(x)| ~ |C| exp(3x-sqrt(2*pi)*exp(x)).

Consequently, for every `a>0`,

    exp(a*exp(2x))*|phi_+(x)| -> infinity.

Already the zeroth weighted seminorm is infinite: `phi_+` belongs to no
`T_a`, hence not to `T_theta`.

## Falsification and scope

- The endpoint is asymmetric on purpose. It prevents two equal-rate endpoint
  saddles from canceling; the slower `exp(-sqrt(2*xi))` contribution has a
  nonzero coefficient.
- The `n>=2` theta modes have saddle decay `exp(-n*sqrt(2*pi)*exp(x))`, so
  they cannot cancel the `n=1` leading term.
- The `3i/A` correction in (1) is smaller than the leading `2*pi` term and
  cannot cancel it.
- This rejects the chosen smooth compact carrier as a source of a saturated
  zero-jet element. It does not prove that every smooth compact carrier fails,
  nor that all saturated quotients are excluded from `T_theta`.
- Although `phi_+` is an `S`-limit of synthesized `phi_b`, it lies outside
  `T_theta`. It is therefore neither a predual counterexample nor evidence
  against synthesis. It is an explicit topology-loss example.

The theta series is Hedenmalm, “Spectral interpretation of Riemann zeta
zeros,” Eq. (1.2.3), [arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494).
The endpoint calculation is manual steepest descent; no Lean proof, numerical
input, independent human review or novelty claim is asserted. The next
question is whether the same exclusion holds for every nonzero compactly
supported smooth real carrier, or whether another transform class can
produce an actual saturated element of `T_theta`.
