# HP-03.52 — Explicit small-window exclusion for a fixed pair

Date: 2026-11-30. Status: unconditional analytic inequality conditional on
two distinct simple critical-line zeros; no numerical certificate computed.

## Question

Can the `O(T^4)` small-window expansion in HP-03.50 be converted into an
explicit positive interval on which the fixed-pair Gram entry cannot vanish?

## Statement and proof

Let `alpha != beta` be ordinates of simple zeros
`rho_alpha=1/2+i alpha`, `rho_beta=1/2+i beta`, and put

    g(t)=zeta(1/2+i(alpha+t)) zeta(1/2-i(beta+t)),
    K(T)=(1/(2T)) integral_{-T}^T g(t) dt.

The two zeros give `g(0)=g'(0)=0`, and direct differentiation gives

    g''(0)/2 = c2
      = zeta'(rho_alpha) conjugate(zeta'(rho_beta)) != 0.

Fix any `r` with `0<r<1/2` and let

    M_r = sup_{|t|<=r} |g^(4)(t)|.

This is finite because the only poles of the two zeta factors occur off the
real `t` axis. Taylor's theorem with integral remainder gives, for
`|t|<=r`,

    g(t)=c2*t^2 + c3*t^3 + R4(t),
    |R4(t)| <= M_r |t|^4/24.

The odd cubic term integrates to zero on `[-T,T]`. Therefore, for
`0<T<=r`,

    |K(T)-c2*T^2/3| <= M_r*T^4/120,
    |K(T)| >= |c2|*T^2/3 - M_r*T^4/120.

If `M_r>0`, it follows that

    K(T) != 0 whenever 0<T<min(r, sqrt(40*|c2|/M_r)).

If `M_r=0`, the same conclusion holds for every `0<T<=r`. Thus under the
simple-zero condition the exceptional window set for this pair has the
explicit lower cutoff

    delta_pair = min(r, sqrt(40*|zeta'(rho_alpha) zeta'(rho_beta)|/M_r)),

with the `M_r=0` interpretation above. This refines the qualitative
compact-away-from-zero assertion in HP-03.50.

## Verification and limitations

The coefficient, Taylor remainder and normalization were recomputed
directly: `(2T)^(-1) integral_-T^T t^2 dt=T^2/3`, and
`(2T)^(-1) integral_-T^T |t|^4 dt=T^4/5`, which times `M_r/24` gives
`M_r*T^4/120`. The reverse triangle inequality yields the factor `40`.
No RH is assumed except that the selected ordinates correspond to zeros on
the critical line; simplicity is explicit. The assertion is pair-dependent
and is not a common-window exclusion.

For a machine-checkable cutoff one would need a certified lower bound for
`|zeta'(rho_alpha) zeta'(rho_beta)|` and a certified upper bound for `M_r`,
using rigorous zero enclosures and complex interval arithmetic. No such
computation was run. The large-window asymptotic in HP-03.50 has an
ineffective pair-dependent threshold as currently cited, so the upper end of
the compact interval is not yet an explicit CI input either. No Lean proof,
independent human review or novelty claim is made.

## Relation to the operator question

This narrows the possible finite windows for each fixed pair but does not
construct an operator. A common exceptional `T` for all distinct zero pairs
remains possible until two pair exception sets are rigorously shown disjoint
or a general analytic obstruction is found.

## Sources

- HP-03.50, `research/operators/HP03-50-shifted-zeta-kernel-audit.md`.
- Taylor's theorem with integral remainder and the reverse triangle
  inequality.

