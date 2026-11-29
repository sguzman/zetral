# B3-185 — Weight sublevel concentration criterion for a transported Gram

Date: 2026-11-29. Status: exact obstruction to a global multiplier-floor
argument and a conditional concentration bound; ACG frame bound unresolved.

## Question

Can the one-index transported Gram in B3-182 be bounded below by using a
pointwise lower bound on the Mellin multiplier, or must the estimate control
how the selected prolate modes distribute mass on low-weight frequencies?

## Source setup

Fix a nonzero smoothing vector `e_n` and write

    W_n(t) = |M(e_n)(it)|^2.

By the Mellin Plancherel normalization used in B3-182,
`(2 pi)^(-1) integral W_n(t) dt = ||e_n||_2^2`. For an orthonormal finite
family `u_1,...,u_K` of the unsmoothed `e_m^lambda` modes, the transported
Gram is the compression of multiplication by `W_n`:

    G_K[j,k] = (1/(2 pi)) integral
       M(u_j)(it) conjugate(M(u_k)(it)) W_n(t) dt.

The same statements apply to a fixed `f_n` and its separate `f_m^lambda`
family. This is not the mixed or concatenated Gram.

## No global multiplier floor

For every `a>0`, Chebyshev's inequality gives

    meas{t : W_n(t) >= a} <= (2 pi / a) ||e_n||_2^2 < infinity.

Since the frequency line has infinite measure, the sublevel set
`A_a={t:W_n(t)<a}` has infinite measure. In particular,
`ess inf_R W_n=0`. Therefore a proof of a uniform Gram lower bound cannot
simply replace `W_n(t)` by a positive global pointwise lower bound. This
fact does not imply that any compression to the prolate subspace has small
minimum eigenvalue: its vectors may have too little mass on `A_a`.

This limitation is sharp for abstract weighted subspaces. Take
`W=1_[0,1]` and `H=L^2([0,1])` inside `L^2(R)`. Then `W` is integrable and
every `A_a` for `0<a<1` has infinite measure, while multiplication by `W`
compressed to `H` is the identity and has minimum `1`. This falsifies
inferring degeneration from low-set measure alone; it is not an ACG model.

## Exact concentration criterion

For each unit vector `u` in the selected finite-dimensional mode space, let
`d nu_u(t)=(2 pi)^(-1)|M(u)(it)|^2 dt`; Plancherel makes `nu_u` a probability
measure. Define

    delta_K(a) = sup_{u in span{u_1,...,u_K}, ||u||_2=1} nu_u(A_a).

Then the variational characterization of the least Gram eigenvalue gives

    lambda_min(G_K)
      = inf_{u in span, ||u||=1} integral W_n d nu_u
      >= a (1-delta_K(a)).

Thus any `a>0` with a certified `delta_K(a)<1` yields a positive lower
bound. For a scale-varying or growing family, the quantitative target is a
pair `a_lambda, delta_lambda` for which
`a_lambda(1-delta_lambda)` is strong enough relative to the negative-form
coefficient error `delta_form_lambda` in B3-182; an `o(1)` physical error
requires `delta_form_lambda=o(a_lambda(1-delta_lambda))`.

The concentration quantity is an operator norm:
`delta_K(a)=||P_K F^{-1}1_{A_a}F P_K||`, with the unitary Mellin/Fourier
transform `F` and mode projection `P_K`. This identifies a concrete route
for either analysis or certified computation. A numerical certificate
would need a rigorous enclosure of the sublevel set and of the compressed
concentration operator; point samples of `W_n` do not suffice.

## Falsification checks and limits

The implication follows directly by splitting the probability integral
over `A_a` and its complement. The `L^2` argument proves only that low-weight
frequencies occupy infinite measure. It does not prove high concentration
there for the prolate modes, does not prove `lambda_min(G_K)->0`, and does
not address cross-index, mixed e/f, transition, or pole blocks. No actual
ACG Gram eigenvalue or numerical experiment was evaluated.

This is a reduction of the one-index weighted-observability problem, not a
new RH result or Hilbert--Pólya construction. It uses the exact source Gram
identity already recorded in B3-182 and elementary Chebyshev/variational
arguments; no novelty claim is made.

## Next test

For the actual ACG prolate subspaces, determine whether the compressed
concentration operator on `A_a` has a useful upper bound, preferably from a
quantitative uncertainty/localization estimate. If not, directly estimate
the weighted Gram (including mixed blocks) rather than treating the
infinite-measure sublevel set as evidence of degeneration. B3-186 adds a
conditional strong-exhaustion criterion for the full cutoff ranges and
explains why it does not automatically pass to the selected pair modes.

## Literature

Andrews--Connes--La Gatta, arXiv:2611.13129v1, §§8.3--8.5, especially
equations (67)--(70), supplies the Hardy-space pair vectors and the
transported Gram coefficients. Section 8.8 leaves the growing Gram lower
bound open. The live arXiv HTML was checked on 2026-11-29.
