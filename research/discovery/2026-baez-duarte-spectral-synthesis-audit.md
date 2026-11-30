# Literature watch — Báez–Duarte step-space spectral synthesis

Date checked: 2026-11-30. Status: independent manual audit of the proof
structure finds no gap, conditional on the named classical inputs. This is
not formal verification or external human review.

## Source and exact claim

Will Howe, Grant Huffman, Jensen Kohlmeyer, and Liam Kruer, *Spectral
synthesis for the Báez–Duarte step space*, Valency Hub, v1, displayed as
published 2026-11-10. The work page acknowledges assistance from OpenAI tools
for argument refinement, intermediate checking, and exposition. I found no
independent peer-review or journal record in this source check; treat it as an
author-posted research source pending external review.

The paper defines \(S\) as the Mellin image of step functions constant on
\((1/(m+1),1/m]\), and \(V\) as the \(S\)-closure of
\[
G_l(s)=(l^{-s}-l^{-1})\frac{\zeta(s)}s,\qquad l\ge2.
\]
It defines \(J\) as the common kernel in \(S\) of all derivative evaluations
at zeta zeros with \(\operatorname{Re}s>1/2\), through their analytic
multiplicities. Its Theorem 1.1 claims \(V=J\), with no finiteness or
sparsity condition on that zero set. The authors explicitly state that this
does not assert that the zero set is empty. The result is a spectral
synthesis description of an arithmetic subspace, not an RH proof, positivity
certificate, or Hilbert–Pólya operator.

## Independent check: uniform fractional-regularity estimate

The proof's first quantitative input (Lemma 2.1) asserts, for bounded
horizontal shifts \(0\le a\le A\) and
\(0\le\alpha\le\min(a,\alpha_0)\), \(0<\alpha_0<1/2\),
\[
\frac1{2\pi}\int_{\mathbb R}(1+|t|)^{2\alpha}
 |f(1/2+a+it)|^2dt\le C\|f\|_S^2.
\]
I independently checked its cellwise reduction. Under \(u=e^{-y}\), the
Mellin boundary value is the Fourier transform of disjointly supported
\[
h_{a,m}(y)=f_m e^{-(1/2+a)y}\mathbf1_{[\log m,\log(m+1))}(y).
\]
Writing \(\ell_m=\log(1+1/m)\asymp m^{-1}\) and
\(M_m=\|h_{a,m}\|_2^2\), direct integration gives
\[
M_m\le m^{-2a}\frac{|f_m|^2}{m(m+1)}.
\]
For \(0<\alpha\le\alpha_0<1/2\), the one-cell fractional seminorm is bounded
by \(C\ell_m^{-2\alpha}M_m\): the within-cell mean-value estimate contributes
\(O(M_m\ell_m^{2-2\alpha})\), while the two boundary-crossing integrals are
\(O(M_m\ell_m^{-2\alpha}/(\alpha(1-2\alpha)))\). The Fourier fractional
seminorm normalization constant is comparable to \(\alpha\) as
\(\alpha\downarrow0\), so the resulting constant is uniform over the stated
alpha range. At each pair of points at most two cell differences are
nonzero. Summing therefore costs at most
\[
C\sum_m m^{2\alpha-2a}\frac{|f_m|^2}{m(m+1)}
\le C\|f\|_S^2
\]
when \(\alpha\le a\). This verifies the claimed regularity reduction and its
uniformity in \(\alpha\).

## Conditional rank and codimension consequence

The synthesis identity by itself does not calculate codimension. The
restricted zero-jet functionals can be shown independent for every finite
subcollection. The step-space basis is
\[
e_m(s)=\frac{m^{-s}-(m+1)^{-s}}s
=m^{-s-1}\left(1+O_K(m^{-1})\right)
\]
locally uniformly on compact sets away from \(s=0\). Differentiating a fixed
number of times gives, for \(j\ge1\),
\[
e_m^{(j)}(\rho)=m^{-\rho-1}
\left((-\,\log m)^j+O_\rho((1+\log m)^{j-1})
 +O_\rho(m^{-1}(1+\log m)^j)\right),
\]
while \(e_m(\rho)=m^{-\rho-1}(1+O_\rho(m^{-1}))\).

Suppose a finite linear combination of distinct zero-jet functionals
\(f\mapsto f^{(j)}(\rho)\) vanishes on all of \(S\). It vanishes on every
basis vector \(e_m\). Let \(\beta_0\) be the smallest real part among
points with a nonzero coefficient, and \(d\) the largest derivative order
with nonzero coefficient on that vertical line. Multiplying the identity
on \(e_m\) by \(m^{\beta_0+1}/(\log m)^d\) gives
\[
A(\log m)\longrightarrow0,\qquad
A(x)=(-1)^d\sum_{\operatorname{Re}\rho=\beta_0}
a_{\rho,d}e^{-i(\operatorname{Im}\rho)x}.
\]
The finite trigonometric polynomial \(A\) has bounded derivative, and the
mesh \(\log(m+1)-\log m\) tends to zero. Hence \(A(x)\to0\) for all real
\(x\to+\infty\). Its mean-square Cesàro limit is the sum of the squared
moduli of its distinct-frequency coefficients, so every \(a_{\rho,d}\)
vanishes, contradicting the choice of \(d\). Descending in derivative order
and then increasing real part proves finite independence, including the
specified multiplicity jets.

Consequently, **conditional on the paper's \(V=J\) theorem**, finitely many
off-line zero jets give codimension exactly their total multiplicity. If
there are infinitely many such jets, their Riesz representers span an
infinite-dimensional subspace; since \(S\subset L^2(0,1)\) is separable,
the Hilbert-space codimension is countably infinite. This is a dimension
statement, not a finite-valued count of ordinates, and it does not decide
whether any off-line zero exists. No novelty claim is made for this rank
deduction.

## Independent audit: Hardy family and synthesis limit

The factorization
\[
Z(s)=\frac{(s-1)\zeta(s)}{(s+1)^2}
=B_0(s-\tfrac12)O(s)
\]
is consistent with half-plane canonical factorization: \(Z\) is bounded,
extends analytically across finite boundary points, has only isolated
finite-order boundary zeros, and \(Z(\sigma)\sim1/\sigma\), excluding a
singular inner factor at finite points or at infinity. Dividing \(f\in J\)
by the Blaschke product gives \(f=B_0f_1\), \(f_1\in H^2\), and hence
\[
g(s)=\frac{sf(s)}{\zeta(s)}
=\frac{s(s-1)}{(s+1)^2}\frac{f_1(s)}{O(s)}.
\]
Interior translates of \(O\) remain outer; \(g(s+w)-g(1+w)\) vanishes at
\(s=1\), so division by the half-plane Blaschke factor
\(b_1(s)=(s-1)/s\) keeps the expression in the Smirnov class. This recovers
the stated representation of \(F_w\).

For each \(x_0\in(0,3/4)\), the inequalities
\(x_0/2<\alpha<a<\min(x_0/\sqrt2,1/2)\) have a solution. Shrinking a
neighborhood of \(x_0\) makes the ratio exponent \(x/2+C_2|v|\) strictly
less than \(\alpha\). Lemma 2.1 and inner division put the first boundary
term in \(L^2\), locally uniformly in \(w=x+iv\); the subtraction term is
locally bounded because \(\zeta(1/2+it)/(1/2+it)\in L^2\). Smirnov boundary
theory gives \(F_w\in H^2\) with locally bounded norm. Pointwise holomorphy
and the dense span of Hardy reproducing kernels give the claimed
\(H^2\)-valued holomorphy.

For \(x>1/2\), if \(f\) has finite step support then \(sf(s)\) is a Dirichlet
polynomial. Expanding \(sf(s)/\zeta(s)=\sum_l c_l l^{-s}\) gives
\(F_x=\sum_{l\ge2}c_l l^{-x}G_l\); the \(l=1\) term cancels. Since
\(|c_l|\) is bounded and \(\|G_l\|_{H^2}^2\ll l^{-1}\), this series
converges in \(H^2\) and lies in \(V\). General \(f\in S\) follows by finite
step truncation: on the boundary, the zeta factor costs at most
\((1+|t|)^{1/3}\), which is controlled by Lemma 2.1 with \(\alpha=1/3\);
the scalar evaluation at \(1+x\) is continuous.

For any annihilator of \(V\), its pairing with \(F_w\) is holomorphic and
vanishes for \(1/2<x<3/4\), hence vanishes throughout the connected
parameter set. Thus \(F_x\in V\) for \(0<x<3/4\). For \(x\downarrow0\),
the choice \(a=2x/3,\ \alpha=x/2\), the uniform real-shift comparison, and
Lemma 2.1 give \(\sup_{0<x<1/4}\|F_x\|_{H^2}<\infty\); the subtraction
coefficient satisfies \(g(1+x)=O(x)\). Pointwise \(F_x(s)\to f(s)\),
including the removable value at \(s=1\). The uniform bound and dense
reproducing-kernel span imply \(F_x\rightharpoonup f\), and weak closedness
of \(V\) proves \(f\in V\). The reverse inclusion \(V\subseteq J\) follows
from the generator formula and continuity of interior jet evaluations.

## Imported inputs and verification boundary

The argument uses the standard canonical product and zero count for \(\xi\),
Riemann–von Mangoldt with
\(N(T)=\frac{T}{2\pi}\log\frac{T}{2\pi}-\frac{T}{2\pi}+O(\log(2+T))\),
half-plane inner/outer factorization, the Smirnov boundary theorem,
continuity of interior \(H^2\) evaluations, and a classical convexity bound
\(\zeta(1/2+it)\ll(1+|t|)^{1/3}\). The paper cites standard sources for
these facts. This audit checked their use and parameter ranges but did not
re-prove them from first principles. No RH assumption is used in the
synthesis argument.

## Scope of the audit

The rest of the argument uses a zero-reflection comparison for the completed
zeta function, an \(H^2\)-valued holomorphic family, continuation from large
positive shifts, and a bounded weak limit as the shift decreases to zero.
The zero-reflection comparison and vertical-variation estimates in
Lemmas 3.1–3.2 have also been independently checked at the factorwise and
summation level below. The Hardy-valued holomorphic family, large-shift
membership, analytic continuation, and weak-limit passage have now been
checked against the displayed estimates. The imported classical inputs are
listed below; they are not re-proved here.
The statement
\(V=J\) alone does not identify the codimension of \(V\) with the number of
off-line zero jets: that additionally requires an independent rank/density
analysis of the restricted evaluation map.

## Independent check: zero reflection and vertical variation

Write a nontrivial zero of \(X(z)=\xi(1/2+z)\) as
\(\beta+i\gamma\), \(0\le\beta<1/2\), using the evenness and conjugation
symmetries. The canonical factors for an off-line quadruple are paired as
\(\pm\beta\pm i\gamma\). For the real-shift comparison, set \(u=t-\gamma\).
If \(\beta\le a\), the factor comparison reduces to
\[
((x+\beta)^2+u^2)((x-\beta)^2+u^2)-(\beta^2+u^2)^2
=x^2(2u^2+x^2-2\beta^2)\ge0
\]
under \(x^2\ge2a^2\). If \(\beta>a\), the moved zero pair has horizontal
distances \(r_1=x+\beta\) and \(r_2=x+\beta-2a\). Both are positive, and
\[
r_1r_2-\beta^2
=2(x-a)\beta+x(x-2a)\ge x^2-2a^2\ge0.
\]
Consequently \(r_1^2+r_2^2\ge2\beta^2\), which gives
\((r_1^2+u^2)(r_2^2+u^2)\ge(\beta^2+u^2)^2\). The critical-line pair is
the elementary inequality \(|u|\le|x+iu|\). Since
\(X(z)=\xi(1/2+z)\) is even, its paired canonical product is a genus-zero
product in \(z^2\); normalization at \(X(0)\) fixes the constant and leaves
no exponential factor. Thus the common canonical normalizers cancel
factorwise. Riemann–von Mangoldt gives
\(\sum_\rho(1+|\gamma|)^{-2}<\infty\), so these paired products converge
locally uniformly; the real-shift comparison follows by taking limits of
finite products. No RH assumption enters this factorwise argument.

For the vertical derivative, differentiating each conjugate pair of zeros
of \(D_a\) contributes
\[
K_r(t-\gamma)+K_r(t+\gamma),\qquad K_r(u)=\frac{u}{r^2+u^2},
\quad r=x-b.
\]
With \(x\) in a compact interval \(I\subset(a,\infty)\) and
\(-1/2\le b\le a\), \(r\) stays in a compact subset of \((0,\infty)\).
Direct subtraction gives
\(|K_r(u)-K_1(u)|\le C_I(1+|u|)^{-3}\). The unit-interval bound
\(N(T+1)-N(T)=O(\log(2+T))\), inherited from Riemann–von Mangoldt, makes
the total replacement error \(O_I(\log(2+|t|))\).

For the model kernel, the ranges \(\gamma<t/2\) and
\(3t/2<\gamma\le2t\) contribute \(O(\log t)\); the paired tail
\(\gamma>2t\) is \(O(t/\gamma^2)\) per zero and sums to \(O(\log t)\).
On \([t/2,3t/2]\), the \(K_1(t+\gamma)\) terms are \(O(1/t)\) each and
also sum to \(O(\log t)\). The only remaining term is
\(\int_{t/2}^{3t/2}K_1(t-v)\,dN(v)\). Writing \(N=M+E\), integration by
parts bounds the error contribution by \(O(\log t)\), since
\(E(v)=O(\log t)\) there and \(K_1'\in L^1\). In the main term, the
constant \(M'(t)\)
integrates to zero by oddness on the symmetric interval. Since
\(M''(v)=O(1/t)\) on this interval, the residual integral is \(O(1)\).
The bounded-\(t\) range is controlled by local convergence and the positive
lower bound on \(r\). This yields the claimed
\(\partial_t\log|D_a(x+it)|=O_{a,I}(\log(2+|t|))\).
Integrating over \([t,t+v]\), \(|v|\le1\), and applying the real-shift
comparison gives the source's polynomial ratio bound
\(C(1+|t|)^{C'|v|}\).

This verifies the stated reductions assuming the standard canonical product
for \(\xi\) and the Riemann–von Mangoldt error term.

## Zetral relation and next investigation

This is relevant to the alternative-criteria and spectral-correspondence
portfolio, but its step-space is distinct from the Sonine completion and
theta-pencil in Campaign XCV. It provides neither an operator nor positivity
for the Xi zero set. The next Zetral investigation returns to HP-03.36's
admissible weighted-evaluation embedding. The finite-jet rank consequence
above remains conditional on \(V=J\).

Source: https://hub.valency.io/works/W_sgbgvzbx, Theorem 1.1, Lemmas 2.1,
3.1, 3.2, 4.1, Proposition 4.2, and Lemma 5.1, viewed 2026-11-30. The
manual audit is not formal verification or independent human review. No
numerical computation or novelty claim was made.
