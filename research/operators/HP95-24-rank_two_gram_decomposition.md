# HP-95.24 — Zero-evaluator Gram matrix is a Sonine kernel plus rank two

Date: 2026-12-02. Status: exact structural decomposition derived from
Burnol's evaluator projections and the codimension-two inclusion
`K_a subset L_a`. It makes the HP-95.23 orthogonality test more concrete,
but no off-diagonal entry has been proved nonzero and essential
self-adjointness remains unresolved.

## Orthogonal decomposition

Fix `0<a<1`. Let `L_a` be Burnol's extended Sonine space, `K_a` the
ordinary cosine-Sonine space, and `Y_a` the closed span of the zeta-zero
evaluation representers. Burnol's printed `Y^a_rho` and `Z^a_rho` use a
bilinear Mellin pairing. Write `y_rho=conjugate(Y^a_rho)` and
`z_rho=conjugate(Z^a_rho)` for the corresponding Riesz vectors under the
linear-first Hermitian inner product. Conjugation preserves `L_a` and
`K_a`, so the projection relation holds for `y_rho` and `z_rho`. Burnol
proves

    dim(L_a/K_a)=2,

and defines the `K_a` evaluator `Z^a_rho` as the orthogonal projection of
the `L_a` evaluator `Y^a_rho` onto `K_a`. Set

    V_a = L_a orthogonal-complement K_a,
    y_rho = z_rho + u_rho,   u_rho in V_a.

This is an orthogonal decomposition. Therefore, in the linear-first
Hermitian convention,

    <y_rho,y_sigma>_(L_a)
      = <z_rho,z_sigma>_(K_a)
        + <u_rho,u_sigma>_(V_a).                             (1)

The second summand has rank at most two as a kernel in the pair
`(rho,sigma)`. More explicitly, let `b_0,b_1` be the Hermitian Riesz
vectors of the residue functionals at `s=0` and `s=1`. Burnol's
Proposition 4.5 identifies these as independent and gives
`V_a=span{b_0,b_1}`. Define

    G_ij = <b_i,b_j>_(L_a),
    m(rho)_j = M(b_j)(rho) = <b_j,y_rho>_(L_a), i,j in {0,1}.

Solving the two projection equations
`<u_rho,b_j>=<y_rho,b_j>=overline{m(rho)_j}` gives the exact correction

    <u_rho,u_sigma>_(V_a)
      = overline{m(rho)}^T G^(-1) m(sigma).                    (2)

The formula follows by writing `u_rho=sum_i c_i b_i`, for which the
projection equations give `c_rho^T G=overline{m(rho)}^T`. It is independent
of the chosen basis of `V_a` and isolates the only correction between the
zero-evaluator Gram matrix in `L_a` and the evaluator Gram matrix in `K_a`.

## De Branges kernel for the infinite-dimensional term

The completed Mellin transforms of `K_a` form Burnol's de Branges Sonine
space `S_a`. Burnol's 2002 note gives its structure function `E_a` and the
analytic two-variable de Branges kernel (his equation (1)); the parameters match
`lambda=a` because both papers use the cosine transform with kernel
`2 cos(2 pi t u)`. Burnol states that `K(z_1,z_2)` as a function of `z_2`
is the Hermitian evaluator at `conjugate(z_1)`. Therefore the linear-first
Hermitian Riesz vector `z_rho` for evaluation at `rho` has completed Mellin
transform

    M(z_rho)(s) = K_Ea(conjugate(rho),s),

and the Gram entry is

    <z_rho,z_sigma>_(K_a) = K_Ea(conjugate(rho),sigma).

In Burnol's notation the kernel is

    K_Ea(z_1,z_2)
      = (E_a(z_1)E_a(z_2)-E_a(1-z_1)E_a(1-z_2))
        / (z_1+z_2-1).

Burnol's explicit structure function (Theorem 8) is

    E_a(w) = pi^(-w/2) Gamma(w/2) * (
        a^(1/2-w)
        + sqrt(a)/2 * integral_a^infinity
            (psi_+^a(t)-psi_-^a(t)) t^(-w) dt ),

where `psi_+^a` and `psi_-^a` are the unique even entire solutions of

    psi_+^a(x) + F_+(psi_+^a 1_(0,a))(x) = 2 cos(2 pi a x),
    psi_-^a(x) - F_+(psi_-^a 1_(0,a))(x) = 2 cos(2 pi a x).

Equivalently, their restrictions to `(0,a)` solve the Fredholm equations
`(I+mathscrF_a)psi_+^a=2 cos(2 pi a .)` and
`(I-mathscrF_a)psi_-^a=2 cos(2 pi a .)`, where `mathscrF_a`
is the even finite cosine-transform operator
`Pi_a F_+ Pi_a` and `Pi_a` projects onto functions supported in `(0,a)`.
Burnol states absolute convergence of the
integral for `Re(w)>0` and identifies the resulting `B(E_a)` isometrically
with the completed Mellin transforms of `K_a`. This makes `K_Ea` explicit
in terms of two norm-convergent finite-interval Fredholm resolvents.

This fixes the argument order and conjugation. In particular, the analytic
Burnol kernel cannot be inserted with an unconjugated first argument into a
Hermitian Gram matrix. Its normalization matches the inherited `L^2(dt)`
norm in the completed Mellin model and the line measure `|ds|/(2 pi)`.

Combining (1) and (2) gives the exact HP-95.23 Gram identity

    G_La(rho,sigma)
      = K_Ea(conjugate(rho),sigma)
        + overline{m(rho)}^T G^(-1) m(sigma).                  (3)

Here `K_Ea` is the explicit de Branges Sonine evaluator kernel; the second
term has rank at most two. The structure function, Gram matrix, and value
vectors are not evaluated here. Orthogonality of the `L_a` evaluators would
require the Sonine kernel's off-diagonal values on zeta zeros to be canceled
by this rank-two term. Establishing impossibility or actual cancellation is
the next falsification/compatibility test.

## Verification and limits

**Orientation correction (2026-12-05):** the original version omitted the
conjugate in the first argument of the Hermitian evaluator Gram kernel.
The de Branges term in (3) is `K_Ea(conjugate(rho),sigma)`; the
rank-two projection correction is unchanged. Downstream formulas that used
`K_Ea(rho,sigma)` as a Hermitian Gram entry need an explicit audit. This
correction is recorded because the first version was already committed.

The codimension-two fact and the projection relation are Burnol 2004,
Propositions 2.2 and 4.5 and the paragraph defining the `Z` evaluators.
The de Branges model and evaluator-kernel formula are Burnol 2002,
sections 1, 2 and 5, especially equations (1) and Theorems 8–9. These
sources establish the ingredients; the rank-two Gram decomposition (1)–(3)
is a direct orthogonal-projection deduction.

The finite matrix `G` and value vectors `m(rho)` have not been evaluated,
and no off-diagonal Gram entry or nonorthogonality result has been proved.
No Lean proof, numerical experiment, independent human review, novelty
claim, or RH conclusion is supplied.

Primary sources:

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  [PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
- J.-F. Burnol, “On the Sonine spaces associated by de Branges to the Fourier
  transform,” arXiv:math/0208121 (2002),
  [arXiv](https://arxiv.org/abs/math/0208121).

## Next investigation

Evaluate `E_a` from Burnol's explicit Sonine formula and compute the residue
Gram matrix `G` and vectors `m(rho)` from their Mellin representatives.
Then test whether the off-diagonal matrix of `K_Ea` on the zeta zero set can
be canceled by the rank-two term in (3). Any impossibility must be proved
analytically; finite Gram samples are only diagnostic evidence.
