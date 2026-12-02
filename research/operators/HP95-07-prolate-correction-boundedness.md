# HP-95.07 — Boundedness of the Sonin prolate correction

Date: 2026-12-02. Status: rigorous regularity estimate; absolute continuity
of the GNS measure remains unresolved.

## Question

What regularity of the correction `epsilon` in the Sonin-compressed scaling
trace follows from its published prolate-series formula?

## Source formula and estimate

In Theorem 7 of Connes–Consani, *Weil positivity and Trace formula, the
archimedean place*, arXiv:2006.13771v1, for `rho>=1`,

    epsilon(rho) = sum_n a_n <xi_n, vartheta(rho^(-1)) zeta_n>,
    a_n = lambda(n)/sqrt(1-lambda(n)^2),

and `epsilon(rho^(-1))=epsilon(rho)`. The vectors `xi_n` and `zeta_n` are
unit vectors and `vartheta` is unitary, so

    |<xi_n, vartheta(rho^(-1)) zeta_n>| <= 1.

The paper's eigenvalue estimate (71) gives, for fixed bandwidth `c=2*pi`,

    |lambda(n)| <= 2^(2n) pi^(2n+1/2) ((2n)!)^2 /
                   ((4n)! Gamma(2n+3/2)),

whose right side decays superexponentially in `n`. Also `|lambda(n)|<1`
for each `n`; hence

    C_epsilon := sum_n |lambda(n)|/sqrt(1-lambda(n)^2) < infinity.

It follows by the Weierstrass M-test that the series for `epsilon` converges
uniformly and absolutely, with

    sup_(rho>0) |epsilon(rho)| <= C_epsilon.

Each matrix coefficient is continuous in `rho` by strong continuity of the
dilation representation. Uniform convergence therefore shows that
`epsilon` is continuous and bounded on the multiplicative group.

## Consequence for the GNS spectral distribution

In logarithmic coordinate `x=log rho`, `epsilon(exp(x))` is a bounded
continuous function and hence defines a tempered distribution. Its Fourier
transform is therefore well-defined as a tempered distribution, but the
bound alone does not make that transform a function or an absolutely
continuous measure. The positive GNS measure `mu_S` from HP-95.06 satisfies
distributionally

    2*pi*mu_S = 2 theta'(t) dt + F_Mellin[epsilon],

with normalization understood in the source's Mellin convention. Since
`theta'` is a smooth locally integrable density and `mu_S` is a positive
Radon measure, the correction transform, as a distribution, is a signed
locally finite measure after subtracting the `2 theta'` term. This does not
show that the correction measure is absolutely continuous or identify
`mu_S` with the Xi divisor.

## Limits and next estimate

- The argument uses only unitary matrix-coefficient bounds and the published
  eigenvalue estimate; no numerical approximations are involved.
- Boundedness of `epsilon(exp(x))` is not integrability in `x`. It does not
  justify replacing its Fourier transform by a pointwise function.
- A stronger decay estimate in `rho`, uniform enough to sum over `n`, could
  imply `epsilon(exp(x)) in L^1(dx)` and hence a continuous density for its
  Fourier transform. The current source estimate does not provide this.
- Manual derivation from the primary source; no Lean or independent human
  review. No novelty claim, RH proof, or Hilbert–Pólya construction.

Next: seek summable tail/derivative bounds for the scaled prolate matrix
coefficients, or show the available PSWF estimates cannot yield `L^1`
decay. Then compare the resulting measure with the zero divisor.
