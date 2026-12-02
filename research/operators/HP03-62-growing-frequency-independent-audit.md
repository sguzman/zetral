# HP-03.62.154 — Lead audit of the growing-frequency saddle

Date: 2026-12-02. This is an independent derivation check of the local
complex saddle and higher-mode comparison in
`HP03-62-growing-frequency-smoothing-obstruction.md`. It is a manual proof
audit, not external or human review.

## Saddle equation and action

Write the positive-tail first-mode integral in the variable
`u=y-y_*`, where the real envelope minimum is at `u=0`:

    E_x(y_*+u)=R*f(u),
    f(0)=D, f'(0)=0, f''(0)=H>0,
    P=exp(q*y_*)=C*R^beta,
    beta=q*epsilon/2 in (1/2,1).

For the positive exponential in the cosine, the exponent is
`S_R(u)=-R*f(u)+i*P*exp(q*u)`. Put `lambda=P/R -> 0`. The saddle equation
is

    -f'(u)+i*q*lambda*exp(q*u)=0.

The analytic implicit-function theorem at `(u,lambda)=(0,0)` gives a unique
nearby saddle

    u_c=i*q*P/(H*R)+O((P/R)^2).

Substitution into the exponent, using Taylor expansions of `f` and
`exp(q*u)`, gives

    S_R(u_c)=-D*R+i*P-(q^2/(2*H))*P^2/R+O(P^3/R^2).

Because `P/R->0`, the displayed remainder is `o(P^2/R)`. Because
`P^2/R=R^(2*beta-1)*C^2` and `1/2<beta<1`, this damping is positive and
`o(R)`. Also
`Im(S_R(u_c))=P+O(P^3/R^2)=P+o(P)`, whose derivative with respect to `x`
is `q*epsilon/(1+epsilon)*P*(1+o(1))>0`.

At the saddle, `S_R''(u_c)=-H*R+O(P)`. The local Gaussian width remains
`R^(-1/2)`, and the analytic theta amplitude changes by relative
`1+O(P/R)+O(R^(-1/2))` across the displaced saddle and its Gaussian window.
Thus the local saddle contribution has magnitude

    exp(-D*R-(q^2/(2*H))*P^2/R+o(P^2/R))*R^(-1/2)

times the positive theta prefactor. The conjugate carrier contributes its
complex conjugate. The phase is continuous, eventually strictly increasing
and unbounded, so a sequence exists on which the real sum is bounded below
by a fixed positive fraction of this magnitude.

## Contour and nonlocal tails

The required deformation is a small vertical displacement of size
`O(P/R)` through the local saddle, with short connecting arcs at the finite
positive endpoint. Since `P/R->0`, the real part of the envelope's two
exponential terms remains positive on this contour. In the positive tail,
the oscillatory growth on the displaced contour is at most
`O((P/R)*exp(q*y))`; the envelope is of order `exp(2*y/epsilon)`, which
dominates uniformly because `q<2/epsilon`. In the negative tail,
`exp(q*y)->0` while the theta factor
`exp(-pi*exp(2*(x-y)))` gives stronger decay. Away from any fixed
neighborhood of `y_*`, the envelope action has a positive order-`R` gap;
the contour phase perturbation is `o(R)` on the saddle scale and remains
dominated by the envelope toward both endpoints. These estimates justify
discarding the nonlocal pieces at the logarithmic scale `-D*R+o(R)`.

## Uniform higher-mode bound

For `n>=2`, take absolute values on the real contour. The envelope action
minimum is `D*n^(2/(1+epsilon))*R`, and the mode coefficient is polynomial
in `n`. Scaling the positive Laplace integral by
`n^(2/(1+epsilon))*R` gives a uniform exponential bound after an arbitrary
small action slack. The sum over all `n>=2` is therefore bounded by
`exp(-(D*2^(2/(1+epsilon))-o(1))*R)`, strictly smaller than the first-mode
contribution, whose extra chirp damping is only `o(R)`. No fixed-mode
asymptotic is interchanged with the infinite theta sum.

## Audit status

The local saddle displacement, action correction, phase growth and
higher-mode gap are consistent. The contour estimates above identify the
uniform inequalities needed; this is still a paper proof audit and does not
include a fully quantified constant-by-constant remainder theorem, Lean
formalization, numerical check, or human review. The conclusion remains
restricted to this kernel on input `w` and does not refute synthesis or
produce an operator correspondence.
