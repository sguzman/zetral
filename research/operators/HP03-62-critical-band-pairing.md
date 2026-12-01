# HP-03.62.24 — Critical-band adjacent-root pairing asymptotic

Date: 2026-12-01. Status: conditional analytic no-go candidate under RH.
The uniform joint-limit saddle estimate is derived below and checked against
both endpoint regimes, but its full weighted-integral error control still
needs an independent proof audit. Do not treat the critical band as closed
until that audit passes.

## Question

For the remaining model weights

    m_beta(r)=exp(4 pi exp(|r|)-beta|r|),    6<beta<=8,

the individual theta root images `h_alpha` are in `L2(m_beta dr)`, while
their common pointwise limit `k` is not. Can distinct high root images still
be orthogonal? The fixed-root asymptotic alone does not answer this because
the weighted tail can move with the root parameter.

## Candidate main claim

Assume RH. Let `a<b` be distinct positive Xi zeros with `b/a -> 1` along a
sequence of such pairs. Then for all sufficiently large pairs,

    q_(m_beta)(u_a,u_b) != 0.

More precisely, the positive-tail contribution to
`ab q_(m_beta)(u_a,u_b)` is positive and grows at least as

    c_beta a^(8-beta)       if 6<beta<8,
    c log(a)                if beta=8,

up to lower-order terms. The negative tail is its complex conjugate, so it
adds the same positive real contribution. The compact-r contribution stays
bounded after scaling and cannot cancel this divergence. The Riemann–von
Mangoldt formula supplies infinitely many pairs of distinct consecutive
positive zeros with `b/a -> 1`: multiplicity in a unit interval is
`O(log T)`, while the total number in `[T,2T]` is `asymp T log T`, so there
are `asymp T` distinct ordinates in that interval and at least one adjacent
gap of bounded size.

If the stated uniform error estimate is valid, this excludes pair symmetry
for the exact critical model family `6<beta<=8` under RH. Together with
HP-03.62.22 and HP-03.62.23, it would complete the
two-parameter positive shift-weight classification: all `lambda<4 pi` and
`lambda=4 pi, beta>6` are excluded by high-root pairings; for
`lambda>4 pi` or critical `beta<=6`, root images are not in the feature
space. It remains only a theorem about this one-variable shift-feature
family, not arbitrary positive kernels or an operator realization.

## Uniform joint-limit saddle

For `x` large positive, put `Q(x)=-log w(x)`. Differentiating the positive
theta series gives

    Q'(x)=2 pi exp(2x)-9/2+o(1),
    Q^(j)(x)=O(exp(2x))  (j>=2).

The root identity `Xi(alpha)=0` gives the upper-tail formula

    u_alpha(x)=-exp(-i alpha x) integral_x^infinity
                         exp(i alpha y) w(y)dy.

Two integrations by parts with `p=Q'-i alpha` show, uniformly for large
`x` and all real `alpha>=0`,

    u_alpha(x)=-w(x)/(Q'(x)-i alpha)
                 * (1+O((Q'(x)+alpha)^(-1))).

Indeed, the first endpoint term is `w(x)/p(x)`; the first relative
correction is `Q''(x)/p(x)^2=O((Q'(x)+alpha)^(-1))`, and the remaining
integral is bounded using `Q^(j)(x)=O(Q'(x))` and monotonicity of `Q'`.
This estimate is uniform across the transition `Q'(x) ~= alpha`; it
recovers the fixed-alpha tail when `Q'>>alpha` and the high-frequency limit
when `alpha>>Q'`.

For `r` large positive, the convolution `h_alpha(r)=integral u_alpha(x)
w(r-x)dx` has its unique saddle at `x=r/2`, of width `exp(-r/2)`. Write
`x=r/2+s`. On the saddle window,

    Q'(x)=2 pi exp(r)(1+O(exp(-r/2))),

uniformly relative to `|2 pi exp(r)-i alpha|`, since
`exp(r/2)/sqrt(exp(2r)+alpha^2)=O(exp(-r/2))`. The theta product has the
same midpoint saddle as `k=w*w`. Outside `|s|<=r/4`, the global theta
majorant is exponentially smaller than the saddle, uniformly in alpha;
the endpoint bound `|u_alpha(x)|<=C w(x)/(Q'(|x|)+alpha)` in the tails
prevents the denominator from losing uniformity. Thus the joint asymptotic is

    h_alpha(r) = -k(r)/(2 pi exp(r)-i alpha) * (1+O(exp(-c r))),
       r -> +infinity,

for some `c>0`, uniformly for real `alpha>=0`. Inversion symmetry and root
cancellation also give the exact reflection identity

    h_alpha(-r)=-overline(h_alpha(r)).

The latter follows first for `u_alpha(-x)=-overline(u_alpha(x))`, then by
convolution with even `w`.

## Pairing calculation

Set `M=2 pi exp(r)`. For positive `r`, the leading term in the scaled pair
integrand is

    ab h_a(r) overline(h_b(r))
      = ab k(r)^2 / ((M-i a)(M+i b)) * (1+o(1)).

Its real coefficient is strictly positive:

    Re[ab/((M-i a)(M+i b))]
      = ab(M^2+ab)/((M^2+ab)^2+M^2(b-a)^2) > 0.

When `b/a -> 1`, this is uniformly comparable, with absolute constants,
to `1/(1+(exp(r)/a)^2)`. Also

    m_beta(r) k(r)^2 = (4 pi^8+o(1)) exp((8-beta)r).

Consequently the positive-tail model integral is comparable to

    integral_R^infinity exp((8-beta)r)
                  /(1+(exp(r)/a)^2) dr.

For `6<beta<8`, the substitution `t=exp(r)/a` gives a positive constant
times `a^(8-beta)`; the limiting integral
`integral_0^infinity t^(7-beta)/(1+t^2) dt` converges exactly for
`6<beta<8`. For `beta=8`, the interval `R<=r<=log(a)` contributes
`log(a)+O(1)`.

The relative saddle error is uniformly `O(exp(-cR))` on `r>=R`, so choosing
`R` large fixes the sign of the divergent tail contribution. On `0<=r<=R`,
HP-03.62.22 gives `a h_a -> -i k` and `b h_b -> -i k` in the local weighted
norm, so the scaled compact contribution converges to
`integral_0^R m_beta k^2 dr` and is bounded. By the exact reflection identity,
the negative-r contribution is the conjugate of the positive-r contribution.
The divergent positive real tail therefore cannot be canceled, and the
off-diagonal pairing is eventually nonzero.

## Falsification and remaining audit

- The sign in the endpoint denominator is checked against both limits:
  `alpha h_alpha -> -i k` for `alpha >> exp(r)`, and
  `h_alpha ~ -k/(2 pi exp(r))` for fixed alpha and `r -> infinity`.
- The cross denominator has positive real part for every `a,b>0`; no
  assumption on their absolute gap is needed for that sign. The condition
  `b/a -> 1` is used only for the uniform comparison to the transition
  profile and to identify a diverging contribution.
- The critical powers are consistent with HP-03.62.21 and .23: the common
  limit contributes `exp((8-beta)r)`, while the root transition cuts it off
  at `r ~= log(a)` and the fixed-root tail contributes the integrable factor
  `exp(-2r)` beyond that point.
- The delicate point is the stated uniform relative saddle error after
  integration over the full positive half-line, especially control of the
  complement of the midpoint window when `alpha` and `r` vary together.
  The endpoint expansion was checked by two integrations by parts and the
  saddle denominator by the bound
  `exp(r/2)/sqrt(exp(2r)+alpha^2)<=exp(-r/2)`. An independent derivation of
  the complete convolution remainder and its weighted integral is still
  required. No numerical evidence is relevant to this step.

Inputs: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1), §1.2,
(1.2.3)–(1.2.5), for the theta expansion, positivity and inversion. No
novelty claim is made. If the uniform error audit fails, retain the
conditional asymptotic as a candidate and do not count the critical band as
closed.
