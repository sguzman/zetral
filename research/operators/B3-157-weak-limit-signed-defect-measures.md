# B3-157 — Weak convergence of signed finite-stage defect measures

Date: 2026-11-29. Status: conditional theorem derived from B3-148 and
B3-155; no Lean formalization or independent human review.

## Question

B3-156 shows that a finite compression's raw defects need not be moments of
a positive measure, while B3-151 identifies a positive atomic measure in
the limit. Do the signed measures representing finite-stage raw defects
nevertheless converge weakly to that positive limit?

## Theorem

Assume B3-148's RH and sampling/compression hypotheses. Let `C` be the
compact self-adjoint Hilbert--Schmidt inverse-ordinate operator, let
`P_N` be the increasing dense finite-rank projections, and put
`C_N=P_N C P_N`. For a compact operator `T`, write
`n_T(t)=#{j:s_j(T)>t}` and

`mu_T = x(-D[n_T(sqrt(x))])`.

The tail count is decreasing, so `mu_T` is positive. Integration by parts
gives its total mass
`mu_T([0,R])=integral_0^R n_T(sqrt(x)) dx=||T||_2^2`, where
`R=||C||^2`; the weighted boundary term at zero vanishes for a
Hilbert--Schmidt operator. B3-155's finite signed measure is
`sigma_N=mu_C-mu_(C_N)`, hence

`||sigma_N||_TV <= ||C||_2^2+||C_N||_2^2 <= 2||C||_2^2`.

By B3-155, its `(k-1)`st moment is the raw defect `D_(N,k)`. B3-148 gives
for each `k>=1`

`D_(N,k) -> d_k=2 sum_(gamma>0 distinct)(m_gamma-1)gamma^(-2k)`.

The measure

`rho=sum_(gamma>0 distinct) 2(m_gamma-1)gamma^(-2) delta_(gamma^(-2))`

is finite and has moments `d_k`. Therefore integrals against every
polynomial converge from `sigma_N` to `rho`. The common compact support and
uniform total-variation bound, together with uniform polynomial
approximation on `[0,R]`, imply

`sigma_N -> rho` weakly as finite signed measures.

## Consequences and limits

- Finite-stage raw defects can fail positive-moment feasibility because
  `sigma_N` is signed (B3-156), while their weak limit is the positive
  excess-multiplicity measure. There is no contradiction: weak convergence
  does not preserve positivity when the approximants are signed.
- This strengthens the moment-only description by specifying a canonical
  signed measure at each finite stage and a uniform variation bound.
- The result remains conditional on RH and the imported source
  sampling/trace correspondence. It does not produce a new operator
  architecture: the limit is B3-151/B3-58's excess fiber measure.
- This is a standard compactness/determinacy argument applied to the
  compression setting. No novelty or priority claim is made.

## Proof checks

1. `integral n_T(sqrt(x))dx=sum_j s_j(T)^2` by Tonelli, so the weighted
   distributional derivative has finite mass equal to the Hilbert--Schmidt
   norm squared.
2. `||C_N||_2<=||C||_2` follows from the ideal inequality for singular
   values; this supplies the uniform total-variation bound.
3. The `k=1` moment is the total mass, so convergence includes constants;
   all other polynomial coefficients are supplied by fixed-`k` trace
   convergence in B3-148.
4. `rho` is finite since
   `sum(m_gamma-1)gamma^-2 <= sum m_gamma gamma^-2 < infinity`.
5. B3-156's negative atom at `N=1` is compatible with the theorem and
   provides a concrete signed approximant in this sequence.

## Next direction

The measure is specified by the limiting arithmetic defects, but the Taylor
term `S_k` in B3-151 currently has a zero-free eta-series, not a prime-only
formula. Investigate whether the completed-zeta moments can be recovered by
a convergent prime-power explicit-formula expansion, with all archimedean
and pole terms and an explicit convergence proof. This could make the
conditional multiplicity lift genuinely prime-side specified; it must not
be mistaken for a new spectral correspondence.
