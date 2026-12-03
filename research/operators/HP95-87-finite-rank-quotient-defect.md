# HP-95.87 — The quotient symmetry defect is a two-coordinate form on the Sonine core

Date: 2026-12-03. Status: exact finite-rank formula derived. It reduces the
Burnol quotient symmetry gate to two unknown projected coordinates, but does
not show that the defect vanishes or is nonzero.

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

There is a direct route to a basis for `P1`. Let `b_1,b_0 in H` be the
Riesz representatives of the two local-constant functionals
`f -> c_f` and `f -> c_(F_+f)` from HP-95.25. Their restrictions to `P` have
Riesz representatives

    r_1=P_P b_1,    r_0=P_P b_0.

The surjectivity in HP-95.86 implies `r_1,r_0` are independent and
`P1=span{r_1,r_0}`. If `B:C^2 -> H` maps the standard basis to `r_1,r_0`,
then the projection needed in (1)–(3) is the exact finite-dimensional
formula

    R = B (B^* B)^(-1) B^*.

The remaining analytic task is to evaluate these projected residue vectors
and their pairings with `A_0 k`; HP-95.25's ambient residue Gram matrix alone
does not supply `B^*B` because it does not calculate the `P_a` projection.

## Exact defect formula

Take `k,l in Dom(A_0) intersect K`. HP-95.12 gives `A_0 k,A_0 l in K`, and
also invariance of `K0` under `A_0` on its intersected domain. The quotient
action is represented by `[A_0 k]` and `[A_0 l]`. Apply (1) to each term of
the defect. The ordinary `K` inner-product terms cancel because `A_0` is
symmetric on its ambient domain. Since `R` annihilates `K0`, the exact
remainder is

    delta(k,l)
      = <Rk, R A_0 l>_H - <R A_0 k, Rl>_H.                 (2)

Choose any orthonormal basis `u_1,u_2` of `P1`. Then

    delta(k,l) = sum_(j=1)^2 [
        <k,u_j><u_j,A_0 l> - <A_0 k,u_j><u_j,l> ].         (3)

The inner products with `A_0 k` and `A_0 l` are legitimate even if `u_j`
does not lie in `Dom(A_0)`. Replacing them by expressions involving
`A_0u_j` would require proving that domain membership; it is not assumed.

Thus the defect of the actual quotient operator is carried by a
two-dimensional projection channel. Same-parity cancellation from HP-95.81
still applies; the unresolved part is the cross-parity component of (2).

## What this does and does not establish

- It gives an exact finite-dimensional target for the symmetry calculation,
  not merely the sufficient condition that `P` preserve the generator
  domain.
- It does not give explicit orthonormal vectors `u_1,u_2`, compute their
  pairings with `A_0k`, or prove graph convergence of any evaluator expansion.
- It does not infer symmetry from invariance of `K`, `P`, or the quotient
  domain. A single nonzero value of (2) on two admissible cross-parity
  vectors would disprove symmetry; vanishing on a convenient finite sample
  would not prove it on the whole domain.
- Self-adjoint extension and spectral correspondence gates remain
  downstream and untouched.

## Verification

The orthogonal decompositions use the closedness of `K`, `P`, and `K0`, and
the finite dimension follows from the onto residue map in HP-95.86. Formula
(1) follows by projecting onto `P=K0 direct-sum P1`; formula (2) follows by
polarizing the quotient metric and applying ambient symmetry of `A_0`.
Formula (3) is the finite-rank expansion of (2). This is a manual operator
calculation, not machine-checked or independently reviewed.

## Next step

Compute `r_j=P_P b_j` and `B^*B` from the Riesz representatives of the two
local-constant functionals. Then determine whether these vectors, or their
needed weak `A_0` pairings, admit a convergent Fredholm representation.
If so, use that representation to search for one admissible cross-parity
pair with a certified nonzero defect; otherwise identify precisely which
domain/topology estimate blocks this route and pivot.
