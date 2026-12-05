# HP-95.215 — The canonical endpoint tail is in the zeta multiplier domain

Date: 2026-12-05. Status: exact `L2` multiplier-domain check for the
support-only baseline; no interval annihilator or Sonine conclusion.

## Question

Does the explicit pole-subtracted Hardy solution `G0` from HP-95.213 at
least make the annihilator product `conjugate(Z)G0` a well-defined `L2`
function? If it does, the baseline interval defect can be formed without
an extra distributional interpretation.

## Formula and estimate

On the real axis, with `Q(t)=alpha-beta exp(-2iLt)` and
`c=alpha-exp(-L)beta`, HP-95.213 gives

    G0(t)=-[Z(t)Q(t)/i + c/(t+i/2)]/(t-i).

Therefore

    conjugate(Z(t))G0(t)
      =-[|Z(t)|^2 Q(t)/i + c conjugate(Z(t))/(t+i/2)]/(t-i).   (1)

On every compact real interval, the right side is bounded: `Z` is
continuous on the critical line and neither denominator vanishes there.
For `|t|>=1`, `Q` is bounded, `|t-i|` and `|t+i/2|` are comparable to
`|t|`, and the first term in (1) is square-integrable if

    integral_1^infinity |zeta(1/2+it)|^4/t^2 dt < infinity.      (2)

Ingham's classical fourth-moment estimate states
`integral_0^T |zeta(1/2+it)|^4 dt << T log^4(2T)`; see Ivić,
[*Topics in Recent Zeta-Function Theory*, Chapter 5, Theorem 5.1](https://bibliotheque.imo.universite-paris-saclay.fr/media/filer_public/86/6d/866d1cf0-a942-4f8a-9d30-7cb3b03e1b1c/i_ivic-66.pdf#page=92).
On a dyadic interval
`[2^j,2^(j+1)]`, its contribution to (2) is at most
`C (j+1)^4 2^-j`, whose sum converges. The negative tail is identical by
`|zeta(1/2-it)|=|zeta(1/2+it)|`.

For the second term in (1), the pointwise convexity estimate
`|Z(t)|<<|t|^(3/8)` (for example, the epsilon form of Koukoulopoulos,
[Chapter 6, Theorem 6.3](https://dms.umontreal.ca/~koukoulo/documents/publications/primes.pdf#page=76)) gives a square-integrable majorant
`O(|t|^(-13/4))`.
Thus

    conjugate(Z)G0 in L2(R).

Its inverse Fourier transform is consequently an ordinary `L2` function,
and restriction to `(0,2L)` is meaningful in `L2`.

## Falsification and limits

- The product was expanded before estimating; its leading term is
  `|Z|^2 Q/t`, so a pointwise zeta bound alone was not silently squared.
  The fourth moment, rather than the weaker second moment, supplies the
  required integrability.
- The dyadic estimate uses the global fourth-moment upper bound and
  `t^-2<=2^-2j` on each block. Summability follows from
  `sum_j (j+1)^4 2^-j < infinity`.
- This proves the multiplier-domain inclusion for this particular `G0`.
  It does not show that its inverse Fourier transform satisfies the
  interval annihilator, arises from `c in K_a`, or meets the remaining
  HP-95.174 conditions. The Sonine constraint and Green-trace range remain
  unresolved. No operator or spectral correspondence is constructed.
- The calculation is a manual analytic check using standard classical
  moment and convexity estimates, not a Lean proof or independent human
  review. No novelty claim is made.

## Next question

Compute or characterize the exact `L2(0,2L)` restriction of
`F^(-1)[conjugate(Z)G0]`, then determine whether an `H0^1` perturbation
from HP-95.214 can cancel it while also satisfying `c in K_a`. Any proposed
perturbation must separately pass the zeta multiplier-domain check.
