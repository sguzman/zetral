# HP-03.62.48 — Unbounded positive translate averages miss the predual test space

Date: 2026-12-01. Status: proved for positive measures with unbounded support
on either real tail; signed or complex cancellation remains open.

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

## Falsification and scope

- Compactly supported positive measures are not covered by the obstruction;
  they remain in a sufficiently weak weighted step, as in HP-03.62.41.
- Positivity is essential to this proof. Signed or complex measures can
  cancel their tail contributions; no conclusion is claimed for them.
- This rules out one natural attempt to create non-finite-type quotients by
  averaging over unbounded real shifts. It does not rule out all elements of
  the predual zero-jet annihilator outside the established multiplier
  classes, nor does it prove or disprove spectral synthesis.
- It constructs no Hilbert metric or self-adjoint operator.

The proof uses the theta tail already recorded in
`research/operators/HP03-62-double-exponential-test-space.md`. It is an
analytic manual estimate; no computation, formalization, independent human
review, or novelty claim is made.
