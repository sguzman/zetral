# HP-03.62.55 — Supercritical feature integrals: Bochner failure and an improper oscillatory example

Date: 2026-12-01. Status: fixed-root tail obstruction for Bochner
integrability, plus an explicit scalar example with conditionally convergent
improper root pairings. The example is rank one and cannot symmetrize roots.

## Question

Beyond the critical feature growth coefficient `pi`, are root-feature
pairings necessarily infinite, or can oscillation make them finite? Separate
the Bochner integral required for a canonical Hilbert feature from an
improper oscillatory prescription.

## Bochner obstruction for saturated supercritical growth

For each fixed real Xi root alpha, HP-03.62.23 gives
\[
 |u_\alpha(x)|\sim \frac{w(x)}{2\pi e^{2x}}
   \sim \pi\exp\!\left(\tfrac52x-\pi e^{2x}\right)
       \quad(x\to+\infty).
\]
Consequently, if a Hilbert feature satisfies a lower bound
\[
 \|\Phi(x)\|\ge c_0\exp(ae^{2x})\quad(x\text{ sufficiently large})
\]
for some a>pi and c_0>0, then
\[
 \int_{\mathbb R}|u_\alpha(x)|\,\|\Phi(x)\|\,dx=+\infty.
\]
Thus its root image cannot be defined by a Bochner integral. This is a
lower-bound result: a mere upper growth allowance with a>pi says nothing,
because it also contains all subcritical features.

## Oscillatory improper-integral test

Fix a>pi and d>0. Choose a smooth cutoff chi with chi(x)=0 for x<=0 and
chi(x)=1 for x>=1, and set
\[
 \Phi(x)=\chi(x)\exp(ae^{2x})\exp\!\left(i e^{de^{3x}}\right).
\]
The scalar positive-definite kernel
\(H(x,y)=\Phi(x)\overline{\Phi(y)}\) has rank one. For each fixed real Xi
root alpha consider the truncated scalar integral
\[
 v_{\alpha,R}=\int_{-\infty}^{R}u_\alpha(x)\Phi(x)\,dx.
\]
Although it is not absolutely integrable, \(v_{\alpha,R}\) converges as
R tends to infinity. To see this, write
\(A_\alpha(x)=u_\alpha(x)e^{ae^{2x}}\) and
\(\theta(x)=e^{de^{3x}}\). The root-tail envelope gives
\[
 |u_\alpha(x)|\le U(x)\le C e^{(5/2)x-\pi e^{2x}},\qquad
 |u_\alpha'(x)|\le w(x)+|\alpha|U(x)
       \le C_\alpha e^{(9/2)x-\pi e^{2x}}
\]
on the positive tail. Hence A_alpha and its derivative grow at most like
`exp((a-pi)e^(2x)+O_alpha(x))`. Since
\(\theta'(x)=3d e^{3x}e^{de^{3x}}\), integration by parts yields a vanishing
endpoint term \(A_\alpha(R)e^{i\theta(R)}/(i\theta'(R))\) and an absolutely
integrable remainder; the factor \(e^{-de^{3x}}\) dominates
\(e^{(a-\pi)e^{2x}+O_\alpha(x)}\). This proves convergence of the ordinary
one-sided improper integral for each fixed root.

On the other hand, the fixed-root asymptotic above gives
\[
 |u_\alpha(x)\Phi(x)|\sim
 \pi\exp\!\left((a-\pi)e^{2x}+\tfrac52x\right),
\]
so its norm integral diverges. The finite value therefore depends on
adopting a conditional improper-integral convention; it is not a Bochner
feature vector.

## What this does and does not establish

- Supercritical saturated features are excluded from ordinary Bochner root
  pairings, even though conditional oscillation can make one-sided improper
  scalar values finite.
- The construction is rank one. Its scalar Gram family cannot contain two
  nonzero orthogonal root images, so it is not a counterexample to the
  Hilbert–Pólya pair-symmetry obstruction.
- The example does define a tempered distribution, as proved in
  HP-03.62.56, so its pairing with Schwartz functions and the theta test
  space is canonical. It still provides no Hilbert norm, closable form, or
  higher-rank orthogonal root images.
- For higher-rank Hilbert features, conditional vector convergence and
  pairwise orthogonality remain open. The next meaningful gate is to impose a
  canonical summability/topology and test whether it restores the moment
  obstruction or permits a dense faithful root image.

Inputs: HP-03.62.22, .23 and .29. This is an analytic tail estimate and
oscillatory integration-by-parts argument; no computation, Lean proof,
independent human review, RH conclusion, or novelty claim is asserted.
