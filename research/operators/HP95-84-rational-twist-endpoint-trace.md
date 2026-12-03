# HP-95.84 — Rational-log resonances still force endpoint traces to vanish

Date: 2026-12-03. Status: exact fixed-radius endpoint theorem on the
countable resonant family; no result for the remaining dimension-zero
exceptional radii.

## Question

HP-95.79 leaves balanced nonzero endpoint values unresolved at fixed radius.
For the resonant frequencies `omega=2L=log(p/q)`, with coprime positive
integers `p>q`, what is the leading term of the twisted second moment

    M_omega(T)=integral_3^T |zeta(1/2+it)|^2 exp(i omega t) dt?

## Twisted-moment theorem

For fixed coprime `p>q`,

    M_(log(p/q))(T)
       = (1/sqrt(pq) + o(1)) T log T.                       (1)

This follows by polarization from the Balasubramanian–Conrey–Heath-Brown
mean-square formula for `zeta(s)` times a fixed Dirichlet polynomial. In the
normalization used here, that theorem states for
`A(s)=sum_(n<=M) a(n)n^(-s)` with fixed `M` that

    integral_0^T |zeta(1/2+it) A(1/2+it)|^2 dt
      = T sum_(h,k<=M) [a(h) conjugate(a(k))/(hk)] (h,k)
          [ log(T(h,k)^2/(2 pi hk)) + 2 gamma - 1 ]
          + o(T log T).                                    (2)

Its cited error terms are `O_B(T log^(-B) T) + O_epsilon(M^2 T^epsilon)`;
for fixed `M`, these are `o(T log T)`. Set

    A(s)=a_p p^(-s)+a_q q^(-s),
    omega=log(p/q),
    M_omega(T)=integral_0^T |zeta(1/2+it)|^2 exp(i omega t)dt.

The exact expansion of the left side of (2) is

    |a_p|^2/p M_0(T) + |a_q|^2/q M_0(T)
       + a_p conjugate(a_q)/sqrt(pq) M_(-omega)(T)
       + conjugate(a_p) a_q/sqrt(pq) M_omega(T).

Since `(p,q)=1`, the coefficient of `T log T` in (2) is

    |a_p|^2/p + |a_q|^2/q
       + [a_p conjugate(a_q)+conjugate(a_p)a_q]/(pq).

Use `(a_p,a_q)=(1,1)` and `(1,i)`, and `M_0(T)~T log T`, to isolate the
real and imaginary parts of `M_omega`. This yields (1). Replacing
`integral_0^T` by `integral_3^T` changes the result by `O(1)`.

## Consequence for the endpoint graph norm

Let `G` be smooth on `[-L,L]`, with endpoint values
`alpha=G(-L)` and `beta=G(L)`, and suppose `2L=log(p/q)` as above. HP-95.79's
integration-by-parts estimate gives

    q_G(G;T) = integral_3^T |zeta(1/2+it)|^2
                 |alpha exp(iLt)-beta exp(-iLt)|^2 dt
                + O_G(T^(1/3) log^2 T).

Using (1), its leading term is

    [ |alpha|^2+|beta|^2
       - 2 Re(alpha conjugate(beta))/sqrt(pq) ] T log T
       + o_G(T log T).

Since `p>q>=1`, `1/sqrt(pq)<1`; hence the bracket is at least

    (1-1/sqrt(pq)) (|alpha|^2+|beta|^2),

which is strictly positive whenever at least one endpoint value is nonzero.
Therefore the Euler graph norm is infinite for every smooth source with a
nonzero endpoint value at these radii. If both endpoint values vanish,
HP-95.78 proves finiteness and graph approximation. Thus for every

    L = (1/2) log(p/q),  p>q,  gcd(p,q)=1,

the smooth finite-graph-norm sources are exactly the zero-endpoint class.

## Scope and verification

- The argument handles every rational value of `exp(2L)`, including the
  resonant frequencies singled out in HP-95.79. The coefficient is smaller
  than the unweighted mean-square coefficient, so endpoint cancellation
  cannot saturate the Cauchy bound.
- This is a countable fixed-radius subfamily. HP-95.83 already handles
  almost every other radius; the remaining possible exceptional irrational
  values of `exp(2L)` are not classified.
- The two-term polynomial and its coefficient extraction were checked
  directly against the cited theorem. The main coefficient `1/sqrt(pq)`
  uses coprimality. The endpoint asymptotic error from HP-95.79 is
  `o(T log T)`, so it cannot affect positivity.
- No RH assumption, numerical calculation, Lean formalization, independent
  human review, or novelty claim is supplied. This is a source-based
  application of a classical mean-square theorem.

## Sources

- R. Balasubramanian, J. B. Conrey, and D. R. Heath-Brown, “Asymptotic mean
  square of the product of the Riemann zeta-function and a Dirichlet
  polynomial,” *J. Reine Angew. Math.* 357 (1985), 161–181, Theorem 1:
  <https://aimath.org/~kaur/publications/9.pdf>.
- K. Matsumoto, “On the mean square of the product of `zeta(s)` and a
  Dirichlet polynomial,” statement of the BCHB formula and error bounds:
  <https://www.math.nagoya-u.ac.jp/~kohjimat/eta.pdf>.
- Zetral HP-95.78 and HP-95.79 for the zero-endpoint core and Fourier
  boundary reduction:
  `research/operators/HP95-78-vanishing-endpoint-source-core.md`,
  `research/operators/HP95-79-endpoint-trace-twisted-second-moment.md`.

## Next step

Keep HP-95.20's quotient symmetry defect as the main operator investigation.
For the endpoint campaign, the residual fixed-radius problem is confined to
the dimension-zero exceptional set of HP-95.83 after removing this
rational-log family; do not infer a theorem for all irrational radii from
the two results.
