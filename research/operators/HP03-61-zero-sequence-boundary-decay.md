# HP-03.61.1 — Decay of the Stieltjes boundary value at critical-line zeros

Date: 2026-11-30. Status: manual analytic argument, unconditional apart from
classical zeta convexity and the explicit second-moment estimate. Independent
proof review and formalization remain outstanding.

## Theorem

Put `F(x)=|zeta(1/2+ix)|^2` and

    S(T)=integral_0^T F(x) dx
        = T(log(T/(2 pi))+2 gamma-1) + E(T).

Use the explicit bound `E(T)=O(sqrt(T) log^2 T)` for `T>=100`, and the
classical convexity estimate
`zeta(sigma+it) <<_epsilon t^((1-sigma)/2+epsilon)` for
`0<sigma<=1`, `t>=2`. At any positive critical-line zero `a`, define

    M(a^2+i0)=integral_0^infinity F(x)/(x^2-a^2) dx.

This is an ordinary absolutely convergent integral at a zero: locally
`F(x)=O((x-a)^2)`, and at infinity convergence follows from
`S(T)=O(T log T)`. For every `epsilon>0`,

    M(a^2+i0) = O_epsilon(a^(-1/2+epsilon))

as `a -> infinity` through positive critical-line zeros. In particular, the
normalized boundary values tend to zero. The estimate does not assume simple
zeros or RH.

## Proof

Fix `delta=1/16` and first consider `|x-a|<=delta`. Given `epsilon>0`
(take it small, say `0<epsilon<1/4`), use Cauchy's formula on a circle of
radius `r=epsilon/2` about `1/2+ix`. Its real parts lie in
`[1/2-r,1/2+r]`. The convexity exponent on this disk is at most
`1/4+r/2+epsilon/4 = 1/4+epsilon/2`. Therefore, uniformly for
`|x-a|<=delta`,

    |zeta'(1/2+ix)| <<_epsilon a^(1/4+epsilon/2).

Since `zeta(1/2+ia)=0`, integration of the derivative on the critical line
gives
`F(x) <<_epsilon a^(1/2+epsilon)|x-a|^2`. Also
`|x^2-a^2|=|x-a|(x+a)` and `x+a>=2a-delta`. Hence

    integral_(a-delta)^(a+delta) F(x)/|x^2-a^2| dx
      <<_epsilon a^(-1/2+epsilon) delta^2.

For `0<=x<=a/2`, the denominator has magnitude at least `3a^2/4`, so the
contribution is `O(log(a)/a)` by `S(a/2)=O(a log a)`. For `x>=3a/2`,
`x^2-a^2 >= 5x^2/9`; partial summation gives

    integral_X^infinity F(x)/x^2 dx
      = -S(X)/X^2 + 2 integral_X^infinity S(x)/x^3 dx
      = O(log(X)/X),

so this far upper tail is also `O(log(a)/a)`. On the two remaining outer
middle intervals `[a/2,3a/4]` and `[5a/4,3a/2]`, the denominator is at
least `7a^2/16`, while the total mass is at most `S(3a/2)=O(a log a)`;
their contribution is `O(log(a)/a)`.

It remains to bound the middle annuli around `a`. Let
`y_j=2^j delta` for `j=0,...,J`, where `y_J<a/4<=2y_J`. The annulus
`y_j<=|x-a|<=2y_j` lies in `[a/2,3a/2]`; its denominator has magnitude at
least `(3/2)a y_j`. Its numerator mass is bounded by

    S(a+2y_j)-S(a-2y_j)
      << y_j log(a) + sqrt(a) log^2(a),

using the main-term derivative `S_0'(t)=log(t/(2pi))+2gamma` and the
second-moment error at the two endpoints. Thus its absolute integral is

    << log(a)/a + log^2(a)/(sqrt(a) y_j).

Summing the `O(log a)` annuli and using
`sum_j 1/y_j <= 2/delta` gives

    O(log^2(a)/a + log^2(a)/(sqrt(a) delta)).

For fixed `delta`, this is `O_epsilon(a^(-1/2+epsilon))`. Combining all
regions proves the theorem. All estimates apply at any critical-line zero;
the derivative factorization only needs the value to vanish, not its order.

## Operator consequence within HP-03.57

The HP-03.57 extension criterion fixes a single real value
`M(lambda+i0)=c_theta`. Along the infinitely many positive critical-line
zeros (Hardy's classical theorem), the values just proved tend to zero.
Thus if `c_theta != 0`, only finitely many critical-line zeros can be
extension eigenvalues. If `c_theta=0`, the HP-03.58 interval certificate
gives `M(a_1^2+i0)>0` at the first locally certified zero near 14.1347, so
that zero is omitted. Consequently no member of this one-parameter
zero-dependent extension family has the full positive critical-line zero
set as point spectrum. This remains a restricted obstruction, not a claim
about RH or other operator constructions.

## Literature, verification and limits

The zeta derivative estimate used above is stated for derivatives in
Christ–Kalpokas, *Lower bounds of discrete moments of the derivatives of the
Riemann zeta-function on the critical line*, Journal de Théorie des Nombres
de Bordeaux 25 (2013), Lemma 2.2 / equation (2.9), with the underlying
convexity estimate attributed to Titchmarsh, Chapter V. The second-moment
remainder is bounded explicitly by Dona–Zuniga Alterman, *On the second
moment of the Riemann zeta-function*, arXiv:2104.14253v3, Theorem 1.1.
Hardy's 1914 theorem supplies infinitely many critical-line zeros.

The annular argument was separately checked by splitting the near-root,
dyadic middle, and two far regions as above. No Lean proof, independent human
review, or novelty assessment has been completed. A rigorous next check is
to compare the decay statement with existing literature and to scrutinize
the boundary-value identification in the extension criterion. The theorem
uses both global second-moment information and local convexity; HP-03.60.1
shows why the former alone is insufficient.
