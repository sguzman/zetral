# HP-95.51 — Exterior Sobolev reduction for dual separators

Date: 2026-12-02. Status: rigorous regularity and support decomposition for
the dual output; no solution or nonexistence theorem for the separator.

## Question

What extra structure does the original weighted source condition give the
distributional output

    f=F^(-1)[|zeta(1/2+i*t)|^2 Fh(t)]

if a separator exists? It gives more Sobolev regularity than follows from
the pointwise polynomial growth of `|zeta|^2` alone.

## Proposition (uniform negative-Sobolev regularity)

For every `h in D_I` and every `s>1/6`, one has `f in H^(-s)(R)`.
In particular, choose any `s` with `1/6<s<1/2` (for example `s=1/4`).
If `f=0` on `I=(alpha,beta)`, its distributional support lies in
`(-infinity,alpha] union [beta,infinity)`, and it has no nonzero component
supported only at either endpoint.

### Proof

Set `z(t)=zeta(1/2+i*t)` and `A(t)=z(t)Fh(t)`. By the definition of `D_I`,
`A in L2(R)`. On the real axis, `zeta(1/2-i*t)=conj(z(t))`, hence

    |zeta(1/2+i*t)|^2 Fh(t)=conj(z(t))*A(t).

The classical critical-line growth bound gives, for any `epsilon>0`,

    |z(t)| <= C_epsilon*(1+|t|)^(1/6+epsilon).

Fix any `s>1/6` and choose `epsilon` with `0<epsilon<s-1/6`. Then

    (1+t^2)^(-s)*|z(t)|^2

is bounded on `R`, since its growth at infinity is at most
`(1+|t|)^(-2*s+1/3+2*epsilon)`, whose exponent is negative. Therefore

    integral_R (1+t^2)^(-s)
       | |zeta(1/2+i*t)|^2 Fh(t) |^2 dt
       <= C*||A||_2^2.

This is exactly the Fourier-side `H^(-s)` condition for `f`. Taking any
such `s<1/2` excludes point-supported distributions at the endpoints.

If `f=0` distributionally on `I`, its support is contained in the
complement of `I`. Choose a smooth bounded multiplier that equals one on
the left component and zero on the right, with its transition inside `I`.
Multiplication preserves `H^(-1/4)`, so this splits `f=f_-+f_+` with
`f_- in H^(-1/4)` supported in `(-infinity,alpha]` and `f_+ in H^(-1/4)`
supported in `[beta,infinity)`. A distribution supported at one point is a
finite sum of delta derivatives; none belongs to `H^(-1/4)`. Thus no
isolated endpoint-supported term can occur in either piece.

## Consequence: one-sided additive factorization

Writing `F_±=F(f_±)`, every separator must satisfy the distributional
identity on the real frequency axis

    |zeta(1/2+i*t)|^2 Fh(t) = F_-(t)+F_+(t),

where `f_-` and `f_+` are the one-sided `H^(-1/4)` distributions just
described. This is a Wiener–Hopf-type additive factorization with a compact
support entire factor `Fh`. It replaces the vague endpoint issue by a
precise one-sided Sobolev decomposition, but no factorization theorem for
this zeta symbol has been established here.

The absence of isolated delta terms does not remove all endpoint behavior:
the supports of `f_-` and `f_+` may reach the endpoints through one-sided
singularities. It also does not justify pairing `f` with the rough source
`h` or imply the positive quadratic form vanishes.

## Prior-art scope check

Burnol 2004, Definition 4 and Theorem 3.1, identifies the closed co-Poisson
space `P_a` and its role as the perpendicular complement to the zero
evaluator space. His Theorem 4.9 proves density of a Mellin-smooth `L_1`
subspace in `L_1`; the inspected statement does not identify the
`C_c^infinity(I)` core in the zeta-weighted source norm of HP-95.14. No
transfer to the present graph/source norm is claimed.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *J. Théor. Nombres Bordeaux*
16 (2004), Definition 4, Theorems 3.1 and 4.9:
https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf.
The critical-line growth estimate is the Huxley–Ivić bound cited in
HP-95.45.

## Next step and limitations

Investigate whether the additive one-sided factorization can be ruled out
using analytic factorization of the two zeta factors, or construct such an
exterior output whose quotient by `|zeta|^2` is the transform of an
admissible compactly supported source. Test the argument first on the
finite polynomial models, where the corresponding differential equation is
understood. Acceptance remains a full-domain separator proof or an explicit
nonzero admissible separator. This note supplies neither, and gives no
Burnol graph-core, self-adjointness, spectral correspondence, or RH result.

No Lean or numerical verification, independent human review, or novelty
claim is made.
