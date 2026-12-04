# HP-03.62.193 — Audit of the expanding-window cutoff residual

Date: 2026-12-04. Status: HP-03.62.187's residual estimate survives a
scoped manual audit. The ambient step-profile obstruction can be sharpened
to a lower bound on the dual seminorm at every fixed finite derivative
order. Neither result gives a profile bound for theta-null functionals.

## Question and audited scope

For `Psi in T_theta'` satisfying `<Psi,w(.-t)>=0`, define
`Psi_R=chi_R Psi`, with `chi_R(x)=chi(x/R)` as in HP-03.62.170, and
`r_R(t)=<Psi_R,w(.-t)>`. Check the translated-tail estimate in HP-03.62.187,
including its dependence on the weakened test step. Also test whether the
example `f(x)=exp(exp(x))` really has a large continuity profile, while
keeping clear that it is not theta-null.

## Cutoff residual estimate

On the support of `1-chi_R`, `|x|>=R`; for `|t|<=T`,
`|x-t|>=R-T` and

    b_T exp(2|x|) <= (pi/4) exp(2|x-t|),
    b_T=(pi/4)exp(-2T).

Using `|w^(j)(u)|<=C_j exp(-(3pi/4)exp(2|u|))`, obtained from the
`delta=pi/4` theta-tail bound, leaves the product decay
`exp(-(pi/2)exp(2|x-t|))`. For each fixed derivative order `N`, product
differentiation introduces only derivatives of `chi_R` through order `N`;
they are uniformly bounded for `R>=1`. Taking the supremum on
`|x-t|>=R-T` gives

    max_(j<=N) p_(b_T,j)((1-chi_R)w(.-t))
      <= K_N exp(-(pi/2)exp(2(R-T))),   R>=T+1,

with `K_N` independent of `R,T,t`. Since `Psi` annihilates `w(.-t)`,
`r_R(t)=-<Psi,(1-chi_R)w(.-t)>`. Continuity of `Psi` on the fixed step
`T_(b_T)` then supplies a finite order `N_T` and constant `C_T`, yielding

    sup_(|t|<=T)|r_R(t)|
      <= C_T K_(N_T) exp(-(pi/2)exp(2(R-T))).

For `T=kappa R`, this is exactly the stated expanding-window bound with
`b_R=(pi/4)exp(-2kappa R)`. The estimate is conditional on the step profile;
the calculation does not control `C_T` or `N_T` as `T` grows.

## Strengthened ambient profile obstruction

The function `f(x)=exp(exp(x))` defines the order-zero functional
`L_f(phi)=integral f(x)phi(x)dx` on every `T_b`, since

    I_b=integral_R exp(exp(x)-b exp(2|x|)) dx < infinity.

The positive-tail substitution `y=exp(x)` gives
`I_b >= integral_1^infinity exp(y-b y^2)dy/y`. Let
`y_b=1/(2b)` and restrict the integral to
`|y-y_b|<=c/sqrt(b)` for one fixed small `c>0`. Completing the square,

    y-b y^2 = 1/(4b)-b(y-y_b)^2,

and on this interval `1/y` is comparable to `b`. Its length is comparable
to `b^(-1/2)`, so

    I_b >= c_0 sqrt(b) exp(1/(4b))

for all sufficiently small `b`.

This is not only a lower bound on a convenient integral majorant. Choose a
smooth cutoff `0<=theta_b<=1` supported in that interval and equal to one
on a smaller concentric interval, and set
`phi_b(x)=exp(-b exp(2x)) theta_b(exp(x))`. Its support lies on `x>0`,
it is compactly supported and smooth, and `p_(b,0)(phi_b)<=1`. The same
interval estimate gives

    |L_f(phi_b)| >= c_1 sqrt(b) exp(1/(4b)).

Thus the order-zero operator seminorm of `L_f` on `T_b` itself has this
lower bound. For each fixed finite derivative order `N`, differentiating
the chosen weighted bump gives `max_(j<=N)p_(b,j)(phi_b)<=C_N b^(-N)`;
normalizing by this factor yields a corresponding lower bound
`c_N b^(N+1/2)exp(1/(4b))` for the order-`N` continuity constant. The
exponential factor remains dominant for every fixed `N`.

This makes the ambient example a genuine fixed-order profile obstruction,
not merely a large chosen upper bound. It is still not theta-null:
`<L_f,w(.-t)>` is a strictly positive integral because both `f` and the
real theta kernel are positive. It therefore says nothing about whether the
null equation enforces better constants or derivative orders.

## Disposition and limits

HP-03.62.187's fixed- and expanding-window residual inequalities are
accepted within scope. Its ambient example correctly rules out a universal
fixed-order profile inferred from the test-space topology alone; the
stronger lower-bound formulation above makes that point explicit. The
null-specific gate remains open: prove a useful profile from theta-nullity,
or construct a theta-null functional that violates the required balance.
The argument gives no synthesis, RH result, or operator correspondence.

Manual estimates, not Lean-checked or independently reviewed by an external
human. Inputs: HP-03.62.34, .170, and .187; theta-tail bounds from the
explicit kernel series. No RH or zero data are used.
