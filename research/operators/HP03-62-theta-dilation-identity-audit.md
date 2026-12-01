# HP-03.62.71 — Independent audit of the boundary dilation identity

Date: 2026-12-01. Status: independent manual rederivation of the shared
theta-to-Fourier dilation coefficients and Möbius weights used in
HP-03.62.65–.70. This does not audit the Gevrey saddle asymptotic.

## Source formula and continuation

Hedenmalm's Eq. (1.2.3) states, for real `t>0`,

    Theta_00(i*t^2)
      = pi*t^(9/2) sum_(n>=1) n^2(2*pi*n^2-3*t^(-2)) exp(-pi*n^2*t^2).

Writing `t=exp(z)` gives the series

    w(z)=pi exp(9z/2) sum_(n>=1) n^2
             (2*pi*n^2-3 exp(-2z)) exp(-pi*n^2 exp(2z)).      (1)

The right side is normally convergent on compact subsets of
`|Im z|<pi/4`, since `Re(exp(2z))>0` there. Both sides are holomorphic and
agree for real `z`, so the identity theorem gives (1) throughout the strip.
This continuation and the source normalization were checked directly against
Eq. (1.2.3), not inferred from the later boundary notes.

## Change of variables and coefficients

Average (1) at `z=x-u+ib` against
`rho(u)=2 exp(5u/2) f(exp(-2u))`, and set `A=exp(2x)`, `v=exp(-2u)`,
`g(v)=f(v)/v`. The factors are

    exp(9z/2) = exp(9x/2) exp(-9u/2) exp(9ib/2),
    exp(2z)   = A*v*exp(2ib),
    exp(-2z)  = A^(-1)*v^(-1)*exp(-2ib),
    rho(u) exp(-9u/2) du = - f(v) dv.

The last minus sign is canceled by reversing the limits under `u -> v`.
At the boundary `b=pi/4`, the phase in the exponential is
`exp(-i*pi*n^2*A*v)`, and the coefficient becomes

    n^2(2*pi*n^2-3 exp(-2z))
       = n^2(2*pi*n^2 + 3i/(A*v)).

Thus the independently recovered formula is

    phi_+(x)=pi exp(9x/2+i*9*pi/8) H(A),
    H(A)=sum_(n>=1) n^2[2*pi*n^2 I_f(pi*n^2*A)
                            +(3i/A) I_g(pi*n^2*A)],

where `I_h(xi)=integral_0^infinity h(v)exp(-i*xi*v)dv`. In particular, with

    K(A)=2*pi I_f(pi*A)+(3i/A)I_g(pi*A),

one has exactly `H(A)=sum_n n^4 K(n^2*A)`: the correction term scales as
`n^2/A` in both expressions, not `n^4/A`.

## Möbius inversion and the differential multiplier

Substituting the dilation sum into `sum_m mu(m)m^4 H(m^2 A)` gives the
coefficient of `K(k^2 A)` as

    k^4 sum_(m|k) mu(m).

It is one at `k=1` and zero otherwise, proving the inversion formula

    K(A)=sum_(m>=1) mu(m)m^4 H(m^2*A).

Absolute rearrangement holds whenever `K(A)=O_N(A^-N)` for every `N`, as in
the smooth-density class of HP-03.62.68: the double sum is bounded by a
rapidly convergent series with coefficients at most `k^4 d(k)`.

Finally, for `f` vanishing at both endpoints and with integrable derivative,

    integral f'(v)exp(-i*pi*z*v)dv = i*pi*z I_f(pi*z).

Therefore

    i integral (-2f'(v)+3g(v))exp(-i*pi*z*v)dv
       = 2*pi*z I_f(pi*z)+3i I_g(pi*z).

The sign and factor `i` in `q=-2f'+3g` are correct.

## Boundary and scope checks

For `b<pi/4`, the pre-boundary frequency is
`xi_n=-i*pi*n^2*A*exp(2ib)`, with argument in `[-pi/2,0]`. Since `v>0`,
`|exp(-i*xi_n*v)|<=1`. Integration by parts with zero-extension smooth
`f,g` and their `L1` derivatives gives uniform `O(n^(-2N))` bounds, which
dominate the `n^4` coefficients for sufficiently large `N`. This validates
the termwise Abel boundary limit in the regularity class, locally uniformly
for `A>0`.

The audit confirms the exact constants and Möbius arithmetic in .65–.70.
It does not certify the contour deformation or saddle error terms in .65,
independently prove the half-plane logarithmic-integral theorem, or remove
the explicit assumptions in .69 on distributional transforms and inversion.
Manual audit; no Lean proof or independent human reviewer. Source:
Hedenmalm, *Spectral interpretation of Riemann zeta zeros*, Eq. (1.2.3),
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494).
