# HP-03.62.52 — Kernel-level moment dichotomy below the theta tail threshold

Date: 2026-12-01. Status: conditional kernel theorem obtained by applying the
Hilbert-feature result HP-03.62.51 to canonical RKHS features. The finite-
moment branch is excluded; the flat branch is only locally classified.

## Question

Can the HP-03.62.51 feature-growth obstruction be stated directly for smooth
positive-definite kernels, so that a proposed non-translation-invariant
kernel can be checked without first constructing its feature map explicitly?

## Theorem

Let H be a C-infinity Hermitian positive-definite kernel on R squared with
values in C. Let H_H be its canonical RKHS and set Phi(x)=H(.,x), with
convention H(x,y)=<Phi(x),Phi(y)>. Suppose there is one real c in [0,pi)
such that for every integer k>=0,
\[
 \left|\partial_x^k\partial_y^k H(x,y)\big|_{y=x}\right|
       \le C_k\exp\!\left(2c e^{2|x|}\right)\quad(x\in\mathbb R).
\]
Define
\[
 v_\alpha=\int_{\mathbb R}u_\alpha(x)\Phi(x)\,dx,\qquad
 M_j=\int_{\mathbb R}w(x)\Phi^{(j)}(x)\,dx,
\]
where \(u_\alpha'+i\alpha u_\alpha=w\) and \(\alpha\) ranges over real
zeros of \(\Xi\), as in HP-03.62.29.

Then either:

1. Some \(M_j\ne0\). For the least such \(j\),
   \[
    \alpha^{j+1}v_\alpha\longrightarrow(-i)^{j+1}M_j
   \]
   along positive real Xi roots. Hence for any two sequences of positive
   roots \(a,b\to\infty\),
   \[
    a^{j+1}b^{j+1}\langle v_a,v_b\rangle\longrightarrow\|M_j\|^2>0,
   \]
   so distinct sufficiently high root images are not orthogonal.
2. Every \(M_j=0\). Then \(\|v_\alpha\|=O_N(\alpha^{-N})\) for every
   fixed \(N\), and every scalarized feature has theta convolution zero on
   the bounded lens
   \[
    D_c=\{u+iv:|v|<\pi/4,\ \pi e^{-2|u|}\cos(2v)>c\}.
   \]
   For \(c>0\), this does not imply global Fourier support on the Xi divisor.

The induced Gram kernel is positive by construction. This theorem is a
necessary obstruction/classification for this growth class, not a construction
of a faithful kernel or an operator.

## Verification of the kernel-to-feature reduction

For a smooth positive-definite kernel, its canonical feature map is strongly
smooth and
\[
 \|\Phi^{(k)}(x)\|_{\mathcal H_H}^2
   =\partial_x^k\partial_y^kH(x,y)\big|_{y=x}.
\]
Thus the displayed diagonal hypothesis gives
\(\|\Phi^{(k)}(x)\|\le\sqrt{C_k}\exp(c e^{2|x|})\), with the same \(c<\pi\)
for every derivative. The theta and root-tail estimates then make all
Bochner moments and root-feature integrals in HP-03.62.51 convergent, with
the required boundary terms vanishing. Applying its root-ODE recurrence
proves alternative 1 or the superalgebraic estimate in alternative 2.

To obtain the convolution statement, pair \(\Phi\) against any fixed RKHS
vector. The scalarization inherits the same envelope, so HP-03.62.51 gives
holomorphy on \(D_c\). Its Taylor coefficients are the scalarized \(M_j\);
if all vanish, the identity theorem gives vanishing on that connected lens.

## Scope and next gate

- The coefficient \(c<\pi\) is sufficient, not asserted sharp at \(c=\pi\).
- Polynomial diagonal derivative growth from HP-03.62.50 is included by
  choosing any small positive \(c<\pi\), but then temperedness gives the
  stronger global divisor-support conclusion already proved there.
- For genuinely double-exponential diagonal growth, the flat branch is only
  locally controlled. Whether root orthogonality plus positivity forces
  additional global structure remains open.
- No simplicity, RH, finite numerical verification, or zero-dependent
  operator is used in the obstruction. Spectral correspondence,
  faithfulness, domain density, and self-adjointness remain separate gates.

Inputs: HP-03.62.29, .50 and .51. This is a manual corollary and assumption
translation; no computation, Lean formalization, independent human review, or
novelty claim is asserted.
