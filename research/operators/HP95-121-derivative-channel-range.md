# HP-95.121 — Derivative-channel range criterion and central Mellin mode

Date: 2026-12-03. Status: the derivative coordinate `R A_0(D_K)` has an
exact orthogonal-complement criterion. With
`S_K=A_0|_(Dom(A_0) intersect K_a)` on `K_a`,

    (R A_0(D_K))^perp_(P1)
       = {p in P1 : P_K p in ker(S_K^*)}.

Moreover `ker(S_K^*)` is nonzero: the Riesz vector of completed Mellin
evaluation at the center `s=1/2` lies in it. This proves the full range
`A_0(D_K)` is not dense in `K_a`, but does not determine the projected
range `R A_0(D_K)`: the central evaluator need not lie in `P_K(P1)`.

## The zero-adjoint mode

Let `D_K=Dom(A_0) intersect K_a`. HP-95.114 proves `D_K` is dense in
`K_a`; the restriction

    S_K=A_0|D_K : K_a -> K_a

is symmetric by ambient symmetry and domain invariance. The functional
`ell(f)=M(f)(1/2)` is continuous and nonzero on `K_a`: continuity is
Burnol's evaluator theorem for `L_a`, restricted to `K_a`, and nonvanishing
is also the single-evaluator case of HP-95.99. Let `y_0` be its Riesz vector,
`ell(f)=<f,y_0>`. For every `f in D_K`, HP-95.12's Mellin multiplier
identity gives

    <S_K f,y_0> = M(A_0 f)(1/2)
                 = -i(1/2-1/2) M(f)(1/2) = 0.

By the definition of the adjoint, `y_0 in Dom(S_K^*)` and `S_K^*y_0=0`.
Since `ell` is nonzero, `y_0!=0`. Thus `ker(S_K^*)` is nontrivial and
`Ran(S_K)` is not dense in `K_a`.

## Exact range criterion after projection

Let `P_K` be the orthogonal projection in `L_a` onto `K_a`. For
`p in P1` and `f in D_K`,

    <R A_0 f,p> = <A_0 f,p> = <S_K f,P_K p>.

Therefore `p` is orthogonal to `R A_0(D_K)` exactly when the functional
`f -> <S_K f,P_Kp>` vanishes on `D_K`. Since `D_K` is dense, this is
equivalent to `P_Kp in Dom(S_K^*)` and `S_K^*P_Kp=0`. Hence

    (R A_0(D_K))^perp_(P1)
       = P1 intersect P_K^(-1)(ker(S_K^*)).                 (1)

The left side is finite-dimensional. Consequently `R A_0(D_K)` is all of
`P1` exactly when the preimage in (1) is zero. Also `P_K(P1)` lies in
`K1=K_a orthogonal-complement K0 inside K_a`, since every `p in P1` is
orthogonal to `K0`.

The vector `y_0` shows that `ker(S_K^*)` itself is nonzero, but supplies a
missing `P1` direction only if some nonzero `p in P1` has `P_Kp` in that
kernel. The present results do not show this. In particular, non-density of
`Ran(S_K)` cannot be silently transferred through the finite-rank
projection `R`.

## Limits and next step

This rules out a full-range assumption for the generator on `K_a` and
reduces the projected derivative-channel question to the intersection in
(1). Determine `ker(S_K^*)` beyond the central mode, or evaluate
`P_K(P1)` against its zero eigenspace. Then use HP-95.120's `Rk` criterion
and HP-95.118's Green coordinate to assess the full domain-data image.

Manual derivation from HP-95.12, .99, and .114 plus the standard adjoint
criterion. No Lean proof, graph-core approximation, numerical computation,
independent human review, symmetry conclusion, or RH implication is claimed.

Primary reference for continuity of Mellin evaluators and the
completed-Mellin functional equation: Burnol, “Two complete and minimal
systems associated with the zeros of the Riemann zeta function,”
Proposition 2.2, <https://www2.math.ethz.ch/EMIS/journals/JTNB/2004-1/Burnol.pdf>.
