# B3-88 — Unrestricted normalization makes Suzuki's limit equivalent to RH

Date: 2026-11-28. Campaign XCVII, PWPB-03.100. Conditional equivalence
audit of Suzuki Corollary 1.6; this is not a proof of RH.

## Claim

In Corollary 1.6 of Suzuki, arXiv:2606.09096v4, the factor
`exp(phi(a,z))` is only required to be analytic in the upper half-plane.
There is no growth, normalization-at-a-point, or source-independence
condition on `phi`. Under the rest of the stated parameter freedom, the
existence of the proposed locally uniform limit is equivalent to RH:

* existence implies RH by the Hurwitz argument in B3-87;
* assuming RH, one may choose the permitted parameters and an analytic
  logarithm so that the normalized functions equal the target identically
  for every aperture.

Thus the proposed limit, as presently normalized, does not give a separate
convergence mechanism or an operator spectral correspondence. The
normalization can encode the target function itself, subject only to the
zero-free condition that is already equivalent to RH.

## Proof of the RH-implies-existence direction

Write

    Xi(z)=xi(1/2-i z),
    F(z)=Xi(z)/(Xi(z)+xi'(1/2-i z)).

The relation `Xi'(z)=-i xi'(1/2-i z)` gives
`Xi+xi'=Xi+i Xi'`. Under RH, `Xi` is a real entire even function with all
zeros real. Its canonical product (pairing `+gamma` and `-gamma`) implies,
away from its real zeros,

    Xi'(z)/Xi(z) = sum_{gamma>0} m_gamma
                         (1/(z-gamma)+1/(z+gamma)).

For `Im z>0`, the imaginary part of each summand is strictly negative,
and the locally convergent sum has negative imaginary part. A zero of
`Xi+iXi'` off the real axis would require `Xi'/Xi=i`, which is impossible.
Also `Xi` has no zeros in the upper half-plane under RH. Therefore `F` is
holomorphic and zero-free there.

By Suzuki Theorem 1.5, for every admissible finite aperture and every
`lambda<lambda_a`, `W(a,theta;z)` has only real zeros, hence is zero-free
on `U={Im z>0}`. Under RH, Suzuki states that `lambda_a>0`, so `lambda=0`
is admissible. Fix any allowed `theta(a)` and set

    R_a(z) = F(z)/W(a,theta(a);z).

This is a holomorphic nonvanishing function on the simply connected domain
`U`. Consequently it has a holomorphic logarithm `phi(a,z)` with
`exp(phi(a,z))=R_a(z)`. For this allowed choice,

    exp(phi(a,z)) W(a,theta(a);z) = F(z)

identically on `U` for every `a`; local uniform convergence is exact, with
zero error. The logarithm may depend on the target `F` and on RH. The
corollary does not forbid this dependence.

## Interpretation and limitations

Together with B3-87, this proves equivalence of the stated existence
condition and RH, provided Suzuki's finite-aperture reality theorem and the
claim `lambda_a>0` under RH are imported. It does not make the conditional
statement logically false; it shows that the unconstrained analytic
normalization makes the RH-to-limit direction tautological and unsuitable
as an independent spectral approximation argument. Since multiplication
by `exp(phi)` changes no zeros, the only invariant left to the implication
is zero-freeness in `U`. Real zeros on the boundary, including their
ordinates and multiplicities, are not controlled by compact-local
convergence restricted to `U`.

To turn the conjecture into a meaningful operator approximation, one would
need to prescribe `phi` from finite-aperture data independently of the
target, or impose canonical normalization and quantitative bounds that
prevent `phi` from encoding the target. A useful next question is whether a
boundary-form-derived normalization is uniquely forced and whether its
Fredholm equations have any stability estimates as `a` grows.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Corollary 1.6 and Theorem 1.5](https://arxiv.org/html/2606.09096).
The canonical-product and logarithm arguments above are independently
derived here; the operator reality theorem and RH-conditional
`lambda_a>0` are imported.
