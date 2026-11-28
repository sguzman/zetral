# B3-100 — Scoped audit of the local rank-one kernel limit

Date: 2026-11-28. Campaign XCVII, PWPB-03.112. Independent reconstruction
of the main analytic steps in Suzuki arXiv:2611.33001v1, Proposition 8.1
and Theorem 8.2. Conditional on RH; no quantitative rate is obtained.

## Question

Is the locally uniform rank-one limit of the normalized local Weil kernels
supported by the source's product, Weyl-function, normal-family, weighted
average, and diagonal-extension arguments? This limit is an input to
PWPB-03.103–.109.

## Source chain checked

Let `A_a(z)=prod_n(1-z^2/gamma_(a,n)^2)`, where the positive local
ordinates satisfy `gamma_(a,n)>=gamma_n` and decrease to the distinct zero
ordinates `gamma_n` under RH. Since `sum_n gamma_n^(-2)<infinity`, on every
disk `|z|<=r` the product tails are dominated by
`prod_n(1+r^2/gamma_n^2)`. The source's finite-product/tail argument
therefore gives `A_a -> A_infinity` locally uniformly, with
`A_infinity=prod_n(1-z^2/gamma_n^2)`.

Write `q_a` for the finite-end Weyl function. The source proves
`q_a -> Q_xi` locally uniformly on the upper half-plane by limit-point
convergence and the Cayley/Montel argument. By the finite spectral
representation (source equation (8.4)),

    q_a(z)/z = sum_n 2/[J_a(gamma_(a,n),gamma_(a,n))
                           (gamma_(a,n)^2-z^2)].

The entire function `U_(a,12)=q_a A_a` can be written termwise using
`A_a(z)/(gamma_(a,n)^2-z^2) = gamma_(a,n)^(-2)
prod_(k != n)(1-z^2/gamma_(a,k)^2)`. On `|z|<=r`, the product factors are
bounded by `P_r=prod_k(1+r^2/gamma_k^2)`. Hence

    |U_(a,12)(z)| <= 2 r P_r sum_n
          1/[gamma_(a,n)^2 J_a(gamma_(a,n),gamma_(a,n))]
       = 2 r P_r ell_a <= 2 r P_r ell_infinity.

This is a locally uniform bound on the whole plane, including local
ordinates where the quotient `q_a` itself has poles. On the upper
half-plane, `U_(a,12)=q_a A_a -> Q_xi A_infinity`. Every sequence of
apertures tending to infinity therefore has a locally convergent
subsequence by Montel; its entire limit agrees with `Q_xi A_infinity` on
the upper half-plane. The product `Q_xi A_infinity` is entire because the
simple zeros of `A_infinity` cancel the poles of `Q_xi`. The identity
theorem makes every subsequential limit the same, proving locally uniform
convergence on the whole plane.

The source then uses the canonical-system integral equation to express
`B_a/m_a` and the remaining fundamental-matrix entries as weighted averages
of `A_b` and `U_(b,12)` with weight `gamma(b)` and total mass
`m_a=integral_0^a gamma(b) db`. For either locally uniformly convergent
family `V_b`, split the average at fixed `b_0`: local integrability bounds
the initial segment while division by `m_a->infinity` makes it vanish;
the tail is bounded by `sup_(b>=b_0,z in K)|V_b(z)-V_infinity(z)|`, which
tends to zero as `b_0->infinity`. This proves locally uniform convergence
of the normalized entries. This weighted-average lemma was independently
checked; the canonical-system integral identities themselves are imported
from the source's Theorem 6.2 and Proposition 5.2.

The limiting fundamental matrix factors as

    column(Q_xi A_infinity, A_infinity)
       times row(-z, 1).

The column has no common zero: off `Gamma`, `A_infinity != 0`; at
`gamma in Gamma`,
`(Q_xi A_infinity)(gamma)=-m_gamma A_infinity'(gamma) != 0`.
Thus the matrix limit has rank exactly one at every point.

The reproducing-kernel formula in the source expresses the kernel through
the real-entire functions `A_a` and `B_a`. Off the diagonal
`z=bar(w)`, the matrix convergence gives the limit. For diagonal and
near-diagonal pairs, the divided difference

    (G(z)-G(v))/(z-v)=integral_0^1 G'(v+s(z-v)) ds

extends continuously to `z=v`. Local uniform convergence of the relevant
entire functions implies local uniform convergence of their derivatives on
slightly larger compact sets. This yields locally uniform convergence on
compact subsets of the pair space, with

    J_a(w,z)/J_a(0,0) -> conjugate(A_infinity(w))*A_infinity(z).

## Falsification and scope

- The whole-plane step needs the locally uniform entire bound in addition
  to upper-half-plane convergence; the spectral-series bound supplies it.
- The product-series bound remains valid at local spectral poles only after
  cancellation with `A_a`; the termwise product formula makes this explicit.
- The diagonal extension uses derivative convergence, not pointwise
  substitution into a formula with denominator `z-bar(w)`.
- The argument imports RH-conditional ordered spectral convergence
  (Suzuki arXiv:2610.32704v1, Theorem 1.1), canonical-system identities
  (arXiv:2611.33001v1, Theorem 6.2/Proposition 5.2), and the local spectral
  formula (Proposition 7.3). Those source results were not reproved here.
  No discrepancy was found in the audited passage to Theorem 8.2.
- The proof is qualitative. It gives no convergence rate for `U_(a,12)`,
  the weighted averages, or the normalized kernel, so it cannot resolve
  PWPB-03.109's smaller `a/L` residual scale.

This is a scoped proof audit, not a Lean formalization, independent human
review, new theorem, novelty claim, or proof of RH.

Primary source: Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, §§7.3–8, especially Proposition 7.3,
Proposition 8.1 and Theorem 8.2.
