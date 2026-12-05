# HP-95.237 — A unique stationary frequency for the gamma-phase symbol

Date: 2026-12-05. Status: exact phase-derivative structure for the HP-95.236
Toeplitz symbol; no range estimate or spectral correspondence.

## Question

The Toeplitz symbol `m_L` has a rapidly winding phase. Does its phase have
distinguished stationary frequencies that could organize a local analysis
of the Hardy compression?

## Phase derivative

Write `a0=1/4` (to distinguish it from the Sonine scale `a=exp(-L)`) and
choose the continuous phase lift for positive `tau` from HP-95.236:

    theta_L(tau) = -2L tau - tau log(pi)
                   + 2 Im log Gamma(a0+i tau/2).

Differentiating gives

    theta_L'(tau) = Re psi(a0+i tau/2) - log(pi) - 2L.          (1)

The trigamma series
`psi'(z)=sum_(n>=0)(n+z)^(-2)` implies, for `tau>0`,

    d/dtau Re psi(a0+i tau/2)
      = -1/2 Im psi'(a0+i tau/2)
      = sum_(n>=0) (n+a0)tau /
           (2((n+a0)^2+tau^2/4)^2) > 0.                       (2)

Thus `theta_L'` is strictly increasing on `(0,infinity)`. At zero it is
`psi(1/4)-log(pi)-2L<0`: the same trigamma series gives `psi'(x)>0` for
positive real `x`, so `psi(1/4)<psi(1)=-gamma<0`. The digamma asymptotic
`Re psi(1/4+i tau/2)=log(tau/2)+O(tau^(-2))` tends to infinity. Hence
there is exactly one positive stationary frequency `tau_L`, characterized
by

    Re psi(1/4+i tau_L/2) = log(pi)+2L.                       (3)

For large `L`, solving (3) with the digamma asymptotic gives

    tau_L = 2 pi exp(2L) (1+O(exp(-4L)))
          = 2 pi a^(-2) (1+O(a^4)).

The symbol has conjugate symmetry across zero, so the phase derivative is
even and there is a corresponding stationary point at `-tau_L`.

## Consequence and limits

The gamma phase has a single positive turning point at a frequency of order
`a^(-2)`. This identifies a scale for stationary-phase or wave-packet tests
of the Toeplitz defect operator and for any scale-uniform range estimates.
It does not imply compactness, Fredholmness, a lower bound for the Toeplitz
compression, or exact solvability of the coupled paired equation.

## Verification

Equation (1) follows by logarithmic differentiation of the gamma ratio in
HP-95.236. In (2), each summand is strictly positive because
`Im(n+1/4+i tau/2)^(-2)<0`. The endpoint signs and uniqueness then follow
from monotonicity and the standard digamma asymptotic. Sources for the
trigamma series and digamma asymptotic are NIST DLMF §§5.15.1 and 5.11.2:
[DLMF §5.15](https://dlmf.nist.gov/5.15),
[DLMF §5.11](https://dlmf.nist.gov/5.11). Manual derivation; no independent
human or Lean verification. No novelty claim is made.

## Next question

Test whether packets centered at `tau_L` and `-tau_L` yield quantitative
norm or defect estimates for `T_(m_L)`, then include the compact interval
channel. Any claimed asymptotic must control the reflected `H0^1` domain and
the gamma-phase remainder uniformly in `L`.
