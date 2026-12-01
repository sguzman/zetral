# HP-03.62.68 — Half-line Fourier-carrier no-go

Date: 2026-12-01. Status: manual theorem for a regular noncompact carrier
class. It includes a Gaussian density in the original boundary parameter.
Independent review remains open.

## Theorem

Let a smooth density `rho(u)` on `R` define, under `v=exp(-2u)`,

    f(v)=(1/2)rho(-log(v)/2) v^(5/4),    g(v)=f(v)/v,  v>0.

Assume the zero extensions of `f` and `g` to `v<=0` are smooth, every
derivative of each is integrable on `R`, and `rho` is nonzero. Define the
saturated boundary Fourier data by

    F_+(i*tau)=L_w(i*tau) exp(pi*tau/4) G_rho(i*tau),
    G_rho(lambda)=integral_R rho(u) exp(lambda*u) du,

and assume the inverse Fourier transform is represented by a function
`phi_+` with the theta-series formula below. Then `phi_+` belongs to no
`T_a`, `a>0`.

In particular, this applies to `rho(u)=exp(-u^2)`: its transformed functions
are

    f(v)=(1/2)v^(5/4) exp(-log(v)^2/4),
    g(v)=(1/2)v^(1/4) exp(-log(v)^2/4),

which, together with all derivatives, vanish faster than every power at both
`v=0+` and `v=+infinity`. Thus both zero extensions are smooth and have
integrable derivatives of all orders. This is a concrete noncompact carrier
excluded from the test space.

## Proof

For `I_h(xi)=integral_0^infinity h(v) exp(-i*xi*v)dv`, repeated integration
by parts gives `I_f(xi), I_g(xi)=O_N(xi^-N)` for every `N` on the positive
real axis. The theta-series change of variables used in HP-03.62.65 remains
valid here by absolute convergence and gives, for `A=exp(2x)`,

    phi_+(x)=pi exp(9x/2+i*9*pi/8) H(A),
    H(A)=sum_(n>=1) n^4 K(n^2*A),
    K(A)=2*pi I_f(pi*A)+(3i/A)I_g(pi*A).

All series and the following Möbius inversion are absolutely convergent,
because `K(A)` decreases faster than every power as `A -> +infinity`:

    K(A)=sum_(m>=1) mu(m)m^4 H(m^2*A).

Suppose `phi_+ in T_a`. The zeroth defining seminorm implies

    |H(A)| <= C A^(-9/4) exp(-a*A),  A>=1.

Möbius inversion consequently gives

    |A K(A)| <= C_a A^(-5/4) exp(-a*A),  A>=1.

Set `q(v)=-2 f'(v)+3 g(v)`, extended by zero to `v<0`. Then `q` is in
`L1(0,infinity)`. Integration by parts, with the vanishing endpoint terms,
shows for real `A>0` that

    A K(A)= i integral_0^infinity q(v) exp(-i*pi*A*v)dv.          (1)

The function `q` is nonzero. Otherwise `2f'=3f/v`, so
`f(v)=C v^(3/2)`; the assumed decay at infinity forces `C=0`, which would
force `rho=0`.

Therefore

    R(z)=integral_0^infinity q(v) exp(-i*pi*z*v)dv

is a nonzero bounded analytic function in the lower half-plane: for
`Im(z)<0`, the exponential factor has modulus at most one. The
Wiener-Paley logarithmic-integral theorem for nonzero bounded analytic
half-plane functions gives

    integral_R log|R(t)|/(1+t^2) dt > -infinity.

But (1) and the `T_a` bound give `|R(t)| <= C_a t^(-5/4) exp(-a*t)` for
`t>=1`. Hence the positive-ray contribution to the negative logarithmic
integral is infinite, a contradiction. No reflection or reality condition
on `rho` is used.

## Scope and verification

- The result requires a regularity/decay class for which the theta-series
  identity, rapid positive-frequency decay, and half-line `L1` transform
  hold. The theorem is not stated for arbitrary noncompact distributions.
- The Gaussian example verifies the assumptions directly by writing
  `v=exp(t)`: each derivative is a finite sum of powers of `v` and
  polynomials in `log(v)` times `exp(c log(v)-log(v)^2/4)`, which is
  integrable and flat at both endpoints.
- This strengthens the compact-support obstruction: the half-plane analytic
  transform argument needs support on a positive half-line, not compactness.
  It still leaves open carriers whose transformed `q` is not in `L1` or is
  not supported on a half-line, and all other saturated quotients.
- This is a manual theorem, not Lean-checked or independently reviewed. It
  gives no synthesis theorem, Hilbert space, operator or RH implication.

Inputs: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494), Eq. (1.2.3),
and the Paley-Wiener logarithmic-integral criterion cited in HP-03.62.66.
