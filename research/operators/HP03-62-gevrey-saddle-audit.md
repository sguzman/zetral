# HP-03.62.73 — Audit of the asymmetric Gevrey endpoint saddle

Date: 2026-12-01. Status: independent manual rederivation of the leading
endpoint rates and dominance claims in HP-03.62.65. The contour argument is
spelled out sufficiently to check the exponential scales; no machine proof
or independent human review.

## Integrals and endpoint models

For `d=v_+-v_->0`, the Fourier integral in .65 is

    I_f(xi)=exp(-i*xi*v_-)
      integral_0^d exp(-1/s-1/(d-s)^2)exp(-i*xi*s) ds,
      xi -> +infinity.

Near `s=0`, the analytic amplitude is
`a(s)=exp(-1/(d-s)^2)`, with `a(0)=exp(-1/d^2)>0`. The endpoint phase is

    Phi_L(s)=-1/s-i*xi*s.

It has the saddle `s0=(i*xi)^(-1/2)`, on the ray `arg(s)=-pi/4`, with
`Phi_L(s0)=-2*sqrt(i*xi)`. On that ray, for `s=r exp(-i*pi/4)`,

    Re(Phi_L(s))=-(r^(-1)+xi*r)/sqrt(2),

which has its unique maximum at `r=xi^(-1/2)`, of value
`-sqrt(2*xi)`. The second derivative has size `xi^(3/2)`, so the local
Gaussian width is `xi^(-3/4)`. Expanding the nonzero analytic amplitude at
the saddle gives a relative error `O(xi^(-1/2))`. The local saddle coefficient
is nonzero; equivalently the model integral is exactly
`2(i*xi)^(-1/2) K_1(2*sqrt(i*xi))`. Its standard large-argument asymptotic
in the sector `arg(sqrt(i*xi))=pi/4` has nonzero leading coefficient (NIST
DLMF §10.40, Eq. 10.40.2). Thus the left endpoint term is

    C_L exp(-i*xi*v_-) xi^(-3/4) exp(-2*sqrt(i*xi))
       (1+O(xi^(-1/2))),    C_L != 0.

At the right endpoint put `t=d-s`. Its analytic amplitude is
`b(t)=exp(-1/(d-t))`, nonzero at zero, and the phase is

    Phi_R(t)=-1/t^2+i*xi*t.

The saddle is `t0=(2i/xi)^(1/3)`, with `arg(t0)=pi/6` and
`Phi_R(t0)=-3/t0^2`. On that ray, `t=r exp(i*pi/6)`,

    Re(Phi_R(t))=-1/(2r^2)-xi*r/2,

whose maximum occurs at `r=(2/xi)^(1/3)` and equals
`-3*xi^(2/3)/2^(5/3)`. Thus this endpoint is `O(xi^C
exp(-c*xi^(2/3)))`, for some fixed `C,c>0`, and is asymptotically smaller
than the left term. Deforming the remaining contour a fixed distance below
the real interval gives `O(exp(-delta*xi))`; the integrand is analytic away
from the two endpoint singularities and bounded on that compact connector.
The two local rays lie below the real interval and can be joined by such a
connector.

Since `xi^(2/3)` and `xi` dominate `xi^(1/2)`, neither the right endpoint nor
the interior connector cancels the nonzero left saddle. This confirms the
one-sided magnitude

    |I_f(xi)| ~ C xi^(-3/4) exp(-sqrt(2*xi)),  C>0.

## Quotient amplitude and theta modes

At the left endpoint, `g=f/v` multiplies the analytic amplitude by `1/v`,
whose value is `1/v_-`. The same saddle expansion gives

    I_g(xi)/I_f(xi)=v_-^(-1)+O(xi^(-1/2)).

For the `n`th theta mode, set `xi_n=pi*n^2*A`. Its left saddle has decay
`exp(-n*sqrt(2*pi*A))`; all polynomial factors in `n` are dominated by the
exponential gap. Hence the sum of modes `n>=2` divided by the `n=1` term is
`O(A^C exp(-sqrt(2*pi*A)))` for some fixed `C`, and tends to zero. Within
the `n=1` term, the `3i/A` correction is `O(A^-1)` relative to `2*pi I_f`,
using the displayed ratio for `I_g/I_f`.

Finally `xi=pi*A` contributes `A^(-3/4)` from the endpoint integral, while
the theta prefactor is `exp(9x/2)=A^(9/4)`. Their product is `A^(3/2)=e^(3x)`.
The phase `exp(-i*pi*v_-*A)` has unit modulus. Thus the .65 leading tail

    |phi_+(x)| ~ C' exp(3x-sqrt(2*pi)*exp(x)),  C'>0,

has the stated exponent and polynomial factor. Multiplication by
`exp(a*exp(2x))` diverges for each `a>0`.

## Scope

This audit independently checks the saddle locations, decay rates, nonzero
left coefficient mechanism, right-end separation, and theta-mode dominance.
The contour deformation is manual; a publication-grade proof should state
the contour and uniform local error constants in a dedicated steepest-descent
lemma. No error in the leading asymptotic was found. The result excludes the
chosen carrier only, outside `T_theta`; it is not a synthesis counterexample.
The source theta identity is Hedenmalm Eq. (1.2.3),
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494); the model Bessel
asymptotic is [NIST DLMF §10.40](https://dlmf.nist.gov/10.40).
