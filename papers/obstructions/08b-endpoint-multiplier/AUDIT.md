# P08-B proof and source audit — 2026-11-29

Scope: B1-09, B1-11, B1-12, B1-17, B1-18 and B1-19. This note checks the endpoint multiplier and its exponential type. It does not claim novelty for the Mellin/convolution mechanism.

## Definition and pairing
For fixed \(L>0\), take a real cutoff \(\eta\in C_c^\infty(\mathbb R)\), equal to one on \([0,2L]\), and define
\[
\Delta_h=\sum_p\frac{\log p}{\sqrt p}\eta(h-\log p)\delta_{h-\log p}
-e^{h/2}e^{-v/2}\eta(v)\,dv,\quad h\geq0.
\]
With \(\widehat\Delta_h(\xi)=\int e^{i\xi v}d\Delta_h(v)\), put
\(c_h=\sup_\xi |\widehat\Delta_h(\xi)|/\log(2+|\xi|)\).
For real \(g\in C_c^\infty((0,L))\), \(\phi=g*g\), and
\(\Phi(z)=\int\phi(v)e^{-zv}dv\), Fourier inversion gives
\[
D_\phi(h)=\langle\phi,\Delta_h\rangle,\qquad
|D_\phi(h)|\leq \frac{c_h}{2\pi}\int\log(2+|\xi|)|\widehat g(\xi)|^2d\xi.
\]
Since \(\eta=1\) on the support of \(\phi\), termwise Mellin integration yields
\[
\mathcal L D_\phi(z)=\Phi(z)F(z+1/2)-\frac{\Phi(1/2)}{z-1/2},\quad
F(q)=\sum_p(\log p)p^{-q}.
\]
The prime-zeta Mobius identity is
\(F(q)=\sum_{k\ge1}\mu(k)(-\zeta'/\zeta)(kq)\), initially for \(\Re q>1\).

## Lower type and RH equivalence
The \(k\ge2\) tail is normally convergent in \(\Re q>1/2\); at \(q=1\), the \(k=1\) pole is canceled by the displayed main subtraction. For each zero \(\rho\) with \(\Re\rho>1/2\), choose a sufficiently narrow nonnegative bump \(g\) so that \(\Phi(\rho-1/2)\ne0\). The Mellin transform then has a genuine pole at \(z=\rho-1/2\). Uniform boundedness of \(c_h\) bounds \(D_\phi(h)\) for every fixed profile and makes its Laplace transform holomorphic in \(\Re z>0\), contradiction. Conversely, under RH, the contour shift below gives a uniform bound. Therefore RH iff \(\sup_{h\ge0}c_h<\infty\).

A single off-line zero at \(\beta+i\gamma\) also implies
\[
\limsup_{h\to\infty}h^{-1}\log(1+c_h)\geq \beta-\frac12.
\]
If the limsup were smaller, the pairing bound would force the Mellin transform holomorphic in a half-plane containing the pole.

## Upper exponential type
Let \(\Theta=\sup_\rho\Re\rho\). If \(\Theta<1\), shift the inverse-Mellin contour to \(\Re s=1/2-\sigma\), where \(\Theta<\sigma<1\). Only the prime-zeta pole at \(q=1\) is crossed; its residue is exactly canceled by the continuous main term. The zero-free gap gives a local partial-fraction bound \(|F(\sigma+it)|\ll_{\sigma,\Theta}\log(2+|t|)\), and the shifted smooth Mellin kernel is rapidly decreasing. Hence
\[
c_h\ll_{\sigma,\Theta,\eta}e^{(\sigma-1/2)h}.
\]
Letting \(\sigma\downarrow\Theta\) yields upper type at most \(\Theta-1/2\).

If \(\Theta=1\), the compact cutoff confines contributing primes to a fixed multiplicative interval \(p\asymp e^h\). Chebyshev's bound \(\sum_{p\le x}\log p\ll x\) gives total variation \(\|\Delta_h\|_{\rm TV}\ll_\eta e^{h/2}\), hence \(c_h\ll_\eta e^{h/2}\). This is enough for the upper limsup type \(1/2\); no sharper PNT remainder is required.

Combining lower and upper bounds proves
\[
\limsup_{h\to\infty}\frac{\log(1+c_h)}h=\Theta-\frac12.
\]
No rightmost zero is assumed; the lower estimate is applied to each off-line zero and then the supremum is taken.

## Uniform bound under RH
Assume RH and start from an inverse-Mellin line \(\Re s=-a\), \(0<a<1/4\), after isolating the main pole. Shift to \(\Re s=b\), \(1/8<b<1/6\). The crossed singularities are:
- \(k=1\): simple zeta-zero poles at \(q=1/2+i\gamma\), yielding
\(-\sum_\gamma m_\gamma e^{i\gamma h}\widehat{\widetilde\eta}(i(\xi-\gamma))\);
- \(k=2\): the zeta pole at \(2q=1\), \(q=1/2\), whose q-residue is \(-1/2\), yielding \(-\frac12\widehat{\widetilde\eta}(i\xi)\).
No \(k=2\) zero or \(k\ge3\) singularity is crossed, since \(1/2-b>1/3\) and \(3(1/2-b)>1\). The remaining integral is
\(O_{b,\eta}(e^{-bh}\log(2+|\xi|))\).
The local zero count and Schwartz decay of the cutoff transform bound the zero residue sum by \(C_\eta\log(2+|\xi|)\). Thus \(\sup_h c_h<\infty\) under RH.

Horizontal contour edges are chosen at heights separated from zero ordinates by \(\gg1/\log T\), possible by the local zero count. The local partial-fraction estimate for \(\zeta'/\zeta\) and rapid vertical decay of the cutoff transform make the horizontal integrals vanish.

## Scope and prior art
This is a fixed-cutoff first-prime endpoint multiplier. It does not bound the complete Weil form or imply positivity/coercivity. The Mellin/prime-zeta pole mechanism belongs to the established convolution-criterion tradition, notably Báez-Duarte [2]; no novelty claim is made. The B1-12 uniform RH bound is stronger than the subexponential bound alone and depends on RH. The B1-09 logarithmic-form domain discrepancy remains an explicit limitation for transferring this multiplier bound to the full \(H^{\log}\) Weil form.

## v0.3 complete packet audit (2026-11-29)

Reviewed paper.tex including the new B1-20–22 reconstruction. Primary normalization checked directly against Suzuki arXiv:2611.33001v1, equation (1.2) and Lemma 2.1 (https://arxiv.org/html/2611.33001v1). For real autocorrelation u, the two arithmetic lags give factor -2, the continuous integral is exactly -2J(f), and the diagonal coefficient is -(log(4 pi)+Euler's constant). For h>2L the cross autocorrelation at positive lag x is (g*g)(h-x)/2, hence first-prime coefficient -1. The exponential integral equals 2G_+G_- + exp(-h/2)G_+^2 + exp(h/2)G_-^2; its last term cancels the first-prime continuous main term exactly.

Prime-square cross sum: with A=max(2,exp((h-2L)/2)), B=exp(h/2), partial summation using theta(t)<=Ct gives a bound C(1+log(B/A))<=C(1+L) when B>=A; otherwise the sum is empty. Higher powers are absolutely summable using the uniform autocorrelation bound. For bounded h the finite arithmetic sums and exponential integral are controlled directly.

Continuous term: expansion of the denominator yields a_n=2n+1/2 and multiplier a_n/(a_n^2+xi^2)-1/(a_n+1/2). For a_n<=R the absolute sum is bounded by twice a harmonic sum; for a_n>R use xi^2/a_n^3+1/(2a_n^2). These bounds hold uniformly for truncated series. Near x=0 the smooth even autocorrelation differs from its diagonal by O(x^2), and the exponential subtraction leaves O(x), permitting dominated convergence. Reflection/translation preserve the weighted Fourier norm, so the factor 2 in N(f_h)<=2N(g) is valid even for overlapping packets.

The resulting remainder bound is uniform in separation for the specified equal reflected smooth profiles. It does not establish a bound for arbitrary expanding-support tests, and does not resolve the earlier general logarithmic-domain discrepancy. The converse uses one profile per hypothetical off-line zero, not one universal profile. Suzuki's Theorem 1.3 concerns reproducing-kernel diagonal bounds on locally positive intervals; it is not the same test condition. His Lemma 2.1 already supplies the underlying logarithmic-norm continuous-term control; no novelty claimed for that ingredient. Broader priority search and independent review remain outstanding. This is a manual source/sign/estimate audit, not machine formalization or PDF visual verification.
