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
`(rho,sigma)`. More explicitly, let `e_1,e_2` be any orthonormal basis of
`V_a`. Since the evaluator functional is
`ell_rho(f)=M(f)(rho)=<f,y_rho>`, projection onto `V_a` gives

    u_rho = sum_(j=1)^2 overline{M(e_j)(rho)} e_j,

and hence

    <u_rho,u_sigma>
      = sum_(j=1)^2 overline{M(e_j)(rho)} M(e_j)(sigma).       (2)

The formula is independent of the chosen orthonormal basis. It isolates
the only correction between the zero-evaluator Gram matrix in `L_a` and
the evaluator Gram matrix in `K_a`.

## De Branges kernel for the infinite-dimensional term

The completed Mellin transforms of `K_a` form Burnol's de Branges Sonine
space `S_a`. Burnol's 2002 note gives its structure function `E_a` and the
de Branges evaluator kernel in terms of `E_a` (his equation (1)); the
parameters match `lambda=a` because both papers use the cosine transform
with kernel `2 cos(2 pi t u)`. Consequently the first term of (1) is the
Sonine de Branges kernel evaluated at the two zeros, with argument order
and conjugation translated from Burnol's bilinear Mellin convention to the
linear-first Hermitian convention used here.

Thus the HP-95.23 Gram matrix has the form

    G_La(rho,sigma) = G_SoninE_a(rho,sigma) + R_2(rho,sigma),
    rank(R_2) <= 2.                                           (3)

Equation (3) is an exact structural formula, not a claim that either term
is evaluated here. In particular, orthogonality of the `L_a` evaluators
would require the Sonine kernel's off-diagonal values on zeta zeros to be
canceled by a rank-two kernel. Establishing that this is impossible, or
showing a cancellation, is the next falsification/compatibility test.

## Verification and limits

The codimension-two fact and the projection relation are Burnol 2004,
Propositions 2.2 and 4.5 and the paragraph defining the `Z` evaluators.
The de Branges model and evaluator-kernel formula are Burnol 2002,
sections 1, 2 and 5, especially equations (1) and Theorems 8–9. These
sources establish the ingredients; the rank-two Gram decomposition (1)–(3)
is a direct orthogonal-projection deduction.

The normalization/conjugation bridge from the bilinear kernel as printed
in Burnol 2002 to `G_SoninE_a` in (3) has not yet been written out. The
finite-dimensional vectors `e_1,e_2` and their Mellin values have not been
computed. No Gram entry, nonorthogonality result, Lean proof, numerical
experiment, independent human review, novelty claim, or RH conclusion is
supplied.

Primary sources:

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  [PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
- J.-F. Burnol, “On the Sonine spaces associated by de Branges to the Fourier
  transform,” arXiv:math/0208121 (2002),
  [arXiv](https://arxiv.org/abs/math/0208121).

## Next investigation

First fix all constants and conjugations in the `K_a` kernel using the
Mellin isometry. Then calculate the rank-two term from the residue
evaluators spanning `V_a`. Finally test whether the off-diagonal matrix of
`G_SoninE_a` on the zeta zero set can have rank at most two. Any such
impossibility must be proved analytically; finite Gram samples are only
diagnostic evidence.
