# Campaign XCVII — Quantitative finite-height Baire profile

Date opened: 2026-12-05. Status: CLOSED at the stated scope.

## Precise question

Given a fixed support radius `d>0` and finite height `T`, can one choose a
zero-independent smooth profile with an explicit positive lower bound for
its Laplace transform at every centered zeta zero of height at most `T`?
Can a single profile retain such a bound for all heights?

## Evidence and prerequisites

- B1-24 uses Baire category to choose one real profile with nonzero transform
  at every centered zeta zero; uniform lower bounds are unnecessary there.
- Only `0<Re rho<1` and unboundedness of zero ordinates are used below.
- Standard compact-support Fourier estimates apply; no numerical zero data
  or RH assumption is needed.

## Hypothesis, design, and falsification

Use a normalized positive smooth bump of support radius `delta`. Choose
`delta` so `T delta<=1/2`, then lower-bound the real part of the transform
using `cos(theta)>=1-theta^2/2`. Track the support and derivative norms as
`T` grows. Falsify a uniform fixed-profile bound using integration by parts
and unbounded zero ordinates.

## Expected information gain

A finite-height lower bound makes the Baire nonvanishing condition effective
on each bounded height interval. The fixed-profile upper bound tests whether
that finite estimate can be made global; if not, it records precisely why
finite computation cannot replace the infinite-zero argument.

## Acceptance and verification

Pass if the finite-height profile, lower bound, and norm costs are proved
with explicit constants, and if the global fixed-profile limitation is
proved without asserting that nonvanishing itself is impossible. Check the
transform argument sign and all support/scaling factors. No numerical test is
needed.

## Result and closure

The normalized bump `h_delta(x)=delta^-1 phi(x/delta)` with
`delta=min(d/2,1/(2(T+1)))` satisfies
`|H_h(-z_rho)| >= (7/8)exp(-delta/2)` whenever `|Im rho|<=T`. Its derivative
norm costs grow as powers of `delta^-1`. Conversely any fixed compactly
supported `C^1` profile obeys an `O_h(1/|gamma|)` transform bound uniformly
in the critical strip, so its values along the infinite zero sequence tend
to zero. A fixed profile cannot have a positive all-zero lower bound; B1-24
requires only pointwise nonvanishing, which remains compatible with this
decay. The proof is analytic and uses no numerical zero data.

Full note: `research/positivity/B1-26-quantitative-finite-height-profile.md`.

## Next

Return to the Hilbert–Pólya operator portfolio. The next question is the
actual Green-trace range in HP-95.180/.174; finite positivity and RH-equivalent
criteria do not supply an operator domain with the required spectral
correspondence.
