# HP-95.240 — Quantitative decay rate for paired high-frequency soft modes

Date: 2026-12-05. Status: analytic refinement of HP-95.239; it gives an
explicit asymptotic rate for the existing approximate-kernel sequence, not a
closed-range or target-range conclusion.

## Question

Can the weakly null unit sequence from HP-95.239 be given an explicit decay
rate under the full paired map, rather than using compactness for its first
component?

## Result

Fix \(L>0\) and a nonzero \(\phi\in C_c^\infty(0,\infty)\). Use the same Fourier
convention as HP-95.213–.219, and set

\[
 f_T(x)=\phi(x)e^{iTx},\qquad
 N_T=\|f_T\|_{H^1},\qquad u_T=f_T/N_T.
\]

Then \(N_T/T\to\|\phi\|_2\). If
\(|\zeta(1/2+i\tau)|\le C(1+|\tau|)^{3/8}\), as used in HP-95.213/.216,
the first channel satisfies

\[
 \|T_Lu_T\|_{L^2(0,2L)}=O_{\phi,L}(T^{-5/8}).
\]

Indeed, \(\widehat f_T(\tau)=\widehat\phi(\tau-T)\). By Plancherel and restriction
contraction,

\[
 \|T_Lu_T\|_2
 \le \frac{C}{N_T}
 \left(\int_\mathbb R(1+|\tau|)^{3/4}
       |\widehat\phi(\tau-T)|^2\,d\tau\right)^{1/2}.
\]

Writing \(\xi=\tau-T\), the elementary inequality
\(1+|T+\xi|\le(1+T)(1+|\xi|)\) bounds the integral by
\((1+T)^{3/4}\int(1+|\xi|)^{3/4}|\widehat\phi(\xi)|^2d\xi\), which is finite
because \(\widehat\phi\) is Schwartz. Division by \(N_T\asymp T\) gives
the stated rate. The second channel obeys

\[
 \|\Pi_+J_L\widehat u_T\|_2\le\|\widehat u_T\|_2
 =\sqrt{2\pi}\,\|u_T\|_2=O_\phi(T^{-1}),
\]
since \(N_T\asymp T\) and \(\|f_T\|_2=\|\phi\|_2\). Consequently
\(\|A_Lu_T\|=O_{\phi,L}(T^{-5/8})\) in the direct-sum norm.

More generally, if the multiplier satisfies \(|Z(\tau)|\le C(1+|\tau|)^\beta\)
for some \(0\le\beta<1\), the same argument gives first-channel
\(O(T^{\beta-1})\). This dependence makes explicit which growth input
controls the rate.

## Verification and limitations

The proof uses the stated pointwise multiplier bound, Fourier modulation,
Schwartz decay, Plancherel, and the Hardy projection contraction. The
normalization is \(N_T/T\to\|\phi\|_2>0\); Fourier convention constants are
absorbed in \(O_{\phi,L}(\cdot)\). This is an analytic rate, not a numerical
experiment or machine-checked proof. It does not decide whether
\(\operatorname{dist}(u_T,\ker A_L)\) stays positive, whether the range is
closed, or whether the specific target lies in the range. No self-adjoint
operator, spectral correspondence, or RH result follows. The zeta growth
estimate is an imported classical bound, not re-proved here.

## Reproduction

No computation is needed. The argument is independent of the finite LXXV
certificate and uses no zero ordinates. It refines only HP-95.239's first
output estimate; its second-output estimate is unchanged.
