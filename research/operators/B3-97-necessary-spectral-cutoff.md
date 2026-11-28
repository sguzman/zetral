# B3-97 — A negative shift must remove the dominant zero-shift evaluation mass

Date: 2026-11-28. Campaign XCVII, PWPB-03.108. Exact necessary condition
for a subexponential negative shift to alter the local projective kernel;
it does not determine whether the condition can occur.

## Question

What must happen to the local spectral measure when `lambda=-L(a)<0` is to
escape the rank-one kernel obstruction from B3-92 and B3-94?

## Rank-one approximation under a contractive metric

Assume RH and use Suzuki's zero-shift kernel limit. In the common space
`L2(-a,a)`, set

    x_{a,z}=A_a^(-1/2)e_{\bar z},
    m_a=J_{a,0}(0,0)=||x_{a,0}||^2,
    r_{a,z}=x_{a,z}-conjugate(A_infinity(z))*x_{a,0}.

The rank-one kernel limit implies
`sup_(z in K)||r_{a,z}||=o(sqrt(m_a))` on every compact `K`. For
`lambda=-L<0`, define the positive contraction

    M_{a,L}=(I+L A_a^(-1))^(-1),
    d_{a,L}=<M_{a,L}x_{a,0},x_{a,0}>=J_{a,-L}(0,0).

The shifted kernel is `J_{a,-L}(w,z)=<M_{a,L}x_{a,w},x_{a,z}>`. Expanding
`x_{a,z}=conjugate(A_infinity(z))*x_{a,0}+r_{a,z}` gives

    J_{a,-L}(w,z)
      = conjugate(A_infinity(w))*A_infinity(z)*d_{a,L}+o_K(m_a)

uniformly on `K^2`. The error estimate uses only `||M_{a,L}||<=1`, boundedness
of `A_infinity` on `K`, and the zero-shift residual estimate. It is uniform
in the size of `L(a)`.

If `d_{a,L}/m_a` is bounded below by a positive constant along any
subsequence, then division by `d_{a,L}` preserves the rank-one limit along
that subsequence. The boundary characteristic functions consequently
retain the B3-92 projective shape and cannot converge to the proposed Xi
target. Therefore a scalar-normalized candidate that converges to the
target must satisfy the necessary condition

    J_{a,-L(a)}(0,0)/J_{a,0}(0,0) -> 0.

This condition is not sufficient: when the denominator is `o(m_a)`, the
current `o(m_a)` control of the residual may dominate it.

## Exact Stieltjes interpretation

Let `E_a` be the spectral resolution of `A_a`, and define the positive
spectral measure of the constant function `1` by

    nu_a(B)=<E_a(B)1,1>.

The spectral theorem gives

    m_a = integral_(lambda_a,infinity) mu^(-1) d nu_a(mu),
    J_{a,-L}(0,0) = integral_(lambda_a,infinity) (mu+L)^(-1) d nu_a(mu).

Thus the ratio is the expectation of the cutoff multiplier
`mu/(mu+L)` against the probability measure

    d rho_a(mu)=mu^(-1) d nu_a(mu)/m_a.

In particular,

    J_{a,-L}(0,0)/m_a -> 0

if and only if, for every fixed `epsilon>0`,

    rho_a({mu >= epsilon L(a)}) -> 0.

Indeed, `mu/(mu+L)` is at least `epsilon/(1+epsilon)` on that set, and is
at most `epsilon` on its complement. The potential escape mechanism is
therefore precise: almost all of the inverse-weighted spectral mass of the
constant function must lie at eigenvalues `mu=o(L(a))`.

## Existing evidence and unresolved part

Suzuki's arXiv:2611.33001 identifies `m_a=J_{a,0}(0,0)` with
`<A_a^(-1)1,1>` and proves `m_a>=a^2/ell_infinity` under RH. This gives a
lower bound on the denominator but no distribution of the measure `rho_a`
relative to a moving cutoff `L(a)`. The source's canonical-system limits
control the complete zero-shift kernel and selected local spectral weights,
not the spectral mass of `1` inside `o(L(a))`. The necessary condition
cannot presently be ruled out for subexponential `L(a)` with
`L(a)/lambda_a -> infinity`.

There is also a sharp scale estimate for the shifted value at zero when
`aL(a)->infinity`. Under RH,

    Q_W^a(1)=sum_gamma m_gamma |2 sin(a gamma)/gamma|^2
             <=4 ell_infinity.

For `B=A_a+L`, form-domain Cauchy–Schwarz gives
`<B^-1 1,1><B1,1> >= ||1||_2^4=(2a)^2`, while
`B^-1<=L^-1 I` gives the matching upper bound. Therefore

    2a/L * (1+2 ell_infinity/(aL))^(-1)
       <= J_{a,-L}(0,0) <= 2a/L,

so `J_{a,-L}(0,0)~2a/L` whenever `aL->infinity`. Since
`m_a>=a^2/ell_infinity`, this proves the necessary cutoff condition
`J_{a,-L}(0,0)/m_a->0` throughout that scale. It describes denominator
suppression, but leaves the off-diagonal kernel and its projective shape
uncontrolled.

No numerical calculation, Lean check, or novelty claim is made. The rank-one
kernel limit is imported conditionally on RH; the contractive-metric
expansion and Stieltjes criterion are derived here.

Primary sources: [Suzuki, *The Local Weil Explicit Formula and Related
Structures*, arXiv:2611.33001v1, §§2 and 8](https://arxiv.org/html/2611.33001);
[Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Theorem 1.5](https://arxiv.org/html/2606.09096).
