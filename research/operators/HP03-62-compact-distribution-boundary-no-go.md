# HP-03.62.67 — Compact distribution boundary-carrier no-go

Date: 2026-12-01. Status: conditional manual theorem extending HP-03.62.66
from smooth densities to compactly supported distributions. No general
saturated-quotient exclusion is established.

## Question and statement

Let `rho` be a nonzero compactly supported distribution on `R`, with
bilateral Laplace transform

    G_rho(lambda)=<rho(u), exp(lambda*u)>.

Form the Fourier-line boundary distribution whose transform is

    F_rho(i*tau)=L_w(i*tau) exp(pi*tau/4) G_rho(i*tau),

using the convention `F(i*tau)=integral phi(x) exp(i*tau*x) dx`.
Assume this Fourier-line product is tempered. If its inverse Fourier
distribution is represented by an element of `T_theta`, then a contradiction
follows from HP-03.62.66. Consequently, for every compactly supported
distribution carrier for which this boundary model is tempered, its inverse
does not lie in `T_theta`.

This is conditional on the boundary multiplier defining a tempered
distribution and on the stated Fourier-transform identification; it is not
an assertion about arbitrary saturated quotients.

## Smoothing proof

Assume the inverse distribution `phi_rho` belongs to `T_theta`; by definition
it belongs to some step `T_a`, `a>0`. Choose a compactly supported smooth
approximate identity `eta_epsilon`, supported in `[-epsilon,epsilon]`, with
integral one. The convolution

    phi_epsilon = eta_epsilon * phi_rho

belongs to `T_b` whenever `0 < b < a*exp(-2*epsilon)`. Indeed, for every
derivative order `k`,

    p_(b,k)(phi_epsilon)
      <= ||eta_epsilon||_1 p_(a,k)(phi_rho),

because `exp(2|x|) <= exp(2 epsilon) exp(2|x-y|)` on the convolution support.
This is the translation-between-steps estimate of HP-03.62.34, integrated
over the compact mollifier support.

The convolved carrier `rho_epsilon=eta_epsilon*rho` is smooth and compactly
supported. It is nonzero for all sufficiently small epsilon: approximate
identities converge to `rho` in distributions, and a sequence of zero
convolutions could not converge to nonzero `rho`. The Fourier convolution
identity gives

    F_(rho_epsilon)(i*tau)
       = F_rho(i*tau) G_(eta_epsilon)(i*tau),

so Fourier injectivity identifies `phi_epsilon` with the smooth boundary
average associated to `rho_epsilon`. Since `phi_epsilon` lies in `T_b`, this
contradicts HP-03.62.66, which excludes every nonzero compact smooth complex
carrier from every positive step. Hence the assumed `phi_rho in T_theta` is
impossible.

## Scope and audit status

- Only convolution with a compact smooth approximate identity is used; no
  density assertion about smooth carriers in the inductive-limit topology is
  needed.
- The step loss `b < a exp(-2 epsilon)` is essential; membership in the
  inductive union, rather than a fixed step, is used.
- Fourier conventions are fixed above so Laplace multipliers multiply under
  convolution. The equality is first distributional; after smoothing both
  Fourier-line data and inverse transform are Schwartz, so ordinary Fourier
  injectivity applies.
- HP-03.62.66 supplies the nonzero smooth-carrier obstruction via exact
  theta-dilation Möbius inversion and the Wiener-Paley logarithmic-integral
  condition.
- This argument does not cover noncompact carriers, non-distributional
  analytic functionals, or quotients outside this boundary family. It gives
  no synthesis theorem, Hilbert space, operator or RH implication.
- Manual proof; no Lean verification or independent human review. No
  mathematical novelty claim is made.

Inputs: HP-03.62.34 weighted translation estimate,
HP-03.62.64 boundary Fourier model, and HP-03.62.66 smooth-carrier no-go.
Standard compact-support distribution convolution and approximate-identity
facts are used; see Hörmander, *The Analysis of Linear Partial Differential
Operators I*, §§2.3 and 4.1. Related basic distribution/convolution facts are
also summarized in [van Zuijlen, *Theory of Function Spaces*, §11](https://wias-berlin.de/people/vanzuijlen/LN_theory_of_function_spaces.pdf).
