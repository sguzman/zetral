# HP-95.127 — Full residue-coordinate image at `a=1/2`

Date: 2026-12-03; updated 2026-12-04. Status: half-scale residue image
verified. The original HP-95.125 evaluator output is withdrawn because its
source polynomial had the wrong sign. HP-95.166 reran the corrected Arb
calculation and established `0<alpha_±<1`; therefore `R(D_K)=P1` at
`a=1/2`. The joint derivative image and quotient Green form remain
unresolved.

## Compression eigenvalues are the parity scalars

Use HP-95.120 notation `J=K_a^perp`, `P=P_a`, and

    C=P_J P_P|_J : J -> J.

The two local-constant Riesz vectors `beta_1,beta_0` span `J`. By
HP-95.86, the map `P -> C^2`, `f -> (c_f,c_(F_+f))`, is onto. Thus its
restricted functionals and the parity combinations

    beta_+=(beta_1+beta_0)/sqrt(2),
    beta_-=(beta_1-beta_0)/sqrt(2)

have nonzero Riesz representers in `P`; equivalently
`r_±=P_P beta_± != 0`, so `alpha_±>0`.

The involution `F_+` preserves `J` and `P` and has the two one-dimensional
parity eigenspaces `C beta_+` and `C beta_-` in `J`. Therefore `C` is
diagonal in this basis. HP-95.123 gives

    C beta_± = P_J P_P beta_± = alpha_± beta_±,
    alpha_± = ||P_P beta_±||^2 / ||beta_±||^2.

In particular the two eigenvalues of the compression in HP-95.120 are
exactly `alpha_+` and `alpha_-`.

## Strict exclusion of eigenvalue one

The withdrawn HP-95.125 output is superseded by HP-95.166's corrected
certified values at `a=1/2`. Both parity Mellin evaluations exclude zero,
so `beta_± notin P_a`. For an orthogonal projection,
`||P_P beta_±||=||beta_±||` holds exactly when `beta_± in P_a`; hence
`alpha_±<1`. HP-95.86 gives the strict lower bounds `alpha_±>0`. Thus

    0 < alpha_± < 1.

The eigenvalue `1` is absent from the spectrum of `C`, and HP-95.120 gives

    R(D_K)=R(K_a)=P1,     dim P1=2.

The exact interval output and command are persisted in HP-95.166's result
artifact. This settles the residue-coordinate image, not the coupled
derivative or Green coordinates.

## Scope and next step

The derivative-channel map is also onto `P1` individually at this scale by
HP-95.136, since both projected residue lines are nonzero. This does not
make the joint map onto: HP-95.138 leaves a possible coupled annihilator,
and HP-95.118's `K0` Green residual and Green form remain. The historical
output stays withdrawn in
`experiments/results/hp95-125-parity-projection-witness.txt`; corrected
evidence is in HP-95.166. No Lean proof, independent human review,
self-adjoint operator, spectral correspondence, or RH conclusion is claimed.
