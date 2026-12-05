# HP-95.229 — No finite projected-evaluator combination enters the generator domain

Date: 2026-12-05. Status: exact all-scale exclusion in the finite span;
infinite evaluator series and the affine endpoint-tail intersection remain
open.

## Question

Can a nonzero finite linear combination of Burnol's projected zero
evaluators lie in
`D_K=Dom(A_0) intersect K_a`, despite HP-95.228 excluding each individual
evaluator?

## Finite-combination identity

Fix `0<a<1`, distinct nontrivial zeros `rho_1,...,rho_N`, and let
`z_j=Z^a_(rho_j,0)` denote their nonzero Hermitian Riesz vectors in `K_a`.
For coefficients `c_j`, set `v=sum_j c_j z_j`. HP-95.114 and HP-95.12
make `S_K=A_0|D_K` a densely defined symmetric operator. HP-95.228 gives

    S_K^* z_j = lambda_j z_j,
    lambda_j = i(conjugate(rho_j)-1/2).

If `v` belonged to `D_K`, then `S_K v=S_K^*v`. With `M(f)` the completed
Mellin transform this would give the entire-function identity

    sum_j c_j (s+conjugate(rho_j)-1) M(z_j)(s) = 0.          (1)

Indeed `M(A_0f)(s)=-i(s-1/2)M(f)(s)`, and the adjoint action above
supplies the other side. Equality first holds almost everywhere on the
critical line; both sides are entire, so it holds identically.

## Kernel reduction

Burnol's kernel formula and the bilinear-to-Hermitian conversion audited in
HP-95.24 give

    M(z_j)(s) = K_E(rho_j,s)
      = [E(rho_j)E(s)-E(1-rho_j)E(1-s)]/(s+rho_j-1).

Define the rational functions

    R_j(s)=(s+conjugate(rho_j)-1)/(s+rho_j-1),
    A(s)=sum_j c_j E(rho_j)R_j(s),
    B(s)=sum_j c_j E(1-rho_j)R_j(s).

Substitution in (1) yields

    E(s) A(s) - E(1-s) B(s) = 0.                            (2)

Thus, unless `A=B=0`, the Sonine inner function
`Theta(s)=E(1-s)/E(s)` would be rational.

## Why the inner function is not rational

Burnol's structure function `E=E_a` is Hermite–Biehler for the right
half-plane with boundary `Re(s)=1/2`. Its reality symmetry makes
`Theta(s)=E(1-s)/E(s)` the corresponding inner function. Burnol defines
`B(E_a)` by `F/E_a in H^2` and `F^#/E_a in H^2`, with
`F^#(s)=overline(F(1-overline(s)))`, and identifies it isometrically with
the completed Mellin image of `K_a`. The standard de Branges/model-space
correspondence identifies these two Hardy conditions with the model space
of `Theta`: on the boundary, `Theta` has modulus one, and the second Hardy
condition is the model-space orthogonality condition for the first Hardy
function `F/E_a`. A rational inner function on a half-plane is a finite
Blaschke product, so its model space is finite-dimensional. But `K_a` is
infinite-dimensional (in particular, HP-95.225 proves its subspace `C_a`
is infinite-dimensional). Hence `Theta` cannot be rational.

Equation (2) therefore forces `A=B=0` as rational functions. At
`s=1-rho_j`, `R_j` has residue `conjugate(rho_j)-rho_j`, which is nonzero
because every nontrivial zeta zero has nonzero ordinate. The other `R_k`
are regular there because the zeros are distinct. The vanishing residues
of both `A` and `B` give

    c_j E(rho_j)=0,       c_j E(1-rho_j)=0.

The two structure-function values cannot both vanish: otherwise the
displayed kernel `K_E(rho_j,s)` would vanish identically, contradicting
`z_j != 0`. Thus every `c_j=0`, proving

    span_fin{Z^a_(rho,0) : rho a nontrivial zero}
      intersect Dom(A_0) = {0}.                              (3)

This holds for every `0<a<1`, without RH, a generic-scale condition, or
zero simplicity.

## Limits and next step

- The proof excludes finite sums only. It gives no estimate on infinite
  evaluator series in graph norm; such a series could converge in `K_a`
  while its generator images converge separately.
- Since `C_a` is the evaluator-orthogonal channel after removal of the
  finite-dimensional `U_a` term, (3) does not rule out an infinite-series
  vector in `C_a intersect Dom(A_0)`.
- No endpoint-tail affine solution, Green witness, self-adjoint operator,
  spectral correspondence, or RH conclusion is established.

The next investigation is an infinite-series criterion: characterize
coefficients for which evaluator partial sums and their adjoint-generator
images converge in `K_a`, then impose orthogonality to `U_a`, the paired
Hardy constraints, and the endpoint-tail affine condition. Finite truncation
alone cannot pass the domain test.

## Verification and literature

The adjoint eigenvalue and density inputs are HP-95.228 and HP-95.114; the
kernel orientation and rank-two projection conventions are HP-95.24.
Burnol's 2002 paper gives the explicit kernel and identifies `B(E_a)` with
the completed Mellin transforms of the Sonine space. The only additional
de Branges input is the standard model-space realization: a rational inner
function has finite-dimensional model space. Since `K_a` is infinite-
dimensional, the inner function here is not rational. Residue evaluation
then proves coefficientwise vanishing. This is a manual argument, not
Lean-checked or independently human-reviewed, and makes no novelty claim.

Primary sources: J.-F. Burnol, “On the Sonine spaces associated by de
Branges to the Fourier transform,” §§1, 5,
[paper](https://arxiv.org/pdf/math/0208121); J.-F. Burnol, “Two complete
and minimal systems associated with the zeros of the Riemann zeta
function,” Theorem 3.2,
[paper](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
