# HP-95.218 — Distributional adjoint test for the paired range

Date: 2026-12-05. Status: exact characterization of the annihilator of the
paired map's range closure; exact range membership remains undecided.

## Question

For the map in HP-95.217,

    A_L u = (T_Lu, Pi_+ J_L Fourier(u)),
    T_Lu = 1_(0,2L) Fourier^(-1)[conjugate(Z)Fourier(u)],

can the adjoint kernel be characterized explicitly? This gives an exact
test for whether the specific target is outside the closure of the
attainable pairs.

## Adjoint-kernel characterization

Take `phi in L2(0,2L)`, extend it by zero to `phi_0 on R`, and let
`psi in H2_+`. Set

    m_(phi,psi)(tau) = Z(tau) Fourier(phi_0)(tau)
                       + 2 pi (J_L psi)(tau).

The first term is a tempered function: `phi_0` is compactly supported and
L2, hence L1, so its Fourier transform is bounded, while zeta has polynomial
growth on the critical line. The second term is L2 because `J_L` is
unitary. Then

    (phi,psi) in ker(A_L^*)
      iff supp(Fourier^(-1)[m_(phi,psi)]) subset (-infinity,0].  (1)

The inverse transform in (1) is distributional. To verify the normalization,
for `u in C_c^infinity(0,infinity)`, Plancherel gives

    <T_Lu,phi> = (1/(2 pi)) integral Fourier(u)
                                  conjugate(Z Fourier(phi_0)) d tau,
    <Pi_+J_L Fourier(u),psi>
               = integral Fourier(u) conjugate(J_L psi) d tau.

The second identity uses that `psi` is in the range of `Pi_+` and that
`J_L` is self-adjoint. Thus their sum is

    (1/(2 pi)) integral Fourier(u) conjugate(m_(phi,psi)) d tau.

This vanishes for every positive-support smooth `u` exactly when the inverse
Fourier distribution of `m_(phi,psi)` vanishes on `(0,infinity)`. Since
`C_c^infinity(0,infinity)` is dense in `H0^1(0,infinity)` and `A_L` is
bounded, the test extends to the full domain. The factor `2 pi` is required
because the first component uses an inverse Fourier transform, whereas the
second component's Hardy-boundary inner product uses unnormalized `d tau`.

## Exact closure criterion for the target

Write the HP-95.217 target as

    y_L=(-r0, -Pi_+J_LG0).

For an adjoint-null pair, its target pairing is

    <y_L,(phi,psi)>
      = -(1/(2 pi)) [ integral conjugate(Z)G0
                                      conjugate(Fourier(phi_0)) d tau
                    + 2 pi integral G0 conjugate(J_Lpsi) d tau ].  (2)

Each integral in (2) converges separately: HP-95.215 gives
`conjugate(Z)G0 in L2`, and `G0,J_Lpsi in L2`. Therefore the target lies
in `closure(Ran(A_L))` exactly when (2) is zero for every pair satisfying
(1). A single pair with nonzero value would prove there is not even an
approximate solution to the two channel constraints. Vanishing for all such
pairs gives only approximate solvability; exact membership in `Ran(A_L)`
still requires a separate range argument.

## Falsification attempt and negative finding

The case `phi=0` cannot separate the target from the range closure. An
adjoint-null pair then has `J_Lpsi` supported by its inverse transform on
`(-infinity,0]`, hence is upper-Hardy. Since `G0` is lower-Hardy,

    integral G0 conjugate(J_Lpsi) d tau = 0.

Thus any useful adjoint obstruction must have `phi != 0` and couple the
zeta-weighted compact-interval term to the Sonine Hardy term in (1). The
uncoupled Sonine projection supplies no obstruction by itself.

No nonzero coupled adjoint-null pair has been constructed, and no proof
shows all such pairings vanish. Accordingly HP-95.218 neither proves nor
rules out approximate cancellation, and it does not resolve exact range
membership. The independent source moments, parity, separate non-domain
conditions, and summed generator domain remain required for a Green-trace
witness. Manual derivation; no Lean proof or independent human review. No
novelty claim, operator construction, spectral correspondence, or RH result.

## Next question

Solve the coupled support equation (1) for `phi != 0`, then evaluate (2).
If all target pairings vanish, pursue exact range membership and the Sonine
constraint; do not mistake closure of the range for solvability.
