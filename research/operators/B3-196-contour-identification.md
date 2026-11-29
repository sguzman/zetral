# B3-196 — Contour identification of the grouped prime-pole series

Date: 2026-11-29. Status: contour argument identifies the B3-195 grouped
prime-pole series with the finite-prime residue part of the semilocal
Hankel block; archimedean and origin terms are separately controlled.

## Question

Does the Schatten-convergent cluster ordering from B3-195 represent the
actual Cauchy/Hankel operator for a finite product of local factors, or only
an abstract operator series made from its formal residues?

## Boundary coefficient and contour

Fix a finite set `S_f` of `m` primes and write

    u(z) = rho_infinity(z) product_(p in S_f) rho_p(z),
    chi(z) = (2z+1)/(2z-3).

The disk boundary corresponds to `Re(z)=1/2`. If `a_-N` is a negative
Fourier coefficient of `u(psi(v))`, changing variables in its Cauchy
integral gives, up to the orientation sign fixed by the conformal map,

    a_-N = (1/(2 pi i)) integral_(Re z=1/2)
             u(z) chi(z)^(N-1) chi'(z) dz,
    chi'(z) = -8/(2z-3)^2.

At a finite-prime pole `z_p=i t_p`, the pullback Jacobian is
`chi'(z_p)=-i x'(t_p)`. With standard positive-normalized kernel vectors
this gives the rank-one phase `-i gamma(t_p)`; B3-193 absorbs this fixed
factor into the phase of `xi_t`. The contour orientation is induced by
increasing `t` on `Re(z)=1/2`, so the same convention is used in the residue
series and in its cluster regrouping.

For fixed `N`, the rational factor is `O_N((1+|Im z|)^(-2))` on bounded
vertical strips. Deform this line left to `Re(z)=-R`, with `R` a positive
half-integer, and truncate at heights `+Y,-Y` chosen in gaps between
successive finite-prime cluster hulls. Such heights exist arbitrarily far
out because the hulls are discrete and separated by `eps`. Every local
factor is uniformly bounded on these horizontal segments: the segment
stays a fixed distance from its imaginary pole lattice, and the set of
primes is finite. On the fixed-width-in-height horizontal segments,
Stirling gives `|rho_infinity(z)|=O_R(1)`, while the rational factor is
`O_N(Y^-2)`. Their integrals therefore tend to zero as `Y -> infinity`.

On the left vertical line, for `R>=2`,

    |rho_p(-R+it)| <= C_p p^(-R).

The reflection identity

    rho_infinity(z) = 2 cos(pi z/2) (2 pi)^(-z) Gamma(z)

and `Gamma(z)Gamma(1-z)=pi/sin(pi z)` give, for half-integer `R`,

    |rho_infinity(-R+it)|
       <= C (2 pi)^R exp(-pi|t|/2)/|Gamma(1+R-it)|.

Uniform Stirling bounds on `Gamma(1+R-it)` imply

    integral_R |rho_infinity(-R+it)| dt <= (C/R)^R.

More explicitly, with `a=R+1`, uniform Stirling gives

    1/|Gamma(a-it)| <= C e^a (a^2+t^2)^(-a/2+1/4)
                         exp(|t| arctan(|t|/a)).

After multiplication by `exp(-pi|t|/2)`, the last exponential is at most
one. The remaining integral is a beta integral of size `O(a^(1-a))`;
multiplying by `(2 pi)^R e^a` yields `(C/R)^R`.

Since `|chi(-R+it)|<=1` and `|chi'(-R+it)|<=C/(R^2+t^2)`, the left-edge
integral tends to zero. Thus, after `Y -> infinity` and then `R -> infinity`,
the coefficient is the residue sum over all poles in the left half-plane.

## Grouping and the nonzero finite-prime poles

Nonzero finite-prime poles are simple and pairwise distinct. At
`z_p=2 pi i n/log(p)`, the full product has residue

    Res_(z=z_p) u(z) = a_p rho_infinity(z_p)
                          product_(q != p) rho_q(z_p).

The Cauchy transform of the simple pole term is the normalized rank-one
Cayley atom `A(t_p)` times this residue. For every finite height cutoff in a
gap between cluster hulls, the residue theorem groups the terms into whole
clusters. B3-194's finite subset identity is exact within each cluster, and
B3-195 proves these grouped operators converge in `S_q` for every `q>2`.
Taking the cutoff to infinity therefore identifies the coefficientwise
residue limit with the same `S_q` operator. This is the finite-prime pole
part of `(1-P)uP`; no different rearrangement of an unconditionally
convergent scalar series is being assumed.

## The other poles

At `z=-2n`, `n>=1`, the archimedean factor has residue

    Res_(z=-2n) rho_infinity(z)
      = sqrt(pi) 2 pi^(2n) (-1)^n /
          (Gamma(n+1) Gamma(n+1/2)).

For each fixed prime,

    rho_p(-2n) = (1-p^(-2n-1))/(1-p^(2n)) = O_p(p^(-2n)).

Thus the full archimedean-pole residue coefficients are summable even after
the Cayley normalization (whose atom norms and normalization factors grow at
most polynomially in `n`). The corresponding rank-one series is trace class.
At `z=0`, `rho_infinity` and each finite local factor have a simple pole, so
`u` has a pole of order at most `m+1`; its principal part produces a
finite-rank Hankel operator of rank at most `m+1`.

Consequently, for every finite prime set, the full semilocal off-diagonal
operator belongs to `S_q` for each `q>2`. This does not give a weak-`S_2`
bound, Hilbert--Schmidt membership, or the sharp `O(n^(-1/2))` estimate. In
fact, Andrews--Connes--La Gatta report that the semilocal singular values
have order `1/2` and the operator is not Hilbert--Schmidt (Lemma 8.6 of
[arXiv:2611.13129](https://arxiv.org/abs/2611.13129)). The present Schatten
conclusion is consistent with that result and is not claimed to be novel or
stronger.

## Falsification checks and limits

- If an omitted prime pole lies inside a cluster hull, it would be within
  `eps/2` of a cluster pole and hence be in the same cluster; this is ruled
  out by B3-194's graph definition.
- If a contour height approaches a prime pole, the horizontal bound fails;
  the chosen heights stay at least `eps/2` from every finite-prime pole.
- The zero pole is not simple for the product and is not included in the
  rank-one cluster series; it is treated as a finite-rank principal part.
- The contour estimates concern each fixed Fourier coefficient. The
  operator-level passage is supplied by the `S_q` convergence already
  proved in B3-195.
- A second derivation gives the gamma left-edge estimate from the explicit
  reciprocal-Gamma Stirling bound and beta integral displayed above.
- The disk-pole Jacobian is `chi'(it)=-i x'(t)`; its constant phase is
  absorbed into the B3-193 normalized kernel convention and is unchanged
  across all clusters.
- The argument assumes the usual Hardy/Cauchy representation of the
  semilocal multiplication symbol; it does not independently construct the
  Hilbert--Pólya operator or prove spectral correspondence with zeta zeros.

## Literature and status

Connes--Consani, [arXiv:2008.10974](https://arxiv.org/abs/2008.10974),
Theorem 4.15(ii) supplies the rank-one pole representation in the
one-prime case and §4.3 states the close-pole issue for finite products.
Their Theorem 4.19 gives the global order `1/(2m)` by gamma-factor
splitting. Andrews--Connes--La Gatta, arXiv:2611.13129, Lemma 8.6, state
the semilocal `1/2` rate and non-Hilbert--Schmidt sharpness. The current
derivation audits the grouped-residue route to the weaker Schatten
consequence `S_q` for `q>2`; no novelty claim is made.

**Next:** Pivot to an independent audit of the Suzuki canonical-system
spectral correspondence, focusing on the difference between Weyl atom
weights `m_gamma` and geometric eigenspace multiplicities, and on the
arithmetic-defined multiplicity lift.
