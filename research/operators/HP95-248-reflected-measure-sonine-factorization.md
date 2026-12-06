# HP-95.248 — Reflected-measure factorization of the baseline Sonine channel

Date: 2026-12-06. Status: exact boundary algebra for measure tails; the
second Hardy projection and simultaneous range problem remain unresolved.

## Question

For the finite-energy atomless source class of HP-95.247, can the second
Hardy/Sonine equation be written in a form that separates source geometry
from the universal zeta and gamma factors?

## Setup

Let `mu` be a finite measure on `(0,2)` and

    Q_L(z) = integral_(0,2) exp(-i lambda L z) dmu(lambda),
    c_L = Q_L(-i/2).

The pole-subtracted support-only baseline in HP-95.213 is

    G0(z) = -[Z(z)Q_L(z)/i + c_L/(z+i/2)]/(z-i),
    Z(z) = zeta(1/2+iz).

For finite `mu`, `Q_L` is analytic and bounded in the lower half-plane by
`||mu||_TV`; its value at `z=-i/2` is `c_L`. The residue of `Z(z)Q_L(z)/i`
there is `-c_L`, so the displayed subtraction removes the only lower-plane
zeta pole. The horizontal-line `H2` estimate from HP-95.213 applies
unchanged: for `z=t+i eta`, `eta<0`, the large-`|t|` bound is
`O_mu(|t|^(-5/8)+|t|^(-2))`, uniformly in `eta`; the removable pole is
bounded on compact rectangles, and absolute convergence of zeta handles
large negative `eta`. Hence `G0 in H2(C_-)` for every such finite measure.

The Sonine transform from HP-95.217 is

    (J_L G)(tau) = exp(-2iLtau) chi(1/2-i tau) G(-tau).

## Exact factorization

Direct substitution, using `-tau-i=-(tau+i)`, gives the boundary identity

    J_L G0(tau)
      = A(tau) Q_L^sharp(tau) + c_L K_L(tau),

where

    Q_L^sharp(tau)
      = exp(-2iLtau) Q_L(-tau)
      = integral_(0,2) exp(-i(2-lambda)Ltau) dmu(lambda),

    A(tau) = chi(1/2-i tau) zeta(1/2-i tau) / (i(tau+i)),

    K_L(tau) = exp(-2iLtau) chi(1/2-i tau)
                 / ((tau+i)(i/2-tau)).

The reflected measure in `Q_L^sharp` is supported in
`L(2-supp(mu)) subset (0,2L)`. Its transform is the boundary value of a
bounded analytic lower-half-plane function (it need not itself belong to
`H2` or `L2`). The
displayed product and pole term together are in boundary `L2`, since `J_L`
is unitary and `G0` is lower-Hardy `L2`.

Consequently the second Sonine equation for a correction `u` can be written
exactly as

    Pi_+ J_L Fourier(u)
      = -Pi_+[ A Q_L^sharp + c_L K_L ].

This isolates the source's reflected support profile from the universal
multiplier `A` and scalar pole contribution `c_L K_L`. It does not evaluate
the upper-Hardy projection of either term.

## Sign and support audit

At `z=-tau`, the denominator in `G0` is `-tau-i`; the outer minus sign in
`G0` therefore becomes a plus over `tau+i`. The source factor transforms as

    exp(-2iLtau) Q_L(-tau)
      = integral exp(-i(2-lambda)Ltau) dmu(lambda),

with `0<lambda<2`, so the reflected support lies in `(0,2L)` under the
Fourier convention `Ff(tau)=integral f(x)exp(-i tau x)dx`. No functional
equation simplification of `chi(1/2-i tau)zeta(1/2-i tau)` is used; the
arguments are not complementary in that product. In particular, this
identity alone does not establish that `J_LG0` is lower-Hardy.

## Limits and next work

This is an exact reformulation of one baseline term, not a solution of the
HP-95.217 simultaneous system. The correction must still solve both the
first component `T_Lu=-r0` and this second projection equation with
`u in H0^1`; the source moments, parity, separate domains and full generator
domain remain additional requirements. No Hilbert–Pólya operator,
zeta-zero spectral correspondence, or RH result follows.

The next mathematical task is to characterize
`Pi_+[A Q_L^sharp+c_L K_L]` for finite-energy measures and compare it to the
range of `Pi_+ J_L Fourier(H0^1)` while retaining the first component.
Density or regularity alone is not enough; exact simultaneous range
membership remains the acceptance criterion.

Manual boundary algebra only; no Lean proof, computation, independent human
review, or novelty claim.
