# HP-03.62.155 — Independent higher-mode audit

Date: 2026-12-02. This note checks the all-mode comparison in the critical
frequency smoothing calculation using an absolute-value estimate on the real
contour. It does not independently certify every contour and saddle error
in the main note.

## Audit target

For `x` large, split the convolution at `y=x/2`. On `y<=x/2`, put
`X=exp(2x)`, `S=exp(x/epsilon)`, `s=exp(2y/epsilon)`, and
`R=X^(1/(1+epsilon))`. The positive-tail theta expansion is exact there and
the `n`th mode is integrated over `0<s<=S` with exponential factor

    exp(-pi*n^2*X*s^(-epsilon) - (s+s^(-1))/2) cos(s).

The coefficient correction obeys
`|2*pi*n^2-3*X^(-1)*s^epsilon| <= C*n^2` uniformly on this interval for
large `x`, since `X^(-1)*S^epsilon=exp(-x)`. Also
`|cos(s)|<=1` and `exp(-1/(2s))<=1`. Thus the absolute value of the entire
`n`th truncated mode is at most a fixed polynomial factor times

    exp(9*x/2) n^4 J_n(X),
    J_n(X)=integral_0^infinity s^(nu-1)
       exp(-pi*n^2*X*s^(-epsilon)-s/2) ds,
    nu=-9*epsilon/4.

Extending the positive integral from `S` to infinity only increases this
upper bound.

## Real action and uniform summation

Set `a=2/(1+epsilon)` and scale `s=n^a*R*u`. Then

    J_n(X)=(n^a*R)^nu integral_0^infinity
       u^(nu-1) exp(-n^a*R*phi_epsilon(u)) du,
    phi_epsilon(u)=pi*u^(-epsilon)+u/2.

The phase has one nondegenerate minimum at
`u0=(2*pi*epsilon)^(1/(1+epsilon))`, with

    min phi_epsilon = K0
      = ((1+epsilon)/epsilon)*(epsilon*pi)^(1/(1+epsilon))
          *(1/2)^(epsilon/(1+epsilon)).

For every `eta>0`, one-dimensional Laplace bounds give a constant
`C_eta,epsilon` such that the integral is at most
`C_eta,epsilon*exp(-(K0-eta)*n^a*R)` for `n^a*R>=1`; the polynomial factor
from scaling can be absorbed by reducing `eta`. This estimate is uniform in
`n>=2`, because its large parameter is `n^a*R` and the amplitude is fixed.
Consequently the sum over `n>=2`, including the factor `n^4`, is
`O(exp(-c_2 R))` for any `c_2<K0*2^a`, after choosing the Laplace slack
sufficiently small. More explicitly, absorb `n^4` into an arbitrarily small
exponential slack and use convergence of
`sum_(n>=2) exp(-d*n^a*R)`.

The first-mode complex saddle has

    Kc=((1+epsilon)/epsilon)*(epsilon*pi)^(1/(1+epsilon))
          *((1/2-i)^(epsilon/(1+epsilon))),

so its decay rate is `Re(Kc)`. Let `p=epsilon/(1+epsilon)` and
`theta=arg(1/2-i)=arctan(2)`. Since `0<p<1/2` and `a=2(1-p)`,

    (K0*2^a)/Re(Kc)
      = 2^(2*(1-p))*5^(-p/2)/cos(p*theta)
      >= 2*5^(-1/4) > 1.

Here `2^(2*(1-p))>=2`, `5^(-p/2)>=5^(-1/4)`, and
`0<cos(p*theta)<=1`. Thus a positive uniform exponential gap separates
the sum of all modes `n>=2` from the first-mode saddle. In particular,
uniform summability does not need a complex saddle expansion for the higher
modes.

## Truncation and remaining checks

For fixed `n=1`, the saddle scale is `s~R`. Since
`S/R=exp(x*(1/epsilon-2/(1+epsilon))) -> infinity` when `epsilon<1`,
the upper endpoint lies beyond the saddle by an exponentially growing
factor. On the rotated ray the omitted tail is bounded by
`exp(-c*S)`, and `S/R -> infinity`; the small circular arc at zero vanishes
because `Re(exp(-i*epsilon*arg(s)))>0` throughout the rotation sector.
The amplitude factors `exp(-1/(2s))` and
`2*pi-3*X^(-1)*s^epsilon` differ from their saddle values by relative
`O(R^(-1))` in the saddle neighborhood. The region `y>=x/2` is bounded by
`exp(-c*exp(x/epsilon))` times the real-axis bound on `w`, and is smaller
than the first-mode scale.

This audit resolves the infinite-mode comparison by a separate real-axis
bound. It is still a manual asymptotic audit: exact constants in the
standard Laplace remainder and the contour-tail estimates have not been
formalized or checked by a human reviewer. The conclusion remains limited
to this kernel and this input; it is not a counterexample to spectral
synthesis and gives no Hilbert–Pólya correspondence.
