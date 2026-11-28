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

## What is and is not established here

Checked in this note: the self-adjoint multiplication realization, support and
gap implications, the one-off-line-zero full-support obstruction, the
atom-layer limit under (2), and the conditional Hilbert–Schmidt/determinant
consequences. The measure is zero-independent at the level of its definition
(1), although the proposed proof and divisor description use zeros to identify
its measure. This is a meaningful candidate construction, not a proof of RH.

Not checked: that (1) is Herglotz; the exclusion of singular inner/affine
terms; the full derivation of (2) from the canonical product and boundary
integral; the Euler-side coefficient/moment estimate (3); the claimed numeric
intervals; the Lean file; or any novelty claim. In particular, the proposed
single-moment RH criterion cannot be used until its analytic expansion and
error constant are independently derived. The exact moment equality remains
unverified.

Next: derive the Herglotz representation directly from (1), checking the
normalization and all possible affine terms, then independently audit (3). A
countermodel with an arbitrary positive measure can test whether moment data
alone imply absence of continuous spectrum; it must not be confused with the
special measure (2).
