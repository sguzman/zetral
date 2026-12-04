# HP-95.196 — Normalized-zero equidistribution rules out the scale-one extension under RH

Date: 2026-12-04. Status: RH-conditional obstruction; no simplicity
assumption.

## Question

Can any canonical self-adjoint extension of Burnol's endpoint Sonine
de Branges space `B(E_1)` have spectrum equal to the set of positive zeta
zero ordinates?

## Endpoint phase

Use the same convention as HP-95.195:

    F_1(z)=E_1(1/2-iz),
    phi_1(x)=-arg F_1(x)  (continuous, up to a constant).

In Burnol's explicit structure function the leading term in brackets is
`1` at `a=1`. The remaining term is the Fourier transform in `log(t)` of
an `L1` function, so the Riemann–Lebesgue lemma gives

    F_1(x)=pi^(-1/4+ix/2) Gamma(1/4-ix/2) [1+o(1)],
    phi_1(x)=theta(x)+o(1),                                  (1)

where `theta(x)=Im log Gamma(1/4+ix/2)-(x/2)log(pi)` is the
Riemann–Siegel phase. Thus extension eigenvalues satisfy
`phi_1(x)=alpha+n*pi`; the leading counting density agrees with zeta,
but (1) alone does not identify the spectra.

## Exact spectral match contradicts a known Fourier mean

Assume RH, and enumerate the positive zero ordinates with multiplicity as
`gamma_n`. If one fixed extension had spectrum exactly equal to the
distinct positive zeta ordinates, then every `gamma_n` (including repeated
copies if a zero is multiple) would satisfy

    phi_1(gamma_n) = alpha (mod pi).

By (1), this would force

    exp(2 i theta(gamma_n)) -> exp(2 i alpha),

and hence its Cesaro mean would converge to the nonzero number
`exp(2 i alpha)`.

Arias de Reyna's absolute theorem on normalized zeta zeros gives instead

    (1/N(T)) sum_(0<gamma<=T) exp(2 i theta(gamma)) -> 0,       (2)

in the RH case. This is his Corollary 3.2 at `kappa=1`; that case follows
from the prime number theorem. Equations (1) and (2) contradict each other.
Therefore, assuming RH, **no** fixed canonical extension of `B(E_1)` has
spectrum equal to the zeta zero set. No simplicity assumption is used: the
mean in (2) counts multiplicity, and repeated ordinates inherit the same
phase condition.

Together with HP-95.195, this rules out exact zero-spectrum equality for
every fixed `0<a<=1`: unconditionally for `a<1`, and conditionally on RH at
`a=1`. It does not rule out varying scales, another de Branges space,
Suzuki's distinct-zero Weil model, or a non-spectral use of the Burnol
kernel. Nor does it prove RH; the RH hypothesis here is an input.

## Literature and verification

- Burnol 2002, Theorem 8, gives the explicit `E_a` formula and absolute
  convergence. At `a=1` its oscillatory correction tends to zero by
  Riemann–Lebesgue.
- Arias de Reyna 2014, Theorem 3.1 and Corollary 3.2 (`kappa=1`), proves
  the zero exponential mean tends to zero without assuming RH; its
  application to real `gamma_n` here is conditional on RH.
- Standard de Branges theory (as summarized by Lagarias, §2) identifies
  extension spectra as fixed phase level sets.
- The contradiction uses only convergence-to-a-constant implying the
  same Cesaro limit. It is independent of numerical zero data.
- This is a source-based conditional argument, not a Lean proof or
  independent human review. No novelty claim is made.

## Backlog record

- **Hypothesis tested:** the scale-one Burnol extension can have all zeta
  ordinates as eigenvalues.
- **Prerequisites:** HP-95.195, Burnol Theorem 8, de Branges phase-spectrum
  theorem, RH, and Arias de Reyna Corollary 3.2.
- **Information gain:** distinguishes matching leading count from exact
  spectral correspondence and closes the fixed-scale endpoint under RH.
- **Design:** derive `phi_1-theta=o(1)`, impose the extension phase
  condition at every ordinate, and contradict the published `kappa=1`
  exponential mean.
- **Acceptance:** exact phase normalization, multiplicity handling, and
  explicit RH dependence.
- **Verification:** check the mean theorem's normalization and counting
  convention; do not remove the RH assumption.

## Sources

- J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier,” *C. R. Acad. Sci. Paris* 335 (2002),
  Theorem 8, <https://arxiv.org/abs/math/0208121>.
- J. Arias de Reyna, “On the distribution (mod 1) of the normalized zeros
  of the Riemann zeta-function,” Theorem 3.1 and Corollary 3.2,
  <https://arxiv.org/abs/1403.7126>.
- J. C. Lagarias, “Hilbert Spaces of Entire Functions and Dirichlet
  L-Functions,” §2, <https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>.
