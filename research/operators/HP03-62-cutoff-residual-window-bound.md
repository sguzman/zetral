# HP-03.62.187 — Translate-window bound for compact cutoff residuals

Date: 2026-12-03. Status: conditional estimate plus a topology-only
obstruction; it does not prove strong-dual synthesis.

## Question

For a theta-null functional `Psi in T_theta'`, let `Psi_R=chi_R Psi` be the
compact cutoff from HP-03.62.170 and

    r_R(t)=<Psi_R,w(.-t)>.

Can the local-uniform residual estimate be extended to translate windows
whose radius grows with `R`, so that a tail correction or synthesis theorem
can use it?

## Estimate with the required step profile exposed

Use the theta derivative bound, for every `j` and `delta>0`,

    |w^(j)(u)| <= C_(j,delta) exp(-(pi-delta) exp(2|u|)).

For `T>=0`, set `b_T=(pi/4)exp(-2T)`. If `|t|<=T`, then

    b_T exp(2|x|) <= (pi/4) exp(2|x-t|).

Since `Psi` is theta-null,

    r_R(t)=-<Psi,(1-chi_R)w(.-t)>.

The test on the right is supported where `|x|>=R`. Product differentiation,
the uniform derivative bounds on `chi_R`, and the displayed theta estimate
with `delta=pi/4` give, for every finite `N`,

    max_(j<=N) p_(b_T,j)((1-chi_R)w(.-t))
       <= K_N exp(-(pi/2) exp(2(R-T)))       (R>=T+1),

where `K_N` depends on `chi` and `N`, but not on `R,T,t`. To see the tail
exponent, on the support one has `|x-t|>=R-T`; the test weight contributes
at most `exp((pi/4)exp(2|x-t|))`, while the theta derivative contributes
at most `C exp(-(3pi/4)exp(2|x-t|))`. Their product is bounded by the
claimed `exp(-(pi/2)exp(2|x-t|))`; the finitely many product-rule terms
are absorbed into `K_N`.

Continuity of `Psi` on `T_(b_T)` supplies finite `N_T` and `C_T`, so

    sup_(|t|<=T) |r_R(t)|
       <= C_T K_(N_T) exp(-(pi/2) exp(2(R-T))).       (1)

For fixed `T`, the continuity constants and derivative order are fixed;
(1) recovers and sharpens the compact-translate conclusion in HP-03.62.170.
For `T=kappa R`, `0<kappa<1`, the same derivation gives

    sup_(|t|<=kappa R) |r_R(t)|
       <= C_(b_R) K_(N_(b_R))
          exp(-(pi/2) exp(2(1-kappa)R)),
    b_R=(pi/4)exp(-2kappa R).                         (2)

Thus an expanding-window conclusion follows if the continuity profile obeys
`log(C_(b_R) K_(N_(b_R)))=o(exp(2(1-kappa)R))`. No such profile bound is
known from the exact theta-null equation.

## Falsification of a topology-only uniform estimate

Continuity on every weighted step alone supplies no relation between
constants at different steps. The already-recorded function
`f(x)=exp(exp(x))` defines an order-zero functional on every `T_b`, but is
not theta-null (HP-03.62.172). One direct order-zero continuity majorant is

    integral_R exp(exp(x)-b exp(2|x|)) dx.

On the positive tail, the substitution `y=exp(x)` makes this
`integral_1^infinity exp(y-b y^2) dy/y`; Laplace's method at `y=1/(2b)`
shows this majorant is at least `c sqrt(b) exp(1/(4b))` for small `b`.
This exhibited continuity profile can defeat the decay balance required for
(2) on windows with `kappa>1/2`. It is an ambient-space example only: it
does not satisfy the null equation and cannot falsify a null-specific
estimate.

## Disposition and next test

The cutoff residual has an explicit double-exponential tail on fixed
translate windows and on expanding windows conditional on a step-profile
bound. The exact strong-dual topology alone gives no uniform profile, and
the ambient example does not decide whether theta-nullness supplies one.
This closes only the cutoff-estimate calculation; no tail correction,
divisor-mode approximation, synthesis theorem, RH result, or operator is
established.

Next test: derive a bound on `C_b,N_b` from the null equation itself for
strong-dual approximants/mollifications, or construct a theta-null example
whose profile violates every useful expanding-window criterion. Acceptance
requires a theorem or counterexample in the null subspace of the exact
`T_theta'` topology.

Manual estimate. No Lean proof, computation, independent human review,
novelty claim, RH claim, or Hilbert–Pólya correspondence is asserted.
Inputs: HP-03.62.34, .169, .170, .172, and .177.
