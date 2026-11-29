# B3-151 — Arithmetic moment reconstruction of excess-multiplicity fibers

Date: 2026-11-29. Status: conditional construction blueprint derived; source
matrix and literature audits remain before acceptance. No novelty claim.

## Precise question

Can the finite prime-side trace defects, through their `N -> infinity`
moment limits, define a zero-independent positive measure from which the
additional geometric eigenspace fibers at multiple zeros can be recovered?

## Arithmetic input

For each `k>=1`, set

`d_k = lim_(N->infinity) [S_k - tr(C_N^(2k))]`,

where `S_k` is the `2k`th paired Taylor moment of `log Xi` and `C_N` is the
finite Weil-compression matrix. Each finite-stage term is specified without
zero ordinates: `S_k` is obtained from the Taylor series of the completed
zeta function, and `C_N` from finite Gram/primitive formulas with finitely
many prime powers. B3-153 now gives an exact zero-free alternating eta-series
formula for `S_k`; its rigorously accelerated numerical implementation and
any prime-only formula remain open. The exact arithmetic matrix
identification also needs a complete independent audit. B3-148 proves the
limit under RH and its sampling hypotheses.

## Conditional moment measure

Under RH, B3-148 gives

`d_k = 2 sum_(gamma>0 distinct) (m_gamma-1) gamma^(-2k)`.

Let `x_gamma=gamma^(-2)`. Then the positive finite measure

`rho = sum_(gamma>0, m_gamma>1) 2(m_gamma-1)x_gamma delta_(x_gamma)`

has moments `integral x^(k-1)d rho=d_k`. Its support lies in a compact
interval, since the first positive zero ordinate is nonzero. Equivalently,
the measure can be defined from the zero-free sequence `(d_k)` as the unique
positive compactly supported moment measure, once existence and compactness
are established. The latter existence follows here conditionally from the
RH identity; this construction does not prove RH.

For an atom at `x`, its mass satisfies
`rho({x})/(2x)=m_gamma-1`, a positive integer. Define the excess space

`K_exc = direct_sum_(x in atoms(rho)) (C^(r_x) ⊕ C^(r_x))`,
`r_x=rho({x})/(2x)`,

with
`H_exc(u_x^+,u_x^-)=(x^(-1/2)u_x^+,-x^(-1/2)u_x^-)` and
`Dom(H_exc)={u: sum_x x^(-1)(||u_x^+||^2+||u_x^-||^2)<infinity}`.
This diagonal direct sum is self-adjoint. Under the RH identification, its
eigenvalues are exactly the additional signed-ordinate fibers of dimensions
`m_gamma-1` at multiple zeros; the discrete zero set gives compact
resolvent.

If `H_Suz` is Suzuki's prime-side scalar canonical-system realization, whose
RH-conditional spectral theorem gives each distinct signed ordinate with
one-dimensional eigenspace, then
`H_candidate=H_Suz direct_sum H_exc` has eigenspace dimension `m_gamma` at
each signed ordinate. Both components are specified without zero ordinates;
the correction measure uses Taylor data of `Xi` plus finite compression
traces, with a zero-free eta-series formula for the Taylor part now derived
in B3-153. It is not yet reduced to a prime-only formula. Equality to the
zero spectrum is conditional on the RH moment identity and Suzuki's global
Weyl/spectral theorem. This combines standard constructions and is not a
proof of RH.

## Falsification and open verification

- The factor `x_gamma` in the atomic mass is required because `d_k` is the
  `(k-1)`st moment; omitting it would give the wrong multiplicity ratio.
- If every zero is simple, `rho=0` and `K_exc={0}`, leaving the scalar
  realization unchanged.
- If `rho` had a continuous component or noninteger ratios, the stated
  fiber construction would fail; the RH identity rules these out only
  conditionally.
- The countably infinite direct sum has compact resolvent under RH because
  zeta ordinates are discrete and tend to infinity, with finite
  multiplicities.
- B3-58 already lifts Suzuki's directly identified integer-weighted Weyl
  measure. The present route may be only an alternative reconstruction of
  the same measure from finite trace defects. Compare the two constructions
  and WB-0009 prior art before claiming an independent contribution.
- A genuinely prime-only construction must replace the current evaluation of
  `S_k` from `Xi` by a justified prime-side/archimedean formula, including
  its convergence or regularization. The finite matrix's prime-power support
  alone does not make the whole defect prime-only.
- Independently derive all `C_N` arithmetic entries and verify that the
  entire sequence `(d_k)` is specified without zero locations. B3-153
  supplies the eta representation for the Taylor part, but not a fast
  certified summation. Audit the moment measure's uniqueness and the
  direct-sum operator domains.

## Disposition

This is a rigorous conditional blueprint at the level of the B3-148 moment
identity, not yet an accepted new Hilbert–Pólya construction. The weak-limit
measure in B3-150 is the integrated tail-count measure; its distributional
derivative recovers the atomic excess measure `rho` after multiplication by
`x`. No novelty, source-chain verification, human review, or formalization is
claimed. Acceptance requires the remaining arithmetic-source audit, prior-art
comparison, and exact assembly with Suzuki's operator correspondence.
