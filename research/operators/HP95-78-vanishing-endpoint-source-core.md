# HP-95.78 — Endpoint-vanishing smooth sources lie in the graph core

Date: 2026-12-03. Status: unconditional sufficient subcase of HP-95.76;
density for the full maximal weighted source class remains open.

## Theorem

Let `I=(-L,L)`, `L>0`. If `G` is smooth on `[-L,L]` and
`G(-L)=G(L)=0`, extend it by zero to `R`. Then

1. `G` has finite co-Poisson Euler source graph norm

       q_G(G) = (1/(2 pi)) integral_R
                (1+t^2)|zeta(1/2+i t)|^2 |Ghat(t)|^2 dt;

2. there are `G_j in C_c^infinity(I)` with
   `q_G(G_j-G) -> 0`.

The result applies to arbitrary complex-valued smooth `G` with the stated
endpoint values. It does not show these sources are dense in the full
finite-`q_G` class.

## Proof

Twice integrating by parts, using the endpoint values to remove the first
boundary term, gives `Ghat(t)=O_G((1+|t|)^(-2))`. Hence the zero extension is
in `H^s(R)` for every `s<3/2`; in particular it is in `H^(4/3)(R)`.

The classical critical-line estimate
`|zeta(1/2+i t)| <= C |t|^(1/6) log |t|` for `|t|>=3` implies

    (1+t^2)|zeta(1/2+i t)|^2 <= C (1+t^2)^(4/3).

Indeed the left side is `O(t^(7/3) log^2 t)`, while the right side grows as
`t^(8/3)`; the bounded frequency range is absorbed into `C`. Thus, for
every supported `H^(4/3)` source `H`,

  q_G(H) <= C' ||H||_(H^(4/3))^2.                   (1)

It remains to approximate the zero extension of `G` in `H^(4/3)` by interior
smooth sources. For `0<lambda<1`, define
`G_lambda(x)=G(x/lambda)`. Its support is contained in
`[-lambda L,lambda L]`, and Fourier scaling shows
`G_lambda -> G` in `H^(4/3)` as `lambda -> 1`. In Fourier variables the
dilation is `D_lambda F(t)=lambda F(lambda t)`. For
`1/2<=lambda<=1`, substitution gives

    integral (1+t^2)^(4/3)|D_lambda F(t)|^2 dt
      = lambda integral (1+(u/lambda)^2)^(4/3)|F(u)|^2 du
      <= C integral (1+u^2)^(4/3)|F(u)|^2 du.

On compactly supported smooth `F`, `D_lambda F -> F` in the weighted
`L^2` norm by uniform convergence on a common compact set. Such functions
are dense in that weighted `L^2` space, so the uniform bound proves strong
continuity for every `F` in it. For fixed lambda, convolve with a standard
nonnegative smooth mollifier of radius smaller than `(1-lambda)L`. The
convolution lies in `C_c^infinity(I)`; its Fourier multiplier has modulus at
most one and tends pointwise to one. Dominated convergence gives convergence
to `G_lambda` in `H^(4/3)` as the radius tends to zero. A diagonal sequence
therefore converges to `G` in that Sobolev norm. Inequality (1) converts this
to convergence in `q_G`.

This proof uses no endpoint cutoff boundedness in the zeta-weighted space.
The source endpoint conditions are essential to the stated Sobolev argument:
if an endpoint value is nonzero, the zero extension has a jump and need not
belong to `H^(4/3)`. HP-95.79 separately proves infinite graph norm when the
two endpoint values have unequal magnitudes. The balanced nonzero case is
still unresolved.

## Verification and limits

- Rechecked the Fourier normalization against HP-95.76; the `1/(2 pi)` in
  `q_G` is exactly the Plancherel factor for the unnormalized transform.
- Rechecked the two integrations by parts, Sobolev exponent, support margin
  under compression and mollification, and the weighted-norm domination.
- The zeta estimate is cited as a classical theorem; no numerical data or RH
  assumption is used. No Lean proof, independent human review, novelty
  claim, full source-core theorem, or quotient-symmetry conclusion is claimed.

## Sources

- G. A. Hiary, D. Patel, and A. Yang, “An improved explicit estimate for
  `zeta(1/2+it)`,” arXiv:2207.02366. The paper supplies an explicit
  `O(t^(1/6) log t)` bound; only that upper growth rate is used here:
  <https://arxiv.org/abs/2207.02366.
- Burnol's co-Poisson Mellin identity and graph norm conventions are
  recorded and sourced in
  `research/operators/HP95-76-copoisson-graph-core-mellin-reduction.md`.
