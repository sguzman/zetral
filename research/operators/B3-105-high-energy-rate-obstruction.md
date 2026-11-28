# B3-105 — High-energy mismatch blocks the local inverse theorem route

Date: 2026-11-28. Campaign XCVII, PWPB-03.117. Conditional asymptotic
obstruction to one quantitative route; it does not rule out other stability
estimates.

## Question

Can the fixed-compact `O(omega^2)` estimate in B3-103 be inserted directly
into a local inverse-spectral theorem to obtain an explicit Hamiltonian-prefix
error for the trace-normalized systems of B3-104?

## High-imaginary-axis asymptotics

For `z=iy`, put `s=1/2+y`. On the positive real axis as `s -> infinity`,

    L(s)=xi'(s)/xi(s)
        = 1/s + 1/(s-1) - (1/2)log(pi)
          + (1/2)psi(s/2) + zeta'(s)/zeta(s)
        = (1/2)log(s/(2 pi)) + O(1/s).

For any fixed `omega>0`, the real shift quotient satisfies

    log Theta_omega(iy)
      = log xi(s-omega)-log xi(s+omega)
      = -integral_(s-omega)^(s+omega) L(u) du
      = -omega log(s/(2 pi)) + O_omega(1/s),

and therefore `Theta_omega(iy)->0`. Thus

    M_omega(iy)=i omega (1+Theta_omega)/(1-Theta_omega) -> i omega.

For the limiting reciprocal Weyl function,

    M_0(iy)=-1/Q_xi(iy)= i/L(s) -> 0.

Consequently, for every fixed positive `omega`,

    M_omega(iy)-M_0(iy) -> i omega.

The difference does not decay at high imaginary frequency. In particular it
cannot satisfy any exponentially decaying high-energy closeness hypothesis
between these two Weyl functions, regardless of how small `omega` is.

## Consequence for local inverse theory

Langer–Woracek's local inverse theorem gives local Hamiltonian uniqueness
when Weyl coefficients are exponentially close; its published abstract
states this qualitative hypothesis and conclusion. The B3-103 fixed-compact
Taylor estimate does not meet that hypothesis, and the exact high-energy
asymptotics above show that simply extending the same comparison to the whole
positive imaginary ray cannot meet it either. This closes the proposed
application of that theorem to `M_omega` versus `M_0`.

This is not an obstruction to finite-interval Hamiltonian convergence:
B3-104 already proves qualitative convergence by the global de Branges
continuity theorem. It also does not exclude a different quantitative
stability theorem, a different normalization with a justified operator
interpretation, or direct estimates on the Hamiltonian primitives. No
explicit rate for the B3-104 convergence has been obtained.

## Falsification and limitations

- The sign and factor in the asymptotic were checked from
  `Theta_omega=xi(s-omega)/xi(s+omega)` and the real-axis logarithmic
  derivative formula; `M_omega -> i omega`, not `-i omega`.
- The one-atom check in B3-103 independently fixes the target sign
  `M_0=-1/Q_xi`.
- The inverse theorem's full quantitative constants were not available in
  the inspected repository copy; only its published abstract was inspected.
  The conclusion here uses only its stated exponential-closeness premise.
- RH is needed to regard the entire small-shift family `M_omega` as
  Herglotz/canonical Weyl data. The high-energy scalar asymptotics themselves
  follow from the standard xi logarithmic derivative on the positive real
  axis and do not use zero ordinates.

Sources:

- M. Langer and H. Woracek, *A local inverse spectral theorem for Hamiltonian
  systems*, [Inverse Problems 27 (2011), 055002](https://doi.org/10.1088/0266-5611/27/5/055002).
- J. Eckhardt, A. Kostenko, G. Teschl, *Spectral asymptotics for canonical
  systems*, [J. Reine Angew. Math. 736 (2018), 285–315](https://www.mat.univie.ac.at/~gerald/ftp/articles/AsymCS.pdf), §2.1 for the trace-normalized continuity correspondence and standard canonical-system conventions.
- B3-103 and B3-104.
