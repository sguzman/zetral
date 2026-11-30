# HP-03.34 — The dual range test is a weighted evaluation inequality

Date: 2026-11-30. Status: rigorous reduction; the resulting embedding
inequality is unresolved. This note identifies the precise analytic
criterion for image minimality after the gamma multiplier.

## Setup

Let `H_S=widehat{L_1}` be Burnol's Sonine Hilbert space, with critical-line
norm

    ||F||_(H_S)^2 = (1/(2 pi)) integral_R |F(1/2+i t)|^2 dt.

Let `c(s)=s(s-1) pi^(-s/2) Gamma(s/2)/2`, as in HP-03.26, and define

    T F(t) = (1/sqrt(2 pi)) c(1/2+i t) F(1/2+i t),
    H_comp = closure(Ran T) in L^2(R,dt).

The map is bounded and injective, but not bounded below. Burnol's Theorem
3.3 states that the quotient family `h_(rho,l)(s)=zeta(s)/(s-rho)^l` is
complete and minimal in `H_S`; its dual family consists of triangular
linear combinations of the evaluator vectors `Y_(rho,k)`.

## Range-membership equivalence

For any `h in H_S`,

    h in Ran(T*)

if and only if the functional `F -> <F,h>_(H_S)` is bounded in the weaker
image norm `||TF||_(H_comp)`. Indeed, if `h=T*g`, then
`|<F,h>|=|<TF,g>|<=||TF||||g||`. Conversely, a bound
`|<F,h>|<=C||TF||` defines a bounded functional on `Ran(T)`. It extends
uniquely to `H_comp`; Riesz representation gives a vector `g` with
`h=T*g`.

Burnol defines `Y_(rho,k)` as the Riesz evaluators for derivatives of the
completed Mellin transform

    M F(s)=pi^(-s/2) Gamma(s/2) F(s).

Thus, for a simple zero `rho`, the quotient-system dual is a nonzero scalar
multiple of `Y_(rho,0)`. Its range-membership test is exactly whether there
is a finite constant `C_rho` such that

    |M F(rho)|^2 <= C_rho (1/(2 pi))
                       integral_R |c(1/2+i t) F(1/2+i t)|^2 dt

for every `F in H_S`. A different normalization of the evaluator only
changes `C_rho`. At a zero of multiplicity `m`, the dual vectors are
triangular combinations of `Y_(rho,k)`, `0<=k<m`; range membership is
equivalent to boundedness of the corresponding finite family of derivative-
evaluation functionals in this same weighted norm. Since the triangular
change of basis is invertible within each multiplicity block, testing every
dual vector is equivalent to testing the block of derivative evaluations.

There is a useful exact simplification. On `s=1/2+i t`,
`s(s-1)=-(t^2+1/4)` and `c(s)F(s)=s(s-1) M F(s)/2`. Therefore

    ||T F||_(H_comp)^2
      = (1/(8 pi)) integral_R (t^2+1/4)^2 |M F(1/2+i t)|^2 dt.

The range question is thus continuity of completed-Mellin evaluation on the
admissible completed-transform class with this polynomially weighted
boundary norm. The exponential gamma factor has canceled from the displayed
weight; all remaining difficulty lies in the restricted class of transforms
`M F`, which must satisfy both Sonine/Hardy conditions. This identity is an
algebraic rewrite, not a proof that evaluation is continuous.

This criterion is exact: boundedness or injectivity of `T` alone does not
imply it. In operator terms it is the HP-03.30 condition
`h in Dom((T*T)^(-1/2))`; here it is written in the form most directly
amenable to a function-space estimate.

## Source audit and limits

Burnol's arXiv version states in Theorem 3.3 that the quotient functions are
complete and minimal and that their dual vectors are triangular combinations
of `Y_(rho,k)`. In the simple-zero discussion immediately before that
theorem, the quotient normalized by
`zeta'(rho) pi^(-rho/2)Gamma(rho/2)` is identified as the dual system to
`Y_(rho,0)`. Equivalently, up to the reciprocal nonzero scalar, `Y_(rho,0)`
is the biorthogonal vector for the unnormalized quotient
`zeta(s)/(s-rho)`. Burnol's evaluator definition is completed Mellin
evaluation, and higher `k` give its derivatives. The reduction above then
follows from the definition of an adjoint range and the Riesz theorem.

No estimate proving or disproving the weighted evaluation inequality is
obtained here. In particular, this does not transfer minimality to `H_comp`,
construct a theta/prime-side metric, or prove RH. No numerical calculation,
Lean formalization, novelty claim, or external human review was performed.

## Next exact question

For fixed `rho`, is completed Mellin evaluation continuous in the norm
`(integral (t^2+1/4)^2 |M F(1/2+i t)|^2 dt)^(1/2)` on the restricted class
`M F`? Use Burnol's Hardy-space description to prove an inequality or
construct `F_n in H_S` with this norm tending to zero while
`M F_n(rho)=1`. For multiplicities, repeat for the derivative-evaluation
block. Any test sequence must satisfy both Sonine-side Hardy conditions,
including the reflected functional-equation condition; arbitrary entire or
critical-line functions are not valid counterexamples.

References: Burnol, *Two complete and minimal systems associated with the
zeros of the Riemann zeta function*, arXiv:math/0203120v7, Theorem 3.3,
Remark 5, and Proposition 2.2; Zetral HP-03.26 and HP-03.30.
