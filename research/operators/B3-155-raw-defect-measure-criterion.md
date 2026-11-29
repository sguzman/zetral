# B3-155 — Signed measure criterion for raw compression defects

Date: 2026-11-29. Status: proved for compact Hilbert--Schmidt compressions;
application to the specific WB-0009 arithmetic sequence remains open.

## Precise question

Given the positive measure whose moments are the normalized compression
defects `D_(N,k)/k` (B3-150), when do the unnormalized defects `D_(N,k)` form
a positive moment sequence? This determines whether the finite-truncation
finding in B3-154 can extend to all orders or is merely a low-order
coincidence.

## Theorem

Let `C` be a compact self-adjoint Hilbert--Schmidt operator and `P` a
finite-rank orthogonal projection. Put `C_P=PCP`, extended by zero, and
`D_k=tr(C^(2k))-tr(C_P^(2k))` for `k>=1`. Write

`n_T(t)=#{j:s_j(T)>t}`, `F(t)=n_C(t)-n_C_P(t)`, and
`f(x)=F(sqrt(x))`, extended by zero above `R=||C||^2`.

The approximation-number inequality gives `F(t)>=0`. Each counting function
is locally of bounded variation on `(0,R]`; its integral in `x` is the
Hilbert--Schmidt norm squared. Consequently the distributional signed measure
`sigma = x(-Df)` on `(0,R]` is finite: for each individual decreasing tail
count, the total variation of its `x(-D·)` measure is its integral, and
`F` is the difference of two such functions. There is no atom at zero.

Layer-cake integration and `x=t^2` give

`D_k = k integral_0^R x^(k-1) f(x) dx`.

Stieltjes integration by parts (the boundary term at zero vanishes since
`x n_T(sqrt(x))->0` for every Hilbert--Schmidt `T`) yields

`D_k = integral_[0,R] x^(k-1) d sigma(x)`.

Thus the raw defects are always the moments of a finite **signed** measure.
They are the moments of a positive measure on `[0,R]` if and only if
`sigma>=0`, equivalently `f` is nonincreasing on `(0,R]` in the distributional
sense. Necessity follows from uniqueness of finite measures on a compact
interval: any positive representing measure must have the same moments of
every degree as `sigma`, hence must equal `sigma`. The same criterion rules
out a positive representing measure on `[0,infinity)`: the moment-root bound
forces its support into `[0,R]`.

## Checks and consequences

1. **B3-149 countermodel.** For `C=diag(1,1/2)` and the rank-one projection
   onto `(1,1)/sqrt(2)`,
   `f=1_(0,1/4)+1_(9/16,1)`. Its signed measure is exactly
   `sigma=(1/4)delta_(1/4)-(9/16)delta_(9/16)+delta_1`, whose moments are
   `D_k=1+4^(-k)-(9/16)^k`. The negative atom explains the exact failure
   `D_2>D_1`; no positive moment measure exists.
2. **Limiting zeta excess measure.** Under RH and B3-148's sampling and trace
   limit hypotheses,
   `f_infinity(x)=2 sum_(gamma>0)(m_gamma-1) 1_(0,gamma^(-2))(x)`.
   It is nonincreasing, and
   `x(-Df_infinity)=sum_(gamma>0)2(m_gamma-1)gamma^(-2)delta_(gamma^(-2))`,
   exactly the measure in B3-151. This identifies the integration-by-parts
   mechanism behind the limiting excess-multiplicity moments.
3. **Finite-stage diagnostic.** `F_N` is nonnegative by compression, but
   need not be nonincreasing. At a singular value of `C_N`, its count drops
   and `F_N` jumps upward unless the full operator count has a coincident
   drop of at least the same multiplicity. Such an unmatched upward jump
   creates a negative atom in `sigma_N`. This is a falsifiable obstruction
   to extending raw-defect positivity; no unmatched WB-0009 singular value
   has yet been certified.

## Scope, assumptions, and literature status

The operator statement is unconditional for compact self-adjoint
Hilbert--Schmidt `C` and finite-rank `P`. Its translation to arithmetic
WB-0009 defects uses the RH-conditional spectral/compression identification
of B3-150; it does not establish that identification. The finite result in
B3-154 remains valid but does not decide `sigma_1>=0`, since five moments do
not determine the full sequence.

The proof uses the standard layer-cake identity, integration by parts for
locally BV functions, and compact-interval moment determinacy (polynomial
density). These are imported elementary tools; no novelty, Lean formalization,
independent human review, RH result, or new Hilbert--Polya construction is
claimed. No numerical experiment was needed for the theorem. The rank-two
example is an exact falsification check, and its signed atoms reproduce the
closed-form defect sequence term by term.

## Next falsification target

Determine whether at least one singular value of the specific N=1
WB-0009 compression is rigorously separated from all reciprocal zeta
ordinates. A certified unmatched value would make `sigma_1` have a negative
atom and would rule out a positive measure for the complete raw sequence,
conditionally on the source spectral identification. Use only small
certified interval data on free Actions runners; do not use known zero
ordinates as inputs to the arithmetic construction. If this separation
cannot be proved, seek a zero-free complete-monotonicity obstruction directly
from the eta-series Taylor moments and finite matrix traces.
