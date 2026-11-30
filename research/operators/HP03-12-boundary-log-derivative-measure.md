# HP-03.12 — Theta boundary values specify the real-zero divisor

Date: 2026-11-29. Status: exact distributional identity; an analytic
specification of the real-zero divisor, not a zero-independent or complete
Hilbert–Pólya construction.

## Question

Can the positive measure required by the HP-03.9 kernel equation be specified
from the theta Mellin transform without explicitly enumerating its real
zeros, and does that remove the construction's dependence on zero data?

## Boundary-value identity

Write Hedenmalm's theta transform as

    Xi(z)=integral_R exp(i z x) w(x) dx,
    w(x)=Theta_00(i exp(2x)).

For `epsilon>0` such that `Xi` has no zero above the support of the test
function, define a distribution on the real axis by

    <nu_epsilon, f>
       = -(1/pi) integral_R f(x) Im(Xi'(x+i epsilon)/Xi(x+i epsilon)) dx,

for compactly supported smooth `f`. For each such test, all sufficiently
small heights are admissible: zeros are isolated, so nonreal zeros cannot
accumulate onto a compact segment of the real axis. Then as
`epsilon -> 0+`,

    nu_epsilon -> nu_R = sum_{gamma in R: Xi(gamma)=0}
                                  m_gamma delta_gamma

in the distribution topology.

To check the sign and mass, near a real zero `gamma` of order `m`, factor
`Xi(z)=(z-gamma)^m a(z)` with `a` holomorphic and nonvanishing. The singular
part of the logarithmic derivative is `m/(z-gamma)`, and

    -(1/pi) Im(m/(x-gamma+i epsilon))
       = (m/pi) epsilon/((x-gamma)^2+epsilon^2)
       -> m delta_gamma.

The remaining logarithmic derivative is locally bounded with real boundary
values on the real axis, so contributes zero in the limit. Real zeros in a
compact interval are finite, which proves the formula locally. The
Riemann–von Mangoldt count makes `nu_R` a tempered positive measure globally.

This defines the measure from `Xi` and therefore from the theta integral,
without supplying a list of ordinates. It also shows exactly what the recipe
means: it extracts the real-zero divisor, with multiplicities. Nonreal zeros
contribute no real-axis atoms. Thus this construction does not recover
off-line zeros if RH is false.

## Effect on the symmetrizer form

With `nu_R` specified by this boundary limit, the HP-03.11 sampling form can
be written without an explicit zero list as

    q(Dg,Dh) = integral_R <g,w exp(i xi .)>
                        conjugate(<h,w exp(i xi .)>) d nu_R(xi).

The boundary formula makes this an analytic theta-side definition, but does
not change its value or domain: it is precisely the multiplicity-weighted
real-zero form already shown densely defined and closable in HP-03.11. The
measure is singular and atomic; it is not an absolutely continuous
prime-side density. At finite `epsilon`, `nu_epsilon` need not be positive:
positivity belongs to the distributional boundary limit, not to an arbitrary
smoothed approximation.

The resulting quotient still annihilates every source eigenfunction from a
nonreal zero and every eigenfunction at a multiple real zero. Its definition
uses no *enumerated* zeros, but it is divisor-dependent in substance and
does not establish injectivity, RH, completeness, or an independent operator.
This is a representation change and an exact positive-measure identity, not
a new Hilbert–Pólya model.

## Falsification and prior-art check

- The local factor calculation verifies positivity and the multiplicity
  weight; reversing the sign in front of `Im` would produce a negative
  measure.
- The limit includes only real zeros. A hypothetical nonreal zero has no
  singularity on the real boundary and is omitted, matching the nullspace
  found in HP-03.11.
- The continuum of `epsilon`-regularized densities is not itself a positive
  family, so replacing the boundary limit by a finite smoothing scale does
  not give a positive certificate.
- Hedenmalm, arXiv:2606.17494v1 §§2.2–4.2, supplies the theta Mellin
  transform and the unresolved sesquilinear realization. Zetral B5-07
  already identifies the RH-conditional Clark measure with the Xi
  zero-divisor measure. The present identity is the standard local
  logarithmic-derivative boundary formula applied to the real divisor; no
  novelty claim or independent operator is made.

This is a direct distributional derivation from local factorization. The
global temperedness statement imports the Riemann–von Mangoldt bound. No
numerical computation, Lean formalization, or independent human review was
performed.

## References

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1 (2026), <https://arxiv.org/abs/2606.17494>.
- E. C. Titchmarsh, *The Theory of the Riemann Zeta-Function*, 2nd ed.,
  Chapter 9 (Riemann–von Mangoldt zero-counting formula).
- Zetral, `research/operators/HP03-11-closable-all-real-zero-form.md`.
- Zetral, `research/operators/B5-07-clark-model-for-normalized-limit.md`.
