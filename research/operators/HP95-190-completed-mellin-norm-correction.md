# HP-95.190 — Correction to the biorthogonal witness norm

Date: 2026-12-04. Status: verified normalization correction to HP-95.188;
the finite-block inequality and the HP-95.189 leakage conclusion survive
after recalculation.

## Error found

HP-95.188 initially identified the completed Mellin transform

    M(f)(s)=kappa(s) f_hat(s),
    kappa(s)=pi^(-s/2) Gamma(s/2),

as though it were the unitary Mellin coordinate. It is not: the unitary
coordinate is the uncompleted right Mellin transform `f_hat` on
`Re(s)=1/2`, with measure `dt/(2 pi)`. This distinction is explicit in
Burnol 2004, §1, equation (7) and the paragraph identifying the critical
line Mellin transform as unitary.

## Correct formula

For the simple-zero witness with completed transform `H_rho`,

    ||b_rho||^2 = [2 pi |H_rho(rho)|^2]^(-1)
       integral_R |H_rho(1/2+it)/kappa(1/2+it)|^2 dt.

When

    H_rho(s)=kappa(s)s(s-1)theta_hat(s)zeta(s)/(s-rho),

this is exactly the corrected formula (3) in HP-95.188. The erroneous
version had omitted division by `kappa(1/2+it)` inside the integral.

The global biorthogonality statement and
`lambda_min(Gram_J)>=1/sum_(j in J)||b_j||^2` are unaffected: they use
only the witness vectors and Cauchy–Schwarz, not a formula for their norms.

## Re-audit of HP-95.189

The modulation formula still gives
`theta_hat_gamma(1/2+it)=Q_0(t-gamma)` and
`theta_hat_gamma(rho)=D_beta`. After applying the corrected norm, the
critical-line integral has the polynomial factor
`|(1/2+it)(-1/2+it)zeta(1/2+it)|^2`, with no Gamma factor. The selected
point normalization still contains
`|kappa(rho)|~gamma^(beta/2-1/2)exp(-pi gamma/4)`. Restricting the corrected
integral to a fixed interval near `t=0` therefore gives the same
exponential lower bound for the constructed profile. The proof is
re-derived in HP-95.189; it no longer relies on the incorrect completed-
norm formula.

## Verification and scope

- Checked against Burnol's unitary Mellin statement and directly by
  substituting `H_rho/kappa` into Mellin-Plancherel.
- The norm formula in HP-95.188 and the exact norm in HP-95.189 are
  corrected. No other result is changed by this normalization audit.
- No numerical experiment, RH result or spectral correspondence follows.

## Source

J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” *Journal de Théorie des Nombres de
Bordeaux* 16 (2004), §1, equation (7), DOI
<https://doi.org/10.5802/jtnb.434>.
