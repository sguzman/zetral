# HP-03.62.23 — Tail threshold for individual theta root images

Date: 2026-12-01. Status: fixed-root asymptotic and exact model-weight
integrability classification for the theta shift feature. This is not a
pair-symmetry result.

## Question

Above the `4 pi` integrability threshold for the common limit `k=w*w`, can
the individual root images `h_alpha=u_alpha*w` still belong to the weighted
feature space? The answer determines whether the candidate Gram form is
even finite on its proposed root vectors.

## Result

Let `w(x)=Theta_00(i exp(2x))`, an even positive function with

    w(x) = 2 pi^2 exp(9x/2 - pi exp(2x)) (1+O(exp(-2x)))

as `x -> +infinity`. For a fixed real Xi-zero `alpha`, define

    u_alpha(x)=exp(-i alpha x) integral_{-infinity}^x
                    exp(i alpha y)w(y)dy,
    h_alpha=u_alpha*w,    k=w*w.

Then, as `r -> +infinity`,

    h_alpha(r) ~ - k(r)/(2 pi exp(r)),

and, as `r -> -infinity`,

    h_alpha(r) ~ + k(r)/(2 pi exp(|r|)).

The constants are for the stated normalization of `w`; the leading terms are
nonzero and independent of the fixed root `alpha`. In particular, using
`k(r)~2 pi^4 exp(4|r|-2 pi exp(|r|))`,

    |h_alpha(r)|^2 ~ pi^6 exp(6|r|-4 pi exp(|r|)).

For the exact model weight

    m_(lambda,beta)(r)=exp(lambda exp(|r|)-beta|r|),

one has the sharp classification

    h_alpha in L2(m_(lambda,beta) dr)
       iff lambda < 4 pi,
       or lambda=4 pi and beta>6.

This holds for every fixed real Xi zero. If `lambda>4 pi`, or if
`lambda=4 pi` and `beta<=6`, the corresponding root image has infinite
weighted norm, so this particular `L2(m dr)` Gram construction is not a
finite-valued form on the root family. The interval `6<beta<=8` at
`lambda=4 pi` is therefore a real gap: individual root images are in the
space, while the common limit `k` is not, and HP-03.62.22 does not decide
orthogonality there.

There is an additional constraint in this remaining band. HP-03.62.22 gives
the pointwise limit `alpha h_alpha(r)->-i k(r)` along positive real Xi roots.
Since `integral m_(4 pi,beta)|k|^2=+infinity` for `beta<=8`, Fatou's lemma
implies

    liminf_(alpha -> infinity through positive Xi roots)
       ||alpha h_alpha||_(L2(m_(4 pi,beta)dr))^2 = +infinity.

In particular, for `6<beta<=8` the individual images have finite norm by the
tail classification above, but their norms after multiplication by the root
parameter diverge. This does not imply that distinct images have nonzero
inner product; mass can escape to the moving tail, so the adjacent-pair
orthogonality question remains open.

## Derivation

Write `Q(x)=pi exp(2x)-9x/2`; the theta expansion and its differentiated
form give `w(x)=2 pi^2 exp(-Q(x))(1+O(exp(-2x)))` and
`-w'(x)/w(x)=Q'(x)+o(1)`, with `Q'(x)=2 pi exp(2x)-9/2`.
Because `Xi(alpha)=0`, the integral defining `u_alpha` can be written as
either tail. For `x -> +infinity`, endpoint Laplace expansion of the upper
tail gives, for fixed `alpha`,

    u_alpha(x) = -w(x)/(Q'(x)-i alpha) (1+o(1))
                = -w(x)/(2 pi exp(2x)) (1+o(1)).

For `x -> -infinity`, the lower-tail endpoint gives

    u_alpha(x) = +w(x)/(2 pi exp(-2x)) (1+o(1)).

To evaluate `h_alpha(r)` for positive `r`, split its convolution integral at
`x=r/4` and `x=3r/4`. On the middle interval the positive-tail expansion
for `u_alpha` is uniform as `r` grows. The product `w(x)w(r-x)` has its
unique Laplace saddle at `x=r/2`, with width of order `exp(-r/2)`; on this
saddle window `exp(-2x)=exp(-r)(1+o(1))`. Thus the middle integral is
`-(1+o(1)) exp(-r) k(r)/(2 pi)`. Outside the middle interval, the global
theta tail bound gives a double-exponential exponent at most
`-pi(exp(3r/2)+exp(r/2))`, while the central saddle has exponent
`-2 pi exp(r)`; the outside contribution is exponentially smaller relative
to `k(r)exp(-r)`. This proves the positive-tail formula. For negative `r`,
use the lower-tail expansion of `u_alpha` at the saddle `x=r/2`; the same
localization gives the positive sign and factor `exp(-|r|)/(2 pi)`.

Squaring and multiplying by `m_(lambda,beta)` yields the asymptotic

    m_(lambda,beta)(r)|h_alpha(r)|^2
      ~ pi^6 exp((6-beta)|r|+(lambda-4 pi)exp(|r|)),

which proves both directions of the stated integrability classification.

## Scope and next question

This result prunes the exact model-weight frontier. Above `4 pi`, and at the
critical line with `beta<=6`, the proposed root images are not vectors in the
weighted feature Hilbert space. At `lambda=4 pi, 6<beta<=8`, they are vectors
but the common-limit proof fails because `k` is not. Determine whether
pairwise orthogonality is possible in this remaining interval, or whether a
renormalized tail argument still forces nonzero adjacent pairings. Then
consider non-model weights by comparing them directly with the fixed-root
tail asymptotic. General two-variable kernels and a self-adjoint operator
construction remain untouched.

The theta expansion/inversion inputs are from Hedenmalm, *Spectral
interpretation of Riemann zeta zeros*, [arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1),
§1.2, equations (1.2.3)–(1.2.5). The convolution saddle for `k` is recorded
in HP-03.62.21. This derivation is analytic and conditional only on the
source normalization; it gives no RH conclusion, pair-symmetry obstruction,
operator realization, numerical evidence, Lean formalization, independent
human review, or novelty claim.
