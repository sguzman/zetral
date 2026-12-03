# HP-95.87 — Rank-two metric correction and residual domain term

Date: 2026-12-03. Status: the quotient metric has an exact rank-two
correction, but the full defect also has a `K0` residual unless a further
domain-reduction condition is proved. HP-95.113 records the audit.

## Setup and dimension-two decomposition

Let `H=L_a`, `K=K_a`, and `P=P_a`. HP-95.86 proves `K+P=H`. Set

    K0=K intersect P,
    K1=K orthogonal-complement K0 inside K,
    P1=P orthogonal-complement K0 inside P.

The local-constant map `L_a -> C^2` has kernel `K_a`. Its restriction to
`P_a` is onto by the two smooth co-Poisson moments in HP-95.86, with kernel
`K0`. Therefore

    dim(P1)=dim(P/P intersect K)=2.

Let `R=P_(P1)` be the orthogonal projection in `H` onto this two-dimensional
space. For `k in K`, write `k=k0+k1` according to `K=K0 direct-sum K1`.
The projection of `k` onto `P=K0 direct-sum P1` is `k0+Rk1`; hence its
orthogonal quotient representative is

    (I-P_P)k = k1-Rk1.

For `k,l in K`, the original `H/P` quotient inner product is consequently

    <[k],[l]>_(H/P) = <k1,l1>_H - <Rk1,Rl1>_H.             (1)

In particular, the pullback of the `H/P` metric to `K/K0` differs from the
intrinsic `K/K0` metric by a correction of rank at most two. The correction
term is negative semidefinite; the resulting metric is positive definite
because (1) is exactly the Hilbert quotient norm. No numerical conditioning
estimate is asserted.

There is a direct route to a basis for `P1`. Let `beta_1,beta_0 in H` be the
Riesz representatives of the two local-constant functionals
`f -> c_f` and `f -> c_(F_+f)` from HP-95.86. Their restrictions to `P` have
Riesz representatives

    r_1=P_P beta_1,    r_0=P_P beta_0.

The surjectivity in HP-95.86 implies `r_1,r_0` are independent and
`P1=span{r_1,r_0}`. If `B:C^2 -> H` maps the standard basis to `r_1,r_0`,
then the projection needed in (1)–(3) is the exact finite-dimensional
formula

    R = B (B^* B)^(-1) B^*.

The remaining analytic task is to evaluate these projected local-constant
Riesz vectors and their pairings with `A_0 k`; HP-95.25's ambient residue Gram matrix alone
does not supply `B^*B` because it does not calculate the `P_a` projection.

Notation correction: HP-95.25 uses `b_1,b_0` for residue Riesz vectors,
with `b_1=-beta_1` and `b_0=beta_0`. This section's `beta_j` are the
Riesz vectors of the positive local-constant functionals; apply this sign
change when importing HP-95.25 formulas.

## Exact defect formula

Take `k,l in Dom(A_0) intersect K`. The quotient action is represented by
`[A_0 k]` and `[A_0 l]`. The invariance of `K0` on its intersected domain
does not show that the projections `k0=P_(K0)k` and `l0=P_(K0)l` lie in
`Dom(A_0)`. Consequently it does not justify canceling all terms from the
`K0` components. Apply HP-95.20's exact identity directly, using
`P_P k=P_(K0)k+Rk`:

    delta(k,l)
      = delta_0(k,l) + <Rk, R A_0 l>_H - <R A_0 k, Rl>_H, (2a)

    delta_0(k,l)
      = <P_(K0)k,A_0l>_H - <A_0k,P_(K0)l>_H.              (2b)

The last two terms of (2a) are the rank-two contribution; `delta_0` is a
well-defined residual form. The full defect reduces to the rank-two term
only if `delta_0` vanishes on the domain (for example, if the `K0`
projection reduces `A_0` there). The existing invariance statement does not
establish this. Full audit:
`research/operators/HP95-113-rank-two-defect-domain-audit.md`.

Choose any orthonormal basis `u_1,u_2` of `P1`. Then

    delta(k,l)-delta_0(k,l) = sum_(j=1)^2 [
        <k,u_j><u_j,A_0 l> - <A_0 k,u_j><u_j,l> ].         (3)

The inner products with `A_0 k` and `A_0 l` are legitimate even if `u_j`
does not lie in `Dom(A_0)`. Replacing them by expressions involving
`A_0u_j` would require proving that domain membership; it is not assumed.

Thus a two-dimensional channel accounts for one component of the actual
quotient defect. Same-parity cancellation for the *total* defect from
HP-95.81 still applies; its cross-parity residual is unresolved.

## What this does and does not establish

- It gives an exact finite-dimensional component of the symmetry
  calculation and isolates the extra domain term that must be disposed of.
- It does not give explicit orthonormal vectors `u_1,u_2`, compute their
  pairings with `A_0k`, or prove graph convergence of any evaluator expansion.
- It does not infer symmetry from invariance of `K`, `P`, or the quotient
  domain. A single nonzero value of the *full* defect (2a) on two admissible
  cross-parity vectors would disprove symmetry; a nonzero `delta_0` alone
  could be canceled by the rank-two term. Vanishing on a convenient finite
  sample would not prove symmetry on the whole domain.
- Self-adjoint extension and spectral correspondence gates remain
  downstream and untouched.

## Verification

The orthogonal decompositions use the closedness of `K`, `P`, and `K0`, and
the finite dimension follows from the onto residue map in HP-95.86. Formula
(1) follows by projecting onto `P=K0 direct-sum P1`. The corrected defect
formula follows directly from HP-95.20 and `P_P=P_(K0)+R`; (3) expands its
rank-two component. The prior cancellation of the `K0` residual was not
justified by invariance alone. This is a manual operator calculation, not
machine-checked or independently reviewed.

## Next step

First determine whether `P_(K0)` reduces `A_0` on
`Dom(A_0) intersect K_a`, or evaluate `delta_0` directly on genuine
cross-parity domain vectors. Only if it vanishes can the two-dimensional
term alone decide symmetry. Then compute `r_j=P_P b_j`, `B^*B`, and the
weak generator pairings with a convergent domain-valid method.
