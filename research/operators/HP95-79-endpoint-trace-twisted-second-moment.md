# HP-95.79 — Unequal endpoint magnitudes force infinite graph norm

Date: 2026-12-03. Status: rigorous trace obstruction for smooth sources;
the equal-magnitude nonzero endpoint case is settled for almost every radius
by HP-95.80 and remains open only for a possible exceptional null set.

## Theorem

Let `I=(-L,L)`, `L>0`, and let `G` be smooth on `[-L,L]`, extended by zero.
Write

    alpha = G(-L),   beta = G(L).

If `|alpha| != |beta|`, then

    integral_R (1+t^2)|zeta(1/2+i t)|^2 |Ghat(t)|^2 dt = infinity.

Consequently, among sources smooth up to the endpoints, finite co-Poisson
Euler graph norm requires equal endpoint magnitudes. HP-95.78 handles the
special case `alpha=beta=0` and proves graph-core approximation there.

## Proof

Twice integrating by parts gives, for `|t|>=1`,

    Ghat(t) = B(t)/(i t) + O_G(t^(-2)),
    B(t) = alpha exp(i L t) - beta exp(-i L t).

Thus

    (1+t^2)|Ghat(t)|^2 = |B(t)|^2 + O_G(1/|t|).

Use the classical critical-line upper bound
`|zeta(1/2+i t)| << |t|^(1/6) log |t|`. On `[3,T]` it gives

    integral_3^T |zeta(1/2+i t)|^2/ t dt
       = O(T^(1/3) log^2 T).

Therefore, with

    M_0(T) = integral_3^T |zeta(1/2+i t)|^2 dt,
    M_(2L)(T) = integral_3^T |zeta(1/2+i t)|^2 exp(2 i L t) dt,
    M_B(T) = integral_3^T |zeta(1/2+i t)|^2 |B(t)|^2 dt,

we have

    M_B(T) = (|alpha|^2+|beta|^2) M_0(T)
             - 2 Re(alpha conjugate(beta) M_(2L)(T)),

and the triangle inequality gives `|M_(2L)(T)|<=M_0(T)`. Hence

    M_B(T) >= (|alpha|-|beta|)^2 M_0(T).

Hardy–Littlewood's mean-square asymptotic is
`M_0(T)~T log T`. If `|alpha| != |beta|`, the lower bound grows as a positive
constant times `T log T`, while the graph-integral error is only
`O(T^(1/3)log^2 T)`. The graph integral therefore diverges.

## Scope and unresolved balanced case

When `|alpha|=|beta|!=0`, the lower bound from the unweighted second moment
vanishes. The remaining term depends on the fixed-frequency twisted moment
`M_(2L)(T)` (equivalently on the mean square weighted by the periodic
nonnegative factor `|alpha exp(iLt)-beta exp(-iLt)|^2`). HP-95.80 uses
Plancherel and Ingham's fourth moment to show this twist is negligible along
dyadic heights for almost every `L`, settling the balanced case for those
radii. The ordinary Hardy–Littlewood asymptotic alone does not evaluate the
twist for every fixed frequency; the exceptional null set remains open.

The conclusion is only for sources smooth up to the endpoints. It does not
show that every source in the maximal weighted domain has classical endpoint
traces, and it does not establish HP-95.76 density. It is not a quotient
symmetry or spectral-correspondence result.

## Verification

- Checked the endpoint Fourier expansion and the `O(1/t)` weighted
  remainder using the same zeta upper bound as HP-95.78.
- Checked the twisted-moment expansion and lower bound
  `M_B >= (|alpha|-|beta|)^2 M_0` by `|M_(2L)|<=M_0`.
- The only mean-square input is the classical unconditional
  `M_0(T)~T log T`; no RH or numerical data is used.
- No computation, Lean formalization, independent human review, or novelty
  claim is made.

## Sources

- F. V. Atkinson, “The Mean-Value of the Riemann Zeta Function,” *Acta
  Mathematica* 81 (1949), §I, which states the Hardy–Littlewood asymptotic
  `integral_0^T |zeta(1/2+it)|^2 dt ~ T log T`:
  <https://projecteuclid.org/journals/acta-mathematica/volume-81/issue-none/The-mean-value-of-the-Riemann-zeta-function/10.1007/BF02395027.pdf>.
- G. A. Hiary, D. Patel, and A. Yang, “An improved explicit estimate for
  `zeta(1/2+it)`,” arXiv:2207.02366, for the explicit upper estimate used to
  control the remainder: <https://arxiv.org/abs/2207.02366>.
