# B3-202 — The actual windowed ACG conditioning Gram

Date: 2026-11-29. Status: local integrability, exact restricted Gram, and a
finite-family upper Bessel bound proved. No lower conditioning bound obtained.

## Question

For ACG's conditioning coefficients in equation (67), are the convolution
generators square-integrable on the finite test window, and what can be
proved about the resulting source Gram without treating full-line Fourier
products as L2?

## Source and setup

Use multiplicative Haar measure `d*u=du/u` on `G=R_+^*`. Let

    W_lambda = [lambda^(-1), lambda],  L=log(lambda),  lambda>1.

The source's test space is supported in `W_lambda`, so it is
`H_lambda=L^2(W_lambda,d*u)` with measure `2L`. At scale `sigma`, the pair
modes `e_n,f_n` are unit vectors; at scale `lambda*sigma`, `e_m^lambda` and
`f_m^lambda` are each orthonormal families. ACG equation (67) gives

    alpha_nm(f) = <theta(f)e_n,e_m^lambda>
                = <f, e_m^lambda * e_n^*>,
    beta_nm(f)  = <theta(f)f_n,f_m^lambda>
                = <f, f_m^lambda * f_n^*>.

Here `f` is supported in `W_lambda`. The source itself describes the
conditioning vectors as these convolutions restricted to the window.

## Local square integrability and exact Riesz vectors

For any `a,b in L^2(G)`, multiplicative convolution satisfies

    |(a*b^*)(u)|
      = |integral_G a(v) conjugate(b(u/v)) d*v|
      <= ||a||_2 ||b||_2

for every `u`, by Cauchy--Schwarz, invariance of Haar measure under
translation/inversion, and `||b||_2<infinity`. Since all pair modes here
have norm one, each generator `g=e_m^lambda*e_n^*` or
`g=f_m^lambda*f_n^*` satisfies `||g||_infinity<=1`. Consequently

    h_g = 1_(W_lambda) g in H_lambda,
    ||h_g||_2^2 <= 2 log(lambda).

Thus the functional in (67), initially on smooth supported test functions,
extends continuously to `H_lambda`; its Riesz representative is exactly
`h_g`. For any finite set of typed indices `i,j`, the actual Gram is

    G^W_(i,j) = <h_i,h_j>_H_lambda
              = integral_(W_lambda) g_i(u) conjugate(g_j(u)) d*u.

This formula includes every cross-smoothing-index and e/f block. It is the
Gram of the *restricted* generators. It does not require the full-line
convolution products to belong to L2.

## A finite-family upper bound

Let `I` be any finite set of smoothing indices, and for each `n in I` take
any finite selected set of scale-`lambda*sigma` `e` modes and any finite
selected set of `f` modes. Define the coefficient/analysis map

    T f = (alpha_nm(f), beta_nm(f))_(n,m),  f in H_lambda.

The integrated unitary scaling representation obeys
`||theta(f)||_(2->2)<=||f||_1`; hence, for each fixed `n`, Bessel's
inequality applied separately to the two orthonormal mode families gives

    sum_m |alpha_nm(f)|^2 + sum_m |beta_nm(f)|^2
      <= ||theta(f)e_n||_2^2 + ||theta(f)f_n||_2^2
      <= 2 ||f||_1^2
      <= 4 log(lambda) ||f||_2^2.

The last step is Cauchy--Schwarz on a window of Haar measure `2 log(lambda)`.
Summing over `n in I`,

    ||T||^2 = ||G^W|| <= 4 |I| log(lambda).

The bound is uniform in the number of selected `m` modes. It is an upper
Bessel bound only. It gives no strictly positive lower eigenvalue, no
uniform conditioning as `lambda` grows, and no control of the Weil form's
restricted matrix relative to this Gram. The extra two moment conditions in
Theorem 8.14 restrict the admissible test subspace. On that subspace the
Riesz representatives are the orthogonal projections of `h_g` onto it, and
its Gram is the corresponding compression of `G^W`; projection is
contractive, so the same upper bound still holds.

## Verification and limitations

The local-L2 assertion is independently checked directly from the
convolution integral and unit normalization. The analysis bound is checked
from the integrated unitary representation, Bessel, and the exact window
measure. No numerical experiment or Lean formalization was used. No claim
that the ACG positivity argument fails, no counterexample, no RH consequence,
and no novelty claim is made. The argument uses the source's equation (67)
and its stated orthonormal pair-mode families; it does not audit the rest of
ACG Proposition 8.12 or its spectral claims.

Primary source: Andrews, Connes, La Gatta, [*The uncertainty operator, the
Weil ground state and the zeros of zeta*](https://arxiv.org/abs/2611.13129v1),
§8.4, Lemma 8.11, equation (67), and §8.5(c). Standard ingredients are
Cauchy--Schwarz, Bessel's inequality, and the norm bound for an integrated
unitary representation.

## Next question

Can the restricted Gram have a scale-uniform positive lower bound on the
actual selected ACG generator family, or can one construct a sequence of
coefficient vectors whose window-restricted synthesis norm tends to zero?
The bound above only supplies the upper side. This source-specific lower
conditioning problem is now the prerequisite for any transfer of the
coefficient-space Schur estimate to physical `L2(W_lambda)`.
