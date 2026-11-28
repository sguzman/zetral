# B3-87 — Hurwitz audit of Suzuki's conjectural characteristic-function limit

Date: 2026-11-28. Campaign XCVII, PWPB-03.99. Independent verification of
the conditional implication in Suzuki's Corollary 1.6; the limit hypothesis
is not proved here.

## Statement audited

Suzuki, arXiv:2606.09096v4, Corollary 1.6 states that if, for sufficiently
large `a`, one can choose `lambda(a)<lambda_a`, `theta(a)`, and a function
`phi(a,z)` analytic in the upper half-plane such that

    exp(phi(a,z)) W(a,theta(a);z)
       -> xi(1/2 - i z)/(xi(1/2 - i z)+xi'(1/2 - i z))

locally uniformly there, then RH follows. The article's Theorem 1.5 gives
that every zero of each finite-aperture `W(a,theta;z)` is real.

## Independent Hurwitz argument

Set `F_a(z)=exp(phi(a,z))W(a,theta(a);z)` on `U={Im z>0}`. The exponential
factor is nonvanishing. Since `W(a,theta;z)` has only real zeros, every
`F_a` is zero-free on `U`. A locally uniform limit of zero-free holomorphic
functions is either zero-free or identically zero, by Hurwitz's theorem.
The proposed limit is not identically zero, so it must be zero-free wherever
it is holomorphic in `U`.

If `rho=beta+i gamma` is a zero of `xi` with `beta>1/2`, put
`z_0=i(rho-1/2)=-gamma+i(beta-1/2)`, which lies in `U`, and set
`s=1/2-i z`. If `rho` has multiplicity `m`, write
`xi(s)=c(s-rho)^m+O((s-rho)^(m+1))`, with `c!=0`. Then
`xi'(s)=mc(s-rho)^(m-1)+O((s-rho)^m)`, so `xi(s)+xi'(s)` has order
exactly `m-1` at `rho` (order zero when `m=1`). The quotient in the proposed
limit therefore extends holomorphically near `z_0` and has a zero there
(of order one for `m>=2`, and order one for `m=1` as well). This contradicts
Hurwitz zero-freeness. Hence there are no zeros with real part greater than
`1/2`; the functional equation and conjugation symmetry rule out zeros to
the left. RH follows.

This checks the logic of the implication without proving the limit
hypothesis. It also makes clear why local uniform convergence on fixed
compacts is sufficient for the implication, while it provides no zero-count
estimate on height ranges growing with `a`; the Paley–Wiener density
contrast in B3-86 is therefore a difficulty heuristic rather than a
no-go theorem.

## Scope and next gap

The finite-aperture reality theorem and local-uniform convergence remain
source results/hypotheses; Zetral has not independently audited the former's
proof or established the latter. The required normalization, parameter
admissibility, and limit are the actual missing step. No RH proof, numerical
experiment, or novelty claim is made.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4](https://arxiv.org/html/2606.09096).
