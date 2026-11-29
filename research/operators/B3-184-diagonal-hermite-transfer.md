# B3-184 — Diagonal stability required to transfer Hermite Gram limits

Date: 2026-11-29. Status: exact matrix criterion and scalar falsification of
the inference from fixed-dimension convergence; no ACG source counterexample.

## Question

Can the degeneration `g_K^Herm -> 0` from B3-183 be transferred to a
finite-scale Gram by knowing only that each fixed-dimensional Gram converges
to its Hermite limit as `lambda -> infinity`?

## Matrix criterion

Identify the finite-scale and Hermite coefficient spaces as the same
`K`-dimensional Hilbert space, and let their positive Gram matrices be
`G_{lambda,K}` and `G_K`. Write

    g_K = lambda_min(G_K) > 0,
    epsilon_{lambda,K} = ||G_{lambda,K} - G_K||_op.

Weyl's eigenvalue inequality gives the exact stability bound

    |lambda_min(G_{lambda,K}) - g_K| <= epsilon_{lambda,K}.

Thus along a chosen growing-dimension path `K=K(lambda)`, the relative
estimate

    epsilon_{lambda,K(lambda)} = o(g_{K(lambda)})

is sufficient to transfer the Hermite minimum with relative error `o(1)`.
For B3-183 this would imply
`lambda_min(G_{lambda,K(lambda)})/g_{K(lambda)} -> 1`, hence the finite-scale
minimum tends to zero along that path.

This condition is about the full Gram operator norm after identifying the
same coefficient coordinates; entrywise convergence alone needs a
dimension-dependent conversion to operator norm. It also assumes these are
in fact the relevant finite-scale Gram and its Hermite limit. In B3-182 the
target is the full transported `(m,n,e/f)` synthesis Gram, so one must first
prove that identification.

## Falsification: fixed-K convergence is not enough

Take the one-dimensional positive matrices

    G_K = exp(-K),
    G_{lambda,K} = exp(-K) + exp(-lambda/K),  K,lambda >= 1.

For every fixed `K`, `G_{lambda,K} -> G_K` as `lambda -> infinity`. But on
the diagonal path `K=lambda^2`,

    G_K -> 0,       G_{lambda,K} -> 1,       G_{lambda,K}/G_K -> infinity.

Thus fixed-dimension convergence, even in operator norm in each dimension,
does not imply degeneration in a growing-dimension regime. This scalar
countermodel falsifies only the proposed inference; it is not an ACG
generator or a counterexample to the paper.

## Source audit and exact missing estimate

ACG [arXiv:2611.13129v1](https://arxiv.org/html/2611.13129v1) §2.6 uses the
Hermite limit of its zero-integral prolate modes. The cited Meixner--Schäfke
estimate is stated for each fixed mode `n`, with error `C_n lambda^(-2)`;
the source does not provide growth of
`C_n` uniform as `n` approaches a growing cutoff. Proposition 2.3 then gives
positive `g_K^Herm` for each fixed K. Section 8.8 separately leaves open the
Gram lower bound in the range `k` comparable to `lambda^2`.

Even the displayed fixed-mode sup-norm estimate is not itself the needed
operator-norm Gram estimate: passage through the arithmetic map or the
transported conditioning map requires a bound in a norm controlling those
maps, followed by an error estimate relative to `g_K^Herm`. ACG §8.5(c)
identifies its §5.3 conditioning by prolate vectors as the limit of the
§8.4 transported conditioning when `e_n` tends to `delta_1` and `sigma`
tends to `1`; it does not give a convergence rate for the concatenated Gram
in that limit. In B3-182, the source's actual columns are
`e_m^lambda * e_n^*` and `f_m^lambda * f_n^*`, with Mellin transforms
`M(e_m^lambda) conjugate(M(e_n))` and
`M(f_m^lambda) conjugate(M(f_n))`. Transfer must cover their cross-index,
mixed e/f entries and the pole directions, not merely same-family prolate
vectors.

## Disposition

The minimum perturbation bound and scalar countermodel are rigorous. The
actual finite-scale comparison is unresolved because no common-coordinate
operator-norm estimate has been obtained, and the scalar example is not
source-specific. No finite-window Gram degeneration, RH positivity result,
or operator construction follows.

The precise next analytic target for B3-182 is to define the source synthesis
maps `S_{lambda,sigma,n0}` on coefficient families indexed by `(m,n,e/f)`,
and prove any proposed limit as `sigma -> 1` on common coefficient spaces.
Then seek a bound for the relevant finite-dimensional restrictions of
`||S_{lambda,sigma,n0}^*S_{lambda,sigma,n0}-S_{infty,K}^*S_{infty,K}||_op` that is
`o(g_K^Herm)` along a useful growing path; alternatively, produce an
actual source sequence showing this comparison fails. If the common-space
identification is unavailable, record that as the obstruction rather than
substituting fixed-mode convergence.

## Prior art

This is a direct application of Weyl's eigenvalue inequality, together with
an elementary diagonal countermodel. ACG v1 §2.6 and §8.8 supply the
source-specific fixed-mode and growing-index statements. No novelty claim is
made.
