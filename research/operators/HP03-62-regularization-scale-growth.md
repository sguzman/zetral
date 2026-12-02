# HP-03.62.178 — Sharp mollifier-scale growth for dual averages

Date: 2026-12-02. Status: proved a polynomial scale bound and a sharp generic
counterexample to scale-uniform pointwise bounds. This is not a
theta-nullspace counterexample.

## Bound for an arbitrary strong-dual functional

Let `eta in C_c^infinity([-1,1])` have integral one,
`eta_epsilon(x)=epsilon^(-1)eta(x/epsilon)`, and
`F_epsilon=eta_epsilon*Psi` for `Psi in T_theta'`. For every `A>0`,
continuity of `Psi` on the single fixed step `T_b`, where
`b=A/(4e^2)`, supplies `C_A` and a finite order `N_A` such that

    |Psi(phi)| <= C_A max_(0<=j<=N_A) p_(b,j)(phi).

For `0<epsilon<=1`, the translate support satisfies
`exp(2|y|) <= e^2 exp(2|x|)` whenever `|x-y|<=epsilon`. Also
`||eta_epsilon^(k+j)||_infinity = epsilon^(-(k+j+1))
||eta^(k+j)||_infinity`. Therefore, for every fixed `k>=0`,

    |F_epsilon^(k)(x)|
      <= C_(A,k) epsilon^(-(N_A+k+1))
             exp((A/4)exp(2|x|)),

and in particular

    sup_x |F_epsilon^(k)(x)| exp(-A exp(2|x|))
      <= C_(A,k) epsilon^(-(N_A+k+1)).                 (1)

All constants and the order `N_A` are independent of epsilon. The exponent
`A/4` leaves explicit slack in the requested `A`-weighted seminorm.

## Sharpness of scale-uniform pointwise control

Take `Psi=delta_0^(N)`. It belongs to `T_theta'` and
`F_epsilon^(k)` is, up to sign, `eta_epsilon^(N+k)`. Since no derivative
of a nonzero compactly supported smooth function vanishes identically,
`||eta_epsilon^(N+k)||_infinity` is a positive constant times
`epsilon^(-(N+k+1))`. On the support `|x|<=epsilon`, the target factor
`exp(-A exp(2|x|))` is bounded below by a positive constant independent of
`epsilon<=1`. Hence the left side of (1) is also bounded below by a
positive constant times `epsilon^(-(N+k+1))`. The power in (1) is sharp in
general; one cannot replace it by a constant independent of epsilon.

This example does not satisfy the theta-convolution null equation in
general. It only falsifies a uniform pointwise bound for arbitrary dual
functionals. A theta-nullspace theorem might still yield better bounds from
its extra equation, but that would need a separate proof.

## Consequence for the synthesis route

HP-03.62.177 showed that every fixed average has sub-double-exponential
growth and that one fixed kernel is non-injective. Equation (1) adds
controlled, generally sharp scale dependence for the full approximate-
identity family. The scale family converges strongly in the dual by
HP-03.62.168, but its pointwise weighted norms need not stay bounded. Thus
arguments that apply compactness directly to the averages in a fixed
pointwise growth seminorm cannot work for arbitrary dual elements; they
must either use the distributional cancellation in the strong-dual
topology or prove a theta-null-specific improvement.

Next test whether the theta-convolution equation improves (1) on its
nullspace, beginning with the known divisor modes and then with finite
linear combinations. Acceptance is a uniform or improved scale estimate
proved from the null equation, or a theta-null counterexample attaining the
generic blow-up. Generic point-supported distributions do not pass the
counterexample criterion.

Manual scaling and distribution calculation; no Lean or numerical work,
independent human review, novelty claim, RH proof, or operator construction
is asserted.
