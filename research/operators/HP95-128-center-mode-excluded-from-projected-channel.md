# HP-95.128 — The center adjoint mode misses the projected residue channel

Date: 2026-12-03. Status: for every `0<a<1`, the known center-evaluation
vector `y_0 in ker(S_K^*)` does not belong to `P_K(P1)`. More precisely,
the center functional is nonzero on `K0=K_a intersect P_a`, whereas every
vector in `P_K(P1)` is orthogonal to `K0`. This removes the known central
mode from the obstruction in HP-95.121. It does not rule out other even
adjoint-kernel vectors or any odd ones.

## Construct a central-evaluation witness in `K0`

Fix `0<a<1`, so `(a,1/a)` is a nonempty open interval. For
`g in C_c^infinity((a,1/a))`, let `f=C_a g` be its smooth co-Poisson image.
The co-Poisson Mellin identity and local-constant formulas from HP-95.86
give

    f_hat(s) = zeta(s) g_hat(s),
    c_f = -g_hat(1),
    c_(F_+f) = -g_hat(0),

where `g_hat(s)=integral g(u)u^(-s)du`. Such `f` belongs to `P_a` and the
operator domain by HP-95.12. Thus if `g_hat(0)=g_hat(1)=0`, then `f` also
belongs to `K_a`, hence to `K0`.

The three linear functionals on this test-function space

    L_0(g)=integral g(u)du,
    L_1(g)=integral g(u)u^(-1)du,
    L_half(g)=integral g(u)u^(-1/2)du

are linearly independent. Indeed, a linear relation would imply
`A+B/u+C/sqrt(u)=0` throughout `(a,1/a)`; after setting `v=sqrt(u)` this
is a polynomial identity `A v^2+C v+B=0` on an interval, forcing all three
coefficients to vanish. Therefore `L_half` does not vanish on
`ker(L_0,L_1)`: there exists `g` with

    g_hat(0)=g_hat(1)=0,    g_hat(1/2) != 0.

For this choice, the completed Mellin value is

    M(f)(1/2) = pi^(-1/4) Gamma(1/4) zeta(1/2) g_hat(1/2) != 0.

The prefactors are nonzero. In particular `zeta(1/2) != 0`: for real
`0<s<1`, the alternating Dirichlet eta series is positive and
`eta(s)=(1-2^(1-s))zeta(s)` with a nonzero factor. Hence the center
functional is nonzero on `K0`.

## Exclude the mode from `P_K(P1)`

Let `p in P1`, where `P1=P_a orthogonal-complement K0` inside `P_a`. Since
`P_K` is the orthogonal projection onto `K_a`, for every `k0 in K0`,

    <P_K p,k0> = <p,k0> = 0.

Thus `P_K(P1) subset K1=K_a orthogonal-complement K0`. The center Riesz
vector `y_0` is in `K_a`, but nonvanishing of its functional on `K0`
shows `y_0 notin K1`. Therefore

    span{y_0} intersect P_K(P1) = {0}.

This proves the known center mode contributes no dimension to
`(R A_0(D_K))^perp_(P1)` in HP-95.121. The even part of the full adjoint
kernel may contain other vectors, and the odd part is still uncharacterized.

## Verification and limits

The moment independence is an exact test-function argument; the remaining
inputs are HP-95.12, HP-95.86 and HP-95.121. The Mellin value uses the
co-Poisson identity, not numerical zero data. This is a manual proof, not
Lean-checked or independently human-reviewed. It does not establish that
`R A_0(D_K)` is dense or proper in `P1`, quotient symmetry, self-adjointness,
a spectral correspondence, or RH.

Next characterize the rest of `ker(S_K^*)`, especially whether it has an
odd component, and preserve the full `K0` Green residual in any quotient
symmetry calculation.
