# HP-03.62.50 — Smooth positive kernels reduce to a moment/divisor dichotomy

Date: 2026-12-01. Status: conditional rigidity theorem for a polynomial-
growth smooth positive-kernel class. It either excludes root orthogonality
or forces the feature's Fourier support into the real Xi divisor. This is a
consolidation and RKHS extension of HP-03.62.27–.30, not a novelty claim.

## Question

For a smooth non-translation-invariant positive kernel
\(K(x,y)=w(x)w(y)H(x,y)\), can polynomial growth of the mixed derivatives
of \(H\) make the root pairings orthogonal without imposing the formal
common-core PDE? If not, what exact class remains?

## Hypotheses and statement

Let \(H:\mathbb R^2\to\mathbb C\) be a \(C^\infty\), Hermitian positive
definite kernel. Assume that for every pair of nonnegative integers \(p,q\),
\[
 \left|\partial_x^p\partial_y^q H(x,y)\big|_{y=x}\right|
       \le C_{p,q}(1+|x|)^{N_{p,q}}.
\]
Let \(\mathcal H_H\) be its canonical reproducing-kernel Hilbert space and
\(\Phi(x)=H(\cdot,x)\) its canonical feature map, with convention
\(H(x,y)=\langle\Phi(x),\Phi(y)\rangle\). In the HP-03.62 root-feature
pairing convention, assume
\[
 v_\alpha=\int_{\mathbb R}u_\alpha(x)\Phi(x)\,dx,\qquad
 M_j=\int_{\mathbb R}w(x)\Phi^{(j)}(x)\,dx.
\]
The induced positive form is \(q(u_\alpha,u_\beta)=
\langle v_\alpha,v_\beta\rangle\). When written in the weighted gauge
kernel convention \(K(x,y)=w(x)w(y)H(x,y)\), this is the same pairing on
inputs \(g_\alpha=u_\alpha/w\).

Then exactly one of the following alternatives holds:

1. There is a least \(j\ge0\) with \(M_j\ne0\). Along positive real Xi
   roots \(a,b\to\infty\),
   \[
     a^{j+1}b^{j+1}\langle v_a,v_b\rangle\longrightarrow\|M_j\|^2>0.
   \]
   Consequently distinct sufficiently high positive roots are not
   orthogonal, so this kernel cannot symmetrize the full real-root family.
2. Every \(M_j=0\). Then every scalarization
   \(x\mapsto\langle\Phi(x),h\rangle\) is a tempered distribution whose
   Fourier transform is supported on
   \(\{\xi\in\mathbb R:\Xi(\xi)=0\}\). Equivalently, the vector-valued
   feature has weak Fourier support contained in the real Xi divisor.

Thus a kernel in this smooth polynomial-growth class that survives the
root-pair test must be divisor-supported. This identifies the exact
exceptional branch; it does not by itself prove that every divisor-supported
kernel is non-faithful or that every formula for such a kernel explicitly
lists the zeros.

## Proof

For a smooth positive-definite kernel, the canonical RKHS feature map is
strongly \(C^\infty\), and differentiating its reproducing identity gives
\[
 \|\Phi^{(k)}(x)\|_{\mathcal H_H}^2
   =\partial_x^k\partial_y^k H(x,y)\big|_{y=x}.
\]
This follows directly by taking RKHS inner products of finite difference
quotients of \(H(\cdot,x)\) and using smoothness of \(H\). The stated
diagonal polynomial bounds therefore imply polynomial growth of every
\(\|\Phi^{(k)}(x)\|\).

The theta tails in HP-03.62.30 imply that a polynomial times \(w\) or
\(U(x)=\int_{|x|}^\infty w(y)dy\) is integrable and tends to zero at both
ends. Hence all Bochner moments \(M_j\) exist, and the hypotheses of
HP-03.62.29 hold for every finite order. If \(j\) is the first index with
\(M_j\ne0\), its root-ODE recurrence gives
\(\alpha^{j+1}v_\alpha\to(-i)^{j+1}M_j\). Pairing two such limits yields
the positive displayed limit and contradicts distinct-root orthogonality.

If instead every \(M_j=0\), fix \(h\in\mathcal H_H\) and set
\(\psi_h(x)=\langle\Phi(x),h\rangle\). This is smooth with polynomially
bounded derivatives, hence tempered. Its theta convolution
\[
 G_h(z)=\int_{\mathbb R}w(x)\psi_h(x+z)\,dx
\]
is holomorphic for \(|\operatorname{Im}z|<\pi/4\), by the
Schwartz-valued holomorphy of theta translates in HP-03.62.30. Every Taylor
coefficient at zero is \(\langle M_j,h\rangle=0\); the identity theorem
gives \(G_h\equiv0\). Fourier transformation yields
\(\Xi(\xi)\widehat{\psi_h}(\xi)=0\), up to the fixed nonzero Fourier
normalization. Since \(\Xi\) is nonzero off its real zero set, local
division there gives
\(\operatorname{supp}\widehat{\psi_h}\subseteq\{\Xi=0\}\). This holds
for every \(h\), proving the weak vector-valued support statement.

## Falsification and scope

- The all-moments-zero branch is nonempty and cannot be discarded. Under
  RH and simple zeros, the known divisor-sampling feature
  \(\Phi(x)(\gamma)=\sqrt{c_\gamma}e^{i\gamma x}\), with rapidly summable
  positive \(c_\gamma\), has all theta moments zero and yields the familiar
  zero-dependent orthogonal root images. This is the known exception, not a
  zero-independent construction.
- The theorem does not use the formal common-core kernel PDE. It only uses
  smoothness, polynomial bounds on diagonal mixed derivatives, Bochner root
  pairings, the root ODE and theta analyticity.
- Pair orthogonality is ruled out in the finite-first-moment branch. In the
  divisor-supported branch, faithfulness, closability, density and the
  complete self-adjoint spectral correspondence still require separate
  proofs. Off-line or multiple zeros are not silently handled by the
  RH/simple-zero sampling example.
- Features with super-polynomial growth, inadequate differentiability, or
  undefined Bochner moments fall outside this theorem. They remain separate
  targets rather than counterexamples.
- This consolidates HP-03.62.27–.30 and applies them to canonical RKHS
  features. No novelty, RH, or operator-realization claim is made. The
  derivation is manual; independent human review and formalization remain
  pending.

Inputs: HP-03.62.27–.30; Hedenmalm, *Spectral interpretation of Riemann
zeta zeros*, [arXiv:2606.17494](https://arxiv.org/abs/2606.17494), §§1.2,
2.2 and 3.3.
