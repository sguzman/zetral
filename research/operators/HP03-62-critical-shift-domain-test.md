# HP-03.62.54 — A critical-growth feature loses the two-sided shift domain

Date: 2026-12-01. Status: explicit falsification of an automatic analytic-
neighborhood extension at the critical growth coefficient. The example has
a nonzero zeroth moment; it is not a flat-moment counterexample.

## Question

Can lower-order decay at the critical theta coefficient `pi` still guarantee
that the shifted theta convolution is analytic in a neighborhood of zero?

## Construction and check

Choose a smooth real function Phi that equals 1 for x<=-1 and equals
\[
 \Phi(x)=\exp\!\left(\pi e^{2x}-x^2\right)
\]
for x>=1, with any smooth interpolation on [-1,1]. For every fixed k and
every beta>9/2, there is a finite C_k such that
\[
 |\Phi^{(k)}(x)|\le C_k
   \exp\!\left(\pi e^{2|x|}-\beta|x|\right).
\]
On the positive tail, differentiating k times adds at most a polynomial in
e^(2x) and x; the factor exp(-x^2) absorbs that polynomial and any fixed
linear exponential exp(beta x). On the negative tail Phi is constant, while
the right side grows without bound. Thus this feature lies in the critical
class of HP-03.62.53 for any chosen beta>9/2. Also
\[
 M_0=\int_{\mathbb R}w(x)\Phi(x)\,dx>0,
\]
so it belongs to the finite-first-nonzero-moment branch and is not a
candidate for orthogonal root images.

Consider the absolute Bochner convolution
\[
 G(z)=\int_{\mathbb R}\Phi(x)w(x-z)\,dx.
\]
For real t, the positive-tail theta asymptotic gives
\[
 \Phi(x)w(x-t)
   =\exp\!\left(\pi(1-e^{-2t})e^{2x}-x^2+O(x)\right)
       \quad(x\to+\infty).
\]
At t=0 the integrand is integrable because of `-x^2`; for t<0 it decays
double-exponentially; for t>0 it is positive and grows double-exponentially,
so the integral diverges. The negative tail is integrable for every real t
because Phi is bounded there and w has its theta decay. Hence the real shift
domain contains (-infinity,0] but no positive interval from zero. In
particular, the convolution is not defined on any real neighborhood of zero
as an ordinary integral, despite the moments required by the root recurrence
being finite.

For complex z=u+iv the leading positive-tail coefficient is
`pi exp(-2u) cos(2v)`. Absolute convergence on that tail requires this
coefficient to be at least `pi`; strict inequality gives an open convergence
region to the left of the boundary. The point z=0 lies on the boundary, not
inside an open domain. This agrees with the collapse of D_pi in HP-03.62.53.

## Conclusion and limitations

- Critical lower-order slack can make all theta moments and root-ODE boundary
  terms finite without creating a two-sided analytic shift neighborhood.
- This is a counterexample to automatic analytic continuation from the
  critical envelope alone, not to the finite-moment obstruction.
- It does not address whether a feature with every M_k=0 exists in this class,
  or whether such a feature can have faithful nonzero root images.
- No operator, RH implication, numerical computation, formal proof, or
  novelty claim is involved.

Inputs: HP-03.62.29, .53 and the explicit theta positive-tail asymptotic in
`HP03-62-supercritical-root-image-tail.md`.
