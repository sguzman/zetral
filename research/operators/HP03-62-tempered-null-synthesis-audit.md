# HP-03.62.190 — Independent audit of tempered-null strong synthesis

Date: 2026-12-04. Status: scoped manual audit; HP-03.62.189 survives the
checks below. This is not independent human review, formal verification, or
a spectral-synthesis result for the full strong dual.

## Audited claim

Let `E=T_theta` continuously embed in the Schwartz space `S`, let
`w in S` have Fourier transform `Xi/sqrt(2 pi)`, and let
`Psi in S'` satisfy `w*Psi=0`. The HP-03.62.189 claim is that the restriction
of `Psi` to `E` is in the strong-dual closure of finite exact zero-jet modes
at real zeros of `Xi`, with no RH or zero-separation assumption.

## Independent check

Choose smooth cutoffs `chi_R(xi)=chi(xi/R)`, where `chi` is one near zero
and compactly supported. In Fourier variables,

    T_R = chi_R widehat(Psi)

is a compactly supported distribution and `T_R -> widehat(Psi)` in the
strong topology of `S'`. Indeed, Fourier transform maps bounded subsets of
`S` to bounded subsets of `S`, and every Schwartz seminorm of
`(1-chi_R) phi` tends to zero uniformly for `phi` in a bounded subset.
The same argument controls the cutoff-derivative terms, since each
derivative contributes a power of `R^(-1)` and is supported where
`|xi|` is comparable to or greater than `R`.

The null equation transforms to `Xi widehat(Psi)=0` (up to the fixed
Fourier normalization). The real restriction of `Xi` is a Schwartz
multiplier, so multiplication is legitimate in `S'`; it commutes with
`chi_R`, giving `Xi T_R=0`. The support
of `T_R` is therefore contained in the real zero set of `Xi`, and its
compact support meets that discrete set in finitely many points. A
distribution supported on finitely many points is a finite sum of delta
derivatives. At a zero of order `m`, multiplication by `Xi` kills exactly
the derivatives of orders `0,...,m-1`; the first nonzero Taylor coefficient
of `Xi` rules out every higher jet. Inverse Fourier transform consequently
gives a finite linear combination of the exact zero-jet modes, with the
correct multiplicities.

Finally, `E -> S` is continuous: for each Schwartz seminorm, the factor
`(1+|x|)^q exp(-a exp(2|x|))` is bounded on every step `T_a`. Thus every
bounded set in `E` maps to a bounded set in `S`. Strong convergence in
`S'` therefore restricts to strong convergence in `E'` directly; no LF
regularity transfer or quantitative zero-spacing estimate is needed for
this step.

## Limits and disposition

The argument is valid for the real support of the Fourier distribution even
if `Xi` has nonreal zeros: those points cannot belong to the support of a
distribution on the real frequency axis. It does not show that an arbitrary
element of `E'` has a Fourier transform in `S'`, or that a smooth
non-tempered theta-null functional is approximable by finite modes. It
proves no predual division theorem, positivity statement, operator
correspondence, or RH result. No flaw was found in the stated tempered
subspace result.

Manual audit; no Lean or numerical computation. The scope is the cutoff,
support, finite-jet, and strong-topology arguments above, not a reproof of
the construction of `E` or the Fourier identity for `w`.
