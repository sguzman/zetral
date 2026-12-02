# HP-03.62.157 — Subcritical chirps do not regularize the theta tail

Date: 2026-12-02. This extends the signed-kernel obstruction to
`0<q<=1/epsilon` using a real Laplace saddle rather than a complex-saddle
expansion.

## Question

For `0<epsilon<1`, set

    k_(epsilon,q)(y)=exp(-cosh(2y/epsilon))*cos(exp(q*y)).

When `0<q<=1/epsilon`, the phase varies no faster than the Gaussian width
at the convolution saddle. Does the kernel's strict Fourier decay suffice
to put `w*k` in a theta test step? No: along an explicit phase-aligned
sequence, the first theta mode retains its real Laplace size.

## Fourier decay

For any `q<2/epsilon`, choose a sufficiently small `delta>0` so that the
positive-tail envelope coefficient
`(1/2)cos(2*delta/epsilon)*exp(2y/epsilon)` dominates the phase growth
`|sin(q*delta)|*exp(q*y)`. On the negative tail the phase stays bounded and
the envelope still decays double-exponentially. Thus `k(y+i*delta)` and
`k(y-i*delta)` are integrable, and contour shifting gives
`|khat(t)|<=C_delta*exp(-delta*|t|)`. In particular this holds throughout
`0<q<=1/epsilon`.

## First-mode saddle

For `t=x-y>=x/2`, use the positive-tail theta expansion. The first mode of
the convolution is

    Psi_1(x)=integral_(y<=x/2) A(x-y)*exp(-Phi_x(y))*cos(exp(q*y)) dy,
    A(t)=pi*exp(9*t/2)*(2*pi-3*exp(-2*t)),
    Phi_x(y)=pi*exp(2*(x-y))+(1/2)*exp(2*y/epsilon).

`Phi_x` has a unique real minimum at

    y0=epsilon*x/(1+epsilon)
       +epsilon*log(2*pi*epsilon)/(2*(1+epsilon)).

Write `R=exp(2*x/(1+epsilon))`. Direct substitution gives
`Phi_x(y0)=D_epsilon*R`, where

    D_epsilon=((1+epsilon)/epsilon)*(epsilon*pi)^(1/(1+epsilon))
                  *(1/2)^(epsilon/(1+epsilon)) > 0.

The curvature is `Phi_x''(y0)=B_epsilon*R`, where
`B_epsilon=4*pi*(1+1/epsilon)*(2*pi*epsilon)^(-epsilon/(1+epsilon))`.
The usual one-dimensional Laplace estimate therefore has
width `R^(-1/2)` and positive leading mass

    M(x)=A(x-y0)*exp(-D_epsilon*R)
             *sqrt(2*pi/(B_epsilon*R))*(1+o(1)).

The saddle lies below `x/2` since `epsilon<1`, and its distance from the
truncation endpoint grows linearly in `x`; the omitted positive-tail region
is exponentially smaller. For `y>x/2`, the original convolution is bounded
by `exp(-c*exp(x/epsilon))` times a real-axis bound on `w`, also negligible.

Put `P(x)=exp(q*y0)=C_(epsilon,q)*R^alpha`,
`alpha=q*epsilon/2`, and `C_(epsilon,q)>0`.

### Case `0<q<1/epsilon`

Here `alpha<1/2`. Choose the increasing sequence `x_j` by
`P(x_j)=2*pi*j`. On the saddle window
`y=y0+u/sqrt(R)`, with `|u|<=R^gamma` and
`0<gamma<1/2-alpha`,

    exp(q*y)=P(x_j)+O(R^(alpha+gamma-1/2))=2*pi*j+o(1).

Thus the cosine is `1+o(1)` uniformly on a window capturing asymptotically
all Gaussian mass. The Gaussian mass outside this window is `o(M(x_j))`.
Consequently `Psi_1(x_j)=M(x_j)*(1+o(1))`.

### Boundary `q=1/epsilon`

Now `alpha=1/2` and `P(x)=C*sqrt(R)`. On the same saddle scale,

    exp(q*(y0+u/sqrt(R)))=P(x)+q*C*u+o(1)

uniformly for `|u|<=R^gamma` with `0<gamma<1/6`. Choose `x_j` so that
`P(x_j)=2*pi*j`. The normalized local Gaussian integral tends to

    integral_R exp(-B_epsilon*u^2/2)*cos(q*C_epsilon*u) du
      / integral_R exp(-B_epsilon*u^2/2) du
      = exp(-(q*C_epsilon)^2/(2*B_epsilon)) > 0.

The cubic phase and saddle remainders are `o(1)` on the chosen window, and
the Gaussian tails outside it are negligible. Hence
`Psi_1(x_j)=M(x_j)*(exp(-(q*C)^2/(2*B_epsilon))+o(1))`, again nonzero at
the full real-saddle exponential scale.

## Remaining theta modes and test-space failure

For every `n>=2`, take absolute values on the real contour. The envelope's
real action has minimum `D_epsilon*n^(2/(1+epsilon))*R`. Its gap over the
first-mode action `D_epsilon*R` is strict. Scaling the positive Laplace
integral by `n^(2/(1+epsilon))*R` gives a uniform bound after an arbitrarily
small exponential slack; the polynomial mode coefficients are absorbed by
that gap. Thus all higher modes together are `o(M(x_j))`.

The first-mode prefactor and Gaussian width contribute only `O(x_j)` to the
logarithm, so

    log|Psi(x_j)|=-D_epsilon*R_j+O(x_j).

Since `exp(2*x_j)=R_j^(1+epsilon)` grows faster than `R_j`, for every
`a>0`, `exp(a*exp(2*x_j))*|Psi(x_j)|` tends to infinity. Therefore
`w*k_(epsilon,q)` lies in no `T_a`, despite the kernel's strict Fourier
decay and the input `w` being a theta translate.

## Scope and verification

This is a manual Laplace argument, with explicit phase alignment and a
real-axis bound for higher modes. It covers `0<q<=1/epsilon` only. Together
with .154–.156 it gives a candidate disposition of the full chirp family
for `q>0`; the .154 lead audit supports its saddle and higher-mode structure,
though fully quantified remainders and external review remain open. This does not settle
general function-dependent or non-convolution regularization, the full
synthesis criterion, or any Hilbert–Pólya correspondence. No Lean proof,
numerical calculation, novelty claim, or independent human review.
