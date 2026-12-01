# HP-03.62.51 — Subcritical double-exponential features retain the moment obstruction

Date: 2026-12-01. Status: finite-moment branch proved for Hilbert-valued
features with one common growth exponent \(c<\pi\). The flat-moment branch
forces only a bounded-window theta convolution to vanish; global Fourier
support and synthesis remain open.

## Question

Does the smooth-kernel dichotomy HP-03.62.50 extend beyond polynomial growth,
and what fails at the all-moments-zero boundary for non-tempered features?

## Quantitative growth class

Let \(\mathcal H\) be a Hilbert space and \(\Phi:\mathbb R\to\mathcal H\)
be strongly \(C^\infty\). Assume there is a single \(0\le c<\pi\) such
that for every \(k\ge0\),
\[
  \|\Phi^{(k)}(x)\|_{\mathcal H}\le C_k e^{c e^{2|x|}}.
\]
Let
\[
 v_\alpha^{(k)}=\int_{\mathbb R}u_\alpha(x)\Phi^{(k)}(x)\,dx,
 \qquad M_k=\int_{\mathbb R}w(x)\Phi^{(k)}(x)\,dx.
\]
The root feature vectors are \(v_\alpha=v_\alpha^{(0)}\), and their
positive kernel form is the Gram form \(q(u_\alpha,u_\beta)=
\langle v_\alpha,v_\beta\rangle\).

The theta tail gives
\[
 w(x)=\exp\{-\pi e^{2|x|}+O(|x|)\},\qquad
 U(x):=\int_{|x|}^{\infty}w(y)\,dy
   =\exp\{-\pi e^{2|x|}+O(|x|)\}.
\]
Therefore \(w\|\Phi^{(k)}\|\) and \(U\|\Phi^{(k)}\|\) are integrable,
and \(U(x)\|\Phi^{(k)}(x)\|\to0\) at both ends. This verifies all
integrability and boundary hypotheses in HP-03.62.29.

## Moment dichotomy and orthogonality obstruction

If \(j\) is the least index for which \(M_j\ne0\), then
\[
  \alpha^{j+1}v_\alpha\longrightarrow(-i)^{j+1}M_j
\]
along positive real Xi roots. Consequently, for any two positive-root
sequences \(a,b\to\infty\),
\[
  a^{j+1}b^{j+1}\langle v_a,v_b\rangle\longrightarrow\|M_j\|^2>0.
\]
Thus every finite-first-nonzero-moment feature in this growth class fails
distinct-root orthogonality. This extends HP-03.62.50 from polynomial growth
to a non-tempered, super-polynomial range.

If every \(M_j=0\), the exact root-ODE recurrence instead gives, for each
integer \(N\ge1\),
\[
 v_\alpha=(-i/\alpha)^N v_\alpha^{(N)},\qquad
 \|v_\alpha\|\le C_N\alpha^{-N},
\]
because \(|u_\alpha(x)|\le U(x)\). So any faithful orthogonal images in
this branch must be nonzero but decay faster than every power of the root
parameter. This alone is not a contradiction: the divisor-sampling model
can achieve such small norms by taking its positive zero weights
sufficiently rapidly decreasing.

## What flat moments prove in this growth class

For \(z=u+iv\), the complex theta series gives the tail coefficient
\(\pi e^{-2|u|}\cos(2v)\) in the decay of \(w(x-z)\). Define
\[
 D_c=\{u+iv: |v|<\pi/4,\quad
                 \pi e^{-2|u|}\cos(2v)>c\}.
\]
This is a connected open neighborhood of zero. On each compact subset of
\(D_c\), the coefficient gap is uniform; derivatives in \(z\) only add
polynomial-exponential factors that are absorbed by that gap. Hence the
Bochner-valued convolution
\[
  G(z)=\int_{\mathbb R}\Phi(x)w(x-z)\,dx
\]
is holomorphic on \(D_c\). Integration by parts, with boundary terms
vanishing by the same strict coefficient gap, gives
\(G^{(j)}(0)=M_j\). If all moments vanish, the identity theorem proves
\(G(z)=0\) on \(D_c\), in particular for real
\[
 |z|<R_c:=\tfrac12\log(\pi/c)\quad(c>0).
\]

For \(c=0\), the domain expands to the full strip
\(|\operatorname{Im}z|<\pi/4\), recovering the tempered/polynomial-growth
argument. For \(c>0\), \(D_c\) has bounded real projection. The integral
need not converge outside this domain, so the identity theorem does not
extend the local convolution identity to all real shifts. In particular,
Fourier support on the Xi divisor does not follow from flat moments by the
tempered-distribution argument.

## Falsification, scope, and next gate

- The threshold \(c<\pi\) is a sufficient condition obtained from the
  theta tail; no sharpness at \(c=\pi\) is claimed. Polynomial factors can
  be included by increasing \(c\) slightly while keeping it below \(\pi\).
- For finite-order nonzero moments, root orthogonality is rigorously
  excluded without temperedness. The remaining branch has all moments zero,
  super-algebraically small root-image norms, and a local zero-convolution
  identity.
- The all-zero branch is not empty: real-zero divisor features satisfy
  global convolution annihilation and can be faithful under RH and
  simplicity, but they are divisor-dependent. No zero-independent example
  in the subcritical double-exponential class is known here.
- The next gate is to decide whether local vanishing on \(D_c\) plus the
  root-ODE constraints forces divisor support, or whether a non-tempered
  flat feature can have nonzero root images. Domain density, closability and
  self-adjoint spectral correspondence remain separate requirements.

Inputs: HP-03.62.22, .29, .30 and .50; theta asymptotics from Hedenmalm,
*Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494), §1.2. This is a manual
analytic result; no computation, Lean formalization, independent human
review, novelty claim or operator construction is asserted.
