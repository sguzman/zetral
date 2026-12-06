# HP-95.243 — Almost-every-scale obstruction for nonzero endpoint tails

Date: 2026-12-06. Status: analytic negative result for the smooth
endpoint-tail affine range problem; it does not settle rough HP-95.174
source pairs or the actual Green trace.

## Question

Can the HP-95.213 baseline defect be canceled by an `H0^1` correction in
HP-95.217 when the source has a nonzero classical endpoint pair
`(alpha,beta)`? Every correction output belongs to `H^(1/2)(R)` by
HP-95.216, so it suffices to test whether the baseline restriction belongs
to `H^(1/2)(0,2L)`.

## Result

Let `M(t)=|zeta(1/2+it)|^2`. For almost every `L>0`, and for every
nonzero complex endpoint pair `(alpha,beta)`,

    1_(0,2L) Fourier^(-1)[conjugate(Z) G0] notin H^(1/2)(0,2L),

where `G0` is the HP-95.213 baseline. Consequently the first equation of
the HP-95.217 paired range system has no solution `u in H0^1(0,infinity)`
at those scales. The exceptional set is a Lebesgue-null set of scales and
is not characterized here. HP-95.104's separate generic-scale gate excludes
at most countably many `a`; under `L=-log(a)` that remains a null set, so
the obstruction holds on a full-measure subset of the campaign's common
generic scales.

## Proof

HP-95.215 gives the exact boundary identity

    conjugate(Z) G0
      = -[M(t) (alpha-beta exp(-2iLt))/i
           + c conjugate(Z)/(t+i/2)]/(t-i),
    c=alpha-exp(-L)beta.

On `|t|>=1`, replace `(t-i)^(-1)` by `t^(-1)`. The difference is
`O(M(t)/t^2)`, which is in `L1(R)` by the classical second-moment bound;
the pole-subtraction term is also `L1`, by the critical-line convexity
bound `|Z(t)|<<|t|^(3/8)`. Frequencies in `[-1,1]` contribute an `L1`
function. Their inverse transforms are bounded continuous functions and
pair with a shrinking endpoint test by `O(epsilon)`. Thus only the
high-frequency inverse transform of

    M(t) (alpha-beta exp(-2iLt))/(i t)

can cause the claimed obstruction.

Choose a real nonnegative `phi in C_c^infinity((1,2))`, not identically
zero, and put

    K(u)=integral_1^2 phi(y) sin(uy) dy,
    H(u)=K(u)/u,

with the smooth value at `u=0`. Then `H` is smooth and rapidly decreasing,
and the Dirichlet integral gives

    integral_0^infinity H(u) du = (pi/2) integral_1^2 phi(y)dy > 0.

The classical second-moment formula (for example the error-term form
reported by Atkinson, *Acta Mathematica* 81 (1949), §1, citing
Hardy–Littlewood, Ingham and Titchmarsh) gives, for some `theta<1`,

    F(T)=integral_1^T M(t)dt
        =T log T + c0 T + O(T^theta).

One may take `theta=7/8` from Atkinson's report of Littlewood's
`O(T^(3/4+epsilon))` formula; the value of `c0` is
`-(1+log(2 pi)-2 gamma)`.

Stieltjes integration by parts and `H`'s decay therefore imply

    D(epsilon):=epsilon integral_1^infinity M(t)H(epsilon t)dt
      = (integral_0^infinity H(u)du) log(1/epsilon) + O(1).

Indeed, after integration by parts the error contributes
`O(epsilon^(1-theta))`; the two main terms reduce to integrals of
`u H'(u) log(u/epsilon)` and `u H'(u)`, whose log coefficient is
`integral H`.

For the shifted term define

    A_epsilon(omega)=epsilon integral_1^infinity
                       M(t) H(epsilon t) exp(i omega t)dt.

Plancherel in `omega` and the classical fourth-moment estimate give

    integral_R |A_epsilon(omega)|^2 d omega
      = 2 pi epsilon^2 integral_1^infinity M(t)^2 |H(epsilon t)|^2dt
      << epsilon log^4(2/epsilon).

The last estimate follows by dyadic decomposition from
`integral_0^T |zeta(1/2+it)|^4dt << T log^4(2T)` and rapid decay of `H`.
For `epsilon_n=2^(-n)`, the right side is summable. Chebyshev and
Borel–Cantelli show `A_epsilon_n(omega)->0` for almost every `omega`.

For completeness, the translated endpoint pairing also has a cosine-transform
part. Put `C(u)=integral_1^2 phi(y)cos(uy)dy`, which is bounded and rapidly
decreasing. Splitting positive and negative frequencies in the pairing
against `phi_epsilon` gives, up to fixed constants and the endpoint
coefficient, terms of the two forms

    B_epsilon(omega)=epsilon integral_1^infinity
                       M(t) C(epsilon t) exp(i omega t)/t dt,
    E_epsilon(omega)=epsilon^2 integral_1^infinity
                       M(t) H(epsilon t) exp(i omega t)dt.

Their real or imaginary parts give the sine and cosine phases. The first
satisfies

    integral_R |B_epsilon(omega)|^2 d omega
      =2 pi epsilon^2 integral_1^infinity
                       M(t)^2 |C(epsilon t)|^2/t^2 dt
      << epsilon^2,

because `integral_1^infinity M(t)^2/t^2 dt<infinity`, by dyadic summation
of the fourth-moment bound. The second satisfies

    integral_R |E_epsilon(omega)|^2 d omega
      =2 pi epsilon^4 integral_1^infinity
                       M(t)^2 |H(epsilon t)|^2dt
      << epsilon^3 log^4(2/epsilon).

Compare the cross terms with the diagonal scale rather than with `epsilon`
alone. For every fixed `delta>0`,

    sum_n ||B_epsilon_n||_2^2 /
          (delta^2 epsilon_n^2 log^2(1/epsilon_n)) < infinity,

because the terms are `O(delta^(-2)n^(-2))`. The corresponding sum for
`E_epsilon_n` is `O(delta^(-2) sum_n epsilon_n log^2(2/epsilon_n))`,
also finite. Chebyshev and Borel–Cantelli, followed by the countable choices
`delta=1/m`, show that both cross-pairings are
`o(epsilon log(1/epsilon))` for almost every `omega=2L`. Reflection of
the test at the right endpoint only conjugates or reverses these phases;
the same bounds apply. There are finitely many such terms, so their
full-measure sets intersect.

Set `phi_epsilon(x)=phi(x/epsilon)` near the left endpoint and
`phi_epsilon(x)=phi((2L-x)/epsilon)` near the right. The Fourier pairing
with the unshifted term at the left endpoint is a fixed nonzero Fourier
normalization constant times

    alpha epsilon D(epsilon)
      = alpha epsilon (integral H) log(1/epsilon) + O(epsilon).

At the right endpoint the analogous leading term is a nonzero constant
times `beta epsilon log(1/epsilon)`. For almost every `L`, the translated
cross-term pairings are `o(epsilon log(1/epsilon))` along the dyadic
sequence, and the `L1` remainder pairings are `O(epsilon)`. Since at least one of `alpha`
and `beta` is nonzero, one endpoint consequently has pairing magnitude
bounded below by `c_(alpha,beta,phi) epsilon log(1/epsilon)` along that
sequence.

On the other hand, if the restricted baseline were in
`H^(1/2)(0,2L)`, a bounded extension to `H^(1/2)(R)` and Sobolev duality
would give

    |integral r0(x) phi_epsilon(x)dx|
      <= C ||r0||_(H^(1/2)(0,2L)) ||phi_epsilon||_(H^(-1/2)(R))
      << epsilon sqrt(log(1/epsilon)).

The test norm estimate follows directly from its Fourier transform:
`||phi_epsilon||_(H^(-1/2)(R))^2 << epsilon^2 log(1/epsilon)`.
This contradicts the lower bound, proving nonmembership. HP-95.216 puts
every first-channel correction `T_L u` in `H^(1/2)(0,2L)`, so exact
cancellation is impossible for this endpoint-tail affine class.

## Scope and falsification checks

- The proof uses an almost-every-scale statement: the shifted endpoint is
  controlled by an `L2` estimate in its frequency/scale parameter and
  Borel–Cantelli. It does not assert that the obstruction holds at every
  scale.
- The second moment supplies the nonzero logarithmic leading pairing; the
  fourth moment controls the shifted term. Neither uses RH.
- This is not yet a theorem about every admissible pair in HP-95.174.
  That formulation allows nonsmooth source data for which classical
  endpoint values `(alpha,beta)` need not exist. No implication from a
  nonzero Green trace to a nonzero classical endpoint pair has been proved.
- The result only excludes the specific HP-95.217 affine correction
  system for nonzero endpoint tails at almost every scale. It does not
  decide the zero-endpoint case, exceptional scales, the actual Green-trace
  criterion HP-95.242, a self-adjoint spectral correspondence, or RH.
- The moment inputs are classical. Atkinson's second-moment paper is
  available at
  <https://projecteuclid.org/journals/acta-mathematica/volume-81/issue-none/The-mean-value-of-the-Riemann-zeta-function/10.1007/BF02395027.pdf>;
  the fourth-moment bound is the classical Ingham estimate (Ingham,
  *Proceedings of the London Mathematical Society* 27 (1926),
  <https://doi.org/10.1112/plms/s2-27.1.273>, also cited in HP-95.215 via
  Ivić, Chapter 5, Theorem 5.1). No novelty claim is made;
  this specific Sobolev range consequence has not received an exhaustive
  prior-art search. The argument is manually checked, not Lean-checked or
  independently human-reviewed.

## Next question

Determine whether the exact HP-95.174 coupled equations force the rough
source into this endpoint-tail class, or whether a separate weak
regularity obstruction can be proved without classical endpoint values.
Do not promote this affine-class result to the full Green-trace question.
