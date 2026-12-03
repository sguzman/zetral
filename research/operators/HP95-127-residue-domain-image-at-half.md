# HP-95.127 — Full residue-coordinate image at `a=1/2`

Date: 2026-12-03. Status: ON HOLD pending corrected numerical verification.
The claim that `R(D_K)=P1` at `a=1/2` would follow from HP-95.86,
HP-95.120, HP-95.123 and strict inequality `alpha_±<1`. The HP-95.125
evaluator was found to compute the opposite sign of its stated source
polynomial; those enclosures are withdrawn pending a corrected run. Only
`alpha_±>0` is currently established here. The derivative coordinate and
quotient Green form remain unresolved.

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

The withdrawn HP-95.125 output had claimed a nonzero first-zero Mellin value
for each parity at `a=1/2`. A corrected certified nonzero value would show
`beta_± notin P_a`. For an orthogonal projection,
`||P_P beta_±||=||beta_±||` holds exactly when `beta_± in P_a`; hence it
would imply `alpha_±<1` at this scale. HP-95.86 gives `alpha_±>0`, but the
strict upper bounds are currently unverified, so the compression eigenvalues
are only known to satisfy

    0 < alpha_± < 1.

If both upper bounds are restored, `1` is absent from the spectrum of `C`.
Then HP-95.120 gives

    R(D_K)=R(K_a)=P1,     dim P1=2.

This is a conditional qualitative conclusion; the historical interval
computation is withdrawn and does not provide accepted enclosures.

## Scope and next step

The residue coordinate would be onto at `a=1/2` if the strict upper bounds
were re-established. This would not make the full derivative-channel map
onto: HP-95.121 says its orthogonal
complement is determined by whether `P_K(P1)` meets `ker(S_K^*)`. The
vectors `P_Kr_±` would be nonzero if `alpha_±<1`; that premise and their
adjoint-kernel membership are unresolved. The separate quotient symmetry
test still includes HP-95.113's `K0` residual and the Green boundary form.

The conditional Hilbert-space deduction is exact, but its numerical premise
is not verified. Historical output is retained with its withdrawal notice
in `experiments/results/hp95-125-parity-projection-witness.txt`. No Lean proof,
independent human audit, self-adjoint operator, spectral correspondence,
or RH conclusion is claimed.
