# HP-03.38 — De Branges kernel test for the Sonine evaluation embedding

Date: 2026-11-30. Status: the proposed large-gap kernel test is resolved as
non-discriminating by exact scale inclusions; the fixed-space weighted
evaluation question remains open.

## Question

For a fixed off-critical point $w$, can the de Branges kernel on $K_b$
falsify the HP-03.36 weighted embedding by violating the decay condition
from HP-03.37?

## Primary-source structure function and kernel

Let $S_b$ be the space of completed right Mellin transforms
\[
M f(s)=\pi^{-s/2}\Gamma(s/2)\widehat f(s),\qquad f\in K_b.
\]
Burnol identifies $S_b$ isometrically with a de Branges space
$\mathcal B(E_b)$ for a Hermite-Biehler structure function $E_b$. His
Theorem 8 gives the explicit representation
\[
E_b(w)=\pi^{-w/2}\Gamma(w/2)\left[
b^{1/2-w}+\frac{\sqrt b}{2}\int_b^\infty
(\psi_+^b(t)-\psi_-^b(t))t^{-w}\,dt\right],
\qquad \Re w>0,
\]
with the combined expression continued to an entire function. Here
$\psi_\pm^b$ are determined by the finite-interval equations involving
$(1\pm F_b)^{-1}$, where $F_b=P_b\mathcal F_+P_b$.

The de Branges kernel formula in the critical-line normalization gives, for
$\Re w\ne1/2$,
\[
K_b(w,w)=
\frac{|E_b(w)|^2-|E_b(1-\overline w)|^2}{2\Re w-1}.
\]
At $\Re w=1/2$ the value is the removable limit. Thus HP-03.38 is reduced
to estimating a specific structure-function combination, not merely
invoking abstract continuity of evaluation in each fixed $K_b$.

## Comparison with the weighted image norm

Write
\[
N(f)^2=\frac1{8\pi}\int_{\mathbb R}(t^2+1/4)^2
                 |M f(1/2+it)|^2\,dt.
\]
By HP-03.26, the multiplier from the original $L_1$ Mellin norm to this
image norm is bounded: there is a constant $C_0$ independent of $b$ such
that $N(f)\le C_0\|f\|_{L^2(0,\infty)}$. Therefore the norm of completed
evaluation on $K_b$ in the $N$ norm obeys
\[
\sup_{0\ne f\in K_b}\frac{|M f(w)|}{N(f)}
\ \ge\ C_0^{-1}\sqrt{K_b(w,w)}.
\]
Indeed, apply the multiplier bound to unit vectors approaching the
ordinary de Branges evaluator norm.

For $\Re w<1/2$, the global embedding hypothesis and HP-03.37 would also
give
\[
\sup_{0\ne f\in K_b}\frac{|M f(w)|}{N(f)}
\le C_w b^{-(1/2-\Re w)}.
\]
Reflection $f\mapsto\mathcal F_+f$ gives the corresponding condition for
$\Re w>1/2$. Consequently, a lower bound
\[
K_b(w,w)\ge c_w b^{-q},\qquad q<2|\Re w-1/2|,
\]
along arbitrarily large $b$ would contradict the weighted embedding. This
is a sufficient falsification criterion; failure to prove such a lower
bound gives no evidence for the embedding.

## Exact scale inclusion eliminates this kernel test

For $b\ge1$ and $f\in K_b$, both $U_bf$ and $U_{1/b}f$ belong to $K_1$:
their physical/cosine gap pairs are respectively $(b^2,1)$ and $(1,b^2)$.
The target norm $N$ is invariant under either dilation. If $\Re w<1/2$,
\[
M(U_bf)(w)=b^{1/2-w}M f(w),
\]
so
\[
\sup_{f\in K_b\setminus\{0\}}\frac{|M f(w)|}{N(f)}
\le b^{-(1/2-\Re w)}
\sup_{g\in K_1\setminus\{0\}}\frac{|M g(w)|}{N(g)}.
\]
For $\Re w>1/2$, use $U_{1/b}$ instead and obtain the same estimate with
exponent $-(\Re w-1/2)$. At $\Re w=1/2$ the dilation has unit evaluation
modulus and gives no decay.

The identical argument in the original $L^2$ norm gives
\[
K_b(w,w)\le b^{-2|\Re w-1/2|}K_1(w,w).
\]
Therefore the slower-decaying kernel lower bound proposed above cannot
occur. This does not prove the HP-03.36 embedding: it shows that the
large-gap comparison is automatic once evaluation is bounded on the single
space $K_1$, and says nothing about whether that fixed-space weighted norm
is finite.

## Remaining fixed-space problem

Burnol's formula is explicit but its correction term depends on the
resolvent $(1\pm F_b)^{-1}$. As $b$ grows, the finite-interval cosine
operator has eigenvalues approaching $\pm1$, so a termwise estimate of the
integral does not automatically control the resolvent contribution. The
source establishes fixed-$b$ de Branges structure and continuity, not the
uniform large-$b$ asymptotics required here. No lower bound of the required
strength is derived in this checkpoint.

The productive next question is whether completed-Mellin evaluation is
bounded in the $N$ norm on the fixed Sonine space $K_1$, and how that
restriction interacts with the two-dimensional quotient $L_1/K_1$.
The de Branges kernel controls the original Sonine norm, whereas $N$ is a
compactly weighted norm; it does not answer this range question.

## Evidence and limits

Primary sources:

- J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier,” arXiv:math/0208121, Theorems 8–9 and the
  de Branges kernel formula in §1:
  https://arxiv.org/abs/math/0208121.
- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” arXiv:math/0203120, Proposition 4.5 for
  $\dim(L_1/K_1)=2$ and the definition of the cosine-Sonine spaces:
  https://arxiv.org/abs/math/0203120.

The kernel identity is the standard de Branges formula in Burnol's
normalization; the comparison inequality and exact scale inclusion are
direct consequences of HP-03.26 and HP-03.37. No numerical work, Lean proof,
RH conclusion, novelty claim, or external human review was performed.
