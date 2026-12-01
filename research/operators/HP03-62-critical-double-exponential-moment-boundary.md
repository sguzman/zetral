# HP-03.62.53 — Finite-moment obstruction at the critical theta growth rate

Date: 2026-12-01. Status: extends the root-moment obstruction to the exact
double-exponential coefficient `pi`, with a sufficient lower-order decay
factor. The all-moments-zero branch remains analytically unclassified.

## Question

Is the `c<pi` condition in HP-03.62.51 merely a limit of its proof, or can the
finite-first-nonzero-moment obstruction reach the critical envelope where
feature growth matches the leading theta decay?

## Theorem

Let H be a Hilbert space and let Phi:R->H be strongly C-infinity. Suppose
there is one beta>9/2 such that, for every k>=0,
\[
 \|\Phi^{(k)}(x)\|\le C_k\exp\!\left(\pi e^{2|x|}-\beta|x|\right).
\]
For the theta root features and moments
\[
 v_\alpha^{(k)}=\int_{\mathbb R}u_\alpha(x)\Phi^{(k)}(x)\,dx,
 \qquad M_k=\int_{\mathbb R}w(x)\Phi^{(k)}(x)\,dx,
\]
the following hold:

1. All moments and root-feature integrals converge as Bochner integrals,
   and the boundary terms in the root-ODE recurrence vanish.
2. If j is the least index with M_j nonzero, then along positive real Xi
   roots tending to infinity,
   \[
    \alpha^{j+1}v_\alpha\longrightarrow(-i)^{j+1}M_j.
   \]
   Consequently distinct high positive-root images cannot be orthogonal:
   \[
    a^{j+1}b^{j+1}\langle v_a,v_b\rangle\longrightarrow\|M_j\|^2>0
   \]
   for any two positive-root sequences a,b tending to infinity.
3. If all M_k vanish, then for every N>=1,
   \[
    v_\alpha=(-i/\alpha)^N v_\alpha^{(N)},\qquad
    \|v_\alpha\|=O_N(\alpha^{-N}).
   \]
   No theta-convolution analyticity or Xi-divisor support conclusion is
   asserted at this critical growth rate.

Thus the finite-moment obstruction reaches the exact leading theta-tail
coefficient `pi`, provided the feature and all its derivatives carry more
than `9/2` units of exponential prefactor decay.

### Kernel formulation

For a smooth Hermitian positive-definite kernel H with canonical feature
map Phi, the identity
\[
 \|\Phi^{(k)}(x)\|^2
   =\partial_x^k\partial_y^k H(x,y)\big|_{y=x}
\]
shows that the theorem applies if, for one beta>9/2 and every k,
\[
 \left|\partial_x^k\partial_y^kH(x,y)\big|_{y=x}\right|
 \le C_k\exp\!\left(2\pi e^{2|x|}-2\beta|x|\right).
\]
At beta=9/2 the same conclusion holds with the right side replaced by
`C_k exp(2 pi exp(2|x|))(1+|x|)^(-2q)` for q>1. This is only a
kernel-level necessary obstruction in the finite-moment branch.

## Integrability and boundary audit

The explicit positive-tail expansion and evenness give
\[
 w(x)\le C\exp\!\left(\tfrac92|x|-\pi e^{2|x|}\right),\qquad
 U(x):=\int_{|x|}^\infty w(y)\,dy
       \le C\exp\!\left(\tfrac52|x|-\pi e^{2|x|}\right).
\]
The second exponent follows by endpoint Laplace estimation: the derivative
of `-pi exp(2y)+9y/2` is `-2pi exp(2y)+9/2`, so the tail integral gains the
factor of order `exp(-2|x|)`. Therefore
\[
 w(x)\|\Phi^{(k)}(x)\|\le C_k e^{(9/2-\beta)|x|},\qquad
 U(x)\|\Phi^{(k)}(x)\|\le C_k e^{(5/2-\beta)|x|}.
\]
For beta>9/2, both bounds are integrable and the second tends to zero.
These are precisely the Bochner integrability and boundary conditions used
by HP-03.62.29, so its recurrence and limit proof apply without modification.

## Endpoint refinement and limitations

- The same argument works at beta=9/2 if the envelope is instead
  `C_k exp(pi exp(2|x|))(1+|x|)^(-q)` with a common q>1. Then the w-moment
  bound is integrable like `(1+|x|)^(-q)`, while the U-bound has an extra
  `exp(-2|x|)` factor and vanishes at both ends.
- This is a sufficient envelope condition; no necessity is claimed for
  beta<=9/2. Oscillatory cancellation may permit conditionally convergent
  moments outside the absolute-integrability class, but is not handled here.
- At coefficient c=pi, the holomorphic lens in HP-03.62.51 has no interior
  around zero: for every nonzero real or imaginary shift, the leading decay
  coefficient of the translated theta kernel falls below pi. Thus flat
  moments yield the superalgebraic root-image bound only; the local-to-global
  convolution argument is unavailable.
- No positive kernel, faithful feature, pair-orthogonal family, or operator
  is constructed. The flat branch, density, closability, and spectral
  correspondence remain open.

Input: HP-03.62.29, .51 and .52; theta and root-tail estimates in
`HP03-62-supercritical-root-image-tail.md` and
`HP03-62-subcritical-superexponential-no-go.md`. Manual derivation only; no
computation, Lean formalization, independent human review, or novelty claim.
