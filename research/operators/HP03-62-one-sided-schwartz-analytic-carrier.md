# HP-03.62.165 — One-sided Schwartz decay does not temper a boundary carrier

Date: 2026-12-02. This constructs a compact analytic functional whose
Fourier-Borel transform is Schwartz on one real ray but grows
stretched-exponentially on the other. It falsifies the proposed inference
from one-sided Schwartz control to the tempered-carrier hypotheses used in
HP-03.62.68/.69.

## Entire product

Let `sinc(z)=sin(z)/z`, with its removable value at zero, and define

    E(z)=product_(k>=1) sinc(sqrt(z)/2^k).

Each factor is entire as a function of `z` by its power series. The product
converges locally uniformly because its `k`th factor is
`1-z/(6*4^k)+O_K(4^(-2k))` on each compact `K`; also `E(0)=1`. The integral
identity `sinc(z)=integral_0^1 cos(t*z)dt` gives

    |E(z)| <= exp(sqrt(|z|)*sum_(k>=1)2^(-k)) = exp(sqrt(|z|)).

Thus `E` is a nonzero entire function of zero exponential type and is the
Fourier-Borel transform of an analytic functional carried at the origin.

## Asymmetric ray behavior

For positive real `t`, the real sinc bound gives, for every fixed `N`,

    |E(t)| <= product_(k=1)^N (2^k/sqrt(t))
           = 2^(N(N+1)/2) t^(-N/2).

This also holds for every fixed derivative: on `|z-t|<=1`,
`|Im sqrt(z)|=O(t^(-1/2))`, so the product bound is uniform there, and
Cauchy's estimate applies. Hence `E` and all its derivatives decay faster
than every power on the positive ray.

For negative real `t`,

    E(-t)=product_(k>=1) sinh(sqrt(t)/2^k)/(sqrt(t)/2^k).

Every factor is at least one, and the first factor gives
`E(-t) >= c*t^(-1/2)*exp(sqrt(t)/2)` for large `t`. Therefore `E` is not
polynomially bounded on the negative ray and does not define a tempered
distribution there. The point-carried analytic functional is genuinely
outside the tempered-distribution class.

## Boundary-quotient relevance

Fix `c=2`, choose any `u_0>0`, and put

    G(lambda)=exp(u_0*lambda) E(-i*(lambda-c)),
    Q(lambda)=exp(-i*pi*lambda/4)G(lambda).

The carrier of `G` is the point `u_0`. The factor `exp(u_0*lambda)` does not
change its vertical indicators. They are zero: the remaining upper bound is
`exp(O(sqrt(|lambda|)))` on vertical rays, while dyadic points with
`sqrt(t)=(2*pi/3)*2^K` keep every large sinc factor bounded away from zero
and give `log|G(i*t)|=O((log t)^2)` along a sequence. On the opposite ray
the argument of `E` is `-t+2i`, whose square root is
`t^(-1/2)+i*sqrt(t)+O(t^(-3/2))`; the hyperbolic-sine formula for each
factor gives `|G(-i*t)| >= exp(sqrt(t)/2-O(log t))`. Hence both indicators
are exactly zero.
Consequently `Q` has the saturated indicators `h_+(Q)=pi/4` and
`h_-(Q)=-pi/4`.

On the zero-free line `lambda=c+i*t`, `G(lambda)=E(t)`. Thus the quotient
carrier has Schwartz decay on the positive ray there but is non-tempered on
the negative ray. Multiplying by `L_w(lambda)exp(-i*pi*lambda/4)` gives
Schwartz restrictions on each fixed vertical line: on the positive ray the
gamma exponential cancels and `E` supplies rapid decay; on the negative ray
the remaining `exp(-pi*|t|/2)` decay dominates `exp(O(sqrt(|t|)))`.

This passes only necessary linewise Schwartz checks. It does **not** prove
that `L_w Q` is the transform of a `T_theta` function: the uniform
horizontal-line `k log k` envelope in HP-03.62.111 remains to be checked
here. HP-03.62.166 subsequently shows that this candidate violates that
envelope, with horizontal norms growing at least `exp(c*k^2)` along positive
integer heights. Thus it is not a `T_theta` element or a synthesis
counterexample. It still shows that the one-sided decay deduced from a
zero-free line cannot by itself justify the temperedness assumption in the
existing boundary no-go proof.

The Fourier-Borel point-carrier correspondence is the standard one used in
HP-03.62.63. This is a counterexample to an implication, not a novelty
claim. No Lean proof, numerical computation, or human review is asserted.
