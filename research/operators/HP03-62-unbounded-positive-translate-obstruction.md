# HP-03.62.48 — Unbounded positive translate averages miss the predual test space

Date: 2026-12-01. Status: proved for positive measures and for real signed
measures that are eventually one-signed on an unbounded tail; oscillatory
signed or complex cancellation remains open.

## Question

Can an unbounded positive average of real translates of the theta kernel
produce a predual element of the double-exponential test space and thereby
provide quotients beyond compactly supported averages?

## Result

Let \(w(x)>0\) be the theta kernel with two-tail asymptotic
\[
  \log w(x)=-\pi e^{2|x|}+O(|x|)\quad(|x|\to\infty),
\]
and let \(\mu\) be a nonzero finite positive Borel measure on \(\mathbb R\)
whose support is unbounded above. Define
\[
  \phi(x)=\int_{\mathbb R}w(x-t)\,d\mu(t).
\]
Then \(\phi\notin T_a\) for every \(a>0\); hence \(\phi\notin
T_\theta=\operatorname{indlim}_{a\downarrow0}T_a\). By symmetry, the same
holds if the support is unbounded below. In particular, a positive measure
with unbounded support cannot extend the compact-shift construction to a
predual element, even if the measure has all exponential moments and its
Laplace transform is entire.

## Proof

Fix any \(a>0\). Since the support is unbounded above, choose a bounded
interval \(I=[s-\eta,s+\eta]\) with \(\mu(I)>0\) and with \(s\) so large
that \(\pi e^{-2(s-\eta)}<a/2\). The theta asymptotic is uniform for
\(t\in I\), because \(I\) is bounded. Thus for sufficiently large \(x\),
\[
  \inf_{t\in I}w(x-t)\ge \exp\!\left(-\frac{3a}{4}e^{2x}\right).
\]
Positivity prevents cancellation, so
\[
  \phi(x)\ge\mu(I)\exp\!\left(-\frac{3a}{4}e^{2x}\right).
\]
It follows that
\[
  e^{a e^{2x}}\phi(x)\ge\mu(I)\exp\!\left(\frac{a}{4}e^{2x}\right)
  \longrightarrow\infty.
\]
This contradicts the zeroth-seminorm bound required for \(T_a\). Since
\(a>0\) was arbitrary, \(\phi\) belongs to no step. Reflecting \(x,t\)
proves the negative-tail case.

## Extension to eventually one-signed real measures

The conclusion also holds for a finite real signed measure whose restriction
to \([R,\infty)\) is positive and has unbounded support. Fix \(a>0\), and
choose a positive-mass interval \(I=[s-\eta,s+\eta]\subset[R,\infty)\) so
far out that its theta decay coefficient is less than both \(a/2\) and half
the decay coefficient for shifts bounded above by \(R\). The contribution
from \(I\) is positive and is bounded below by
\(m_I\exp(-c_Ie^{2x})\) for some \(c_I<a/2\). The entire part of the signed
measure supported in \(( -\infty,R)\) has finite total variation; the
two-tail theta bound gives its convolution absolute value at most
\(C\exp(-c_Re^{2x})\), where \(c_R>c_I\). All remaining tail contributions
are nonnegative. Hence the positive interval dominates the possibly
negative remainder for large \(x\), and the same weighted-seminorm
contradiction follows. Reflection gives the corresponding eventually
one-signed negative-tail result. No conclusion follows when both signs
continue arbitrarily far out and can oscillate.

## Falsification and scope

- Compactly supported positive measures are not covered by the obstruction;
  they remain in a sufficiently weak weighted step, as in HP-03.62.41.
- The one-signed-tail hypothesis is essential to the extension above.
  Measures with both signs continuing arbitrarily far out, and complex
  measures, can potentially cancel their tail contributions; no conclusion
  is claimed for them.
- This rules out one natural attempt to create non-finite-type quotients by
  averaging over unbounded real shifts. It does not rule out all elements of
  the predual zero-jet annihilator outside the established multiplier
  classes, nor does it prove or disprove spectral synthesis.
- It constructs no Hilbert metric or self-adjoint operator.

The proof uses the theta tail already recorded in
`research/operators/HP03-62-double-exponential-test-space.md`. It is an
analytic manual estimate; no computation, formalization, independent human
review, or novelty claim is made.
