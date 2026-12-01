# HP-03.62.56 — Root-moment dichotomy for Hilbert-valued tempered distributions

Date: 2026-12-01. Status: distributional extension of the finite-moment
root obstruction, combined with the existing all-moments-zero divisor
classification. It places the HP-03.62.55 fast-phase example in the
tempered-distribution branch despite its supercritical pointwise growth.

## Question

Can canonical conditional pairings with supercritical oscillatory features
evade the root-moment obstruction, or does the obstruction extend from
pointwise regular features to tempered distributions?

## Theorem

Let \(\mathcal H\) be a Hilbert space and let
\(T:\mathcal S(\mathbb R)\to\mathcal H\) be a continuous linear map, viewed
as an \(\mathcal H\)-valued tempered distribution. Let
\[
 w(x)=\Theta_{00}(i e^{2x}),\qquad \Xi=\sqrt{2\pi}\,\mathcal Fw,
\]
and for each real Xi zero alpha let \(u_\alpha\in\mathcal S(\mathbb R)\)
be the Schwartz solution of
\[
 u_\alpha'+i\alpha u_\alpha=w.
\]
Define distributional root vectors and theta moments by
\[
 v_\alpha^{(k)}=\langle T^{(k)},u_\alpha\rangle_{\mathcal H},
 \qquad M_k=\langle T^{(k)},w\rangle_{\mathcal H}.
\]
Then exactly one of the following alternatives holds:

1. There is a least j with \(M_j\ne0\). For positive real Xi roots
   alpha tending to infinity,
   \[
    \alpha^{j+1}v_\alpha\longrightarrow(-i)^{j+1}M_j
       \quad\text{in }\mathcal H.
   \]
   Hence the Gram pairing of any two high distinct positive roots has
   nonzero scaled limit \(\|M_j\|^2\), so the root images cannot be
   pairwise orthogonal.
2. Every \(M_k=0\). For every scalarization of T, the Fourier transform is
   supported on the real Xi-zero divisor.

No pointwise growth bound on a representing function is needed. The theorem
uses the canonical tempered-distribution pairing; it does not cover a
non-tempered functional or an unspecified summation method.

## Schwartz convergence of the root vectors

Use the Fourier convention \(\widehat{f'}(\xi)=i\xi\widehat f(\xi)\). The
root ODE gives
\[
 \widehat{u_\alpha}(\xi)=\frac{\widehat w(\xi)}{i(\xi+\alpha)}.
\]
At \(\xi=-\alpha\), the quotient is smoothly removable because
\(\widehat w(-\alpha)=0\). Therefore
\[
 \alpha\widehat{u_\alpha}(\xi)+i\widehat w(\xi)
       =i\,\frac{\xi\widehat w(\xi)}{\xi+\alpha}.
\]
The right side tends to zero in \(\mathcal S\) as alpha tends to infinity
through Xi roots. To verify every Schwartz seminorm, split frequency into
three regions:

- If \(|\xi|\le\alpha/2\), the denominator and its differentiated powers
  are bounded below by a constant times alpha, giving convergence to zero.
- If \(|\xi|>\alpha/2\) and \(|\xi+\alpha|\ge1\), rapid decay of every
  derivative of \(\widehat w\) controls all polynomially weighted seminorms.
- If \(|\xi+\alpha|<1\), use the removable quotient
  \[
   \frac{\widehat w(\xi)}{\xi+\alpha}
     =\int_0^1\widehat w'(-\alpha+t(\xi+\alpha))\,dt,
  \]
  and rapid decay of the derivatives of \(\widehat w\) near frequency
  \(-\alpha\). Polynomial factors in alpha are dominated by that decay.

Thus \(\alpha u_\alpha\to-iw\) in Schwartz topology. In particular,
\[
 \alpha v_\alpha^{(k)}
   =\langle T^{(k)},\alpha u_\alpha\rangle
   \longrightarrow-iM_k
\]
in \(\mathcal H\) for every fixed k.

## Root-ODE recurrence and finite-moment branch

Pairing the root ODE against \(T^{(k)}\) and using distributional
integration by parts gives
\[
 i\alpha v_\alpha^{(k)}-v_\alpha^{(k+1)}=M_k.
\]
If \(M_0=\cdots=M_{j-1}=0\), this implies
\[
 v_\alpha^{(0)}=(-i/\alpha)^jv_\alpha^{(j)}.
\]
Combining with \(\alpha v_\alpha^{(j)}\to-iM_j\) proves the stated norm
limit. For two positive-root sequences a,b tending to infinity, the scaled
inner products tend to \(\|M_j\|^2>0\). This extends the finite-first-
nonzero-moment obstruction to vector-valued tempered distributions.

## Flat branch and application to the supercritical oscillatory example

If every moment vanishes, the Schwartz-valued theta translate is holomorphic
in \(|\operatorname{Im}z|<\pi/4\). The scalarized convolution has all
derivatives zero at zero and is therefore identically zero in the strip.
Fourier transformation gives \(\Xi\widehat T=0\), weakly in the Hilbert
space, so each scalarized Fourier transform is supported on the real Xi
divisor. This is HP-03.62.30's flat-moment theorem; the present result adds
the finite-moment alternative under the same distributional convention.

For HP-03.62.55, the positive-tail feature is
\(\Phi=Ae^{i\theta}\) with \(A=e^{a e^{2x}}\) and
\(\theta=e^{d e^{3x}}\). Let \(b=A/\theta'\). Then b tends to zero and both
b and b' are integrable on \([1,\infty)\), because their dominant exponent
is \(a e^{2x}-d e^{3x}\). For any Schwartz test function psi, one integration
by parts yields
\[
 \left|\int_1^\infty Ae^{i\theta}\psi\,dx\right|
 \le C\bigl(\|\psi\|_\infty+\|\psi'\|_\infty\bigr).
\]
The compact transition contributes an ordinary integral. Thus Phi defines a
tempered distribution of order at most one. Its pairing with \(u_\alpha\in
\mathcal S\) agrees with the convergent improper integral in HP-03.62.55;
the supercritical pointwise growth therefore does not evade the
distributional dichotomy. In particular, if its first distributional
theta moment is nonzero, the root images are not orthogonal; if all moments
vanish, it is divisor-supported.

## Scope

- The flat branch remains zero-divisor dependent in the sense of Fourier
  support; faithfulness, positivity, closability and spectral correspondence
  are not provided by this classification.
- Conditional integrals count only when they agree with a specified
  continuous distributional functional. A cutoff-dependent value with no
  such extension is outside this theorem.
- This does not classify genuinely non-tempered functionals or arbitrary
  vector-valued summation methods.
- No computation, Lean formalization, independent human review, or novelty
  claim is asserted.

Inputs: HP-03.62.29, .30 and .55; standard Fourier invariance of the Schwartz
space and distributional integration by parts.
