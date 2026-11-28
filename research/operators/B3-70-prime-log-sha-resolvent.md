# B3-70 — Prime-log resolvent trace weighted by Sha lengths

Date: 2026-11-28. Status: explicit zero-independent operator/measure
construction; no zeta-zero correspondence.

## Question and input

Can the positive summable arithmetic weights extracted in B3-69 be organized
as a natural unbounded self-adjoint prime operator and a zero-independent
Herglotz trace?

Fix source data `D : D7` with `VVle D.R.t B`. Put
\(a_p=\operatorname{vvTerm}(D,p)\ge0\) for each prime. The pinned theorem
`UpperTheory.Top.vvRecord` gives \(\sum_p a_p\le B\). Exact formula and
source scope: [`B3-69`](B3-69-sha-weight-diagonal-operator.md) and its pinned
links.

## Construction and verification

On \(\mathcal H=\ell^2(\mathbb P;\mathbb C)\), define
\[
 (Af)_p=(\log p)f_p,\qquad
 \mathcal D(A)=\{f:\sum_p(\log p)^2|f_p|^2<\infty\}.
\]
This real diagonal multiplication operator is self-adjoint and nonnegative.
Its resolvent is compact: for any nonreal \(z\), the diagonal entries
\((\log p-z)^{-1}\) tend to zero. Let \(T\) be diagonal with entries
\(a_p\). By \(\ell^1\)-summability, \(T\) is positive trace class. It
commutes with \(A\). For \(z\in\mathbb C_+\), set
\[
 M_D(z)=\operatorname{Tr}(T(A-z)^{-1})
      =\sum_p\frac{a_p}{\log p-z}.
\]
The series converges absolutely and locally uniformly since
\(|\log p-z|^{-1}\le1/\operatorname{Im}z\). Directly,
\[
 \operatorname{Im}M_D(z)=\sum_p
 \frac{a_p\operatorname{Im}z}
      {(\log p-\operatorname{Re}z)^2+(\operatorname{Im}z)^2}\ge0.
\]
Thus \(M_D\) is Herglotz. It is the Cauchy transform of the finite positive
measure \(\mu_D=\sum_p a_p\delta_{\log p}\), whose total mass is at most
\(B\). The weighted heat trace also converges for \(\operatorname{Re}s\ge0\):
\[
 \operatorname{Tr}(Te^{-sA})=\sum_p a_p p^{-s}.
\]
For \(\operatorname{Re}s>0\), locally uniform convergence of all
derivatives follows because \((\log p)^k p^{-\sigma}\) is bounded for each
fixed \(k\) and \(\sigma>0\), while \(\sum_p a_p<\infty\). On the positive
real axis, its derivatives alternate in sign, so the trace is completely
monotone there.

## Falsification and limits

This is a genuine zero-independent self-adjoint operator with compact
resolvent, and a positive spectral measure/Herglotz transform derived from
arithmetic data. Its support is \(\log p\), however, and its weights are
Sha-length data. No identity in the audited `HypV`/zero-free theorem path
turns \(M_D\) into the Weyl function \(i\xi'/\xi\), a zero-counting
transform, or a determinant for \(\xi\). Direct identification with the
zero ordinates is false at the level of the displayed eigenvalues. An
explicit-formula bridge would have to add a nontrivial identity and prove its
normalization and convergence; none is presently supplied. This candidate
does not prove RH or provide an HP correspondence. No novelty claim is made;
the construction uses standard diagonal spectral theory.

## Direct comparison with the Weil explicit formula

The primary Suzuki source writes its Weil functional with prime-power terms
\[
 -\sum_{n\ge1}\Lambda(n)n^{-1/2}
   \bigl(u(\log n)+u(-\log n)\bigr)
\]
and an archimedean integral. By contrast, `vvTerm(D,n)` vanishes unless `n`
is prime, so \(M_D\)'s measure is supported only at \(\log p\) and has
Sha-length weights rather than \(\Lambda(p)p^{-1/2}\). The direct
term-by-term identification with the Weil distribution therefore fails:
prime powers \(p^k\) for \(k\ge2\), the reflected negative arguments, and
the archimedean term are absent. A derived transform might still connect the
two objects, but `VVle` supplies no such identity. This falsifies the most
literal explicit-formula match while leaving broader arithmetic transforms
open. Primary source: Suzuki, [*The local Weil explicit formula and related
structures*](https://arxiv.org/abs/2611.33001), §2; the current v1 is dated
2026-11-25. Its canonical-system construction and RH-conditional Weyl
identity are separately summarized in PWPB-03.7–.12.

## Next investigation

The direct Weil-term match has failed by support and coefficient comparison.
Any surviving transform must derive the missing prime-power/reflection/
archimedean contributions and prove convergence. The current `VVle` input
controls only the zeroth weighted sum. Acceptance requires an exact formula
with error terms and independent proof audit, or a precise statement that the
current hypotheses do not imply the needed identity. No archive build was
run.
