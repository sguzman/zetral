# HP-95.155 — Burnol's zero-set theorems require an L2 Sonine function

Date: 2026-12-03. Status: primary-source hypothesis audit complete; the
transfer to the HP-95.154 distribution is not justified by Burnol §7.

## Question

Can Burnol's Theorems 7.7–7.9 be applied to

    g_a=(E^2-1/4)(y_0+E y_1),

the cosine-even Sonine distribution whose completed Mellin transform is
`Q(s)=s(s-1)H_0(s)`? If not, what regularity is still needed?

## Primary-source check

Burnol, “Two complete and minimal systems associated with the zeros of the
Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004), §7,
defines a Sonine function to be an element of `union_a K_a`, explicitly a
subset of `L2(0,infinity)` (p. 86). Theorem 7.7 assumes a nonzero Sonine
function; Theorem 7.8 uses the same defined class; Proposition 7.9 assumes
two nonzero Sonine functions (pp. 90–91). Thus the distributional support
conditions alone do not meet the stated hypotheses.

Remark 19 does mention explicit distributions having the Sonine property
(p. 91), but it does not say that the preceding §7 theorems apply to those
distributions. In the same remark Burnol justifies applying Theorem 7.7 to
`A_a(s)/(s-rho)` by identifying it as the completed Mellin transform of a
square-integrable even Sonine function. This confirms that an `L2` function
is part of the theorem's application, rather than an optional presentation
of its hypotheses.

## What HP-95.154 establishes and what remains

HP-95.154 proves `g_a` is a distribution annihilated on `(0,a)` together
with its cosine transform, and that its completed Mellin transform is the
entire function `Q`. Since `y_0,y_1` are in `L_a subset L2(dt)`, applying
`E` and `D` gives at most a finite-order distribution in logarithmic
coordinates. It does not prove that this distribution is represented by an
`L2(dt)` function, much less an element of a particular `K_b`.

Under the unitary logarithmic-coordinate map
`Y(x)=exp(x/2)y(exp(x))`, `E` acts as `d/dx`. Therefore the missing
regularity can be stated more sharply. Set `Y_j(x)=exp(x/2)y_j(exp(x))`
and `H=Y_0+Y_1'`, so the log-coordinate representative of `g_a` is

    H'' - H/4.

The Fourier multiplier of `d²/dx²-1/4` is `-(tau²+1/4)`, bounded away
from zero. It is therefore an isomorphism from `H²(R)` onto `L²(R)`, and
`g_a in L²(dt)` is equivalent to `H in H²(R)` (for this tempered `H`).
Equivalently, with the unitary Fourier transform,

    integral_R (tau²+1/4)² |Yhat_0(tau)+i tau Yhat_1(tau)|² d tau < infinity.

This criterion permits cancellation between the two center jets; separate
H³ regularity of `Y_1` is sufficient but not necessary. The repository
currently proves only `Y_0,Y_1 in L²(dx)` and their local-constant/cosine
conditions, not the displayed weighted estimate or its equivalent H²
condition. Thus the Burnol transfer is **not established**. This is a
precise missing-hypothesis result, not a counterexample to `g_a in L²`.

## Next bounded investigation

- **Question:** does `H=Y_0+Y_1'` belong to `H²(R)` for the specific
  center-jet Riesz vectors?
- **Prerequisites:** explicit or weak formulations of the Riesz equations
  for `y_0,y_1`; control of the finite-cosine transform at the window
  boundary; a proof that any distributional endpoint terms cancel.
- **Information gain:** if yes, Burnol's function-level zero-set results
  become available for `Q`; if no, this route needs a distributional
  extension and cannot cite Theorems 7.7–7.9 directly.
- **Experiment/design:** derive the weighted Fourier estimate from the
  evaluator/Fredholm formulas, keeping the combination
  `Yhat_0+i tau Yhat_1` intact so possible cancellation is retained; test
  endpoint jumps/derivatives symbolically. Do not infer smoothness from
  interior analyticity alone.
- **Acceptance:** prove `g_a in K_b` for some `b`, or identify a nonzero
  singular endpoint term that rules out `L2`; otherwise retain the gate as
  unresolved. Any use of Burnol §7 must explicitly discharge its `L2`
  hypothesis.

## Verification and scope

This is a primary-source hypothesis audit plus a coordinate calculation.
The source was the journal PDF, §7 definition and Theorems 7.7–7.9, pp.
86, 90–91. No zero-set consequence, support threshold, RH result, Lean
proof, numerical result, or independent human verification is claimed.

Source: [Burnol, journal PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
