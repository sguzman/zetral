# B3-114 — Prime-dependent channel gauge is only two scalar copies

Date: 2026-11-28. Status: exact falsification of one non-translation-invariant
two-channel local-form construction. Positivity and closure are preserved,
but the channel coupling is a gauge pullback and yields constant spectral
multiplicity two.

## Candidate

Fix a local Weil form (q_a=Q_W^a) on (C_c^\infty(-a,a)), in the regime
where it is positive and closed after completion. Use two test channels and
the prime-defined pointwise unitary

    M_p f(x) = ( f_1(x), exp(i x log p) f_2(x) ),

where (p) is a fixed prime. Define

    q_{a,p}(f,g) = q_a((M_p f)_1,(M_p g)_1)
                    + q_a((M_p f)_2,(M_p g)_2).

This has an explicit nonconstant prime phase in position space; it is not a
fixed Fourier-multiplier matrix symbol. Does it define a new arithmetic
matrix channel with variable spectral multiplicity?

## Positivity, closure, and exact equivalence

The map (M_p) is unitary on (L^2(-a,a;\mathbb C^2)), smooth, and maps
(C_c^\infty(-a,a;\mathbb C^2)) bijectively to itself. The form
`q_a direct-sum q_a` is positive and closed under the source's local-form
hypothesis. Its pullback by (M_p) is therefore positive and closed, with
the same form domain transported by (M_p^{-1}). On the form Hilbert-space
completions, (M_p) extends to a unitary

    M_p : H(q_(a,p)) -> H(q_a) direct-sum H(q_a).

Thus the prime-dependent form has not created new states; it has changed
coordinates on two scalar copies.

Let (D_{a,\theta}) be any of Suzuki's self-adjoint local differentiation
extensions. The transported operator

    D_(a,p,theta) = M_p^(-1) (D_(a,theta) direct-sum D_(a,theta)) M_p

is self-adjoint on the transported domain and is unitarily equivalent to
the direct sum. Every eigenvalue of (D_{a,\theta}) is simple, so every
eigenvalue of the transported operator has geometric multiplicity exactly
two. The differential expression in the second channel is shifted by
`-log(p)`, since
`exp(-i x log p) (i d/dx) exp(i x log p)=i d/dx-log(p)`; the conjugated
boundary domain carries the compensating phase, so this does not shift the
spectrum. The operator is not a variable-multiplicity realization.

If one instead observes only one vector in this doubled space, its matrix
atom is a Gram outer product and has rank at most one, as in B3-38. Taking
both full copies gives rank two at every local eigenvalue. Neither option
recovers a variable analytic multiplicity function.

## Falsification and scope

- Positivity and closability do work, conditional on the scalar local form's
  stated positivity/closure. This candidate passes those checks but fails
  the multiplicity requirement by exact unitary equivalence.
- The multiplication phase is genuinely position-dependent and uses a prime
  logarithm, but it does not supply an independent arithmetic channel
  interaction. Any invertible smooth matrix gauge used in the same pullback
  way has the identical conclusion, with (d) scalar copies and constant
  multiplicity (d).
- Replacing the gauge pullback by a form not congruent to a fixed direct sum
  may change the spectrum, but then neither positivity nor the zeta spectral
  identity follows from this argument; both require new proofs.
- This is a local finite-window statement and does not identify a global
  zero operator. The source's local self-adjoint extensions have discrete
  spectra, not the global set of zeta ordinates at one fixed endpoint.

## Source and verification

Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (2026-11-24), §§1–2, Theorem 1.1 and Proposition 2.2,
states that the local Weil form is closable and its differentiation
extensions are self-adjoint with compact resolvent whenever the positivity
hypothesis holds. The form pullback, unitary equivalence, and rank-two
eigenspace conclusion above are checked directly. No source theorem about
matrix-valued Weil forms is assumed. No novelty claim or numerical/Lean
verification is made.

## Disposition

Retire invertible smooth channel gauges as a route to variable geometric
multiplicity. The next candidate must alter the channel form itself rather
than pull back a direct sum, and must prove its positivity, closure, and
spectral correspondence independently.
