# B3-160 — Scalar excess moments do not determine matrix residue ranks

Date: 2026-11-29. Status: finite-dimensional obstruction and conditional
canonical lift derived; the lift is the existing B3-151/B3-58 architecture.
No novelty claim.

## Question

Do the zero-free scalar excess moments from B3-151 determine a genuinely
matrix-valued Herglotz measure whose atom ranks encode the geometric
multiplicities, or do they determine only scalar trace weights?

## Residue-rank identity

Let `H` be self-adjoint with compact resolvent, `B:C^d -> H` bounded, and
`P_lambda` the spectral projection for eigenvalue `lambda`. The compressed
resolvent

`M(z)=B^*(H-z)^(-1)B`

has atom matrix

`W_lambda=B^* P_lambda B=(P_lambda B)^*(P_lambda B) >= 0`

in its Herglotz representation. Therefore

`rank(W_lambda)=rank(P_lambda B)<=dim(E_lambda)`.

Equality holds exactly when `P_lambda B:C^d -> E_lambda` is onto. Thus a
boundary observation with `d` channels can reveal at most `d` geometric
directions at any eigenvalue. For a scalar observation, the residue rank is
at most one even when the eigenspace has larger dimension. The scalar atom
mass is `tr(W_lambda)=||P_lambda B||_HS^2`, which records an observation
weight, not eigenspace dimension.

The formula is the spectral theorem applied to the resolvent, so its sign
convention is explicit: `(lambda-z)^(-1)` has residue `-1` as a function of
`z`, while the positive Herglotz atom is `W_lambda`.

## Exact countermodel to recovering rank from scalar moments

Take two distinct real spectral points `x_1,x_2` and the following 2-by-2
positive matrix atoms:

`W_1^A=diag(1,0),   W_2^A=diag(0,1)`;
`W_1^B=(1/2)I_2,    W_2^B=diag(1,0)`.

Both matrix measures have the same scalar trace measure
`delta_(x_1)+delta_(x_2)`, and hence the same scalar moments of every order.
But their atom ranks are `(1,1)` and `(2,1)`, respectively. Minimal
multiplication-operator realizations have eigenspace dimensions equal to
those ranks, so the same complete scalar moment sequence is compatible with
different geometric multiplicities. This is not merely a finite-moment
ambiguity: it persists with all scalar moments known exactly.

In general, `tr(W_lambda)` fixes the total observed mass at an atom; it does
not fix its positive eigenvalue decomposition or rank. Matrix-residue
directions/ranks need extra structural data beyond a scalar trace measure.

## What the RH-conditional arithmetic data add

For B3-151's measure

`rho=sum_(gamma>0) 2(m_gamma-1) x_gamma delta_(x_gamma)`,
`x_gamma=gamma^(-2)`,

the atom ratio `rho({x})/(2x)=m_gamma-1` is a positive integer under RH and
the B3-148 source identification. Therefore the full arithmetic moment
measure, not an arbitrary scalar measure, does determine the desired excess
rank `r_x`. Since these ranks may vary with `x`, use the operator-valued
measure on `K=direct_sum_x C^(r_x)` with atoms
`Omega({x})=2x P_x`, where `P_x` projects onto the `x` fiber. Its trace is
`2x r_x`, exactly the scalar atom mass, and its rank is `r_x`. Paired with
Suzuki's one-dimensional eigenspaces, the fibers give total dimension
`m_gamma`. Applying `x -> ±x^(-1/2)` to each fiber gives exactly the excess
operator `H_exc` in B3-151; B3-152 proves its direct sum is unitarily
equivalent to B3-58's standard weighted-measure lift. This is a
countably-infinite operator-valued measure, not a fixed-size matrix if the
integer ranks are unbounded. Its construction changes the encoding, not the
operator architecture.

## Disposition and next direction

PWPB-03.160 is complete: generic scalar moment data cannot determine matrix
residue ranks, while the target's RH-conditional integer atom ratios do
recover the excess ranks and lead only to the already known direct sum. No
new matrix-valued prime-side construction, HP architecture, or novelty claim
has been obtained.

The remaining useful arithmetic task is effectivity. B3-148 proves
`tr(C_N^(2k)) -> tr(C^(2k))` by qualitative density/dominated convergence,
without a rate. Consequently B3-151's limiting atom masses and their
integer rank ratios currently have no finite-N error certificate. Next
derive an explicit Schatten/trace convergence rate from the dyadic spline
sampling construction, or prove a quantitative obstruction. Specify how a
rate would support certified atom isolation; do not use zero ordinates as
inputs. This is PWPB-03.161 in `research/BACKLOG.md`.

## Prior art and verification limits

The matrix Herglotz representation and its operator-theoretic use are
classical; see Gesztesy--Tsekanovskii, *On Matrix-Valued Herglotz Functions*,
arXiv:funct-an/9712004, especially the Nevanlinna--Riesz--Herglotz
representation and self-adjoint realization sections. The residue-rank
formula above is also derived directly in finite spectral projections. The
two-atom countermodel is exact. No full comparison of matrix canonical
systems, independent human review, or Lean formalization is claimed.
