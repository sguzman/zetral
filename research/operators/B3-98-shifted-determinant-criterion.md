# B3-98 — Exact rank criterion for the negative-shift kernel

Date: 2026-11-28. Campaign XCVII, PWPB-03.109. Exact resolvent-metric
reduction of the off-diagonal question; no asymptotic channel is identified.

## Setup

Assume RH and use the positive local Weil operator `A_a`. For `L>0`, let
`B_{a,L}=A_a+L` and define

    K_{a,L}(w,z)=<B_{a,L}^(-1)e_{bar w},e_{bar z}>_{L2},
    d_{a,L}=K_{a,L}(0,0).

Write the zero-shift feature decomposition

    x_{a,z}=A_a^(-1/2)e_{bar z}
          = conjugate(A_infinity(z))*x_{a,0}+r_{a,z},

where Suzuki's RH-conditional normalized kernel theorem gives
`sup_(z in K)||r_{a,z}||=o(sqrt(m_a))` and
`m_a=J_{a,0}(0,0)`. Set `M=A_a(A_a+L)^(-1)`, a positive contraction, and

    v_{a,z}=(A_a+L)^(-1/2)e_{bar z}
          = M^(1/2)x_{a,z}
          = conjugate(A_infinity(z))*v_{a,0}+s_{a,z},
    s_{a,z}=M^(1/2)r_{a,z}.

The shifted kernel is the Gram kernel of the vectors `v_{a,z}`, and
`||v_{a,0}||^2=d_{a,L}`.

## Exact determinant identity

Let `P_{a,L}` be the orthogonal projection onto the span of `v_{a,0}`. For
every `z`, the two-vector Gram determinant identity gives exactly

    d_{a,L} K_{a,L}(z,z)-|K_{a,L}(0,z)|^2
       = d_{a,L} ||(I-P_{a,L})v_{a,z}||^2.

Because the leading term in `v_{a,z}` is parallel to `v_{a,0}`,
`(I-P_{a,L})v_{a,z}=(I-P_{a,L})M^(1/2)r_{a,z}`. Thus the normalized kernel
has asymptotic rank one on a compact `K` exactly when

    sup_(z in K) ||(I-P_{a,L})M^(1/2)r_{a,z}||^2/d_{a,L} -> 0.

This criterion concerns the residual transverse to the anchor in the
shifted metric. A residual parallel to the anchor can still change the
rank-one analytic factor, so rank one alone does not imply the particular
B3-92 projective shape.

## What current bounds establish

Since `0<=M<=I`,

    ||(I-P)M^(1/2)r_{a,z}||^2 <= ||r_{a,z}||^2=o(m_a)

uniformly on compact sets. This transfers B3-92's rank-one conclusion when
`d_{a,L}/m_a` stays bounded below. When `aL->infinity`, B3-97 instead gives
`d_{a,L}~2a/L` and `d_{a,L}/m_a->0`; the available `o(m_a)` estimate does
not decide the determinant criterion.

The elementary resolvent bound gives only
`||s_{a,z}||^2<=||e_{bar z}||_2^2/L`. The evaluation-vector norm grows
exponentially with aperture on nonreal compact sets, so this upper bound is
too large relative to `d_{a,L}~2a/L` to imply transverse collapse. It gives
no lower bound either. The criterion is a reduction, not evidence that a
second channel exists or disappears.

PWPB-03.109 is closed as a reduction. The decisive moving-scale transverse
resolvent estimate remains open. No numerical calculation, Lean check, or
novelty claim is made; asymptotic source inputs are conditional on RH.

Primary source for the local-kernel decomposition: Suzuki, *The Local Weil
Explicit Formula and Related Structures*, arXiv:2611.33001v1, Theorem 8.2.
The shifted resolvent metric and determinant identity are derived here.
