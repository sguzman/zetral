# HP-03.62.77 — Sampling-map bounds under the finite off-line-zero hypothesis

Date: 2026-12-01

## Question

Under Skelly's finite-off-line-zero hypothesis, do the real-zero sampling
upper and lower bounds and the zero-set uniqueness argument used to embed a
local Weil form domain into the proposed global sequence space require RH?

## Sources and assumptions

Primary source audited: Brian M. Skelly, *Localized Weil Operators Across
the Spectral Edge*, November 2026 alphaXiv preprint, §5.1, Lemmas 5.1–5.3.
The calculation below assumes the corrected linear coordinate swap and
Hermitian pairing from HP-03.62.75; it does not verify that preprint's
printed global definitions. Imported analytic inputs are Littlewood's
unconditional shrinking-gap theorem for zeta zero ordinates, the
Riemann–von Mangoldt unit-interval upper bound (Titchmarsh, *The Theory of
the Riemann Zeta-Function*, 2nd ed., Ch. IX), and Beurling's sampling
theorem for Paley–Wiener spaces (see Olevskii–Ulanovskii, arXiv:1106.0576).
The source itself cites these inputs. The finite-off-line-zero hypothesis
is essential in this audit's lower bound and finite exponential-polynomial
argument.

## Independent derivation

Let `Z` denote the distinct zero ordinates in the source's `z` coordinate,
and assume only finitely many are non-real. For fixed `a>0`, let
`u in L2(-a,a)` and write `f(z)=u_hat(z)`. Then `f` is entire of exponential
type at most `a` and belongs to the Paley–Wiener space on the real axis.

### Injectivity

If `f` vanishes on all of `Z`, the number of its zeros in `|z|<=r` is
`O_a(r)` unless `f` is identically zero (Jensen's formula, centered at a
point where `f` does not vanish). Littlewood's unconditional shrinking-gap
theorem supplies at least `c r log log log r` distinct zero ordinates up to
height `r` for all large `r` (in fact its stated gap rate yields a stronger
lower bound). These ordinates give distinct points of `Z`, whether or not
they lie on the critical line. Since `r log log log r` is superlinear, the
only possibility is `f=0`, hence `u=0`. No RH is used.

### Lower sampling bound

Beyond a fixed height, every zero is real by the finite-off-line-zero
hypothesis. For any `D>2a/pi`, Littlewood's maximum-gap estimate is
eventually smaller than `1/D`. Partition each sufficiently high tail into
cells of length `1/D`; every cell contains a real zero ordinate. Selecting
one point from alternating cells gives a separated set with lower uniform
density at least `D/2>a/pi`; reflecting it supplies the negative tail.
Beurling's theorem therefore gives

    sum_(gamma in Lambda) |u_hat(gamma)|^2 >= c_a ||u||_2^2.

The full real-zero sum with multiplicity dominates this sub-sum because
`m_gamma>=1`. Thus

    sum_(gamma in Z intersect R) m_gamma |u_hat(gamma)|^2
      >= c_a ||u||_2^2.

The factor `2` in the density choice is sufficient and the strict threshold
is correct for spectrum `[-a,a]`.

### Upper sampling bound

The unit-interval estimate
`sum_(gamma in [k,k+1]) m_gamma <= C log(2+|k|)` gives

    sum_gamma m_gamma |f(gamma)|^2
      <= C sum_k log(2+|k|) sup_(x in [k,k+1]) |f(x)|^2.

Choose a Schwartz function `phi` with Fourier transform equal to `1` on
`[-a,a]`, so `f=f*phi`. Cauchy–Schwarz yields

    |f(x)|^2 <= ||phi||_1 integral |f(y)|^2 |phi(x-y)| dy.

Rapid decay implies
`sum_k log(2+|k|) sup_[k,k+1]|phi(x-y)| <= C_a log(2+|y|)`.
Consequently the real-zero sum is at most

    C_a integral |u_hat(y)|^2 log(2+|y|) dy.

The finitely many non-real coordinates are bounded by
`|u_hat(zeta)| <= sqrt(2a) exp(a |Im zeta|) ||u||_2`, so they add at most
`C ||u||_2^2`. This verifies boundedness into the weighted `ell2(Z,m)`
space, conditional on the source's identification of the local Weil form
domain with this logarithmic Fourier norm.

### Density of the sampled compact-test span

For `y` orthogonal in the majorant Hilbert product to all samples
`S(C_c^infinity(R))`, fix a test `u` and translate it by real `t`. The
resulting absolutely convergent series

    F(t)=sum_zeta m_zeta conjugate(y(zeta)) u_hat(zeta) exp(i zeta t)

vanishes identically. Its real-frequency portion is a bounded absolutely
convergent trigonometric series. Its non-real portion is a finite
exponential polynomial. If any non-real coefficient were nonzero, the
extreme imaginary exponent, after multiplication by the inverse growth
factor as `t` tends to one end of the real axis, would converge to a nonzero
finite almost-periodic polynomial while the real-frequency portion tends
to zero. A nonzero finite trigonometric polynomial cannot tend to zero at
infinity, contradiction. Thus the off-line coefficients vanish. Varying
`u` so that `u_hat(zeta) != 0` forces each corresponding `y(zeta)=0`.
Uniqueness of coefficients of absolutely convergent trigonometric series
then forces all real coordinates of `y` to vanish. The sampled span is
dense. No RH is used, but finite off-line zeros are used essentially.

## Falsification and disposition

The density threshold, multiplicity weights, support convention, and
finite-exception handling were checked. No internal gap was found in these
sampling and uniqueness steps under the stated hypotheses and corrected
Hermitian form. The result is conditional on named classical inputs and the
source's local form-domain/logarithmic-norm equivalence. It does **not**
verify the subsequent norm equivalence, compression, or spectral
convergence. Without finitely many off-line zeros, the lower sampling set
need not be a critical-line set and the finite exponential-polynomial
separation argument no longer applies.

## Verification status

Manual proof audit; no numerical computation, Lean formalization, independent
human review, novelty claim, or RH conclusion. The inspected Skelly document
is an alphaXiv preprint; its coordinate-form corrections remain unresolved
at source level. Next audit Proposition 5.4's logarithmic form-norm
equivalence and closed range under the corrected pairing.
