# HP-03.62.47 — Compactly supported complex distributions in the translate closure

Date: 2026-12-01. Status: proved as a strip-wide extension of the finite-
measure construction; it is locally covered by the analytic-translation
multiplier result HP-03.62.45 and gives no general synthesis or operator.

## Question

Does the complex-shift averaging result HP-03.62.46 extend from finite
measures to finite-order distributions supported compactly inside the theta
translate holomorphy strip?

## Result

Let \(F(z)=w(.-z)\), locally holomorphic with values in a weighted Frechet
step on \(S=\{z:|\operatorname{Im}z|<\pi/4\}\), as in HP-03.62.34. Let
\(T\) be a finite-order distribution on \(S\) with compact support. Its
action on this Frechet-valued curve is defined locally using a representation
\(T=\sum_{|\alpha|\le m}\partial^\alpha\mu_\alpha\) by compactly supported
finite measures, and a finite partition of unity where needed. Set
\(\Phi_T=T[F]\). Then \(\Phi_T\) belongs to the \(T_\theta\)-closure of
the finite real-translate span of \(w\), and

\[
  L_{\Phi_T}(\lambda)=G_T(\lambda)L_w(\lambda),\qquad
  G_T(\lambda)=\langle T,e^{\lambda z}\rangle.
\]

If \(K=\operatorname{supp}T\), \(R=\max_{z\in K}|z|\), and \(m\) is an
order bound, then

\[
  |G_T(\lambda)|\le C_T(1+|\lambda|)^m e^{R|\lambda|}.
\]

Thus the quotient is entire of exponential type at most \(R\), with the
usual polynomial factor for distribution order.

## Proof

By HP-03.62.46, \(F(z)\) lies in the closed real-translate span for every
\(z\in S\). On compact subsets, the curve is holomorphic in a common
weighted Frechet step after finitely many local real translations. Every
complex derivative \(F^{(j)}(z)\) is in that closed span: its difference
quotients use values \(F(z+h)\) in the same closed subspace and converge in
a local Frechet step. For a holomorphic Frechet-valued map, real-coordinate
derivatives in the distribution pairing are scalar multiples of these
complex derivatives.

Represent the compactly supported order-\(m\) distribution locally as a
finite sum of derivatives of finite measures. Each measure integral of
\(\partial^\alpha F\) is a Frechet-valued integral and is a limit of finite
simple sums whose terms lie in the closed translate span. A finite partition
of unity handles the whole strip; translation by the real centers is
continuous in \(T_\theta\). This proves the closure claim.

The bilateral Laplace functional is continuous on each local weighted step.
The complex-shift identity gives
\(L_{F(z)}(\lambda)=e^{\lambda z}L_w(\lambda)\). Applying the distribution
action and commuting it with this continuous functional yields the
factorization. The exponential-type estimate follows from the order bound
for \(T\) applied to \(z\mapsto e^{\lambda z}\) on a fixed compact
neighborhood of \(K\).

## Falsification, scope, and prior art

- For \(T=\partial_x\delta_{i\epsilon}+\partial_x\delta_{-i\epsilon}\),
  with \(0<\epsilon<\pi/4\), the quotient is
  \(-2\lambda\cos(\epsilon\lambda)\), and the feature is real-valued.
  On \(\lambda=iy\), its magnitude grows like
  \(2|y|\cosh(\epsilon y)\). It cannot be the transform of a compactly
  supported distribution on the real line, whose Paley--Wiener--Schwartz
  bound is polynomial on the imaginary axis.
- The construction does not characterize all entire quotients whose product
  with \(L_w\) is a transform from \(T_\theta\), nor all zero-jet
  annihilators in HP-03.62.39.
- This is not a new local multiplier class: after partitioning compact
  support into disks strictly inside the holomorphy strip, the local
  distribution multipliers satisfy HP-03.62.45's coefficient estimate
  with polynomially weighted geometric-series terms. Explicitly, center a
  support disk at a real point \(u\), write \(v=z-u\), and choose radii
  \(r<\delta\) with \(|v|\le r\) on the localized support and with the
  translate curve holomorphic on a neighborhood of \(|v|\le\delta\). For
  an order-\(m\) localized distribution \(T_u\), its Taylor coefficients
  \(b_n=\langle T_u,v^n\rangle/n!\) obey
  \(|b_n|n!\delta^{-n}\le C(n+1)^m r^{n-m}\delta^{-n}\) for \(n\ge m\).
  The resulting series is summable; the finitely many lower indices are
  harmless. The factor \(e^{u\lambda}\) is just real translation of the
  feature. Thus the strip-wide construction closes a distribution-valued
  formulation gap in HP-03.62.46 but does not enlarge the local multiplier
  class.
- The current [Hedenmalm arXiv record](https://arxiv.org/abs/2606.17494)
  describes the boundary-value pencil and formal pair self-adjointness, not a
  completed Hilbert-space realization. Semenov's [weighted finite-interval
  exponential-system result](https://arxiv.org/abs/2503.18131), current v4
  dated 2026-09-29, concerns hereditary completeness in weighted \(L^2\);
  it does not imply or refute the double-exponential predual criterion here.
  This was a bounded source-scope check, not an exhaustive novelty search.
- No positive metric, self-adjoint operator, complete spectral
  correspondence, or RH implication follows. The proof is manual; no
  numerical computation, Lean formalization, independent human review or
  novelty claim is made.
