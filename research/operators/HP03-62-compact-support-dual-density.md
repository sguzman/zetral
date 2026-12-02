# HP-03.62.170 — Compact-support distributions are strongly dense in `T_theta'`

Date: 2026-12-02.

## Statement

Write `E=T_theta=indlim_a T_a`, with
`p_(a,j)(phi)=sup_x |phi^(j)(x)| exp(a exp(2|x|))`. Let `Psi in E'`.
Choose `chi in C_c^infinity(R)` with `chi=1` on `[-1,1]`, supported in
`[-2,2]`, and put `chi_R(x)=chi(x/R)` for `R>=1`. Then

    Psi_R=chi_R Psi

is a compactly supported distribution and `Psi_R -> Psi` in the strong-dual
topology `beta(E',E)`. More precisely, for every bounded set `B subset E`,
there are `a,c,C_B>0` such that

    sup_(phi in B) |(Psi-Psi_R)(phi)| <= C_B exp(-c exp(2R)).

Consequently, if `Psi` annihilates every real translate of `w`, then
`t -> Psi_R(w(.-t))` tends to zero uniformly on every compact set of `t`.
The cutoff functionals need not themselves annihilate all translates.

## Proof

By regularity of the LF limit, a bounded `B` is bounded in one step `T_a`.
Choose `b=a/2`. Continuity of `Psi` on `T_b` gives `N` and `C` with

    |Psi(phi)| <= C max_(j<=N) p_(b,j)(phi).

All derivatives of `chi_R` through order `N` are bounded uniformly for
`R>=1`; `1-chi_R` vanishes on `[-R,R]`. For `phi in B`, Leibniz's rule
therefore gives

    max_(j<=N) p_(b,j)((1-chi_R)phi)
      <= C_N exp(-(a-b) exp(2R))
           max_(j<=N) p_(a,j)(phi).

Indeed, each product-rule term is supported where `|x|>=R`, and changing the
weight from `a` to `b` contributes the factor
`exp(-(a-b)exp(2|x|))`. The rightmost seminorms are bounded uniformly over
`B`. Since
`(Psi-Psi_R)(phi)=Psi((1-chi_R)phi)`, this proves the claimed strong
convergence and rate. Multiplying a distribution by `chi_R` gives compact
support.

For compact `K subset R`, continuity of `t -> w(.-t)` into `E` implies
`{w(.-t):t in K}` is a bounded set. Applying strong convergence to that set
shows

    sup_(t in K) |Psi_R(w(.-t))-Psi(w(.-t))| -> 0.

When `Psi` is in the theta-convolution nullspace, its second term is zero.

## Scope and obstruction left open

This gives a compact-support approximation of arbitrary strong-dual
functionals, and a locally uniform approximate null equation for null
functionals. It does not produce compactly supported elements of the exact
nullspace: multiplication by `chi_R` generally fails to commute with
convolution by `w`. Nor does compact-uniform smallness in `t` control all
real translates. Therefore it does not supply the residual-interval
decomposition or completeness-radius criterion in the
Abuzyarova–Fazullin theorem. The remaining question is whether the local
pieces can be corrected to exact null functionals with strong-dual error
control, or whether a tail obstruction prevents such correction.

Manual functional-analytic proof. No Lean check, computation, independent
human review, novelty claim, synthesis theorem, or RH/operator conclusion is
asserted.
