# HP-95.83 — The exceptional endpoint radii have Hausdorff dimension zero

Date: 2026-12-03. Status: unconditional refinement of HP-95.80; the
exceptional set is not shown empty or effectively enumerable.

## Question

HP-95.80 proves that the balanced nonzero endpoint case has infinite
co-Poisson Euler graph norm for almost every interval radius. Can the same
Plancherel and fourth-moment input say more about the exceptional radii?

## Result

Let

    M_omega(T) = integral_3^T |zeta(1/2+it)|^2 exp(i omega t) dt,
    M_0(T)     = integral_3^T |zeta(1/2+it)|^2 dt.

There is a set `E` of Hausdorff dimension zero such that, for every
`omega notin E`,

    M_omega(2^n) = o(M_0(2^n)).

Consequently the exceptional set of radii `L>0` in HP-95.80 can be chosen
to have Hausdorff dimension zero, since `omega=2L`. Thus for every radius
outside one dimension-zero set, every `G` smooth on `[-L,L]` has finite
Euler graph norm exactly when both endpoint values vanish. The zero-trace
class is graph-approximable by HP-95.78. This still concerns only smooth
sources and dyadic-height divergence; it does not settle any specified
exceptional radius or density in the full maximal weighted domain.

## Proof

Fix a bounded interval `Omega` and `epsilon>0`. Put `T_n=2^n` and

    E_n(epsilon) = { omega in Omega : |M_omega(T_n)|
                                      > epsilon M_0(T_n) }.

By Plancherel and Ingham's fourth moment,

    integral_R |M_omega(T)|^2 d omega
       = 2 pi integral_3^T |zeta(1/2+it)|^4 dt
       << T log^4(2T).

Since Hardy–Littlewood gives `M_0(T) ~ T log T`, Chebyshev yields

    |E_n(epsilon)| <<_epsilon (log T_n)^2/T_n.              (1)

Next, the frequency derivative is bounded directly, without differentiating
zeta:

    |M_omega(T)-M_nu(T)|
       <= |omega-nu| integral_3^T t |zeta(1/2+it)|^2 dt
       <= |omega-nu| T M_0(T)
       <= C |omega-nu| T^2 log T.                            (2)

For each `n`, take a maximal set of points in `E_n(epsilon)` separated by
`r_n=c_epsilon/T_n`, with `c_epsilon>0` small enough that (2) changes
`M_omega(T_n)` by at most `epsilon M_0(T_n)/4` over distance `r_n`.
The radius-`r_n/2` intervals around these centers are disjoint and lie in
`E_n(epsilon/2)`. By (1), their number is

    N_n(epsilon) <<_epsilon |E_n(epsilon/2)|/r_n
                    <<_epsilon (log T_n)^2.                 (3)

Maximality means the radius-`r_n` intervals cover `E_n(epsilon)`. Thus for
every `s>0`,

    sum_(n>=1) N_n(epsilon) (2 r_n)^s
       <<_epsilon sum_(n>=1) n^2 2^(-n s) < infinity.

The Hausdorff–Cantelli covering criterion gives
`dim_H(limsup_n E_n(epsilon))=0`. If
`M_omega(2^n)/M_0(2^n)` does not tend to zero, its absolute value exceeds
some positive rational `epsilon` infinitely often. Therefore

    E = union_(epsilon in Q_{>0}) limsup_n E_n(epsilon)

has Hausdorff dimension zero. A countable cover of the real line by bounded
intervals `Omega` completes the global assertion. Scaling by `L=omega/2`
preserves Hausdorff dimension.

Finally, HP-95.80's integration-by-parts identity has an error
`O_G(T^(1/3) log^2 T)=o(T log T)`. At `omega=2L` outside `E`, the cross term
is `o(T log T)` along dyadic heights. Hence for any nonzero endpoint pair
`(alpha,beta)`,

    integral_3^T |zeta(1/2+it)|^2
       |alpha exp(iLt)-beta exp(-iLt)|^2 dt
     = (|alpha|^2+|beta|^2) M_0(T) + o(T log T)

along dyadic `T`, whose leading coefficient is strictly positive. The
weighted graph integral diverges. If both endpoint values vanish, HP-95.78
applies for every `L`.

## Falsification checks and limits

- The Plancherel normalization is `2*pi` for the unnormalized Fourier
  transform; the sign convention for the exponential does not affect the
  squared norm or the argument.
- The Lipschitz constant uses only `t<=T` and the nonnegative unweighted
  second moment, so the local covering radius is indeed proportional to
  `T^-1`.
- The disjoint small intervals are placed inside the lower-threshold bad
  set before their count is bounded; using only the measure of the original
  bad set would not justify the covering-number estimate.
- The conclusion is dimension zero, not countability, emptiness, or a
  computable list. Rational or other exceptional frequencies are not
  individually classified.
- This is a refinement of the method in HP-95.80, not a new twisted-moment
  asymptotic. No RH assumption, numerical computation, Lean formalization,
  independent human review, or novelty claim is asserted.

## Inputs and next step

Inputs: HP-95.78's zero-trace graph-core theorem and HP-95.80's endpoint
Fourier asymptotic; Ingham's fourth-moment upper bound and the
Hardy–Littlewood second moment as cited in HP-95.80.

The next main investigation remains HP-95.20's quotient symmetry defect.
The exceptional endpoint set has dimension zero but is not known empty; do
not divert the main operator campaign into numerical searches for its
members.
