# HP-03.62.66 — No compact smooth boundary carrier lies in `T_theta`

Date: 2026-12-01. Status: manual no-go theorem for the full compactly
supported smooth complex-density boundary-average class. Nonsmooth boundary
carriers and general saturated quotients remain open.

## Theorem

Let `rho` be any nonzero complex-valued function in `C_c^infinity(R)`. Form

    G(lambda)=integral rho(u) exp(lambda*u) du,
    F_+(lambda)=L_w(lambda) exp(-i*pi*lambda/4) G(lambda),
    phi_+=inverse_Fourier[F_+(i*tau)].

By HP-03.62.64, `F_+(i .)` is Schwartz and `phi_+` is its Schwartz inverse
Fourier transform. Then `phi_+` belongs to no step `T_a`, `a>0`. Thus the
entire compactly supported smooth complex-density boundary family is
excluded from `T_theta`.

This concerns only the boundary quotient family
`exp(-i*pi*lambda/4)G(lambda)`. It is not a nonsynthesis example, since its
inverse transform lies outside the test space.

## Exact dilation identity

Set `v=exp(-2u)`. For a density supported in a compact interval of `u`,
choose `u_-<u_+` with `supp(rho) subset [u_-,u_+]` and put
`v_-=exp(-2u_+)`, `v_+=exp(-2u_-)`, and `d=v_+-v_-`. Define compactly
supported smooth (possibly complex-valued) functions

    f(v)=(1/2)rho(-log(v)/2) v^(5/4),
    g(v)=f(v)/v,
    I_h(xi)=integral h(v) exp(-i*xi*v) dv.

The boundary theta series in HP-03.62.65 gives, for `A=exp(2x)>0`,

    phi_+(x)=pi exp(9x/2+i*9*pi/8) H(A),
    H(A)=sum_(n>=1) n^2[2*pi*n^2 I_f(pi*n^2*A)
                          +(3i/A) I_g(pi*n^2*A)].

The series is absolutely convergent: repeated integration by parts gives
rapid decay of `I_f` and `I_g` on the positive real axis. Define

    K(A)=2*pi I_f(pi*A)+(3i/A)I_g(pi*A).

The coefficients match exactly:

    H(A)=sum_(n>=1) n^4 K(n^2*A).                              (1)

Möbius inversion recovers `K`:

    K(A)=sum_(m>=1) mu(m)m^4 H(m^2*A).                         (2)

Substitute (1), set `k=mn`, and use `sum_(m|k)mu(m)=1_(k=1)`.
Rearrangement is justified absolutely: for fixed `A>0`, `K(k^2 A)` decreases
faster than every power of `k`, and the extra divisor factor is harmless.

## Contradiction with a theta-test tail

Assume `phi_+ in T_a` for some `a>0`. Its zeroth seminorm gives

    |H(A)| <= C A^(-9/4) exp(-a*A),    A>=1.

Using (2),

    |A K(A)| <= C A^(-5/4) sum_(m>=1)
                       m^(-1/2) exp(-a*m^2*A)
                 <= C_a A^(-5/4) exp(-a*A).

Thus the entire function

    K_tilde(z)=2*pi*z*I_f(pi*z)+3i*I_g(pi*z)

decays exponentially on the positive real axis.

Define the compactly supported smooth function

    q(v)=-2*f'(v)+3*g(v).

Integration by parts gives

    K_tilde(z)=i*integral q(v) exp(-i*pi*z*v) dv.                (3)

The function `q` is nonzero: if `q=0`, then `2*f'=3*f/v`, whose solutions
on `v>0` are `f=C*v^(3/2)`; compact support forces `C=0`, contrary to
nonzero `rho`.

Translate the support of `q` to `[0,d]` and define

    R(z)=integral_0^d q(v_-+s) exp(-i*pi*z*s) ds.

Then `R` is a nonzero bounded analytic function in the lower half-plane,
because `|exp(-i*pi*z*s)|=exp(pi*s*Im(z))<=1` when `Im(z)<0`. On the real
axis, `|R(A)|=|K_tilde(A)|`; the support translation and the factor `i` in
(3) have modulus one. The Wiener-Paley logarithmic-integral theorem gives

    integral_R log|R(t)|/(1+t^2) dt > -infinity.

For completeness, map the lower half-plane conformally to the disk, choosing
an interior point where `R` is nonzero as the image of the origin. Jensen's
inequality and boundedness imply that the negative part of the boundary
logarithm is integrable against harmonic measure, whose density on the real
axis is comparable to `(1+t^2)^(-1)`. But the exponential bound on the
positive ray makes this logarithmic integral `-infinity`, since
`log|R(t)|<=C-a*t` there. This contradiction proves `phi_+` belongs to no
`T_a`.

No reflection between positive and negative Fourier directions is used.

## Audit and scope

- Möbius inversion uses the exact `n^4` dilation weights; the `3i/A` term is
  essential for the differential expression `q=-2f'+3f/v`.
- The exponential estimate uses only the `k=0` test seminorm.
- The one-sided Wiener-Paley log-integral condition is what excludes complex
  densities; no symmetry is assumed.
- The result does not cover nonsmooth carriers or arbitrary saturated
  quotients.
- The proof is analytic/manual, not Lean-checked or independently reviewed.
  No RH assumption, zero table or novelty claim is used.

Inputs: HP-03.62.64–.65 and Hedenmalm's theta series, Eq. (1.2.3),
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494). The log-integral
criterion is Paley and Wiener, *Fourier Transforms in the Complex Domain*,
AMS Colloquium Publications 19 (1934), Theorem XII,
[AMS DOI](https://doi.org/10.1090/coll/019).

Next investigate compactly supported distributions whose boundary Fourier
profile is Schwartz, then noncompact analytic-functional carriers on
`Im(z)=+/-pi/4`. A genuine saturated `T_theta` element, or general saturation
exclusion, is still needed to close the predual synthesis criterion.
