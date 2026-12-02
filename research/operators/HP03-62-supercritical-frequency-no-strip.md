# HP-03.62.156 — Supercritical phase destroys symmetric Fourier strip decay

Date: 2026-12-02. This is an exact analytic obstruction for the kernel
family below, not a claim about arbitrary signed smoothing kernels.

## Question and claim

For fixed `epsilon>0` and `q>2/epsilon`, let

    k_(epsilon,q)(x)=exp(-cosh(2*x/epsilon))*cos(exp(q*x)).

Does this kernel retain the symmetric exponential Fourier decay required by
the strict-indicator smoothing route? No: there are no `C,delta>0` such that
`|khat(t)|<=C*exp(-delta*|t|)` for all real `t`.

## Proof by contradiction using strip holomorphy

On the real axis, `k` is integrable because the double-exponential envelope
dominates the bounded cosine. Suppose
`|khat(t)|<=C*exp(-delta*|t|)` for some `delta>0`. Fourier inversion then
defines

    F(z)=(1/(2*pi))*integral_R khat(t)*exp(i*t*z) dt

as a bounded holomorphic function on every closed substrip
`|Im(z)|<=delta'` with `0<delta'<delta`: the integrand is dominated by
`C*exp(-(delta-delta')*|t|)`. On the real line Fourier inversion gives
`F(x)=k(x)`. Since `k` is entire, the identity theorem implies
`F(z)=k(z)` throughout the open strip `|Im(z)|<delta`.

Choose a fixed `h` with
`0<h<min(delta',epsilon*pi/4)` and `sin(q*h)!=0`; such heights exist.
For `z=x+i*h`,

    |exp(-cosh(2*z/epsilon))|
      = exp(-cosh(2*x/epsilon)*cos(2*h/epsilon)),

and the identity
`|cos(a+i*b)|^2=cos(a)^2+sinh(b)^2` gives

    |cos(exp(q*(x+i*h)))|
      >= sinh(exp(q*x)*|sin(q*h)|).

Therefore, as `x->+infinity`,

    log|k(x+i*h)| >= |sin(q*h)|*exp(q*x)
       -(1/2)*cos(2*h/epsilon)*exp(2*x/epsilon)+O(1).

Because `q>2/epsilon`, the positive first term dominates and
`|k(x+i*h)|` is unbounded. This contradicts boundedness of `F` on the
substrip. Thus no symmetric exponential Fourier decay is possible.

## Scope and status

The proof uses only Fourier inversion and an explicit strip-growth
contradiction. It closes the supercritical `q>2/epsilon` part of this
particular chirped-kernel family for the symmetric strict-indicator route.
It does not imply that the Fourier transform has zero one-sided indicator,
and it says nothing about other kernels, nonlinear regularization, or
function-dependent smoothing. Combined with .154 and .155, the investigated
range `1/epsilon<q<infinity` is now split into subcritical and critical
kernels that preserve strict Fourier decay but fail on input `w`, and
supercritical kernels that cannot have symmetric exponential Fourier decay.
The range `0<q<=1/epsilon` and general synthesis remain open. No numerical
computation, Lean proof, novelty claim, or independent human review.
