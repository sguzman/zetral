# HP-95.95 — The fixed de Branges kernel at `2i` is cyclic and encodes multiplicities

Date: 2026-12-03. Status: exact normalization calculation from Suzuki's
published eigenbasis. This gives an explicit cyclic vector in the de
Branges realization, without selecting a zeta ordinate or a generic
parameter.

## Question

Can the multiplicity-weighted global spectral measure from HP-95.94 be
realized by one natural, explicitly specified cyclic vector, with no
zero-dependent choice?

## Published model and eigenbasis

Assume RH and use Suzuki's notation

    A(z) = xi(1/2 - i z),     E(z)=A(z)+i A'(z),

where `xi(s)=s(s-1) pi^(-s/2) Gamma(s/2) zeta(s)` is the completed entire
zeta function used in the paper. Let `H(E)` be the associated de Branges
space. For each distinct real zero `gamma` of `A`, of analytic
multiplicity `m_gamma`, Suzuki gives the orthonormal eigenbasis

    psi_gamma(z) = E(z) F_gamma(z)
                  = i sqrt(m_gamma/pi) A(z)/(z-gamma)

for the self-adjoint multiplication extension `M_(pi/2)`. The apparent
singularity at `z=gamma` is removable. The unitary
`V=T_E U : H_W -> H(E)` transports the global Weil operator to this
multiplication operator.

## The fixed kernel vector

Take the Riesz vector `k_(2i)` for evaluation at `2i` in `H(E)`, so
`<F,k_(2i)>=F(2i)` in Suzuki's linear-first convention. It is well-defined
because evaluation is continuous and `2i` is in the upper half-plane. Since

    A(2i)=xi(5/2) != 0,

the eigenbasis values are

    |psi_gamma(2i)|^2
      = (m_gamma/pi) |xi(5/2)|^2/(gamma^2+4) > 0.          (1)

The reproducing property implies
`|<k_(2i),psi_gamma>|=|psi_gamma(2i)|`. Therefore every eigenprojection of
`k_(2i)` is nonzero;
because the eigenbasis is complete, `k_(2i)` is cyclic for `M_(pi/2)`.
Transport it to the Weil space by `v_(2i)=V^(-1)k_(2i)`.

The scalar spectral measure of this vector is exactly

    mu_(v_(2i))
      = sum_(gamma in Gamma)
          (m_gamma/pi) |xi(5/2)|^2/(gamma^2+4) delta_gamma. (2)

Hence the divisor multiplicities are read from a single spectral measure:

    m_gamma = pi (gamma^2+4)/|xi(5/2)|^2
              * mu_(v_(2i))({gamma}).                     (3)

The total mass is finite: (2.2) of Suzuki gives
`sum_gamma m_gamma/gamma^2 < infinity`, and `gamma` is bounded away from
zero. This also checks that the proposed cyclic vector has finite norm.

## Scope and counterchecks

- The operator still has a one-dimensional eigenspace at each distinct
  ordinate. Formula (3) recovers multiplicity through a specified cyclic
  spectral measure; it does not turn `m_gamma` into geometric multiplicity.
- The vector is explicit in the de Branges model through its reproducing
  kernel and uses no list of zeros. Its definition does depend on `E`, hence
  on `xi`; it is not a finite-prime construction. The local arithmetic
  operators in Suzuki's work remain the prime-local approximants.
- The normalization in (1) is checked directly from Suzuki's formula
  `F_gamma=i sqrt(m_gamma/pi) A/(E(z)(z-gamma))` and the basis statement
  that `E F_gamma` is orthonormal. At `z=2i`, the denominator contributes
  `|2i-gamma|^2=gamma^2+4` and the numerator is `A(2i)=xi(5/2)`.
- `xi(5/2)` is nonzero because every factor in the completed-zeta
  definition is finite and nonzero there, and the Dirichlet series for
  `zeta(5/2)` is positive.
- This is a direct corollary of prior art; no novelty claim is made. The
  public RH certification and Suzuki's conditional theorem are composed as
  in HP-95.74. No Lean proof, numerical computation, or full paper audit was
  performed.

## Verification and sources

Suzuki, “Spectral convergence associated with Weil's quadratic form,”
arXiv:2610.32704v1: global model/eigenbasis formulas (2.8), (2.10)–(2.13),
and weighted zero-count identity (2.2), especially §§1–2:
<https://arxiv.org/html/2610.32704>.

The multiplier identity, kernel projection formula, and finite total mass
were rederived manually. The key dependencies are HP-95.74 (RH activates
the model) and HP-95.94 (spectral measures and divisor multiplicity).

## Next action

This makes the global HP spectral-measure correspondence precise with a
fixed vector and exact weights. Preserve the separate caveat about
geometric multiplicity and the construction's dependence on `xi`. Continue
the Burnol quotient route as an independent operator construction; revisit
the arithmetic norming-weight rate only if an effective prime-local
multiplicity certificate is a priority.
