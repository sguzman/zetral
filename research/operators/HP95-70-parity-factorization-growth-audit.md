# HP-95.70 — Parity separator equations require additive factorization

Date: 2026-12-02. Status: rigorous scope audit of a one-sided growth
argument; no separator exclusion or construction.

## Question

Can the exterior support in HP-95.52 be used to compare the growth of the
zeta multiplier in one half-plane with a single one-sided Laplace transform,
and thereby rule out a separator?

## Exact analytic structure

For an even separator, HP-95.52 gives

    m(t) C_u(t) = C_v(t),     t in R,

where `u` is supported in `[0,L]`, `v` is a distribution supported in
`[L,infinity)`, and

    C_v(t) = (V(t)+V(-t))/2,  V(t)=Fv(t).

The Fourier–Laplace transform `V(z)` is analytic in the lower half-plane
because `v` is supported on the right. The reflected term `V(-z)` is
analytic in the upper half-plane. Likewise, in the odd sector the sine
transform is the corresponding difference of these two boundary values.

The symbol has the meromorphic continuation

    M(z)=zeta(1/2+i z) zeta(1/2-i z)

near the real line, and `C_u(z)` is entire. The separator equation therefore
matches the real boundary value `M(t)C_u(t)` to a **sum** of opposite
half-plane boundary values. It does not identify `M C_u` with `V` alone in
the lower half-plane or with `V(-z)` alone in the upper half-plane.

## Invalid inference ruled out

The tempting argument “`M(z)C_u(z)=V(z)` below the line, so compare their
growth on the negative imaginary axis” is unsupported: only the boundary
identity with `(V(t)+V(-t))/2` is known. Boundary equality of a sum does not
give either summand's analytic continuation. Consequently poles or rapid
growth of `M(z)` cannot by themselves force a zero of `C_u` or a
contradiction.

The remaining valid route is an additive Wiener–Hopf/factorization theorem
in the precise one-sided distribution classes, with the endpoint `L`
growth and the possible pole terms at `z=+-i/2` controlled. Alternatively,
one needs a new estimate that proves one summand extends across the boundary
with the required uniqueness class. No such theorem is established here.

## Verification and limits

The reflection identity `F(Rv)(t)=V(-t)`, the half-plane of analyticity
from one-sided support, and the factor `1/2` were checked against the
Fourier convention in HP-95.52. This audit rules out only the stated
one-sided growth shortcut; it does not establish impossibility of a
separator. No numerical or Lean verification, independent human review,
novelty claim, operator construction, or RH result is claimed.
