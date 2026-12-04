# HP-95.166 — Corrected Arb witness restores both half-scale parity projections

Date: 2026-12-04. Status: rigorously enclosed evaluations with audited
source normalization and analytic tails; not an operator-symmetry result.

## Question

At the distinguished scale `a=1/2`, do the even and odd local-constant
Riesz vectors have nonzero projections into `K_a`? HP-95.124's earlier
finite-witness route was withdrawn after a Taylor-source sign error, leaving
the generic strict inequalities from HP-95.131 but no accepted half-scale
value.

## Reproducible computation

I reran `experiments/hp95-124-fredholm-witness.c` in the pinned local
`nix develop .#hp03` shell, with `KERNEL_DEG=16`, `NEUMANN_TERMS=22`,
`KERNEL_TAIL_CUTOFF=48`, 192-bit Arb precision, GCC 14.3.0, and
`-Wall -Wextra -Werror`. The source now forms `r=P0 q` with the correct
alternating Taylor coefficients; the old source had the opposite sign.
During audit I also removed a duplicate `arb_clear(invsqrt_a)` cleanup.
The post-fix run compiled and exited successfully.

Certified output:

    first zeta-zero enclosure:
      0.50000000000000000000000000000000000
        + [14.134725141734693790457251983562470 +/- 2.71e-34] i
    kernel operator bound Q: [0.1289238228060723 +/- 4.82e-17]
    kernel tail epsilon: [2.1611797e-34 +/- 2.08e-42]
    analytic error bound for each parity value:
      [2.4913975e-37 +/- 3.99e-46]
    F_+(1/2,rho_1):
      [-3.060681263700388619689139300924e-6 +/- 2.78e-37]
        + [+/- 2.50e-37] i
    F_-(1/2,rho_1):
      [+/- 2.50e-37]
        + [-4.46362171905349802168062379086e-7 +/- 6.46e-37] i
    contains zero: plus=0, minus=0

The recorded command and full output are in
`experiments/results/hp95-166-corrected-half-scale-witness.txt`.

## Mathematical consequence

Each Arb enclosure excludes zero. Since `P_a=Y_a^perp`, a nonzero zero
evaluation implies `beta_± notin P_a`; HP-95.123 therefore gives
`alpha_±<1`. HP-95.86 independently gives `alpha_±>0` at every scale.
Consequently

    0 < alpha_±(1/2) < 1,
    P_K r_+(1/2) != 0,
    P_K r_-(1/2) != 0.

By HP-95.136 the two marginal residue maps, including the derivative
coordinate, are onto `P1` at this scale. This does not prove the joint
residue/derivative map onto `P1 direct-sum P1`, does not dispose of the
`K0` Green coordinate, and does not decide the HP-95.160 full annihilator.
In particular it does not evaluate the HP-95.164 determinant `Delta(1/2)`.

## Independent audit and limitations

I checked the corrected Taylor coefficient directly from

    q(t)=sin(2 pi a t)/(pi sqrt(a) t)
        =sum_(j>=0) (-1)^j 2 sqrt(a)(2 pi a)^(2j)t^(2j)/(2j+1)!,

and verified that the constant term of `r` is reset to make its integral
zero. The code's centered monomial moments are

    <P0 t^(2k),P0 t^(2j)>
      =a^(2k+2j+1)[1/(2k+2j+1)-1/((2k+1)(2j+1))],

which matches `apply_C`; the trace-norm kernel tail, source Taylor tail,
smoothed Mellin bound, Mellin-evaluated omitted-operator tail, and Neumann
remainder were checked term-by-term against HP-95.25/.26. The parity
conversion uses `b1=-beta1,b0=beta0`, hence
`beta+=(b0-b1)/sqrt(2)` and `beta-=-(b0+b1)/sqrt(2)`, consistent with
HP-95.89/.123. The cleanup fix was rerun with identical enclosures.

This is an audited interval computation, not an independent second
implementation, Lean proof, or independent human review. The first zero is
an external comparison witness; it is not used as an input to the operator
construction. No RH or Hilbert-Polya conclusion follows.

## Backlog

- **Question:** does `Delta(1/2)` vanish, and are there coupled solutions to
  HP-95.160 despite both marginal maps being onto?
- **Hypothesis:** the parity projection gate is now open at the half-scale;
  the remaining obstruction is genuinely joint and includes the Green
  boundary coordinate.
- **Prerequisites:** HP-95.118, .123, .136, .138, .160, and .164; a
  certified enclosure of `E_a` or an exact source-side solution.
- **Information gain:** a certified nonzero `Delta(1/2)` excludes only the
  center candidate; a nonzero HP-95.160 annihilator identifies a true joint
  image constraint; symmetry still requires evaluating the Green form.
- **Design/falsification:** derive a certified `E_a` interval using the
  finite cosine Fredholm equations and compare the determinant; separately
  solve the parity-coupled `B*` range equations. Do not infer joint
  surjectivity from the two onto marginals.
- **Acceptance:** rigorous `Delta(1/2)` sign/nonzero certificate or exact
  vanishing analysis, plus a separate full-annihilator result.
- **Verification:** reproduce the Nix command, retain Arb radii and all
  analytic tail bounds, audit source signs and residue conventions, and
  distinguish projection nonvanishing from quotient symmetry.
