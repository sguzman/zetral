# P09 — Relative Prime–Weil pencil and moving-block Schur transfer: audit

Date: 2026-11-29. Scope: Campaigns XCIII–XCIV and HP-01/HP-02. Source comparison uses Shi, arXiv:2609.04908v12, especially §§4.9, 5.2–5.3, 6. This is a negative transfer audit and a record of sufficient conditions; it is not a Prime–Weil spectral-transfer theorem.

## 1. The original relative-metric target

Shi's finite zero-side reconstruction diagonalizes the reference metric by congruence. In the contrast basis \(r(\pm\gamma_k)\), the diagonal weights are
\[
\omega_{k,N,L}=\frac4L\sin^2(L\gamma_k/2)
          \bigl(R'_{N,L}(\gamma_k)\bigr)^2>0,
\]
with multiplicity factor \(m_k\). The relevant scale-invariant target is
\[
\sup_{|z|\le R}
\left\|G_0^{-1/2}(\Delta K-z\Delta G)G_0^{-1/2}\right\|\to0.
\]
Fixed signed-point tail matrix elements of size
\(L^{-1}\sum_{j>N}m_j/\gamma_j^4\) do not imply this target: whitening divides by the square roots of \(\omega_k\omega_l\), and these can be small near either sine resonances or small interpolation derivatives.

The elementary matrix illustration \(G_n=\operatorname{diag}(1,\epsilon_n)\),
\(A_n=\operatorname{diag}(0,\sqrt{\epsilon_n})\) has
\(\|A_n\|\to0\) but
\(\|G_n^{-1/2}A_nG_n^{-1/2}\|=\epsilon_n^{-1/2}\to\infty\).
This falsifies the generic inference from absolute perturbation convergence to relative convergence in a degenerating metric. It is not a Prime–Weil matrix or a zeta counterexample.

## 2. Resonance avoidance helps one factor only

For a finite frequency family \(\gamma_1,\ldots,\gamma_N\) with
\(\gamma_k\geq\gamma_*>0\), period counting gives
\[
\frac1T\operatorname{meas}\{L\in[T,2T]:
|\sin(L\gamma_k/2)|<\delta\}
\leq C(1+(\gamma_*T)^{-1})\delta.
\]
A union bound and \(\delta\asymp[N(1+(\gamma_*T)^{-1})]^{-1}\) show that some \(L\) avoids all \(N\) sine resonances at that scale. This selected \(L\) depends on the finite ordinate set and loses order \(N^{-1}\). The sine-square average for one fixed frequency is also bounded below when \(\gamma_*T\geq4\).

Neither statement controls \(R'_{N,L}(\gamma_k)\). The exact product formula contains
\[
\prod_{\ell\ne k}(\gamma_k^2-\gamma_\ell^2).
\]
For an abstract close pair \(\gamma_2=\gamma_1+\varepsilon\), with the remaining denominator factors nonzero, \(R'_{2,L}(\gamma_1)=O(\varepsilon)\) and \(\omega_{1,2,L}=O(\varepsilon^2)\). Therefore a lower bound for the interpolation derivative cannot follow from a coarse \(T\log T\) count and a lower bound on frequencies alone. This is an abstract sequence countermodel, not a claim about actual zeta gaps.

## 3. What the RH-conditional fixed-low results do establish

The random-offset schedule \(L_N=N^2+U\), with one \(U\) uniform on \([0,1]\), gives almost surely
\[
\min_{k\leq N}|\sin(L_N\gamma_k/2)|\geq N^{-3}
\]
eventually, by a summable union-bound/Borel–Cantelli argument. Under the source's RH decomposition and the Riemann–von Mangoldt count, the exact interpolation product then forces each fixed metric weight \(\omega_{k,N,L_N}\) to grow superexponentially on the \(N\log N\) scale. The quantifiers are fixed-index: constants may depend on \(k\); this does not control indices that move with \(N\). The random offset is a probability-one existence result, not an explicit computable deterministic choice.

Combining this with the source's fixed-pair fourth-power tail estimate gives vanishing of each fixed low corner of the whitened \(\Delta G\) block. The full fixed-low pencil corner, including the scalar shift \(\epsilon I\) and \(\Delta K\), is also controlled in HP-02.4 using the cancellation \(\epsilon\|e\|^2=O(N/L_N)\). These are manual, RH-conditional derivations in the zero-side contrast basis. That basis depends on the unknown zero ordinates; it is only an analysis device, not an arithmetic-independent construction.

## 4. Exact Schur criterion and missing moving-block hypotheses

For a block pencil
\[
A_N(z)=
\begin{pmatrix}
D_L-zI+E_{LL}&E_{LH}\\
E_{HL}&D_H-zI+E_{HH}
\end{pmatrix},
\]
when \(H(z)=D_H-zI+E_{HH}\) is invertible,
\[
\det A_N(z)=\det H(z)\det\!\left(
D_L-zI+E_{LL}-E_{LH}H(z)^{-1}E_{HL}
\right).
\]
Thus fixed low eigenvalue transfer needs both low-corner convergence and vanishing weighted Schur correction. HP-02.1 gives a \(2\times2\) Hermitian countermodel where the low diagonal perturbation is zero and the high inverse is uniformly bounded, but the coupling correction tends to one and the low eigenvalue moves from \(1\) to \(0\).

HP-02.5 gives a sufficient weighted moving-block condition. In the positive-tail comparison basis, Cauchy–Schwarz reduces the moving low/high contribution to two weighted sums
\[
T_1(N,m)=b_N\sum_{\ell>m,\pm}\frac1{g_\ell|\gamma_\ell|},
\qquad
T_2(N,m)=\sum_{\ell>m,\pm}|\gamma_\ell|a_\ell,
\]
alongside a weighted high-block perturbation bound
\[
\sup_{z\in K}\|W^{-1/2}E_{QQ}(z)W^{-1/2}\|
<1-R/G_m
\]
and weighted off-diagonal coupling control. These are sufficient targets, not established estimates. The source's fixed-pair bounds provide no uniform control of \(T_1,T_2\) or the high-block whitened norm as the index moves. The close-pair model shows why count growth and sine avoidance alone cannot fill that gap.

## 5. Publication and research disposition

There is no Prime–Weil spectral-transfer theorem in Campaign XCIV. The useful publishable mathematical content, if desired, is an expository note on (i) the relative-metric obstruction, (ii) the exact Schur criterion, and (iii) the abstract coupling countermodel. But these are standard finite-dimensional ideas and generic examples, with substantial overlap with Shi's own stated open problem. A standalone research paper would risk overstating a negative result. Keep P09 as an internal audit/appendix to the larger Zetral methods narrative, not as a new spectral theorem.

The next genuine progress would require a zeta-specific, moving-index, arithmetic-side estimate for the whitened high block and low/high coupling, or a basis-invariant replacement avoiding the small interpolation derivatives. No RH-independent construction, zero-independent Hilbert–Pólya operator, actual close zeta pair, RH proof, numerical computation, Lean proof, independent human review, or novelty claim is established.
