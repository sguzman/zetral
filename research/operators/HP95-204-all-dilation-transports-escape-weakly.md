# HP-95.204 — Every scale-dilation transport has weakly escaping channels

Date: 2026-12-04. Status: exact sequential no-go for all unitary
multiplicative dilations as `a->1-`; other transport classes remain open.

## Question

Can a scale-dependent dilation `D_(c(a))`—including one whose scale
vanishes or diverges—carry unit vectors from `K0(a)` to a fixed nonzero
strong limit in the common ambient `L2` space?

## Theorem

Let `a_n -> 1-`, `c_n>0`, and let `u_n` be any unit vector in
`D_(c_n) K0(a_n)`. Then

    u_n -> 0 weakly.

Equivalently, the orthogonal projections onto `D_(c_n)K0(a_n)` converge
strongly to zero. In particular this applies to every nonzero normalized
HP-95.182 deficiency representative transported by any multiplicative
dilation, with no restriction on the rate or direction of `c_n`.

## Proof by scale regimes

Write `u_n=D_(c_n)v_n` with `v_n in K0(a_n)` and `||v_n||=1`. Every
subsequence of positive scales has a further subsequence in one of three
regimes.

1. **Finite positive limit:** If `c_n -> c in (0,infinity)`, HP-95.199
   gives `Pi_(K0(a_n))->0` strongly, so `v_n->0` weakly. The dilation
   unitaries and their adjoints converge strongly to `D_c` and `D_c^*`.
   For fixed `g`,

       <u_n,g>=<v_n,D_(c_n)^*g> -> 0.

2. **Vanishing scale:** If `c_n -> 0`, then the cosine-transform gap of
   `u_n` is `(0,a_n/c_n)`, whose endpoint tends to infinity. Thus
   `F u_n` is supported in `(a_n/c_n,infinity)`. For fixed `g`,

       |<u_n,g>|=|<F u_n,Fg>|
                  <= ||1_(a_n/c_n,infinity) Fg||_2 -> 0.

3. **Diverging scale:** If `c_n -> infinity`, the physical support gap of
   `u_n` is `(0,a_n c_n)`, whose endpoint tends to infinity. Hence

       |<u_n,g>| <= ||1_(a_n c_n,infinity)g||_2 -> 0.

The three cases imply weak convergence for the original sequence: any
subsequence violating weak convergence would have a further subsequence
with a scale limit in the compactification `[0,infinity]`, contradicting
the corresponding case. To obtain the projection statement, if
`||P_n g||` failed to tend to zero for projections `P_n` onto these
subspaces, the normalized vectors `P_n g/||P_n g||` would be unit vectors
with nonvanishing pairing against `g`, contradicting the proved result.

## Consequences and limits

This closes the full multiplicative-dilation transport class in the
identity-embedded ambient space, not just the support-normalizing choice
`c=1/a` from HP-95.203. A dilation can either remain at finite positive
scale, where endpoint completeness forces collapse, or send one of the two
support gaps to infinity, which forces weak escape by support alone.

The result does not address general unitaries that are not multiplicative
dilations, changing Hilbert spaces, or convergence notions that rescale
the test vectors or resolvents. It also gives no quantitative rate. Dilation
still transports the differential operator and Green form unitarily at
each fixed scale, but the weakly escaping subspaces do not yield a fixed
nonzero ambient defect direction.

## Verification record

- The scale covariance is `D_c f` gap `(0,ca)` and `F D_c=D_(1/c)F`,
  verified by change of variables (HP-95.03/.203).
- In the finite-positive case, only the HP-95.199 strong projection limit
  and strong continuity of dilations are used.
- In the two extreme cases, the bound is the `L2` tail of a fixed test
  function beyond a gap tending to infinity.
- The projection equivalence follows by testing against the normalized
  vector `P_n g/||P_n g||` if the projection norms do not vanish.
- No numerical experiment, Lean formalization, operator-resolvent limit,
  spectral correspondence, or RH conclusion is asserted.

## Backlog record

- **Hypothesis tested:** an extreme or nonconvergent scale dilation can
  retain the normalized defect channel despite HP-95.201/.203.
- **Prerequisites:** HP-95.199/.201/.203 and exact dilation covariance.
- **Information gain:** rules out every positive scale sequence within the
  multiplicative-dilation family and separates finite-scale collapse from
  support escape.
- **Design:** split subsequences by their limit in `[0,infinity]`; use
  endpoint projection collapse in the interior and Fourier/physical gap
  tails at the endpoints.
- **Acceptance:** quantify over arbitrary `c_n>0` and arbitrary unit
  vectors in the transported subspaces; do not claim a rate.
- **Next:** leave pure dilations closed as an approach and seek a genuinely
  different, domain-compatible transport or operator construction.
