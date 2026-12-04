# HP-95.143 — Exact evaluator-domain test for the self-adjoint extension family

Date: 2026-12-03. Status: necessary and sufficient block criterion for
evaluator eigenvectors in the HP-95.142 extensions. It proves no criterion
is satisfied by an actual zeta zero.

## Evaluators in the ambient adjoint

For a nontrivial zeta zero `rho`, let `w_rho in L_a` be the Hermitian Riesz
vector of completed Mellin evaluation `f -> M(f;rho)`. By the bounded
evaluator theorem and the multiplier identity,

    S_L^* w_rho = mu_rho w_rho,
    mu_rho = i(conjugate(rho)-1/2).

If `rho=beta+i gamma`, then
`mu_rho=gamma+i(beta-1/2)`. Thus this adjoint eigenvalue is real exactly
when the zero lies on the critical line.

## Boundary decomposition for `A_d`

Fix an allowed real parameter `d` from HP-95.142, and write

    w_rho=u_rho+xi_rho e,
    u_rho=P_(J_1)w_rho,   xi_rho=<w_rho,e>,

where `e=y_0/||y_0||` and `J_1=e^perp`. Since
`A_d=T_d^(-1)` is self-adjoint and extends `S_L`, the vector `w_rho` is an
eigenvector of `A_d` with eigenvalue `mu_rho` exactly when
`w_rho in Ran(T_d)` and `A_d w_rho=mu_rho w_rho`. For `mu_rho !=0`, this is
equivalent to `T_d w_rho=mu_rho^(-1)w_rho`. Using (HP-95.142)'s block
formula (1), the condition is exactly

    C u_rho + xi_rho v = mu_rho^(-1) u_rho,
    <u_rho,v> + d xi_rho = mu_rho^(-1) xi_rho.               (1)

Both equations are necessary and sufficient. The first is independent of
`d`; it is a compatibility condition with the fixed compression `C` and
coupling vector `v`.

For these evaluator eigenvectors, however, the first equation is automatic.
For every `g in J_1`, write `f=Bg`, so `S_L f=g`. From
`S_L^*w_rho=mu_rho w_rho`,

    <Bg,w_rho> = conjugate(mu_rho)^(-1) <g,w_rho>.

The defining identity of `B^*` therefore gives

    B^*w_rho=mu_rho^(-1)P_(J_1)w_rho=mu_rho^(-1)u_rho.

On the other hand, `B^*w_rho=B^*u_rho+xi_rho B^*e
=C u_rho+xi_rho v`. This proves the first block equation in (1) for every
zero evaluator with `mu_rho!=0`. Thus the exact remaining domain test is
only the scalar equation

    <u_rho,v> + d xi_rho = mu_rho^(-1)xi_rho.                (3)

If `xi_rho != 0`, the second equation determines the only possible
parameter:

    d = mu_rho^(-1) - <u_rho,v>/xi_rho.                      (2)

It must be real and agree for every zero whose evaluator is to be retained.
If `xi_rho=0`, the test instead requires
`C u_rho=mu_rho^(-1)u_rho` and `<u_rho,v>=0`; the parameter cannot alter
either scalar condition. Since the first block is automatically satisfied
for a genuine evaluator, this zero-coordinate case reduces to
`<u_rho,v>=0`.

There is a useful center-jet expression for the ratio in (2). HP-95.139's
identity `P_(J_1)y_1=i B^*y_0`, together with odd parity
`P_(J_1)y_1=y_1`, gives

    v=B^*e=-i y_1/||y_0||.

Also
`xi_rho=overline(M(y_0;rho))/||y_0||`, and
`<u_rho,v>=i overline(M(y_1;rho))/||y_0||`. When
`M(y_0;rho)!=0`, (2) becomes

    d_rho = mu_rho^(-1)
            - i overline( M(y_1;rho)/M(y_0;rho) ).           (4)

For a critical-line zero, the center evaluator vector `y_0` is real and
cosine-even, while its first jet `y_1` is real and cosine-odd. Reality and
the Mellin functional equation make `M(y_0;rho)` real and
`M(y_1;rho)` purely imaginary. Thus `d_rho` in (4) is real automatically;
each such zero determines a real parameter. A single extension retains all
these evaluators only if these parameters agree for every zero. HP-95.147
proves every real parameter in the HP-95.142 family is admissible. If
`M(y_0;rho)=0`, inclusion instead requires `M(y_1;rho)=0` as well.

For an off-critical-line zero, `mu_rho` is nonreal. Since the eigenvalue of
a self-adjoint operator must be real, no self-adjoint extension can include
this evaluator as an eigenvector; the vector can simply be excluded from
the extension domain, so this imposes no RH conclusion.

## What remains unverified

Neither the scalar ratio in (4), its common value across zeros, nor the
simultaneous-vanishing case has been evaluated from Burnol's kernel or the
Fredholm formulas. It is therefore
unknown whether even one nontrivial-zero evaluator lies in `Dom(A_d)`, much
less whether one extension retains all evaluators or has no extra spectrum.
For multiple zeros, the generalized evaluator chains from HP-95.19 remain
incompatible with any self-adjoint extension domain that contains the full
chain; simplicity is a separate gate.

This gives an exact test for the constructed family, not a spectral
correspondence or an RH proof. The derivation is manual, conditional on
HP-95.12/.142 and the bounded evaluator theorem; it is not Lean-checked or
independently human-reviewed, and uses no numerical zero data.

HP-95.144 rewrites (4) as a logarithmic center derivative of the full
evaluator kernel and substitutes HP-95.24–.26's rank-two/Fredholm formulas.
The remaining task is to establish nonconstancy or a common value across
critical-line zeros, and resolve simultaneous vanishing. Only after this
should completeness or extra spectrum be assessed.
