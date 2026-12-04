# HP-03.62.188 — Strong tails and cutoff profiles for polynomial zero modes

Date: 2026-12-03. Status: RH-conditional result for an explicit
divisor-supported family; not a general synthesis theorem.

## Question

Does the step-profile gate from HP-03.62.187 hold for any nontrivial
theta-null family beyond the rapidly summable coefficients of HP-03.62.182?

## Polynomially weighted zero-measure functionals

Assume RH and enumerate the real Xi ordinates with multiplicity. For an
integer `d>=0`, define

    Psi_d(phi)=sum_gamma m_gamma (1+gamma^2)^(d/2) phihat(gamma),
    L_gamma(phi)=phihat(gamma).

Every `L_gamma` is theta-null because
`L_gamma(w(.-t))=exp(-i gamma t) Xi(gamma)=0`.

For `|gamma|>=1`, integration by parts `d+2` times gives

    (1+gamma^2)^(d/2) |phihat(gamma)|
       <= C_d |gamma|^(-2) ||phi^(d+2)||_L1.

The Riemann-von Mangoldt bound implies
`sum_gamma m_gamma |gamma|^(-2)<infinity`. The finitely many low ordinates
are bounded by `||phi||_L1`. On a weighted step, let

    I(b)=integral_R exp(-b exp(2|x|)) dx
        = integral_1^infinity exp(-bu) du/u.

Then `||phi^(k)||_L1<=I(b) p_(b,k)(phi)`, and
`I(b)=log(1/b)+O(1)` as `b downarrow 0`. Thus `Psi_d` is continuous on
every `T_b`, with an explicit bound

    |Psi_d(phi)| <= C_d (1+I(b))
                    max(p_(b,0)(phi),p_(b,d+2)(phi)).       (1)

In particular, its derivative order is fixed at `d+2` and the displayed
continuity constant is `O_d(log(2/b))`.

## Strong convergence of finite exact-null truncations

For `M>0`, put

    Psi_(d,M)=sum_(|gamma|<=M) m_gamma(1+gamma^2)^(d/2) L_gamma.

Each truncation is a finite exact theta-null functional. If `B` is bounded
in `T_theta`, regularity puts it bounded in a single step `T_b`; hence

    sup_(phi in B) |(Psi_d-Psi_(d,M))(phi)|
       <= C_(b,d,B) sum_(|gamma|>M) m_gamma |gamma|^(-2)
       -> 0.

Therefore `Psi_(d,M) -> Psi_d` in the exact strong-dual topology. This
shows that the polynomially weighted zero measures, although outside the
rapid-all-polynomial-moments coefficient class in HP-03.62.182, are
strong limits of finite divisor-mode null functionals. It does **not** show
that these modes lie in the predual translate closure `S`; dual null-mode
approximation and predual spectral synthesis are different statements.

## Expanding-window cutoff consequence

Apply HP-03.62.187 with `T=kappa R`, `0<kappa<1`, and
`b_R=(pi/4)exp(-2kappa R)`. The fixed order `N=d+2` and (1) give

    sup_(|t|<=kappa R) |(chi_R Psi_d)(w(.-t))|
       <= C_d (1+R) exp(-(pi/2) exp(2(1-kappa)R))
       -> 0.

Thus the expanding-window criterion is met for this entire polynomial
zero-measure family. The proof uses its explicit divisor expansion and
Riemann-von Mangoldt summability, not a consequence of theta-nullness alone.
The construction is RH-conditional and zero-dependent.

## Falsification and scope

- The Fourier convention and translate factor agree with HP-03.62.182.
- The derivative loss `d+2` makes the zero sum absolutely summable with the
  existing inverse-square mass bound; no numerical zero data are used.
- Strong convergence is uniform on bounded sets by regularity of the LF
  test space, not merely pointwise on each test function.
- The result does not classify arbitrary null functionals, give a null-only
  profile theorem, prove `N=S^perp` synthesis, or produce a Hilbert–Pólya
  operator. No general claim follows from this divisor-supported family.

Manual Fourier and LF-topology derivation. No Lean proof, computation,
independent human review, novelty claim, or RH proof is asserted.
Inputs: B3-09, HP-03.62.177, .182, .184, and .187.
