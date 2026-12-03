# HP-95.80 — Almost every interval has only zero-trace smooth sources

Date: 2026-12-03. Status: unconditional almost-every-parameter theorem for
smooth sources; the fixed-parameter full weighted-core problem remains open.

## Theorem

There is a Lebesgue-null set `E subset (0,infinity)` such that for every
`L notin E` and every `G smooth on [-L,L]`, extended by zero:

    q_G(G) < infinity  iff  G(-L)=G(L)=0.

Here

    q_G(G) = (1/(2 pi)) integral_R
             (1+t^2)|zeta(1/2+i t)|^2 |Ghat(t)|^2 dt.

In particular, for almost every interval radius, every smooth source in the
finite graph domain is graph-approximable by `C_c^infinity((-L,L))`. This is
only a theorem about sources smooth up to the endpoints; it does not prove
density in the full maximal weighted domain at any fixed `L`.

## Proof

Let `alpha=G(-L)` and `beta=G(L)`. As in HP-95.79, two integrations by parts
give

    Ghat(t) = B_L(t)/(i t) + O_G(t^(-2)),
    B_L(t) = alpha exp(iLt)-beta exp(-iLt).

Using `|zeta(1/2+it)| << |t|^(1/6) log |t|`, the truncated graph integral
satisfies

    integral_3^T (1+t^2)|zeta(1/2+it)|^2 |Ghat(t)|^2 dt
       = M_(B_L)(T) + O_G(T^(1/3) log^2 T),                 (1)

where

    M_(B_L)(T) = integral_3^T |zeta(1/2+it)|^2 |B_L(t)|^2 dt,
    M_omega(T) = integral_3^T |zeta(1/2+it)|^2 exp(i omega t) dt,
    M_0(T) = integral_3^T |zeta(1/2+it)|^2 dt.

The error in (1) follows since the pointwise difference between
`(1+t^2)|Ghat(t)|^2` and `|B_L(t)|^2` is `O_G(1/t)`, and
`integral_3^T |zeta|^2/t = O(T^(1/3)log^2 T)` by the same upper bound.

The twisted moment is small relative to `M_0` along dyadic heights for
almost every fixed frequency. To prove this, set
`f_T(t)=|zeta(1/2+it)|^2 1_[3,T](t)`. Its Fourier transform is `M_omega(T)`.
Plancherel and Ingham's unconditional fourth-moment bound give

    integral_R |M_omega(T)|^2 d omega
       = 2 pi integral_3^T |zeta(1/2+it)|^4 dt
       << T log^4(2T).

Hardy–Littlewood gives `M_0(T) ~ T log T`, so for every bounded frequency
interval `Omega`,

    integral_Omega |M_omega(2^n)/M_0(2^n)|^2 d omega
       << n^2 2^(-n).

The right side is summable. Tonelli's theorem implies that for almost every
`omega in Omega`,
`M_omega(2^n)/M_0(2^n) -> 0`. A countable cover of the real line by bounded
intervals gives a single null exceptional set `E_omega` outside which this
holds. Therefore, for every `omega notin E_omega`,

    M_(B_L)(2^n)
      = (|alpha|^2+|beta|^2) M_0(2^n) + o(M_0(2^n)),
      omega=2L.

If the endpoint pair is nonzero, the leading coefficient is positive.
Equation (1)'s error is `o(T log T)`, so the graph integral diverges along
dyadic heights. The exceptional radii `L` form a null set because
`omega=2L` is an invertible linear change of variable.

If both endpoint values are zero, HP-95.78 proves finiteness and graph-core
approximation for every `L`. This proves the equivalence.

## Scope and limitations

- The fourth-moment/Plancherel step is an almost-every-frequency argument;
  it does not control each specific `L` and gives no explicit exceptional
  set or effective height.
- For the exceptional radii, HP-95.79 still proves divergence whenever
  `|alpha| != |beta|`; the equal-magnitude nonzero case can depend on the
  fixed-frequency twisted moment.
- A general element of the maximal weighted source domain need not be known
  to be smooth or to possess endpoint traces. The theorem does not show that
  the smooth-source subspace is dense there.
- No RH assumption, numerical computation, Lean proof, independent human
  review, or novelty claim is used or asserted.

## Verification

- Rechecked the Plancherel factor `2 pi` for the unnormalized Fourier
  transform, the dyadic summability, the countable-cover null-set argument,
  and the endpoint asymptotic/error estimate.
- The only analytic inputs are the cited critical-line upper bound, the
  classical second moment, and Ingham's fourth moment.

## Sources

- A. E. Ingham, “Mean-Value Theorems in the Theory of the Riemann Zeta-
  Function,” *Proceedings of the London Mathematical Society* (2) 27 (1926),
  273–300, DOI: <https://doi.org/10.1112/plms/s2-27.1.273>, for the fourth
  moment `integral_0^T |zeta(1/2+it)|^4 dt << T log^4 T`.
- F. V. Atkinson, “The Mean-Value of the Riemann Zeta Function,” *Acta
  Mathematica* 81 (1949), §I, for the Hardy–Littlewood second moment:
  <https://projecteuclid.org/journals/acta-mathematica/volume-81/issue-none/The-mean-value-of-the-Riemann-zeta-function/10.1007/BF02395027.pdf>.
- G. A. Hiary, D. Patel, and A. Yang, “An improved explicit estimate for
  `zeta(1/2+it)`,” arXiv:2207.02366, for the critical-line upper bound:
  <https://arxiv.org/abs/2207.02366>.
