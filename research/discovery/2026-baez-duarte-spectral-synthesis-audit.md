# Literature watch — Báez–Duarte step-space spectral synthesis

Date checked: 2026-11-30. Status: partial independent audit of one technical
lemma; the main theorem is not independently verified.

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
quantifiers at the manual derivation level. It does not verify the remaining
spectral-synthesis proof.

## Scope of the audit

The rest of the argument uses a zero-reflection comparison for the completed
zeta function, an \(H^2\)-valued holomorphic family, continuation from large
positive shifts, and a bounded weak limit as the shift decreases to zero.
Those steps still need independent checking, especially the uniform
zero-counting input in the logarithmic derivative estimate, the canonical
product comparisons, and the boundary-to-Hardy passage. The statement
\(V=J\) alone does not identify the codimension of \(V\) with the number of
off-line zero jets: that additionally requires an independent rank/density
analysis of the restricted evaluation map.

## Zetral relation and next investigation

This is relevant to the alternative-criteria and spectral-correspondence
portfolio, but its step-space is distinct from the Sonine completion and
theta-pencil in Campaign XCV. It provides neither an operator nor positivity
for the Xi zero set. The next bounded audit should check the zero-reflection
comparison and the uniform vertical-variation bound in Lemmas 3.1–3.2, then
trace every use of them in the weak-limit synthesis argument. Keep the
codimension claim separate unless its evaluation-map rank is proved.

Source: https://hub.valency.io/works/W_sgbgvzbx, Theorem 1.1 and Lemma 2.1,
viewed 2026-11-30. No computation, Lean formalization, novelty claim, or
external review was performed.
