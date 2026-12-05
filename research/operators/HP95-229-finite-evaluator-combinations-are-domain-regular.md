# HP-95.229 — Finite evaluator combinations contain domain vectors

Date: 2026-12-05. Status: manually derived all-scale existence result;
the endpoint-tail affine condition remains unresolved. This corrected note
supersedes the initial version committed at `300f8469`, whose kernel
orientation omitted a complex conjugate and whose claimed finite-span
exclusion was invalid.

## Question

Can finite combinations of Burnol's projected zero-evaluation vectors
belong to `D_K=Dom(A_0) intersect K_a`, despite HP-95.228 excluding every
individual vector?

## Hermitian kernel orientation

Fix `0<a<1`. Let `K_E(z_1,z_2)` be Burnol's analytic two-variable kernel,
which as a function of `z_2` represents evaluation at `overline(z_1)`.
For the linear-first Hermitian Riesz vector `z_rho` satisfying
`<f,z_rho>=M(f)(rho)`, the Hermitian reproducing kernel therefore gives

    M(z_rho)(s) = K_E(overline(rho),s)
      = [E(overline(rho))E(s)-E(1-overline(rho))E(1-s)]
        /(s+overline(rho)-1).                             (1)

This conjugation is essential. The prior version used `K_E(rho,s)`, which
is Burnol's bilinear kernel with the wrong first argument for the Hermitian
Riesz vector. This correction follows from Burnol's statement that
`K_E(z_1,.)` is the evaluator at `overline(z_1)` and the standard
linear-first reproducing-kernel convention. HP-95.24's corresponding
Hermitian Gram entry is likewise `K_E(overline(rho),sigma)`.

## Exact finite-combination criterion

Choose distinct nontrivial zeros `rho_1,...,rho_N`; write
`z_j=Z^a_(rho_j,0)` and `v=sum_j c_j z_j`. HP-95.228 gives

    S_K^* z_j = lambda_j z_j,
    lambda_j = i(overline(rho_j)-1/2),

for the dense symmetric restriction `S_K=A_0|D_K`. If `v` belongs to `D_K`,
then `S_K v=S_K^*v`. Since the completed Mellin multiplier is
`M(A_0 f)(s)=-i(s-1/2)M(f)(s)`, (1) yields

    sum_j c_j (s+overline(rho_j)-1) K_E(overline(rho_j),s) = 0.

The denominator in (1) cancels term by term. Hence the condition is

    E(s) C_0 - E(1-s) C_1 = 0,
    C_0=sum_j c_j E(overline(rho_j)),
    C_1=sum_j c_j E(1-overline(rho_j)).                    (2)

The quotient `E(1-s)/E(s)` is nonconstant: it is the inner function of the
infinite-dimensional de Branges space `B(E_a)`, isometric to the Mellin
image of `K_a`. Thus (2) holds identically exactly when `C_0=C_1=0`.

Conversely, if `C_0=C_1=0`, define
`w=sum_j lambda_j c_j z_j in K_a`. Equation (2) gives on the critical line

    M(w)(s) = -i(s-1/2) M(v)(s).

Here `M(f)(s)=pi^(-s/2)Gamma(s/2) fhat(s)` is the completed transform. Its
completion factor is nonzero on the critical line. Dividing the identity by
that factor gives `fhat(w)(s)=-i(s-1/2) fhat(v)(s)`. The **bare** Mellin
transform is unitary on the ambient `L2` space, and `w` is in that space.
Therefore the frequency multiplier applied to `v` is square-integrable,
which is precisely `v in Dom(A_0)`. We have proved the finite-combination
criterion

    v in D_K  iff  sum_j c_j E(overline(rho_j))=0
                 and sum_j c_j E(1-overline(rho_j))=0.     (3)

For sufficiency, use the transform identity above. Necessity is the
symmetry/adjoint calculation. No RH or zero-simplicity assumption is used.

## Consequences for the evaluator-orthogonal channel

The two equations in (3) are at most two complex linear constraints. For
any `N>=3`, they have a nonzero coefficient solution. Burnol's minimality
theorem makes every finite subset of the projected evaluator family
linearly independent, so the resulting `v` is nonzero. Thus
`D_K` contains nonzero finite combinations of the `k=0` projected
evaluators at every `0<a<1`.

HP-95.225 gives the all-scale orthogonal decomposition

    G_a = closure(span{Z^a_(rho,k)}) = C_a orthogonal-sum U_a,
    dim(U_a)<=2.

Every such finite combination lies in `G_a`. Imposing in addition
orthogonality to `U_a` costs at most two more linear equations. With any
five distinct zero evaluators of order `k=0`, the four total homogeneous
linear constraints (the two in (3) and at most two for `U_a`) leave a
nonzero coefficient vector. Finite independence gives a nonzero vector,
and the decomposition puts it in `C_a`. Consequently

    C_a intersect Dom(A_0) != {0}   for every 0<a<1.       (4)

This proves graph-domain nontriviality in the actual evaluator-orthogonal
Sonine channel, rather than inferring it from abstract infinite dimension.
It does not solve the prescribed endpoint-tail affine intersection.

## Limits and next step

- Equation (3) is an exact finite-support criterion, not a bound on
  conditioning as zero heights grow.
- The construction in (4) does not impose the nonzero endpoint-tail
  affine data needed by HP-95.220/.224, so it does not yet yield a Green
  witness or a candidate self-adjoint extension.
- No spectral completeness, exact zero/operator correspondence,
  Hilbert–Pólya operator, or RH conclusion follows.
- This is a manual derivation, not Lean-checked or independently
  human-reviewed. No novelty claim is made.

## Independent checks and sources

The bilinear/Hermitian kernel orientation was rederived from the explicit
reproducing property before correcting the initial result. The algebra in
(2)–(3) was checked directly. The sufficiency step uses bare Mellin
Plancherel after dividing out the nonzero completion factor. The ambient
generator is the unitary Mellin-side multiplication operator, and
`S_K^* z_j=lambda_j z_j`; these are HP-95.228 conventions. The channel
decomposition and dimension bound are HP-95.225. The exact density inputs
for `S_K` are HP-95.114 and HP-95.12.

Primary sources: J.-F. Burnol, “On the Sonine spaces associated by de
Branges to the Fourier transform,” §§1, 5,
[paper](https://arxiv.org/pdf/math/0208121); J.-F. Burnol, “Two complete
and minimal systems associated with the zeros of the Riemann zeta
function,” Proposition 2.2 and Theorem 3.2,
[paper](https://arxiv.org/abs/math/0203120).
