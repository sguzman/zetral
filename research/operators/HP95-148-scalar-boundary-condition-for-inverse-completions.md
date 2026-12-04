# HP-95.148 — Scalar boundary condition for the inverse-completion family

Date: 2026-12-03. Status: exact domain characterization for each HP-95.142
extension, derived from the HP-95.141 adjoint-domain representation. It
recovers the evaluator test and the unique extension containing `y_1`.

## Boundary coordinates

Keep `B:J_1 -> L_a`, `e=y_0/||y_0||`, `C=B^*|_(J_1)`, and `v=B^*e`.
For any `y in Dom(S_L^*)`, set `h=S_L^*y`. HP-95.141 gives the unique
decomposition

    y=B^*h+lambda y_0,

because `Dom(S_L^*)=Ran(B^*) direct-sum span{y_0}`. Decompose

    h=h_1+eta e,    h_1=P_(J_1)h,    eta=<h,e>.

Since `B^*h_1=C h_1`, the `J_1` and center components of `y` are

    P_(J_1)y=C h_1+eta v,
    <y,e>=lambda ||y_0||.

On the other hand, the bounded completion acts by

    T_d h=C h_1+eta v+(<h_1,v>+d eta)e.

Therefore

    y in Dom(A_d)=Ran(T_d)
      iff <P_(J_1)S_L^*y,v> + d<S_L^*y,e> = <y,e>.          (1)

When (1) holds, `y=T_d h`, so `A_d y=h=S_L^*y`. Conversely, if
`y in Dom(A_d)`, then `A_d` extends `S_L` and is self-adjoint, hence
`A_d subset S_L^*`; applying the unique HP-95.141 decomposition to
`h=A_d y=S_L^*y` recovers (1). Thus (1) is necessary and sufficient for
this extension family, not just a necessary boundary form.

## Checks on the center chain and zeta evaluators

For `y=y_1`, HP-95.139 gives `S_L^*y_1=i y_0`. Then
`P_(J_1)S_L^*y_1=0`, `<S_L^*y_1,e>=i||y_0||`, and `<y_1,e>=0` by
parity. Equation (1) reduces to `d i||y_0||=0`, hence

    y_1 in Dom(A_d) iff d=0,
    A_(d=0)y_1=i y_0.

More generally define

    y_d=y_1+i d y_0.

The identity `T_d(i y_0)=y_d` shows `y_d in Dom(A_d)` and
`A_d y_d=S_L^*y_d=i y_0` for every real `d`. For `x,w in Dom(S_L^*)`,
define the Green boundary form

    [x,w]_S=<S_L^*x,w>-<x,S_L^*w>.

If `w_rho` is a critical-line evaluator with `rho=1/2+i gamma`, then
`S_L^*w_rho=gamma w_rho`, and direct evaluation gives

    [y_d,w_rho]_S
      =i F_0(rho)-gamma(F_1(rho)+i d F_0(rho))
      =i H_d(rho),

where `H_d` is HP-95.146's zero-divisor function. Substitution in (1)
shows that this boundary form vanishes exactly when
`w_rho in Dom(A_d)`. Thus HP-95.146's all-zero condition is precisely the
boundary-form compatibility of every zero-evaluator with the natural
boundary vector `y_d`; it is not merely an unrelated analytic identity.

For a nontrivial-zero evaluator, `S_L^*w_rho=mu_rho w_rho`. Writing
`w_rho=u_rho+xi_rho e`, equation (1) becomes

    mu_rho(<u_rho,v>+d xi_rho)=xi_rho,

which is HP-95.143's scalar eigenvector-domain condition after division by
`mu_rho!=0`. In the case `xi_rho=0`, it reduces to
`<u_rho,v>=0`, equivalently `F_1(rho)=0`.

## Scope and verification

The result characterizes domains of the constructed `A_d` family; it does
not prove that this family exhausts all self-adjoint extensions of `S_L`.
It neither evaluates the zeta-zero boundary coordinates nor establishes a
common parameter, spectral correspondence, or RH. The derivation is a
direct substitution into HP-95.141–.142 and is manual, not Lean-checked or
independently human-reviewed.
