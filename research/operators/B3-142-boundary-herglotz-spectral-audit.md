# B3-142 — Spectral consequences of the boundary-Herglotz measure

Date: 2026-11-28. Status: conditional independent audit of the proposed
spectral model; derivation of the boundary-measure identity remains open.

## Pinned source and scope

Primary manuscript: `XiBoundaryResolventMeasure.md` at
[`9db814aa2693ce25870b1f9a05aeffc0a0df98cd`](https://github.com/grwtsk/math/blob/9db814aa2693ce25870b1f9a05aeffc0a0df98cd/GRWTSK/NumberTheory/ZetaAndLFunctionsAnalyticTheory/XiBoundaryResolventMeasure.md).
Its definition (1) uses the regularized critical-line boundary function
`g(t)=(s-1)zeta(s)/(s+2)^8`, `s=1/2-it`, and the Gamma factor. This definition
does not take zero ordinates or their multiplicities as input. The manuscript
claims the representing measure is

    mu = sum_{tau real} m_tau delta_tau
         + 2 sum_{p=gamma+i sigma, sigma>0} m_p P_sigma(t-gamma) dt,
    P_sigma(x) = sigma / (pi (x^2 + sigma^2)).                 (2)

The file also gives an atom-layer construction from `M(t+iy)` and claims a
regularized determinant identity. The following audit takes (2), the stated
divisor identification, and the classical zero-counting estimate as explicit
hypotheses; it checks their spectral consequences. It does **not** independently
prove the manuscript's Hardy-factorization/divisor step from definition (1).

## Boundary factorization and divisor-to-measure calculation

The main analytic input is the standard upper-half-plane Hardy factorization
of `Phi(z)=g(1/2-iz)`. The pinned companion note
`XiHardyDissipativePart.md` at the same commit explicitly establishes that
this multiplier is bounded and has no singular inner factor. The check can be
reproduced as follows. Polynomial bounds for zeta in `Re(s)>=1/2`, with the
factor `(s+2)^(-8)`, give `Phi in H^infinity`; the removable pole at `s=1` and
analytic continuation make `Phi` analytic across every finite boundary point.
Finite-order boundary zeros contribute outer factors, not singular inner mass.
The only remaining singular inner factor could be `exp(i a z)`, `a>=0`.
Along `z=iy`, `s=1/2+y` and `|Phi(iy)|` is comparable to `y^(-7)`, while a
nonzero exponential factor, with the other inner factor bounded by one and
the outer factor bounded by `||Phi||_infinity`, would force exponential decay.
Thus `a=0` and `Phi=B O` up to a constant.

For the outer factor, the standard differentiated Poisson representation is

    O'(z)/O(z) = (1/(pi i)) integral log|Phi(t)| / (t-z)^2 dt.

Since `X(z)=k(1/2-iz) Phi(z)`, differentiation gives exactly

    M(z) = -X'(z)/X(z) + B'(z)/B(z).

The sign is checked using `d(1/2-iz)/dz=-i`. In the symmetric paired
Hadamard product for the even entire function `X`, each real zero `tau` of
multiplicity `m_tau` contributes `m_tau/(tau-z)`. For each upper-half-plane
Blaschke zero `p=gamma+i sigma`, `B'/B` cancels the pole of `-X'/X` at `p`
and adds a second copy of the reflected lower pole, giving
`2 m_p/(bar(p)-z)`. Pairing ordinates `+gamma` and `-gamma` makes the series
normally convergent off its poles by `N(T)=O(T log T)` and `sigma<1/2`; evenness
of `X` removes an exponential factor from its paired canonical product.

For `z=x+iy`, the imaginary part of the real-zero term is
`m_tau y/((tau-x)^2+y^2)`. The imaginary part of an off-line term is
`2m_p(y+sigma)/((x-gamma)^2+(y+sigma)^2)`, which is exactly the Poisson
extension of `2m_p P_sigma(t-gamma) dt` (the Cauchy/Poisson kernel contributes
the conventional factor `pi`). Uniqueness of Herglotz inversion therefore
gives (2); the explicit imaginary-part expansion has no `b y` affine term.
This rederives the formula and its normalization from standard factorization
and the paired divisor product. I have not independently checked every
background bound used to place `Phi` in `H^infinity`, and this is not a
machine-checked proof. It is a hand derivation relying on those classical
theorems; the source's matching disk-coordinate argument is corroboration,
not independent external review.

## Conditional spectral theorem

Assume (2) holds, with the stated zero symmetries and `0 < sigma < 1/2` for
off-line zeros. Let `H_0` be multiplication by `t` on the maximal domain in
`L^2(mu)`. Since `int (1+t^2)^(-1) dmu(t) < infinity`, `mu` is finite on
bounded intervals and `L^2(mu)` is a Hilbert space. The maximal multiplication
operator is self-adjoint: its domain is `{f: t f(t) in L^2(mu)}`, and the
resolvents are multiplication by `(t-z)^(-1)` for nonreal `z`.

The spectrum is `supp(mu)`. Under RH, the second term in (2) is absent, so
`mu` is supported on the discrete real zero divisor. Since `X(0) != 0`, there
is a gap about zero. If an off-line zero `p=gamma+i sigma` exists, its single
term in (2) has a strictly positive continuous density at every real `t`;
every interval then has positive measure, hence `supp(mu)=R`. In particular
zero lies in the spectrum, has no eigenprojection (there is no atom at zero),
and is in the continuous spectrum. This proves, conditional on (2),

    RH  <=>  0 is outside supp(mu)  <=>  H_0 has a spectral gap at zero
       <=>  H_0 has compact resolvent.

For the last equivalence in this model: under RH the support consists of
isolated ordinates escaping to infinity, so the diagonal resolvent entries
`(tau-i)^(-1)` tend to zero and the resolvent is compact. If RH fails, the
spectrum is all of `R`, so the resolvent cannot be compact. This also directly
falsifies any inference that one off-line zero could leave a nonempty spectral
gap: its Poisson density fills the entire line.

For multiplicities, at each fixed `t`,

    y Im M(t+iy) = integral y^2 / ((t-u)^2+y^2) dmu(u)

(when the Herglotz affine term is absent, as asserted in the source), and
dominated convergence gives the limit `mu({t})`. Thus the cutoff
`min(1,max(0,y Im M(t+iy)-j))` converges pointwise to the indicator of atoms
with integer mass at least `j+1`. Against `mu` on compact sets, dominated
convergence gives the claimed local weak limit. Adding one scalar multiplication
copy for each `j>=1` therefore gives exactly `m_tau` one-dimensional
eigendirections at an atom of integer mass `m_tau`. These layers are defined
from `M` and `mu`; they do not prescribe zero locations in advance. In the
off-line case, the base space alone already has full-line continuous spectrum.

Under RH, the inverse of the layered operator is Hilbert–Schmidt provided
`sum_tau m_tau/tau^2 < infinity`, which follows from the classical
zero-counting estimate and the nonzero first ordinate. Pairing `tau` and
`-tau`, its Hilbert–Schmidt determinant is

    det_2(I-z H^(-1)) = product_{tau>0} (1-z^2/tau^2)^(m_tau)
                       = X(z)/X(0),

provided the standard paired Hadamard product for `X` and the exact
multiplicity-layer construction hold. This is a conditional consequence, not
an independent verification of those two source identities.

## Relation to established spectral work

Suzuki's 2023 paper (Theorem 1.2 and equations (1.6)–(1.9)) records
Lagarias's equivalence: RH holds exactly when
`Q_xi(z)=i xi'/xi(1/2-iz)` is Nevanlinna. Under RH it gives the associated
screw function; its later squared-variable representation has spectral
measure supported at `gamma^2` and identifies the zeta string
([Suzuki, *Aspects of the screw function corresponding to the Riemann
zeta-function*](https://doi.org/10.1112/jlms.12785)). In the notation here,
`Q_xi(z)=-X'(z)/X(z)`. If RH holds, the upper-half-plane Blaschke factor in
the source factorization is empty, so the proposed `M` reduces to `Q_xi`.
Consequently, the RH-conditional Weyl/string operator and its zero support are
established prior work, not a Zetral discovery. The potential distinction is
the claimed zero-independent boundary definition of `M` which remains
Herglotz even when `Q_xi` has off-line poles, with those divisors represented
as continuous Poisson density. We have not established that this extension is
new, or independently verified its analytic identification.

## What is and is not established here

Checked in this note: the factorization-to-measure calculation using standard
Hardy and Hadamard theorems; the self-adjoint multiplication realization,
support and gap implications, the one-off-line-zero full-support obstruction,
the atom-layer limit, and the conditional Hilbert–Schmidt/determinant
consequences. The measure is zero-independent at the level of its definition
(1), although the proof and divisor description use zeros to identify it.
This is a source-specific candidate construction, not a proof of RH.

Not checked: a full standalone proof of all Hardy-space growth hypotheses; an
independent human or formal verification of the derivation; the Euler-side
coefficient/moment estimate (3); the claimed numeric intervals; the Lean
file; or any novelty claim. In particular, the proposed single-moment RH
criterion cannot be used until its analytic expansion and error constant are
independently derived. The exact moment equality remains unverified.

The derivation of (2) and its prior-art comparison are continued in B3-143.
The coefficient/error audit and a general-measure countermodel are in
`research/operators/B3-143-boundary-moment-error-audit.md`. The remaining
substantial analytic task is to independently check the signed base-moment
integral identity and its reported interval. The exact equality needed to
deduce RH remains unproved.
