# HP-95.214 — The endpoint tail solutions form an affine Hardy–Sobolev class

Date: 2026-12-05. Status: exact parameterization of the support-only tail
solutions; no Sonine or annihilator result.

## Question

After HP-95.213 constructs one lower-Hardy solution `G0` of

    tau G + F in L2(R),
    F(tau)=zeta(1/2+i tau)(alpha-beta exp(-2iLtau))/i,

what is the full freedom among all lower-Hardy solutions? This identifies
the exact function space in which the unresolved annihilator correction
must be found.

## Exact affine classification

Let `H2_-` denote the lower-half-plane Hardy space with boundary convention
`H(tau)=integral_0^infinity h(y)exp(-i tau y)dy`. Suppose `G0 in H2_-`
and `tau G0+F in L2(R)`, as supplied by HP-95.213. Then the complete set of
`G in H2_-` satisfying `tau G+F in L2(R)` is

    G0 + Fourier(H0^1(0,infinity)),

where `Fourier` denotes the stated transform and `H0^1` is the Sobolev space of
half-line functions with square-integrable weak derivative and zero trace
at the origin.

Indeed, if `G` is another solution, `H=G-G0` belongs to `H2_-`, and

    tau H = (tau G+F)-(tau G0+F) in L2(R).

By the half-line Paley–Wiener theorem, `H=Fh` for some
`h in L2(0,infinity)`. In the sense of distributions on the full line,
multiplication by `tau` corresponds, up to the fixed factor `i`, to the
weak derivative of the zero extension `h_tilde`. Since `tau H in L2`, that
derivative is in `L2`; hence `h_tilde in H1(R)`. The zero extension
vanishes on the negative half-line, so its trace at zero is zero. Restricting
to the positive half-line gives `h in H0^1(0,infinity)`.

Conversely, if `h in H0^1(0,infinity)`, its zero extension belongs to
`H1(R)`. Fourier differentiation gives `tau Fh in L2(R)`, and therefore
`G0+Fh` remains in `H2_-` and still satisfies the same endpoint tail
condition. This proves both inclusions.

## Consequence for the next operator test

The endpoint data fix one affine coset; every admissible support-only
correction is a regular `H0^1` half-line perturbation. Thus any attempt to
enforce the HP-95.212 interval annihilator must either find a perturbation
in this class that cancels the baseline annihilator, or prove that the
required correction is outside the range of this Sobolev perturbation
operator. The Sonine condition `c in K_a` can shrink this class further.

This last range formulation is conditional on the zeta multiplier being
defined for the baseline and perturbation. HP-95.215 now proves
`conjugate(Z)G0 in L2`; the multiplier domain of perturbations and an
equation solving the interval annihilator remain open.

## Falsification and scope

- The possible boundary delta at zero is accounted for: an `L2` weak
  derivative of the zero extension excludes a jump there, forcing the
  zero trace. Conversely the zero trace is precisely what prevents a delta
  when extending an `H0^1` function by zero.
- If HP-95.212's condition is stated only for `|tau|>=1`, the same result
  holds: `H in L2` controls `tau H` on the bounded interval `|tau|<1`.
- This parameterization constructs no `c in K_a`, no annihilator solution,
  no Green-trace witness, no self-adjoint operator, and no spectral
  correspondence. It is a direct Sobolev/Fourier argument, not Lean or
  independent human verification; no novelty claim is made.

## Next question

Characterize the domain of the multiplier `conjugate(Z)` on the affine
class in the preceding paragraph, and determine whether its annihilator map
has the specific negative of the baseline restriction as a range value on
`(0,2L)`. Keep the Sonine restriction in the same range problem; do not
infer solvability from density or approximate cancellation.
