# HP-95.129 — Small-window expansion of the Fredholm compression

Date: 2026-12-03. Status: exact operator-norm asymptotics for the compact
compression used in HP-95.25. This is a prerequisite for, but does not prove,
generic nonvanishing of the distinct projection scalars `alpha_±(a)` in
HP-95.123.

## Fixed-space model

Let `U_a:L2(0,1)->L2(0,a)` be the unitary dilation
`(U_a g)(t)=a^(-1/2)g(t/a)`, and let

    H0={g in L2(0,1): integral_0^1 g(u)du=0},
    P0=I-projection_onto_constants.

The cosine-transform normalization in HP-95.25 gives the conjugated
compression on `H0`:

    C_a=P0 T_a|H0,
    (T_a g)(u)=2a integral_0^1 cos(2 pi a^2 u v)g(v)dv.

The kernel is entire in the parameter `a` as an `L2((0,1)^2)`-valued
function, hence `C_a` is an entire operator-valued function in
Hilbert-Schmidt norm. The constant Taylor term is annihilated by `P0` on
both sides. Expanding the cosine gives

    C_a=-4 pi^2 a^5 (v tensor v)+R_a,
    v=P0(u^2)=u^2-1/3,
    ||R_a|| <= (4/3) pi^4 |a|^9                    (|a| real).

Indeed the first surviving term of `2a cos(2 pi a^2uv)` is
`-4 pi^2 a^5 u^2v^2`; after subtracting it, the pointwise Taylor remainder
is at most `(4/3) pi^4 |a|^9 u^4v^4`. Its Hilbert-Schmidt norm is no larger
than the displayed bound, and compression by `P0` is contractive.

Consequently `||C_a||=O(a^5)` near zero, so `(I-C_a^2)^(-1)` exists and is
analytic there by a norm-convergent Neumann series. At each positive scale,
Burnol's `||C_a||<1` also gives local real-analytic dependence of the
resolvent by the analytic inverse theorem. This is a statement about the
HP-95.25 compression, not yet about the full orthogonal projection onto the
zeta-evaluator span.

## Why dilation does not immediately freeze the evaluator space

For the full ambient space, the same dilation conjugates the cosine
involution to

    U_a^* F U_a = D_(a^(-2)) F,

where `D_c f(t)=c^(-1/2)f(t/c)`. For distinct positive `a,b`,
`||U_a^*FU_a-U_b^*FU_b||=2`: after right multiplication by `F`, this is
the norm distance between two distinct dilations, whose logarithmic-coordinate
representation is translation on `L2(R)` and has norm distance `2`.
Thus the full-space conjugated involution is strongly continuous but not
operator-norm continuous. This prevents a direct norm-analytic projection
argument based only on conjugating `L_a` to a fixed ambient space. It does
not prove that the more specialized projection onto `Y_a` is discontinuous;
that space could have additional compact structure. Such structure must be
shown separately.

## Source-vector asymptotic and one Fredholm scalar

The rescaled vector `r_a=P0 U_a^*q`, with `q=F e` from HP-95.25, is

    r_a=P0[sin(2 pi a^2 u)/(pi a u)].

Taylor expansion, with the constant term removed by `P0`, gives

    r_a=-(4/3) pi^2 a^5 v + (4/15) pi^4 a^9 P0(u^4)+s_a,
    ||s_a|| <= (8/315) pi^6 |a|^13.

The bound follows from the sine-series remainder through degree five on
`0<=u<=1`. Since `||v||^2=1/5-1/9=4/45` and
`(I-C_a^2)^(-1)=I+O(a^10)`, the HP-95.25 Fredholm scalar

    A(a)=<r_a,(I-C_a^2)^(-1)r_a>

has the asymptotic

    A(a)=(64/405) pi^4 a^10+O(a^14),   a -> 0+.

In particular its leading coefficient is strictly positive. `A(a)` is the
scalar called `alpha` in HP-95.25; it is **not** either parity projection
ratio `alpha_±` from HP-95.123. The analogous scalar
`<r_a,C_a(I-C_a^2)^(-1)r_a>` is `O(a^15)` by the compression bound.

## What this does and does not settle

This establishes analytic parameter dependence and a nonzero small-window
leading term for the compact Fredholm ingredients of the residue Gram
matrix. It does not by itself imply that either `alpha_±(a)<1` generically:
those ratios involve projection onto `P_a=Y_a^perp`, where `Y_a` is the
closed span of all zero-evaluator vectors. The required fixed-Hilbert-space
analyticity of that projection family, or a direct small-window estimate of
`dist(beta_±(a),P_a)`, remains unproved. In particular, the leading term
above concerns the ambient residue Gram formula and cannot be substituted
for a parity projection witness.

No computation was run, no zeta-zero data were used, and no RH or
Hilbert–Pólya conclusion follows. This is a direct Taylor/operator-norm
derivation from HP-95.25; it is not machine-checked or independently
reviewed.

## Next step

Find a fixed-space representation of the zero-evaluator span `Y_a` under
dilation and determine whether its orthogonal projection is norm-analytic,
only strongly analytic, or has additional compact regularity despite the
full-space dilation obstruction. If norm analyticity fails because the span
changes dimension/closure at a parameter, test the direct distance
`dist(beta_±(a),P_a)` by a small-window test vector. Do not infer a generic
nonvanishing set from analyticity of `C_a` alone.
