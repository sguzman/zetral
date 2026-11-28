# B3-115 — Prime-shift cross-channel form has constant rank

Date: 2026-11-28. Status: exact test of a positive two-channel cross term
built from the full Weil distribution. It is a translated tensor coupling,
not a variable-multiplicity matrix operator.

## Candidate

Fix a prime (p), set (s=\log p), and let
\(\tau_s f(x)=f(x-s)\). On pairs of compactly supported smooth tests define
the quadratic form

    q_(p,lambda)(f_1,f_2)
      = Q_W(f_1) + Q_W(f_2)
        + 2 lambda Re W(f_1 * overline_tilde(tau_s f_2)),

with real parameter λ. Here `Q_W(f)=W(f*tilde(f))` and
`tilde(f)(x)=conjugate(f(-x))`. Every term is evaluated by Suzuki's full
prime-power and archimedean Weil distribution; the shift makes the coupling
prime-defined and nonconstant in position space.

## Spectral matrix and exact positivity criterion

Under RH, the Weil explicit formula gives

    q_(p,lambda)(f_1,f_2)
      = sum_gamma m_gamma ( |a_gamma|^2 + |b_gamma|^2
          + 2 lambda Re( exp(i gamma s) conjugate(a_gamma) b_gamma ) ),

where (a_\gamma=\widehat f_1(\gamma)) and
\(b_\gamma=\widehat f_2(\gamma)). The matrix symbol is

    B_(p,lambda)(t) = [ 1               lambda exp(i t log p) ]
                       [ lambda exp(-i t log p)       1         ].

Its eigenvalues are `1+lambda` and `1-lambda`, independent of (t).
Consequently it is positive semidefinite exactly for `|lambda|<=1` and has
rank two for `|lambda|<1`, rank one for `|lambda|=1`. For `|lambda|>1` it
has a negative direction at every spectral parameter, so the form cannot be
positive whenever the spectral representation detects that direction.

## Closure and gauge equivalence

The Fourier transform of \(\tau_s f_2\) is
`exp(i t s) b_t`. Thus, with `C_lambda=[[1,lambda],[lambda,1]]`,

    q_(p,lambda)(f_1,f_2)
      = sum_gamma m_gamma (a_gamma, exp(i gamma s)b_gamma)^*
                   C_lambda (a_gamma, exp(i gamma s)b_gamma).

Equivalently, the second channel is translated and then coupled by the
constant matrix (C_\lambda). Translation is unitary in the global RH Weil
form norm because its Fourier multiplier has modulus one. The form therefore
reduces to two scalar Weil forms weighted by the eigenvalues
`1+lambda` and `1-lambda` after a constant unitary diagonalization.
For `|lambda|<1`, its form norm is equivalent to the direct-sum Weil form
norm, so it is closable whenever the scalar form is closed. At the endpoints
`lambda=+/-1`, one channel is null and quotienting the null space leaves one
scalar copy. In all positive cases the spectral multiplicity is constant:
two in the strict case, one at the endpoints. The prime shift cannot encode
a variable function (m_\gamma\).

This is a direct spectral calculation under RH; the arithmetic-side form
itself is zero-independent. The positivity statement is conditional on the
source's global Weil positivity, not an RH-independent certificate.

## Scope and falsification

- The cross term is genuinely off-diagonal and explicitly uses a prime
  logarithm, but its Fourier symbol is unitarily conjugate to a constant
  channel matrix. It is a gauge/tensor construction rather than an intrinsic
  arithmetic interaction.
- The positive regimes give constant rank two or constant rank one, failing
  exact rank matching at simple zeros or at any multiple zero, respectively.
- This is a global compact-test form. A fixed local interval must be enlarged
  enough to contain the translated convolution supports; no claim is made
  that a single local endpoint operator already has the full zero spectrum.
- The proof uses the explicit formula under RH and standard finite matrix
  diagonalization. No numerical zero input or Lean proof is used. No novelty
  claim is made; finite prime-shift symbols are already covered abstractly
  by B3-64, while this calculation checks the concrete arithmetic form.

## Source and disposition

Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (2026-11-24), §1 equation (1.2) for the prime-power Weil
distribution and equation (1.3) for its zero-side representation. The prime
cross-channel attempt is rejected as a variable-rank construction. A useful
next candidate must have an off-diagonal term not removable by a common
translation and constant channel rotation, while retaining a proved positive
closed form and an operator-valued zero correspondence.
