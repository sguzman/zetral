# HP-03.62.31 — Sub-double-exponential flat moments force theta-convolution nullity

Date: 2026-12-01. Status: analytic theorem for locally integrable scalar
features under a pointwise growth bound. It extends automatic convolution
analyticity beyond tempered distributions, but does not identify a Fourier
support for non-tempered features.

## Question

Can a feature that grows faster than every polynomial evade the
all-moments-zero obstruction, or does the theta tail still make its
convolution analytic?

## Theorem

Let `Psi` be locally integrable and suppose for some function `omega`

    |Psi(x)| <= C exp(omega(|x|)),
    omega(r)/exp(2r) -> 0 as r -> infinity.

Define

    G(z)=integral_R Psi(y) w(y-z) dy,
    w(x)=Theta_00(i exp(2x)).

Then `G` is holomorphic for `|Im z|<pi/4`. All distributional theta
derivative moments exist and

    G^(k)(0)=(-1)^k integral_R Psi(y) w^(k)(y)dy.

If these moments all vanish, `G` vanishes identically on the strip and in
particular

    integral_R w(x) Psi(x+t) dx=0 for every real t.

For smooth `Psi` for which integration by parts is justified, these are
exactly the moments `M_k=integral_R w(x)Psi^(k)(x)dx` used in HP-03.62.29.

## Proof

Fix a compact subset `K` of the strip. The theta series gives, for `y` large
positive and `z in K`, a bound of the form

    |partial_z^k w(y-z)| <= C_(K,k) exp(C_K y - c_K exp(2y)),

for some `c_K>0`; polynomial factors in `exp(y)` from differentiation are
absorbed by reducing `c_K`. Theta inversion and evenness give the same form
with `|y|` at the negative end. Since `omega(|y|)=o(exp(2|y|))`, each
integrand `Psi(y) partial_z^k w(y-z)` is bounded by an integrable function
uniformly on `K`. Differentiation under the integral is therefore valid to
every order, and the integral is holomorphic by the standard parameter
integral theorem.

Differentiating `w(y-z)` at zero contributes `(-1)^k w^(k)(y)`, proving the
moment identity. If all derivatives vanish, the Taylor series of `G` at zero
is identically zero. The identity theorem on the connected strip gives
`G=0`; changing variables `y=x+t` gives the asserted convolution nullity.

## Falsification and scope

- The growth class includes every polynomial and exponential growth bound,
  and also `exp(a exp((2-epsilon)|x|))` for fixed `a,epsilon>0`. It does not
  address growth comparable to `exp(c exp(2|x|))` for fixed `c>0`.
- The nullspace conclusion cannot be strengthened to `Psi=0`: if `alpha` is
  any complex zero of `Xi`, then `Psi(x)=exp(-i alpha x)` lies in the class
  and its convolution is zero. Such examples are explicitly divisor-dependent.
- Attempted off-divisor exponential counterexample: for `Psi(x)=exp(sx)`,
  `G(t)=exp(st) Xi(i s)/sqrt(2 pi)`. It is flat only if `i s` is a zero of
  `Xi`; no off-divisor exponential survives.
- For non-tempered `Psi`, the conclusion is the exact convolution equation,
  not a distributional Fourier support statement. HP-03.62.32 classifies
  its at-most-exponential-growth subspace by spectral synthesis; the
  faster-than-exponential part remains open.
- This does not establish finite root-feature norms, pair orthogonality,
  positivity, faithfulness, density, closability or a self-adjoint operator.
  No Lean proof, numerical evidence, external review or novelty claim is
  asserted.

Input: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494), Eqs. (1.2.2)–(1.2.3).
The two-sided strip estimates are derived from the explicit series and
theta inversion.
