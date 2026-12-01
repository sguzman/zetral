# HP-03.62.49 — An oscillatory unbounded-shift average still misses the predual

Date: 2026-12-01. Status: explicit finite signed measure tested by steepest
descent; it has an entire quotient and fails every double-exponential test
step. This falsifies one natural cancellation attempt only.

## Question

Can oscillation in an unbounded signed real-shift measure cancel the slow
tail from HP-03.62.48 strongly enough that its theta convolution belongs to
the predual test space?

## Candidate and exact transform

Take the finite real signed measure
\[
  d\mu(t)=\mathbf 1_{[0,\infty)}(t)e^{-e^{2t}}\cos(e^{2t})\,dt.
\]
It has unbounded support, infinite sign changes, and all absolute
exponential moments. Its bilateral Laplace transform is entire; the change
of variables \(y=e^{2t}\) gives
\[
  G(\lambda)=\int e^{\lambda t}\,d\mu(t)
   =\frac12\int_1^\infty y^{\lambda/2-1}e^{-y}\cos y\,dy.
\]
On the imaginary axis \(G\) is bounded by the total variation
\(\|\mu\|_{\mathrm{TV}}\), as expected for a finite measure. Define
\(\phi=w*\mu\), with the theta kernel from
HP-03.62.30.

## Asymptotic falsification

The exact positive-tail theta series is
\[
 w(u)=\pi e^{9u/2}\sum_{n\ge1} n^2
       (2\pi n^2-3e^{-2u})e^{-\pi n^2e^{2u}}.
\]
For \(x\to+\infty\), set \(A=\pi e^{2x}\), and in the convolution set
\(y=e^{2t}\). Termwise substitution gives the exact expression
\[
 \phi(x)=\frac{\pi}{2}e^{9x/2}\sum_{n\ge1}n^2\int_1^\infty
   (2\pi n^2-3e^{-2x}y)y^{-13/4}
   e^{-y-\pi n^2e^{2x}/y}\cos y\,dy.
\]
The \(n=1\) term splits into a leading integral
\[
 \pi^2e^{9x/2}\int_1^\infty y^{-13/4}e^{-A/y}e^{-y}\cos y\,dy
\]
and a correction with coefficient \(-3\pi e^{5x/2}/2\) and power
\(y^{-9/4}\). Extending either lower endpoint to zero has error
\(O(e^{O(x)}e^{-A})\). Using
\[
 \int_0^\infty y^{\nu-1}e^{-py-A/y}\,dy
   =2(A/p)^{\nu/2}K_\nu(2\sqrt{Ap})
\]
with \(\nu=-9/4\), \(p=1-i\), the leading integral is the real part
of the resulting \(K_{-9/4}\) expression. The correction uses
\(\nu=-5/4\). The standard large-argument expansion of \(K_\nu\) in
\(|\arg(2\sqrt{Ap})|=\pi/8\) makes the correction smaller than the leading
term by \(O(e^{-x})\), and gives
\[
 \phi(x)=C_0 e^{7x/4}e^{-c e^x}
       \left[\cos(d e^x-7\pi/32)+O(e^{-x})\right]
       +O(e^{O(x)}e^{-4\sqrt\pi e^x}),
\]
where \(C_0=\pi^{9/8}2^{7/16}>0\),
\[
 c=2\sqrt\pi\,2^{1/4}\cos(\pi/8),\qquad
 d=2\sqrt\pi\,2^{1/4}\sin(\pi/8).
\]
For \(n\ge2\), take absolute values and use the same Bessel integral with
real \(p=1\) and orders \(-9/4\) and \(-5/4\). Its large-argument bound
gives a polynomial factor times \(e^{-2n\sqrt\pi e^x}\); summing over
\(n\ge2\) gives the displayed \(O(e^{O(x)}e^{-4\sqrt\pi e^x})\) error.
Since \(d e^x-7\pi/32\) increases
continuously without bound, there is a sequence \(x_j\to\infty\) along
which the cosine tends to one. Along it,
\[
  |\phi(x_j)|\ge c_1 e^{7x_j/4}e^{-c e^{x_j}}
\]
for some \(c_1>0\) and all sufficiently large \(j\). For every \(a>0\),
\(e^{a e^{2x_j}}|\phi(x_j)|\to\infty\); thus \(\phi\notin T_a\) for
every \(a>0\), and \(\phi\notin T_\theta\).

## Interpretation and limits

- This is a genuine oscillatory finite signed measure with entire quotient,
  so the positive-measure obstruction is not the only reason this natural
  unbounded-average construction fails.
- Oscillation changes the tail scale to \(e^{-c e^x}\), but that is still
  much slower than every required \(e^{-a e^{2x}}\) test-space tail.
- This asymptotic does not rule out specially designed cancellation, more
  rapid phase, complex measures, or zero-jet quotients not represented by
  measures. No general theorem is inferred from one candidate.
- No spectral synthesis, positivity, Hilbert metric, self-adjoint operator,
  or RH implication follows.

The calculation is analytic and manual. It uses the explicit theta series
and the integral representation and large-argument expansion for \(K_\nu\)
in the NIST [DLMF integral identity](https://dlmf.nist.gov/10.32.E10) and
[large-argument expansion](https://dlmf.nist.gov/10.40.E2). No numerical
evidence, formalization, independent human review, or novelty claim is made.
The theta formula is Hedenmalm,
[arXiv:2606.17494](https://arxiv.org/abs/2606.17494), Eq. (1.2.3), also
reproduced in HP-03.62.30.
