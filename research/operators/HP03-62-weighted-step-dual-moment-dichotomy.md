# HP-03.62.57 — Root-moment dichotomy in a weighted theta-test dual

Date: 2026-12-01. Status: extends the finite-moment obstruction to every
continuous Hilbert-valued functional on one double-exponential Frechet step.
The flat branch is exactly local annihilation of the translates available in
that step; global spectral synthesis remains open.

## Question

Does the root-moment obstruction survive for non-tempered features when their
pairings are defined continuously on a fixed theta-adapted test space, rather
than by an absolutely integrable feature map?

## Test step and statement

For a real number a with 0<a<pi, let
\[
 \mathcal T_a=\{\varphi\in C^\infty(\mathbb R):
    p_{a,k}(\varphi):=\sup_x e^{a e^{2|x|}}|\varphi^{(k)}(x)|<\infty
    \text{ for every }k\}.
\]
This is the Frechet step used in HP-03.62.34. Both w and every real-root
solution u_alpha belong to \(\mathcal T_a\). Let
\(T:\mathcal T_a\to\mathcal H\) be a continuous linear map into a Hilbert
space. Define its distributional derivatives, moments and root images by
\[
 M_k=\langle T^{(k)},w\rangle,\qquad
 v_\alpha^{(k)}=\langle T^{(k)},u_\alpha\rangle,
 \qquad T^{(k)}(\varphi)=(-1)^kT(\varphi^{(k)}).
\]
Then:

1. If j is the least index with M_j nonzero,
   \[
    \alpha^{j+1}v_\alpha^{(0)}\longrightarrow(-i)^{j+1}M_j
   \]
   in \(\mathcal H\) along positive real Xi roots. Therefore distinct high
   positive-root images are not orthogonal.
2. If every M_k is zero, then
   \[
    \|v_\alpha^{(0)}\|=O_N(\alpha^{-N})
   \]
   for each fixed N. Moreover
   \(G(z)=\langle T,w(\cdot-z)\rangle\) is holomorphic on
   \[
    D_a=\{u+iv: |v|<\pi/4,\ \pi e^{-2|u|}\cos(2v)>a\},
   \]
   and vanishes identically there. Equivalently, T annihilates every real
   translate (w(\cdot-t)\) that belongs to this connected parameter domain.

Since a is positive, D_a has bounded real projection. This theorem therefore
does not imply global Fourier support for a general non-tempered functional
on \(\mathcal T_a\). It supplies the exact local spectral-synthesis
formulation in that topology.

## Key weighted convergence lemma

For (f\in\mathcal S\) whose Fourier transform vanishes at (-\alpha), set
\[
 S_\alpha f(x)=e^{-i\alpha x}\int_{-\infty}^x e^{i\alpha y}f(y)\,dy.
\]
The zero Fourier value supplies the alternative upper-tail formula. Since

\[
 u_\alpha=S_\alpha w,\qquad
 u_\alpha^{(k)}=S_\alpha(w^{(k)}),
\]
and (widehat{w^{(k)}}(-\alpha)=0), evenness of 
\(|w^{(k)}|\) gives
\[
 |u_\alpha^{(k)}(x)|\le U_k(x):=
      \int_{|x|}^\infty |w^{(k)}(y)|\,dy.
\]
Theta tail differentiation yields, for fixed k,
\[
 U_k(x)\le C_k\exp\!\left((\tfrac52+2k)|x|-\pi e^{2|x|}\right).
\]
Thus (e^{a e^{2|x|}}U_k(x)\to0) at both ends for each (a<\pi),
uniformly in the root parameter. At every fixed x, Riemann–Lebesgue applied
to the truncated (L^1) function (1_{(-\infty,x]}w^{(k)}) gives
\(u_\alpha^{(k)}(x)\to0\). The next derivative is uniformly bounded on
compact x-intervals by (U_{k+1}\), so these functions are equicontinuous;
pointwise convergence is therefore uniform on compact intervals. Splitting
the weighted supremum into a compact interval and its two tails proves
\[
 u_\alpha^{(k)}\longrightarrow0\quad\text{in }\mathcal T_a
 \quad\text{for every fixed }k.
\]
The exact root ODE identity
\[
 \alpha u_\alpha+iw=i u_\alpha'
\]
then gives the key limit
\[
 \alpha u_\alpha\longrightarrow-iw\quad\text{in }\mathcal T_a.
\]

## Moment recurrence

Pair (u_\alpha'+i\alpha u_\alpha=w) against (T^{(k)}). Continuity of
distributional differentiation on \(\mathcal T_a\) gives
\[
 i\alpha v_\alpha^{(k)}-v_\alpha^{(k+1)}=M_k.
\]
The weighted convergence lemma implies
\[
 \alpha v_\alpha^{(k)}\longrightarrow-iM_k
\]
in \(\mathcal H\). If (M_0=\cdots=M_{j-1}=0\), the recurrence gives
\(v_\alpha^{(0)}=(-i/\alpha)^jv_\alpha^{(j)}\), proving alternative 1.
If every moment vanishes, (v_\alpha^{(0)}=(-i/\alpha)^Nv_\alpha^{(N)}\).
For fixed N, the uniform \(\mathcal T_a\) bound on (u_\alpha\) and
continuity of (T^{(N)}\) make (v_\alpha^{(N)}\) uniformly bounded,
proving the superalgebraic estimate.

## Flat branch in the admissible shift domain

For (z=u+iv\in D_a), the positive theta series and inversion imply that
(w(\cdot-z)\in\mathcal T_a\) and depends holomorphically on z in that
Frechet topology. Thus G is holomorphic on (D_a), a connected open set
containing zero. Its derivatives at zero are
\[
 G^{(k)}(0)=(-1)^k\langle T,w^{(k)}\rangle=M_k.
\]
If all moments vanish, the identity theorem gives (G=0\) on all of (D_a).
For real shifts this domain is precisely
\[
 |t|<\tfrac12\log(\pi/a).
\]
Conversely, annihilating these real translates on an interval around zero
implies all moments vanish by differentiation. Hence the flat-moment
nullspace is exactly the annihilator of the translate family available in
the fixed step. Extending this local statement to a global divisor-support
classification is the remaining synthesis question.

## Scope and verification

- The theorem includes pointwise features with growth below the step rate
  when they define continuous functionals, but it also covers abstract
  non-tempered elements of \(\mathcal T_a'\).
- It does not assert that every such functional has a pointwise feature
  representative or that the root images are faithful.
- The flat branch may contain divisor-supported tempered examples; whether
  it contains additional non-tempered solutions is unresolved.
- Positivity, domain density, closability and self-adjoint spectral
  correspondence remain separate conditions.
- The weighted convergence proof is analytic and uniform in root parameter;
  no numerical computation, Lean formalization, human review or novelty claim
  is asserted.

Inputs: HP-03.62.22, .29–.34 and .56; theta tail asymptotics and
Riemann–Lebesgue. This proof explicitly uses the fixed-step topology and does
not assume translation invariance of \(\mathcal T_a\).
