# HP-03.60.1 — Global second moments do not determine local Stieltjes values

Date: 2026-11-30. Status: analytical obstruction established for a class of
positive model measures; not a result about the zeta-specific measure.

## Question

Can the global critical-line second-moment asymptotic alone imply that
`M(lambda+i0)=PV integral dmu(u)/(u-lambda)` has a determined limit when
`lambda` ranges over zeros of the density? This is a prerequisite check for
the HP-03.60 proposal to derive an asymptotic for
`M(a_n^2+i0)` from the second-moment main term.

## Construction

Write

    F(U)=sqrt(U) (0.5 log(U) + c),
    c=-log(2 pi)+2 gamma-1.

For sufficiently large fixed `U0` (e.g. `U0=256`), `F(U0)>0` and
`F'(U)>0` for `U>=U0`. Choose any nonnegative compactly supported smooth
measure on `[0,U0]` of mass `F(U0)`, and for `u>=U0` set

    rho0(u)=F'(u)=(log(u)+2+2c)/(4 sqrt(u)).

Then exactly, for `U>=U0`,

    mu0([0,U])=F(U),
    mu0([0,T^2])=T(log(T/(2 pi))+2 gamma-1).

This is the same leading second-moment main term as the zeta measure.

Let `lambda_n=16^n`, `delta_n=2^(-n^2)`, `epsilon_n=delta_n/4`,
`w_n=delta_n^2`, and `m_n=n delta_n`, for all sufficiently large `n`.
Choose an even smooth cutoff `q` with `0<=q<=1`, `q(v)=v^2` for
`|v|<=1/2`, and `q(v)=1` for `|v|>=1`. Define disjoint local notches

    q_n(u)=q((u-lambda_n)/epsilon_n).

The product of the `q_n` is locally finite. It makes the modified density
vanish quadratically at every `lambda_n`. The total removed mass is finite,
since
`sum rho0(lambda_n) epsilon_n < infinity`.

Choose an even nonnegative smooth bump `phi` supported in `[-1,1]` with
integral 1. Define mass-`m_n` bumps

    b_n^+(u)=m_n/w_n phi((u-lambda_n-delta_n)/w_n),
    b_n^-(u)=m_n/w_n phi((u-lambda_n+delta_n)/w_n).

Their supports lie outside the notch at `lambda_n`. Set

    rho_+(u)=rho0(u) product_n q_n(u) + sum_n b_n^+(u),
    rho_-(u)=rho0(u) product_n q_n(u) + sum_n b_n^-(u).

Both densities are nonnegative, vanish quadratically at every `lambda_n`,
and define Stieltjes transforms there by ordinary convergent integrals. The
total bump mass is finite (`sum n 2^(-n^2)<infinity`) and total notched mass
is finite. Hence both cumulative measures satisfy

    mu_+([0,U])=F(U)+O(1),
    mu_-([0,U])=F(U)+O(1).

Their moment remainders are therefore smaller than the zeta second-moment
error scale `O(U^(1/4) log^2 U)` after setting `U=T^2`.

## Boundary values

For the unmodified tail density, scaling `u=lambda v` gives

    M0(lambda)=lambda^(-1/2)/4 * PV integral_(U0/lambda)^infinity
      (log(lambda)+log(v)+2+2c)/(sqrt(v)(v-1)) dv + O(lambda^(-1)).

The coefficient of `log(lambda)` cancels in the full principal-value
integral because

    PV integral_0^infinity dv/(sqrt(v)(v-1)) = 0,

as follows by `v=t^2` and the antiderivative
`log |(t-1)/(t+1)|`. The remaining logarithmic integral is finite, and
truncating its lower endpoint at `U0/lambda` contributes
`O(log(lambda)/sqrt(lambda))` inside the brackets. Thus
`M0(lambda)=O(lambda^(-1/2))`.

The notch centered at `lambda_n` changes this value by
`O(epsilon_n sup |rho0'|)` because its profile is even: the constant term in
the Taylor expansion of `rho0` cancels against the odd kernel. Other notch
and bump contributions are `o(1)` at `lambda_n`, by geometric separation
`lambda_n=16^n` and finite total perturbation mass.

The bump at `lambda_n+delta_n` contributes

    integral b_n^+(u)/(u-lambda_n) du
      = m_n/delta_n * (1+O(w_n/delta_n))
      = n(1+O(delta_n));

the bump at `lambda_n-delta_n` contributes its negative. Consequently

    M_+(lambda_n)= n+o(n),
    M_-(lambda_n)=-n+o(n).

So identical global second-moment asymptotics, even with bounded difference
from the main term, coexist with opposite unbounded boundary values along
quadratic density zeros.

## Disposition and limits

This disproves the proposed inference from a global second-moment asymptotic
alone to a limit or a determined value of the Stieltjes transform at
density-vanishing points. It identifies the missing ingredient: uniform
local control near each `lambda_n` (or equivalent analytic structure that
rules out narrow, low-mass features). It does **not** model all zeta
properties, imply anything about the actual values `M(a_n^2+i0)`, or
contradict HP-03.59's two certified zeta values. The construction is a
manual measure-theoretic argument, not Lean-checked or independently
reviewed, and no novelty claim is made.

The analytic asymptotic problem for the zeta-specific measure remains open.
The next investigation should seek local zeta input strong enough to
complement the global moment estimate, or pivot to a zero-independent
operator route.
