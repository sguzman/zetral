# HP-03.62.117 — Generalized Bochner–Schwartz transfer to `T_theta`

Date: 2026-12-02. Status: prior-art and hypothesis-scope audit. It identifies
why known generalized Bochner–Schwartz theorems do not automatically classify
proper-domain forms on `T_theta`; it does not prove that no adapted theorem
can be developed.

## Question

Can known positive-definite ultradistribution or Fourier-hyperfunction
theorems represent a possibly non-tempered Hilbert form on a proper
translation domain of `Q=T_theta/S` by a positive spectral measure, thereby
closing the domain escape left by HP-03.62.116?

## Existing results and their hypotheses

1. The classical Bochner–Schwartz theorem represents a positive-definite
   distribution, with its distributional continuity and convolution
   positivity, by a positive tempered measure.
2. Chung, Chung and Kim, *Positive Definite Hyperfunctions*, Nagoya Math. J.
   **140** (1995), 139–149, Theorems 2.1 and 2.10, extend the representation
   to positive-definite Fourier hyperfunctions/hyperfunctions by positive
   infra-exponentially tempered measures. Their Fourier-hyperfunction test
   space `F` consists of smooth functions with uniform analytic derivative
   bounds `|phi^(n)(x)| <= C h^n n! exp(-k|x|)` for some `h,k>0`.
3. Cho, Kim and Chung, *Bochner–Schwartz Theorems for Ultradistributions*,
   J. Math. Anal. Appl. **228** (1998), 166–180,
   [DOI 10.1006/jmaa.1998.6124](https://doi.org/10.1006/jmaa.1998.6124),
   prove measure representation for positive-definite ultradistributions
   in specified Roumieu/Beurling classes associated with a derivative
   sequence `{M_p}` and its associated function. This requires that the
   positive functional belong to one of those ultradistribution classes.

## Topology mismatch for the Zetral test space

The stages in HP-03.62.34 are

    T_a={phi in C^infinity : sup_x exp(a*exp(2|x|))*|phi^(k)(x)|<infinity
                            for every k>=0}.

Their seminorms impose no uniform factorial bound in derivative order. They
contain every compactly supported smooth function, including nonzero
non-analytic functions, so they are not contained in the analytic
Fourier-hyperfunction test class `F`. Conversely, for example
`phi(x)=exp(-sqrt(1+x^2))` belongs to `F`: Cauchy's estimate in any fixed
strip narrower than its singularities at `±i` gives
`|phi^(n)(x)|<=C h^n n! exp(-k|x|)` for suitable `h,k>0`. It fails every
double-exponential `T_a` weight. Thus the test spaces are not interchangeable.

The strong dual `T_theta'` is also larger than the Fourier-hyperfunction
dual. For example, integration against

    Psi(x)=exp(exp(|x|))

is continuous on each `T_a`, because
`exp(exp(|x|)-a*exp(2|x|))` is integrable. It is not an infra-exponentially
tempered function and does not define a continuous functional on `F`, whose
test functions have only an `exp(-k|x|)` spatial envelope. Thus the
Fourier-hyperfunction Bochner–Schwartz theorem cannot simply be applied to
every element of `T_theta'`. Likewise, the derivative-factorial hypotheses
of the ultradistribution theorem are absent from `T_theta`.

This is a scope mismatch, not a counterexample to a generalized theorem for
the particular positive forms that might arise from a Hilbert embedding.
The displayed `Psi` is a continuous functional, not a positive-definite
functional.

There is a useful boundary case: if a translation-invariant positive form on
a proper domain is jointly continuous when restricted to the usual
`C_c^infinity` topology, its restriction is a positive-definite distribution
and the classical Bochner–Schwartz theorem again gives a tempered measure.
Consequently a genuinely non-tempered escape must either omit that compact
core or be discontinuous on it; weakening continuity relative to the full
`T_theta` topology alone is not enough if compact-core continuity remains.

## What a proper Hilbert domain still gives

If a candidate domain `D subset Q` carries a strongly continuous unitary
translation group `U_t`, then for every `v in H` the coefficient

    t -> <U_t v,v>

is a continuous positive-definite function. Ordinary Bochner therefore
gives a finite positive spectral measure for that vector, independent of
whether the embedding `D -> H` is continuous in the `T_theta` topology.
Polarization gives the cross measures. This fact alone does not identify
their support with the Xi zero set.

If root classes at real simple zeros form a complete orthogonal family in
`H`, then the spectral representation is pure point on those zeros and the
operator is diagonal there. If their span is not dense, the orthogonal
complement carries residual spectrum, which violates exact spectral
correspondence. Identifying the embedded test class with the corresponding
weighted zero-sample sequences still requires a precise domain map and
injectivity argument; it cannot be inferred from Bochner's theorem.

## Disposition and next question

The generalized hyperfunction/ultradistribution literature is useful prior
art but does not close the proper-domain escape. A viable route must either
prove the candidate positive functional belongs to one of those classes, or
establish a new representation theorem for the actual `T_theta`-induced
domain. Regardless of topology, the unitary group supplies per-vector
positive measures; exact support and completeness remain the operator gates.

Sources: [Chung–Chung–Kim (1995), *Positive Definite Hyperfunctions*](https://doi.org/10.1017/S0027763000005456), especially Theorems 2.1 and 2.10;
[Cho–Kim–Chung (1998), *Bochner–Schwartz Theorems for Ultradistributions*](https://doi.org/10.1006/jmaa.1998.6124). The space mismatch above follows directly from their stated test-space hypotheses and HP-03.62.34. No novelty claim, RH implication, operator construction, computation, or Lean result is claimed.
