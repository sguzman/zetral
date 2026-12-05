# HP-95.193 — De Branges kernel controls the critical-line evaluator scale

Date: 2026-12-04. Status: WITHDRAWN pending rederivation after the
2026-12-05 Hermitian-kernel orientation audit. The displayed
`K_Ea(rho,rho)` is the analytic two-variable kernel, not the Hermitian norm
kernel. The correct diagonal requires `K_Ea(conjugate(rho),rho)` and a
removable diagonal limit. Consequently the evaluator-norm estimate (2) and
the normalized-witness estimate (3) are not established by this note. The
calculations below are retained as historical work pending a corrected
derivation; do not use their conclusions.

## Question

Can Burnol's explicit de Branges structure function replace the divergent
support-only Cauchy bound for `d_rho=||z_rho||` when
`rho=1/2+i gamma`?

## Exact diagonal identity

For the Sonine space `K_a`, HP-95.24 identifies the projected evaluator
Gram kernel with Burnol's de Branges kernel

    K_Ea(z1,z2)=
      (E_a(z1)E_a(z2)-E_a(1-z1)E_a(1-z2))/(z1+z2-1).

Since `d_rho^2=<z_rho,z_rho>=K_Ea(rho,rho)`, and the real structure gives
`E_a(1-rho)=conjugate(E_a(rho))` on the critical line,

    d_rho^2 = Im(E_a(rho)^2)/gamma
             <= |E_a(rho)|^2/|gamma|.                       (1)

This uses the repository's linear-first Riesz convention from HP-95.24;
the diagonal is a positive real number, so the sign in (1) is fixed by
the kernel identity and remains valid for either sign of `gamma`.

## Structure-function upper bound

Burnol's Theorem 8 gives

    E_a(w)=kappa(w) [a^(1/2-w)
       +(sqrt(a)/2) integral_a^infinity
                    (psi_+^a(t)-psi_-^a(t))t^(-w)dt],
    kappa(w)=pi^(-w/2)Gamma(w/2),

with absolute convergence for `Re(w)>0`. Thus on `w=1/2+i gamma`,

    |E_a(w)| <= C_a |kappa(w)|,
    C_a=1+(sqrt(a)/2)integral_a^infinity
                  |psi_+^a(t)-psi_-^a(t)|t^(-1/2)dt < infinity.

Stirling's formula gives
`|kappa(1/2+i gamma)|^2 <= C |gamma|^(-1/2)exp(-pi|gamma|/2)` for
`|gamma|>=1`. Substituting in (1),

    d_(1/2+i gamma)^2
       <= C_a' |gamma|^(-3/2)exp(-pi|gamma|/2),
    d_(1/2+i gamma)
       <= C_a'' |gamma|^(-3/4)exp(-pi|gamma|/4).              (2)

The constants are finite but not evaluated here. This is a theorem for
every evaluator on the critical line, not an assumption that all zeta
zeros lie there.

## Scale cancellation for the HP-95.189 witness

For a simple critical-line zero `rho=1/2+i gamma`, the HP-95.189 source
has `theta_hat(rho)=D=integral q_0(x)dx>0` and uncompleted witness Mellin
transform

    h_hat_rho(s)=s(s-1)zeta(s)Q_0(t-gamma)/(s-rho),
                         s=1/2+it.

The quotient `zeta(s)/(s-rho)` is removable at `rho`. Polynomial vertical
strip bounds for `zeta` and `zeta'`, together with
`|Q_0(u)|<=C exp(-c sqrt(|u|))` from HP-95.189, give
`||h_rho||_2<=C_{a,q_0}(1+|gamma|)^M` for some fixed `M`. The normalized
biorthogonal witness is

    b_rho=h_rho/[kappa(rho)rho(rho-1)zeta'(rho)D].

Using (2) and `|rho(rho-1)|~|gamma|^2`,

    ||z_rho|| ||b_rho||
       <= C_(a,q_0) |gamma|^(M-5/2)/|zeta'(rho)|.           (3)

Thus the exponential Gamma factors cancel in the scale-invariant product.
This is a useful reduction, but not a uniform conditioning bound: it still
depends on `1/|zeta'(rho)|`, and no lower bound for that derivative is
proved here. Multiplicity greater than one is outside this simple-zero
witness calculation.

## Verification and limits

- The diagonal formula follows by setting `z1=z2=rho` in the kernel and
  applying the de Branges real symmetry on `Re(s)=1/2`.
- The constant `C_a` is finite by Burnol's absolute convergence statement
  at `Re(w)=1/2`; it is not numerically evaluated.
- The polynomial bound for `||h_rho||` uses the removable quotient near
  the selected simple zero and standard polynomial vertical-strip bounds
  for zeta and its derivative. No numerical zero data are used.
- The only new critical-line conclusion is the evaluator-norm upper
  bound (2) and the scale cancellation (3). RH, uniform frame stability
  and spectral correspondence remain open.
- This derives consequences of Burnol's established de Branges kernel;
  no novelty claim is made.

## Backlog

- **Question:** Can one control the weighted reciprocal-derivative sum
  arising from (3), and can the evaluator/witness construction be extended
  to multiple-zero jets?
- **Prerequisites:** HP-95.188/.189/.191/.192, HP-95.24, and Burnol's
  Theorem 8 structure-function formula.
- **Expected information gain:** A bound would provide the first
  scale-invariant estimate relevant on the critical line; failure would
  isolate zeta derivative smallness as the obstruction.
- **Experimental design:** Derive explicit constants in (2) from the
  Fredholm equations for `psi_±`; then pair with rigorous lower bounds for
  `|zeta'(rho)|`. Finite values may guide conjectures only.
- **Dependencies:** quantitative finite-cosine resolvent bounds and
  zeta-derivative estimates at simple zeros.
- **Acceptance:** a rigorous blockwise bound for the sum of squared
  normalized witness norms or a rigorous divergence obstruction; handle
  multiple zeros separately.
- **Verification:** independently audit kernel argument order, de Branges
  symmetry, Gamma asymptotics, and the removable quotient estimate.

## Source

J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
transformation de Fourier,” arXiv:math/0208121, §§1, 5, Theorems 8–9,
<https://arxiv.org/abs/math/0208121>. See also HP-95.24 for notation
conversion to the repository's Hermitian convention.
