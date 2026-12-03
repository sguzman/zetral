# HP-95.127 — Full residue-coordinate image at `a=1/2`

Date: 2026-12-03. Status: the actual domain coordinate
`R(D_K)` equals the full two-dimensional channel `P1` at `a=1/2`, where
`D_K=Dom(A_0) intersect K_a`. This follows exactly from HP-95.86,
HP-95.120, HP-95.123 and the certified strict inequality
`alpha_±<1` in HP-95.125. It does not resolve the derivative coordinate or
the quotient Green form.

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

HP-95.125 certifies a nonzero first-zero Mellin value for each parity at
`a=1/2`. Since `P_a=Y_a^perp`, this shows `beta_± notin P_a`. For an
orthogonal projection, `||P_P beta_±||=||beta_±||` holds exactly when
`beta_± in P_a`; hence `alpha_±<1` for both signs at this scale. Combined
with HP-95.86, both compression eigenvalues satisfy

    0 < alpha_± < 1.

So `1` is absent from the spectrum of `C`. By HP-95.120,

    R(D_K)=R(K_a)=P1,     dim P1=2.

This is a qualitative exact conclusion; the current interval computation
does not provide numerical enclosures for `alpha_±` themselves.

## Scope and next step

The residue coordinate is now known to be onto at `a=1/2`. This does not
make the full derivative-channel map onto: HP-95.121 says its orthogonal
complement is determined by whether `P_K(P1)` meets `ker(S_K^*)`. The
vectors `P_Kr_±` are nonzero by HP-95.123 and `alpha_±<1`, but their
adjoint-kernel membership is unresolved. The separate quotient symmetry
test still includes HP-95.113's `K0` residual and the Green boundary form.

Verification is an exact Hilbert-space deduction from the cited repository
lemmas plus the Arb enclosures in
`experiments/results/hp95-125-parity-projection-witness.txt`. No Lean proof,
independent human audit, self-adjoint operator, spectral correspondence,
or RH conclusion is claimed.
