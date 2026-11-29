# B3-183 — Degeneration of the Hermite-limit Gram minimum

Date: 2026-11-29. Status: unconditional corollary from ACG's Hermite model,
Hardy's theorem, and a classical polynomial-density lemma. No novelty claim.

## Question and scope

Does the fixed-dimension positivity in ACG Proposition 2.3 admit a positive
lower bound uniform in the Hermite dimension `K`? This asks only about the
Hermite-limit spaces `H_K^Herm`; it does not ask about the finite-window,
scale-dependent transported prolate frame in B3-182.

## Statement

With ACG's normalization

    g_K^Herm = inf { ||E(h)||_2^2 : h in H_K^Herm, ||h||_2=1 },

one has

    g_K^Herm > 0 for every fixed K,       (ACG Proposition 2.3),
    g_K^Herm -> 0 as K -> infinity.       (corollary below)

The second assertion is unconditional and uses only the classical fact that
the zeta function has infinitely many zeros on the critical line. It rules
out a K-independent positive lower bound for this Hermite-limit family.

## Derivation

Put `w=1/2+it`, `Gamma_R(w)=pi^(-w/2) Gamma(w/2)`, and write ACG's
polynomial as `q(-t^2)`. In Proposition 2.3's proof, the Mellin transform of
the input Hermite vector has the form

    M h(1/2+it) = (1/2) Gamma_R(w) w(w-1) q(-t^2),

whereas the arithmetic image has Mellin transform `Xi(t) q(-t^2)` and
`Xi(t)=(1/2) Gamma_R(w) w(w-1) zeta(w)`. Mellin--Plancherel therefore gives
the exact quotient

    ||E(h)||_2^2 / ||h||_2^2
      = integral |zeta(1/2+it)|^2 |q(-t^2)|^2 dmu(t)
        / integral |q(-t^2)|^2 dmu(t),

where

    dmu(t) = (1/(2 pi)) |(1/2) Gamma_R(1/2+it)
                                (1/2+it)(-1/2+it)|^2 dt.

The measure `mu` is even and has a strictly positive density. Stirling's
formula gives a density comparable at infinity to
`|t|^(7/2) exp(-pi |t|/2)`. On the critical line `zeta` has at most
polynomial growth, so the even finite measure

    dnu(t) = (1 + |zeta(1/2+it)|^2) dmu(t)

has an exponential moment: `integral exp(a |t|) dnu(t) < infinity` for some
`a>0`.

Alouges--Darses--Hillion, Lemma 2, state the classical consequence that
polynomials are dense in `L^2(nu)` whenever a positive measure has an
exponential moment. Since `nu` is even, symmetrizing approximants shows that
even polynomials are dense in its even subspace. The polynomials `q(-t^2)`
as `deg(q)<K` exhaust the even polynomials of degree at most `2K-2`.

Choose a positive Hardy zero `gamma` with `zeta(1/2+i gamma)=0`. For any
`epsilon>0`, continuity gives an even, compactly supported function
`phi_epsilon`, supported in sufficiently small neighborhoods of `gamma`
and `-gamma`, with `||phi_epsilon||_(L2(mu))=1` and

    integral |zeta(1/2+it)|^2 |phi_epsilon(t)|^2 dmu(t) < epsilon.

Approximate `phi_epsilon` in `L^2(nu)` by even polynomials `q_j(-t^2)`.
Convergence in `L^2(nu)` implies convergence both in `L^2(mu)` and in the
weighted seminorm `||zeta(.) .||_(L2(mu))`. Since `phi_epsilon` is real and
the measures are real, replacing each approximant by its real part preserves
convergence and gives a real even polynomial if the Hermite space is taken
over the reals. Consequently the quotient above for some polynomial `q_j`
is arbitrarily small. ACG's map
`h -> q_h` is onto the polynomials of degree `<K`, so this polynomial is
realized by an element of `H_K^Herm` for some finite K. The spaces are
nested, hence `g_K^Herm` is nonincreasing; nonnegativity and arbitrarily
small values imply `g_K^Herm -> 0`.

## Falsification and limits

- The density input is available: ACG Proposition 2.3 explicitly makes
  `q_h` range over all degree-`<K` polynomials, not a smaller constrained
  family. Thus the approximants are admissible Hermite-limit vectors.
- The critical-line zero is a zero of `zeta`, and the input weight `mu` is
  positive there; the vanishing is in the output multiplier, not a zero of
  the input norm.
- The exponential-moment hypothesis is compatible with the gamma factor's
  decay and the standard polynomial vertical-line bound for `zeta`.
- ACG's fixed-K assertion remains intact. This limit neither supplies a
  quantitative rate nor proves degeneration of any specific finite-window
  prolate Gram matrix. In particular it does not imply failure of the
  scale-dependent `g_lambda` needed in the ACG Schur estimate.
- No numerical experiment is needed for this qualitative limit. The
  derivation is an ordinary mathematical proof and has not been formalized
  in Lean or independently reviewed by a human mathematician.

## Prior art and novelty disposition

The argument uses Hardy's classical theorem on infinitely many critical-line
zeros (Hardy 1914; see Titchmarsh, *The Theory of the Riemann Zeta-Function*,
2nd ed., §10.2) and the standard exponential-moment polynomial-density
theorem. The latter is stated explicitly as Lemma 2 in F. Alouges,
S. Darses, and E. Hillion, “Polynomial approximations in a generalized
Nyman--Beurling criterion,” *J. Théorie des Nombres de Bordeaux* 34 (2022),
767--785,
DOI [10.5802/jtnb.1227](https://doi.org/10.5802/jtnb.1227). Their §4.3.1
also studies a polynomial Gram with `Xi(t)^2` moments. ACG arXiv:2611.13129v1,
Proposition 2.3, supplies the Hermite-space bijection and quotient here.
The exact limit statement was not located in the targeted search, but this is
a short application of existing ingredients and is not claimed as novel.

## Consequence for B3-182

The Hermite-limit positivity constant cannot by itself furnish a uniform
positive lower bound as the Hermite dimension grows. B3-182 must still
analyze the actual transported finite-scale generators and their mixed
`(m,n,e/f)` Gram. ACG §8.8's finite-window conditioning question remains
open; no conclusion about its truth or about RH positivity follows here.
