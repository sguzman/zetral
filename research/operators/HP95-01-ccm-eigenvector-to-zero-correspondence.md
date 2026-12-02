# HP-95.01 — Quantitative eigenvector accuracy required for the zeta spectral limit

Date: 2026-12-02. Status: conditional correspondence criterion; the
eigenvector estimate and RH remain open.

## Question

For the Connes–Consani–Moscovici (CCM) rank-one perturbations of the scaling
operator, what norm accuracy of the proposed prolate eigenvector proxy is
sufficient to transfer the known convergence of its Mellin transform to
zeros of the self-adjoint operator determinants?

## Source construction and its open hypotheses

The inspected source is CCM, *Zeta Spectral Triples*, arXiv:2511.22755v1
(2025-11-27), §§5–8. On `L^2([lambda^-1,lambda],du/u)`, a finite-rank
truncation of the Weil form supplies a least eigenvector `xi_(lambda,N)`.
Under the explicit assumptions that the least eigenvalue is simple and the
eigenvector is even, Theorem 5.10 constructs a self-adjoint rank-one
perturbation and identifies its regularized determinant, up to a nowhere-zero
factor, with the Mellin/Fourier transform of that eigenvector. Thus every
zero of that determinant is real. Section 7 states that, at fixed `lambda`,
the truncation determinants converge locally uniformly to the transform of
the least eigenfunction `xi_lambda` of the full restricted Weil form.

The proposed proxy is `k_lambda=E(h_lambda)`, where `h_lambda` is a
normalized linear combination of two prolate-wave eigenfunctions. Lemma 7.3
proves that `M(k_lambda)` converges to Riemann `Xi` uniformly on compact
subsets of `|Im z|<1/2`. Section 7 only proposes, rather than proves, the
fixed-`lambda` limit of the truncation determinants to the transform of the
full restricted-form eigenfunction, followed by the `lambda` limit. The
paper explicitly leaves simple-even ground-state hypotheses and quantitative
approximation of that eigenfunction by a scalar multiple of `k_lambda` open.
Proxy convergence alone does not give operator spectral correspondence. The
sequence-level condition below acts directly on finite determinant
eigenvectors and therefore does not assume the proposed fixed-`lambda`
limit.

## Quantitative sufficient condition

Let `lambda_j -> infinity`, and let `xi_j` be the actual least eigenvector
used by a self-adjoint determinant in the sequence (including its `N_j`
truncation). Assume the simple-even hypotheses hold for every `j`. Regard
both `xi_j` and `k_(lambda_j)` as functions on
`[lambda_j^-1,lambda_j]` with measure `du/u`. Suppose there are nonzero
scalars `c_j` such that

    epsilon_j = ||xi_j - c_j k_(lambda_j)||_2 / |c_j|.

For `0<b<1/2`, define

    M_lambda(b) = ((lambda^(2b)-lambda^(-2b))/(2b))^(1/2),

and set `M_lambda(0)=(2 log(lambda))^(1/2)`. Direct Cauchy–Schwarz gives,
uniformly for `|Im z|<=b`,

    | M(xi_j)(z)/c_j - M(k_(lambda_j))(z) |
       <= epsilon_j M_(lambda_j)(b).

Indeed, the squared weight norm is exactly

    integral_(lambda^-1)^lambda |u^(-iz)|^2 du/u
       = integral_(lambda^-1)^lambda u^(2 Im z) du/u;

its maximum for `|Im z|<=b` is the stated `M_lambda(b)^2`.

Consequently, the condition

    epsilon_j M_(lambda_j)(b) -> 0 for every fixed b<1/2

implies local uniform convergence
`M(xi_j)/c_j -> Xi` throughout the open strip, using the paper's proxy
convergence. A simple sufficient rate is

    epsilon_j = O(lambda_j^(-1/2)).

For each fixed `b<1/2`, the product is then `O(lambda_j^(b-1/2))`; on the
real axis it is `O(lambda_j^(-1/2)*sqrt(log(lambda_j)))`.

## Variational route to the missing norm estimate

This target can be split into finite-dimensional quantities. Let
`A_(lambda,N)` be the Hermitian matrix of the truncated Weil form, let
`xi_(lambda,N)` be its unit ground eigenvector, and let `gamma_(lambda,N)`
be the gap from the simple ground eigenvalue to the next eigenvalue. Project
the proxy to the same space and normalize it:

    kappa = P_N k_lambda / ||P_N k_lambda||_2,
    r = <kappa, A_(lambda,N) kappa>,
    eta = ||(A_(lambda,N)-r)kappa||_2.

If `r-epsilon_0 <= gamma/2`, the spectral theorem gives

    dist(kappa, C xi_(lambda,N)) <= 2 eta/gamma.

Indeed, on the orthogonal complement of the ground state, every eigenvalue
of `A_(lambda,N)-r` has absolute value at least `gamma/2`. Align the phase
and scale of `xi_(lambda,N)` so that its comparison vector is `kappa`, and
put `p=P_N k_lambda`. The resulting relative error against the unprojected
proxy is bounded by

    ||p||_2 * 2*eta/gamma + ||k_lambda-p||_2.

Thus a scale-correct sufficient path to the transform criterion is
`r-epsilon_0<=gamma/2` together with
`||P_N k_lambda||_2*eta/gamma=O(lambda^-1/2)` and
`||k_lambda-P_N k_lambda||_2=O(lambda^-1/2)` along one sequence. This
explicitly separates the spectral-gap/residual estimate from the Fourier
truncation tail. The source supplies none of these three uniform estimates.
A collapsing gap can defeat the residual route even when the proxy has a
small absolute residual.

## Spectral consequence, conditional on that estimate

Fix any zero `rho` of `Xi` inside the strip and a small closed disk around it
whose boundary contains no zero of `Xi`. Local uniform convergence and
Rouché's theorem imply that `M(xi_j)/c_j` has the same number of zeros in the
disk as `Xi` for all sufficiently large `j`. The scalar normalization and
the determinant's factor `lambda^(-iz)` do not change zeros. Since the
self-adjoint determinant has only real zeros, the disk cannot be disjoint
from the real axis. Therefore every `Xi` zero in the strip must be real.
This is the required spectral-correspondence implication, conditional on a
single cofinal sequence satisfying the simple-even hypotheses and the stated
relative eigenvector error estimate.

## Falsification and limits

- The estimate is sufficient, not necessary: oscillatory cancellation can
  make a transform small even when the weighted Cauchy–Schwarz bound is
  large.
- The `O(lambda^-2)` prolate approximation in Lemma 7.2 compares
  `h_lambda` with a Gaussian profile; it is not an estimate of
  `xi_lambda-k_lambda`. It cannot be substituted for the missing eigenvector
  bound.
- A variational residual estimate without a lower bound on the ground gap
  does not imply eigenvector closeness. The finite truncation tail is a
  separate term because `k_lambda` need not lie in `E_N`.
- The source's numerical agreement and convergence of the proxy transform
  do not establish simplicity/evenness of the Weil-form ground state or the
  required `L^2(du/u)` closeness.
- This criterion gives no estimate for that error and no positivity or
  operator construction in Zetral. The source's finite-parameter operators
  are self-adjoint only under their stated simple-even hypotheses.

The Cauchy–Schwarz/Rouché implication is derived here from the source's
determinant and proxy identities. It is a conditional reduction, not a
novelty claim, independent human review, formal theorem, RH proof, or
completed Hilbert–Polya construction.

## Source

A. Connes, C. Consani, and H. Moscovici, [*Zeta Spectral Triples*,
arXiv:2511.22755v1](https://arxiv.org/html/2511.22755v1), Theorem 5.10,
Lemma 7.3, and §8.
