# B3-171 — Clustered Gram conditioning and coordinate leakage

Date: 2026-11-29. Status: bounded negative result for the exact
individual-coordinate smooth-window right inverse; no obstruction to the
actual dyadic projection error or to RH.

## Question

Can the B3-170 minimum-gap assumption be removed by replacing isolated
frequency coordinates with cluster averages or divided differences, while
still controlling the individual-coordinate weighted projection error
`E_N`?

## Exact two-node calculation

Let `phi` be a nonzero, nonnegative, even `C_c^infinity` window. Define

  A = integral phi(u) du,
  mu_2 = integral u^2 phi(u) du > 0,
  F(x) = integral phi(u) exp(i x u) du.

Consider two scaled nodes `xi_+=epsilon/2` and `xi_-=-epsilon/2`. Their
normalized smooth-window Gram is

  H_epsilon = [[A,F(epsilon)],[F(epsilon),A]],

and evenness makes `F(epsilon)=integral phi cos(epsilon u)`. Taylor's theorem
gives

  F(epsilon)=A-mu_2 epsilon^2/2+O_phi(epsilon^4),
  lambda_min(H_epsilon)=A-F(epsilon)
                       =mu_2 epsilon^2/2+O_phi(epsilon^4),
  det(H_epsilon)=A mu_2 epsilon^2+O_phi(epsilon^4).

For the individual target `e_+`,

  H_epsilon^(-1)e_+
    = (A^2-F(epsilon)^2)^(-1) (A,-F(epsilon))^T
    = (mu_2 epsilon^2)^(-1)(1,-1)^T+O_phi(1).

Thus the exact coordinate right inverse is ill-conditioned like
`epsilon^(-2)` in its Gram coefficients. The cluster-average direction
`(1,1)` stays well-conditioned; the cluster-difference direction
`(1,-1)` has Gram energy of order `epsilon^2`. Returning from cluster
coordinates to the individual target necessarily includes this unstable
difference direction.

There is a corresponding high-sample leakage failure for this construction.
For a fixed scaled high frequency `Omega`, the cross row is
`(F(Omega-epsilon/2),F(Omega+epsilon/2))`. Its product with
`H_epsilon^(-1)e_+` is

  [A F(Omega-epsilon/2)-F(epsilon)F(Omega+epsilon/2)]
    / [A^2-F(epsilon)^2]
    = -F'(Omega)/(mu_2 epsilon)+O_phi,Omega(1).

Because `F` is a nonconstant entire function, one can choose any sufficiently
large `Omega` with `F'(Omega) != 0`; this leakage then diverges as
`epsilon->0`. The calculation rules out a uniform high-tail estimate for
the exact individual-coordinate Gram interpolant based only on a fixed
cluster-size bound and between-cluster geometry. It does not bound below the
actual projection error: the trial interpolant becoming poor says nothing
about other vectors in the full spline space.

The model is a local two-node calculation. Adding distant constraints such
as the zero-frequency sample is not part of the displayed exact formula;
the principal two-node Gram already shows why a uniform inverse bound cannot
hold without an intra-cluster gap. No claim is made that such a near-collision
occurs among zeta ordinates.

## Literature audit

Batenkov, Demanet, Goldman and Yomdin, *Conditioning of partial nonuniform
Fourier matrices with clustered nodes* (2019), §§2–3 and Theorem 3.2,
[primary author PDF](https://dimabatenkov.info/pdf/batenkov2018v2.pdf), study
both partial Fourier matrices and their continuous sinc-kernel Gram limit.
For clusters of maximal size `ell`, their lower eigenvalue bound has the
scale `(Delta*Omega)^(2(ell-1))` under explicit within-cluster and
between-cluster geometry. For `ell=2` this agrees with the exact
`epsilon^2` eigenvalue loss above. This is directly relevant prior art, not a
Zetral novelty claim; its hypotheses and norm are not automatically an
estimate for the B3-148 infinite multiplicity-weighted sample map.

Moitra, *Super-resolution, Extremal Functions and the Condition Number of
Vandermonde Matrices*, STOC 2015, [arXiv:1408.1681](https://arxiv.org/abs/1408.1681),
also relates bandwidth and minimum separation to conditioning and recovery.
Recent unconditional gap results remain statements about positive
proportions: Angón, Ross, Tang and Zhao, [arXiv:2610.22927](https://arxiv.org/abs/2610.22927),
Theorem 1, prove positive lower densities of runs of two to four moderate
gaps for `c<=1/4`; this does not bound the smallest gap. Lamzouri's
[arXiv:2611.14486v1](https://arxiv.org/abs/2611.14486v1), Theorem 1.1,
gives a positive proportion of small gaps, also not a quantitative lower
bound for all distinct-ordinate separations. The uniform B3-170 hypothesis
therefore remains unresolved by these results.

## Disposition and next question

The cluster-coordinate idea does not by itself control the original
coordinatewise `E_N`: the difference direction is exactly where the Gram
loses conditioning. This is a method-specific negative result, not a
zeta-specific obstruction. The productive next question is whether a
weighted aggregate can exploit the fact that near-edge clusters carry small
`gamma^(-2)` mass, while clusters deep inside the cutoff require
quantitative zero-spacing information. Another route is to return to the
arithmetic spline Gram and bound its leverage scores directly, without
constructing a zero-dependent interpolant. No RH proof, unconditional
projection rate, numerical experiment, Lean formalization or novelty claim
is made here.
