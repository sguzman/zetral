# HP-95.192 — Support gives evaluator norm bounds off the critical line

Date: 2026-12-04. Status: exact one-sided bounds for the Riesz norms of
completed-Mellin evaluators when `Re(rho) != 1/2`. The elementary support
argument is singular on the critical line, which remains the decisive case.

## Question

Can the known support condition `f=0` on `(0,a)` bound the scale factor
`d_rho=||z_rho||` needed in HP-95.191?

## Cauchy bound for `Re(rho)>1/2`

Let `K_a` be the cosine-Sonine space, so every `f in K_a` vanishes on
`(0,a)`. Write the completed right Mellin transform as

    M(f)(s)=kappa(s) f_hat(s),
    f_hat(s)=integral_a^infinity f(t)t^(-s)dt,
    kappa(s)=pi^(-s/2)Gamma(s/2).

For `rho=beta+i gamma`, `beta>1/2`, Cauchy–Schwarz gives

    |M(f)(rho)| <= |kappa(rho)| ||f||_2
                     (integral_a^infinity t^(-2 beta)dt)^(1/2)
                 = |kappa(rho)| a^(1/2-beta)
                     /sqrt(2 beta-1) ||f||_2.

Since `z_rho` is the Hermitian Riesz vector of `f -> M(f)(rho)`,

    d_rho <= |kappa(rho)|a^(1/2-beta)/sqrt(2 beta-1).        (1)

## Functional-equation bound for `Re(rho)<1/2`

Burnol's Mellin functional equation gives
`M(Ff)(s)=M(f)(1-s)`, and the cosine transform `F` is unitary on `K_a`.
Thus the norm of evaluation at `rho` equals that at `1-rho`. Applying
(1) there yields

    d_rho <= |kappa(1-rho)|a^(beta-1/2)/sqrt(1-2 beta),
             beta<1/2.                                      (2)

These estimates are unconditional and require no zeta-zero location
assumption beyond `0<beta<1`.

## Critical-line gap

At `beta=1/2`, the support-only kernel norm becomes
`(integral_a^infinity t^(-1)dt)^(1/2)=infinity`; this Cauchy argument gives
no finite bound. It does not show that the evaluation functional is
unbounded: de Branges continuity proves it is bounded on `K_a`, but a
bound using only the support gap is insufficient. Since all zeros would
lie on this line under RH, the missing estimate is the central case for
HP-95.191. As `beta` approaches `1/2` from either side, (1)–(2) also lose
uniformity.

## Consequence for normalized witnesses

Equations (1)–(2) bound only the evaluator scale, not the product
`d_rho||b_rho||`. Combining them with HP-95.188 requires an upper bound
for the chosen witness norm and compatible control of `zeta'(rho)`;
HP-95.189 supplies a raw witness lower bound for one profile and hence
does not settle that product. The critical-line case cannot be inferred
by taking a limit in (1) or (2).

## Verification and scope

- The Cauchy integral is evaluated exactly for `2 beta>1`.
- The left-side estimate uses the Mellin functional equation and unitarity
  of `F` on `K_a`; no RH assumption is made.
- The divergence of the support-only integral at `beta=1/2` is a failure
  of this bound, not failure of evaluation continuity.
- No normalized frame bound or RH/spectral conclusion follows.

## Backlog

- **Question:** What support-sensitive estimate replaces (1)–(2) on the
  critical line, and can it control `||z_rho|| ||b_rho||`?
- **Prerequisites:** HP-95.186/.188/.190/.191, Burnol's completed Mellin
  evaluator continuity, and the exact Fredholm projector.
- **Expected information gain:** A critical-line diagonal estimate is
  necessary for any normalized frame analysis relevant under RH.
- **Experimental design:** Express `d_rho^2` through the HP-95.186
  projected Gram formula or Burnol's de Branges kernel; independently
  derive the Mellin norm in logarithmic coordinates and identify the
  cancellation that repairs the divergent support-only Cauchy bound.
- **Dependencies:** structure-function diagonal asymptotics, zero
  ordinates, and zeta derivative estimates.
- **Acceptance:** A rigorous finite or asymptotic bound for `d_rho` on
  `beta=1/2`, with constants and normalization; no extrapolation from
  off-line bounds.
- **Verification:** Check the direction of `1-rho`, the Mellin functional
  equation, all powers of `a`, and the completion factor.

## Source

J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” *Journal de Théorie des Nombres de
Bordeaux* 16 (2004), §1, equation (7), and Proposition 2.2,
<https://doi.org/10.5802/jtnb.434>.
