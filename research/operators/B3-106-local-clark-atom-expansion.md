# B3-106 — Pointwise asymptotics of shifted Clark atoms

Date: 2026-11-28. Campaign XCVII, PWPB-03.118. Conditional local
spectral asymptotics under RH; no uniform high-zero rate or novelty claim.

## Question

For the Herglotz function

    M_omega(z)=i omega (1+Theta_omega(z))/(1-Theta_omega(z)),

how do its real poles and positive masses approach the alternate-boundary
atoms of `M_0=-1/Q_xi` near a fixed zero of `Q_xi`?

## Local analytic setup

Assume RH and fix a real zero `lambda` of `Q_xi`. By the positive atomic
representation in B3-103, `lambda` is simple and
`Q_xi'(lambda)>0`. It is not a zero ordinate, so `xi(1/2-i lambda) != 0`.
Choose a disk around `lambda` avoiding the zeros and poles of the relevant
logarithmic derivative, and a holomorphic logarithm there. For
`s=1/2-iz`, put `L(s)=xi'(s)/xi(s)` and define

    G_omega(z) = [log xi(s+omega)-log xi(s-omega)]/(2 omega).

The apparent singularity at `omega=0` is removable and the family is even
analytic in `omega`. Taylor's theorem gives, locally uniformly near `lambda`,

    G_omega(z) = L(s) + omega^2 L''(s)/6 + O(omega^4).

Here primes on `L` denote derivatives in `s`; primes on `Q_xi` below denote
derivatives in `z`. The equation `G_omega(z)=0` is locally equivalent to
`Theta_omega(z)=1`, which is a pole of `M_omega`.

At `omega=0`, `G_0(lambda)=0` and

    d/dz G_0(lambda) = -i Q_xi'(lambda) != 0.

The analytic implicit-function theorem therefore supplies a unique nearby
root `lambda_omega`, analytic in `omega^2`. The functional-equation symmetry
makes this root real for small real `omega`; equivalently it is a pole of the
Herglotz function `M_omega`. Since
`L''(1/2-i lambda)=i Q_xi''(lambda)`, expansion of the root equation yields

    lambda_omega
      = lambda + omega^2 Q_xi''(lambda)/(6 Q_xi'(lambda))
        + O_lambda(omega^4).

## Atom mass

At `z=lambda_omega`, `Theta_omega=1`, and differentiating
`Theta_omega=exp(-2 omega G_omega)` gives

    Theta_omega'(lambda_omega)
      = 2 i omega Q_xi'(lambda) + O_lambda(omega^3).

The residue of `M_omega` there is
`-2 i omega/Theta_omega'(lambda_omega)`. Since a Herglotz atom of mass `c`
at `lambda_omega` contributes `c/(lambda_omega-z)`, its mass is

    c_omega = 2 i omega/Theta_omega'(lambda_omega)
            = 1/Q_xi'(lambda) + O_lambda(omega^2).

This agrees with the atom of `M_0=-1/Q_xi`. The model `Q(z)=z` has
`-1/Q=-1/z`, an atom of mass one at zero; the formula gives
`1/Q'(0)=1`, checking the residue sign.

## Scope and verification

- The result is local to each fixed simple zero of `Q_xi`. For any fixed
  finite set of such zeros, choose disjoint neighborhoods and take the
  minimum admissible shift; the estimates are then uniform over that finite
  set. No uniformity as `|lambda|->infinity` is claimed.
- The simplicity and positive derivative follow from the real-gap expansion
  of `Q_xi` under RH; no zero ordinates are used as numerical inputs.
- The Taylor expansion, implicit-function derivative and residue were
  checked directly. No computer calculation or Lean formalization was used.
- The innerness of `Theta_omega` for small shifts, and hence the Herglotz
  interpretation of all these poles as positive atoms, is conditional on
  RH. This does not prove RH or identify the finite-shift system with
  Suzuki's explicit Fredholm Hamiltonian.
- Prior-art search located Suzuki's shifted-inner family and the standard
  Clark/Herglotz representation, but did not establish priority for this
  local expansion. No novelty claim is made.

Sources: Suzuki, [arXiv:1204.1827](https://arxiv.org/abs/1204.1827),
Proposition 1.2; Suzuki, [arXiv:2611.33001](https://arxiv.org/abs/2611.33001),
Proposition 7.2; and Zetral B3-103/104.
