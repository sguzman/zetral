# HP-03.37 — Scale covariance and the Sonine gap obstruction

Date: 2026-11-30. Status: exact covariance and a necessary scale-decay
condition; no embedding proof or admissible counterexample.

## Question

Can Mellin dilation produce a valid sequence in Burnol's $L_1$ Sonine
space for which a completed-Mellin evaluator grows while the HP-03.34
weighted norm stays fixed? This is a natural attempt to turn the ambient
shrinking-bump obstruction in HP-03.36 into an admissible one.

## Exact scale covariance

On $L^2(0,\infty;dt)$, define the unitary dilation
\[
(U_\lambda f)(t)=\lambda^{-1/2}f(t/\lambda),\qquad \lambda>0.
\]
For the right Mellin transform
$\widehat f(s)=\int_0^\infty f(t)t^{-s}\,dt$, change of variables gives
\[
\widehat{U_\lambda f}(s)=\lambda^{1/2-s}\widehat f(s),\qquad
M(U_\lambda f)(s)=\lambda^{1/2-s}M f(s),
\]
where $M f(s)=\pi^{-s/2}\Gamma(s/2)\widehat f(s)$. On the critical
line $s=1/2+it$, the multiplier is $\lambda^{-it}$, of modulus one.
Therefore the HP-03.34 norm
\[
N(f)^2=\frac1{8\pi}\int_{\mathbb R}(t^2+1/4)^2
             |M f(1/2+it)|^2\,dt
\]
is exactly invariant under every dilation for which both sides are defined.
At a point $w\ne0,1$,
\[
M(U_\lambda f)(w)=\lambda^{1/2-w}M f(w).
\]
For derivative evaluations,
\[
\big(M(U_\lambda f)\big)^{(k)}(w)
=\lambda^{1/2-w}\sum_{j=0}^k {k\choose j}
  (-\log\lambda)^{k-j}(M f)^{(j)}(w).
\]

## Why unrestricted dilation is not an admissible counterexample

Let $K_b$ be Burnol's cosine-Sonine space: both $f$ and its cosine
transform vanish on $0<t<b$. The cosine transform scales by
\[
\mathcal F_+(U_\lambda f)(t)=\lambda^{1/2}
                         (\mathcal F_+ f)(\lambda t).
\]
Thus $U_\lambda f$ has a physical gap of size $\lambda b$, but a
cosine-transform gap of size $b/\lambda$. Since $K_1\subset L_1$, for
$b\ge1$ a fixed $f\in K_b$ supplies $U_\lambda f\in L_1$ whenever
\[
\lambda b\ge1,\qquad b/\lambda\ge1,
\quad\text{equivalently}\quad b^{-1}\le\lambda\le b.
\]
For a fixed source space $K_b$, this admissible dilation interval is
bounded. Hence the tempting argument “send $\lambda\to\infty$, preserve
the norm, and amplify an off-line evaluator” is invalid for a fixed Sonine
vector. Letting $b\to\infty$ requires changing the base vector and does
not by itself control its evaluation-to-$N$-norm ratio.

## Necessary decay test for any proposed embedding

Suppose, conditionally, that for some fixed $w$ with
$\Re w<1/2$ the estimate
\[
|M f(w)|\le C_w N(f),\qquad f\in L_1,
\]
holds. For $f\in K_b$ with $b\ge1$, choose $\lambda=b$, so
$U_bf\in K_1\subset L_1$. Norm invariance and the point-evaluation
covariance imply
\[
|M f(w)|\le C_w b^{-(1/2-\Re w)}N(f),\qquad f\in K_b.
\]
For $\Re w>1/2$, apply the cosine transform: Burnol's completed
functional equation $M(\mathcal F_+ f)(s)=M f(1-s)$ and symmetry of the
boundary weight reduce the assertion to the reflected point $1-w$. Thus a
global HP-03.36 embedding would force the norm of evaluation on $K_b$,
measured in $N$, to decay at least as
$b^{-|\Re w-1/2|}$ for every fixed off-line $w$.

This is a necessary condition, not a contradiction: no lower bound for the
weighted evaluator norm on $K_b$ with a slower decay has been established.
At points on the critical line the dilation factor has modulus one, so this
argument gives no decay test at all. In particular it neither decides the
critical-line zeta evaluators under RH nor constructs a Hilbert–Pólya
operator.

## Audit boundary and next test

Burnol defines $K_b$ by simultaneous physical and cosine-transform gaps,
states that the spaces are nontrivial, and gives the completed-Mellin
functional equation and evaluator continuity. The dilation identities above
are direct changes of variables. No zero location is assumed. This
calculation exposes and rejects one proposed counterexample mechanism; it
does not settle HP-03.36.

Next compare the de Branges reproducing-kernel diagonal on $K_b$ with $N$,
uniformly as $b\to\infty$. Since HP-03.26 gives $N(f)\le C\|f\|_{L^2}$,
the ordinary evaluator norm on $K_b$, divided by $C$, is a lower bound for
its evaluator norm measured with $N$. A lower bound decaying more slowly
than $b^{-|\Re w-1/2|}$ at any off-line point would falsify the embedding.
For critical-line points, use a qualitatively different route that does not
rely on scale amplification.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” arXiv:math/0203120v7,
Theorem 2.1, Proposition 2.2, and Proposition 4.1.
See https://arxiv.org/abs/math/0203120. No numerical work, Lean proof,
novelty claim, or external human review was performed.
