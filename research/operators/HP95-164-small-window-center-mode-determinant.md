# HP-95.164 — Small-window determinant excludes the center-mode candidate on many scales

Date: 2026-12-04. Status: analytic candidate exclusion on a relatively dense
set of logarithmic scales. It does not determine the full annihilator,
quotient symmetry, or essential self-adjointness.

## Question

Can the exact test `Q1 y0 in U=P_K(P1)` from HP-95.163 be disproved on a
substantial set of scales without evaluating a Pick determinant separately
at each scale?

## Exact necessary condition

Write `c=1/2`, `P_a=Y_a^perp` as in Burnol, and let `beta_+` be the even
local-constant Riesz vector in HP-95.123. The criterion `Q1 y0 in U` is
equivalent to `y0 in K0+U=P_K(P_a)`. Since `y0` is even and the parity
decomposition is orthogonal, this membership would give a scalar `lambda`
with

    y0 + lambda beta_+ in P_a.

Indeed, in the even sector `P_K r_+=r_+-alpha_+ beta_+` with
`r_+=P_(P_a) beta_+` and `alpha_+>0`; modulo `K0`, the line `U_+` is
therefore the same correction direction as `beta_+`. Conversely, if the
displayed vector lies in `P_a`, projecting to `K` places its even component
in `U_+`. The odd sector does not enter because `y0` is even.

As `P_a=Y_a^perp`, the condition implies, at every zeta zero `rho`,

    M(y0;rho) + lambda M(beta_+;rho) = 0.                 (1)

For two distinct positive critical-line zeros `rho_j=c+i gamma_j`, this
forces

    Delta(a) := K_Ea(c,rho_1) F_+(a,rho_2)
                  - K_Ea(c,rho_2) F_+(a,rho_1) = 0.       (2)

Here HP-95.144 gives `M(y0;rho)=K_La(c,rho)`. Since `y0 in K_a`, its two
residue coordinates vanish; HP-95.24's rank-two decomposition therefore
reduces `K_La(c,rho)` exactly to `K_Ea(c,rho)`. HP-95.131 identifies
`M(beta_+;rho)=F_+(a,rho)`. This is only a necessary condition, which is
all that the exclusion argument needs.

## Small-window expansion

Take `L=log(1/a)`, `g(w)=pi^(-w/2)Gamma(w/2)`, and
`C_j=g(rho_j)/(1-rho_j)`. HP-95.28's corrected phase convention and
HP-95.131 give, for each fixed `rho_j`,

    K_Ea(c,rho_j)
      = (2g(c)/gamma_j) Im(g(rho_j) exp(i gamma_j L)) + O(exp(-L)),

    F_+(a,rho_j)
      = sqrt(2) exp(L/2) Re(C_j exp(i gamma_j L))
          + O(exp(-9L/2)).

The first error follows from HP-95.28's `E_a(w)=g(w)a^(-i gamma)+O(a)`
and `E_a(c)=g(c)+O(a)`, inserted into HP-95.27's critical-line kernel
formula. The second is HP-95.131. Hence

    Delta(exp(-L)) = exp(L/2) P(L) + O(exp(-L/2)),

where

    P(L)=2 sqrt(2) g(c) [
       Im(g_1 exp(i gamma_1 L))/gamma_1 * Re(C_2 exp(i gamma_2 L))
       - Im(g_2 exp(i gamma_2 L))/gamma_2 * Re(C_1 exp(i gamma_1 L)) ].

This is a real finite exponential polynomial. Its coefficient at the unique
largest frequency `gamma_1+gamma_2` is

    sqrt(2) g(c)/(2i) * g_1 g_2 *
      [1/(gamma_1(1/2-i gamma_2))
       - 1/(gamma_2(1/2-i gamma_1))].

The bracket has numerator `(gamma_2-gamma_1)/2` over a nonzero denominator.
Thus this coefficient is nonzero whenever `gamma_1 != gamma_2`, so `P` is
not identically zero.

## Scale-set conclusion

A nonzero finite exponential polynomial is uniformly almost periodic. Fix
`L_*` with `|P(L_*)|>0`. For a sufficiently small fixed `eta>0`, the return
set of shifts satisfying `sup_L |P(L+tau)-P(L)|<eta` is relatively dense;
on the translated set `|P(L_*+tau)|` stays bounded below. The remainder
`O(exp(-L/2))` then shows that `Delta(exp(-L)) != 0` on a relatively dense
set of sufficiently large `L`. There is also a positive-lower-density set:
if `P(L)=sum_k A_k exp(i nu_k L)` with distinct frequencies, its Cesaro
mean-square tends to `sum_k |A_k|^2>0`; boundedness of `P` gives a positive
lower density set where `|P|` exceeds a fixed positive threshold, and the
remainder is eventually smaller than half that threshold. Thus the exact
nonzero set contains both a relatively dense subset and a subset of positive
lower density; no equality between those subsets is asserted.

By (2), `Q1 y0 notin U` on these scales. Hardy's theorem supplies infinitely
many critical-line zeros, so two distinct positive ordinates can be fixed
without assuming RH or simplicity. The theorem is unconditional; the
existential scale set is not an effective list of specific values.

## Falsification and scope

The argument was checked directly from the exact kernel convention in
HP-95.27, the rank-two Gram decomposition in HP-95.24, and the parity
projection formula in HP-95.123. It also exposed and corrected a phase-sign
error in HP-95.28: `a^(-i gamma)=exp(+i gamma L)`, so the leading kernel
matrix has positive phase in its first exponential. The three-by-three
determinant theorem there survives; its extreme frequency is the largest,
not the smallest. No numerical zero ordinates or floating-point data are
used.

This result excludes only the specific center adjoint mode from HP-95.163's
candidate quotient on a relatively dense, positive-lower-density set of
small-window logarithmic scales. It does not show that the full annihilator
vanishes, does not prove symmetry failure or essential self-adjointness
failure, and does not establish a Hilbert–Pólya correspondence or RH. The
proof is manual, not Lean-checked or independently human-reviewed.

Primary literature for the only external zero-existence input: G. H. Hardy,
“Sur les zéros de la fonction ζ(s) de Riemann,” *Comptes Rendus* 158
(1914), 1012–1014 ([digitized page 1012](https://fr.wikisource.org/wiki/Page%3AComptes_rendus_hebdomadaires_des_s%C3%A9ances_de_l%E2%80%99Acad%C3%A9mie_des_sciences%2C_tome_158%2C_1914.djvu/1014)). This is the classical theorem that infinitely many
nontrivial zeros lie on the critical line.

## Backlog

- **Question:** can the center-mode exclusion be strengthened to all scales,
  or can another adjoint mode supply a nonzero annihilator where this one
  fails?
- **Hypothesis:** the determinant obstruction may be nonzero for generic
  scales, but its current asymptotic proof gives a relatively dense set only.
- **Prerequisites:** HP-95.24, .27, .28, .123, .131, .144, and .163; exact
  Fredholm dependence on `a`; the parity decomposition of `P_K(P1)`.
- **Information gain:** all-scale exclusion would retire this candidate;
  an exact exceptional-scale description could target `a=1/2`; a surviving
  mode would redirect work to the full quotient `E/Dom(S0)`.
- **Design/falsification:** derive exact Fredholm formulas for `Delta(a)`;
  check whether it is real-analytic on `(0,1)` and whether its exceptional
  zero set can be controlled. Independently test the projection equivalence
  by decomposing into `K0`, even `P1`, and odd `P1` components. Do not infer
  all-scale nonmembership from asymptotic recurrence.
- **Acceptance:** prove a stated generic/all-scale membership classification
  or exhibit exact exceptional scales; then determine whether any other
  adjoint mode survives. Keep the full six-coordinate annihilator and Green
  form as the symmetry gate.
- **Verification:** rederive the parity projection equivalence, phase sign,
  extreme-frequency coefficient, almost-periodic recurrence, and mean-square
  density estimate independently; keep conditional operator implications
  separate from this candidate-specific result.
