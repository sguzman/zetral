# HP-95.132 — Explicit audit bounds for the generic parity witnesses

Date: 2026-12-03. Status: independent hand audit of the small-window bounds
used in HP-95.131. The explicit estimates below verify the orders of both
remainders and the bounded weighted Mellin composition. They do not evaluate
the witnesses at `a=1/2` or establish an operator correspondence.

## Question

Are the `O_s(a^5)` bound for `Lambda_s C_a` and the `O(a^9)` uniform
remainder for `R_a` in HP-95.131 justified directly from the dilated cosine
kernel and sine series?

## Weighted functional bound

Write `kappa=2 pi a^2` and, for `h` in `H0`,

    C_a h = P0 [2a integral_0^1 cos(kappa u v) h(v) dv].

Since `integral h=0`, the constant term in the cosine kernel vanishes. For
real `z`, `|cos(z)-1| <= z^2/2`, so the unprojected function

    g(u)=2a integral_0^1 (cos(kappa u v)-1)h(v)dv

satisfies

    |g(u)| <= a kappa^2 u^2 integral_0^1 v^2 |h(v)|dv
            <= (4 pi^2/sqrt(5)) a^5 u^2 ||h||_2.

The last inequality is Cauchy-Schwarz and `||v^2||_2=1/sqrt(5)`. Since
`P0 g=g-integral_0^1 g`,

    ||C_a h||_infinity <= (8 pi^2/sqrt(5)) a^5 ||h||_2.

For `sigma=Re(s)<1`, `Lambda_s(C_a h)=integral_0^1 (C_a h)(u)u^-s du`
therefore obeys the explicit estimate

    |Lambda_s C_a h| <= [8 pi^2/(sqrt(5)(1-sigma))] a^5 ||h||_2.   (1)

This also makes `Lambda_s C_a` a bounded functional on `H0`. On compact
subintervals of `0<a<1`, its analyticity follows by integrating the
analytic kernel against the integrable weight `u^-s`; the projection term
is an ordinary unweighted integral and obeys the same local domination.

## Uniform source expansion

The dilated source before mean removal is

    sin(2 pi a^2 u)/(pi a u).

Taylor's theorem with bounded fifth derivative gives

    |sin(x)-x+x^3/6| <= |x|^5/120.

With `x=2 pi a^2 u`, after division by `pi a u` and projection by `P0`,

    R_a(u)=-(4/3)pi^2 a^5 (u^2-1/3) + E_a(u),
    ||E_a||_infinity <= (8/15)pi^4 a^9.                       (2)

Here projection increases the sup norm of the Taylor remainder by at most
a factor of two. In particular `||R_a||_2=O(a^5)`.

## Consequence for HP-95.131

Burnol's strict contraction gives bounded `(I-C_a^2)^(-1)` at each
`0<a<1`; the kernel bound above also gives `||C_a||=O(a^5)` as `a->0`.
Thus `X_a=(I-C_a^2)^(-1)R_a=O_{L2}(a^5)`. Equation (1) gives
`Lambda_s(C_a X_a)=O_s(a^10)`. Combining this with (2) and the explicit
integrable weight bound `|Lambda_s(E)| <= ||E||_infinity/(1-sigma)` yields
`Lambda_s(X_a)=O_s(a^5)`. At `s=1/2+i gamma`, the prefactor `a^-s` or
`a^(s-1)` has magnitude `a^-1/2`, so the Fredholm corrections are
`O_s(a^(9/2))`, as stated in HP-95.131.

The phase choice in HP-95.131 is also valid: with
`arg(c)-gamma log(a_n^+)=0 mod 2pi`, the even leading cosine has magnitude
`|c|`; with phase `pi/2 mod 2pi`, the odd leading sine has magnitude
`|c|`. The `a^-1/2` leading magnitude dominates the `O(a^(9/2))` error
along either sequence. This proves nonidentity, hence discreteness of each
selected witness zero set. It does not identify the exact sets where
`alpha_±=1`, which are only known to be contained in those zero sets.

## Verification limits and next step

This is a direct hand derivation from the formulas in HP-95.26, HP-95.129,
and HP-95.131; it is not Lean-checked or computer-assisted. The selected
external zero is supported by the repository's 128-bit Arb Hardy-Z endpoint
sign-change and derivative enclosure record in
`experiments/results/hp95-124-first-zero-local.txt`. The local `.#hp03`
Nix-daemon blocker still prevents the corrected half-scale Arb evaluation;
this note supplies no replacement numerical evidence. The next discriminating
test remains a corrected interval evaluation at `a=1/2`, followed by a
separate parity adjoint-kernel analysis.
