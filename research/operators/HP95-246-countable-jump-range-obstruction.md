# HP-95.246 — Countable jumps under a weighted cluster condition

Date: 2026-12-06. Status: extension of HP-95.245 to a bounded-variation
source class with infinitely many jumps satisfying a weighted cluster
condition; arbitrary rough sources remain open.

## Question

Can the finite-jump argument in HP-95.245 handle infinitely many jumps
without losing control of the cross-term sum? The scale-parameter
Plancherel bound for a cross term worsens as its jump approaches the
selected singularity. An isolated jump and a weighted summability condition
may control this loss.

## Setup and result

Let `g:[0,2]->C` be of bounded variation, with `g(0)=g(2)=0` and
distributional derivative

    Dg = sum_(j>=0) d_j delta_(lambda_j) + f(y)dy,

where the `lambda_j` are distinct points of `(0,2)` and `f` is of bounded
variation. Assume a nonzero jump, indexed by `0`, satisfies the weighted
cluster condition

    sum_(j!=0) |d_j| |lambda_j-lambda_0|^(-1/2) < infinity.       (2)

This condition implies `sum_j |d_j|<infinity`, since all locations lie in
`(0,2)`. It permits jumps to accumulate at `lambda_0` if their heights
decay sufficiently quickly. An isolated jump is a simple sufficient case.

For a concrete accumulating example, take `lambda_0=1`, `d_0=1`, and for
`n>=1` set `lambda_n=1+2^(-n)`, `d_n=2^(-n)`. Add one balancing jump
`lambda_* = 1/4`, `d_*=-2`. The total jump mass is zero, so the cumulative
step profile `g(x)=sum_(lambda_j<=x) d_j` has zero endpoint values. The
selected jump is an accumulation point, while

    sum_(n>=1) |d_n| |lambda_n-lambda_0|^(-1/2)
      = sum_(n>=1) 2^(-n/2) < infinity,

and the balancing jump contributes only `4/sqrt(3)`. Thus the hypothesis
strictly includes examples with no isolated selected jump.

For scale `L`, use `g_L(x)=g(x/L)` on `[0,2L]`. An optional
`s_L in C_c^infinity((0,2L))` may be added to impose the two HP-95.174
source moments; it does not alter the jump set or leading tail.

Then for almost every `L>0`, the first HP-95.217 range target associated
with this source tail is outside `H^(1/2)(0,2L)`. No allowed
`H0^1` correction solves its first paired range equation. The exceptional
set may depend on the fixed coefficient sequence. In particular the theorem
permits jumps accumulating at the selected singularity subject to (2).

## Proof

The derivative measure gives the Fourier identity

    i tau Fg_L(tau)
       = Q_L(tau) + F(f_L)(tau) + i tau F(s_L)(tau),
    Q_L(tau)=sum_j d_j exp(-i lambda_j L tau),

where `f_L(x)=L^(-1)f(x/L)`. The absolutely convergent jump series obeys
`|Q_L(tau)|<=sum_j|d_j|`. Since `f_L` is BV on a compact interval,
`F(f_L)(tau)=O_L(1/|tau|)`. The smooth correction is Schwartz in
frequency. Hence

    F(g_L+s_L)(tau)=Q_L(tau)/(i tau)+O_L(tau^(-2)).           (1)

The pole-subtraction construction of HP-95.213 extends to the bounded
analytic series

    Q_L(z)=sum_j d_j exp(-i lambda_j L z),    Im(z)<0,

which converges normally there because `sum|d_j|<infinity` and
`lambda_j>0`. Its pole value is

    c_L=Q_L(-i/2)=sum_j d_j exp(-lambda_j L/2).

Thus

    G0(z)=-[Z(z)Q_L(z)/i+c_L/(z+i/2)]/(z-i)

is a lower-Hardy solution of the generator-tail equation. By HP-95.214,
all such solutions are `G0+Fourier(u)` with
`u in H0^1(0,infinity)`. The `O(tau^(-2))` remainder in (1) contributes
`Z(tau)O(1/tau)` to the generator condition, which is `L2` on
`|tau|>=1`; bounded frequencies cause no issue.

The first-channel baseline multiplier has leading term

    i M(tau) Q_L(tau)/tau,
    M(tau)=|Z(tau)|^2,

and an `L1` remainder, by the same second-moment and convexity bounds as in
HP-95.245. Test its inverse transform at the selected jump
`x_0=lambda_0 L` using `phi((x-x_0)/epsilon)` from HP-95.243. The diagonal
term contributes a nonzero constant times

    d_0 epsilon log(1/epsilon)+O(epsilon).

For each `j!=0`, the phase difference is
`omega_j=(lambda_j-lambda_0)L`. The sine/cosine cross terms are
`B_epsilon(omega_j)` and `E_epsilon(omega_j)` from HP-95.243. Their
`L2(d omega)` norms satisfy

    ||B_epsilon||_2 << epsilon,
    ||E_epsilon||_2 << epsilon^(3/2) log^2(2/epsilon).

Changing variables `omega=(lambda_j-lambda_0)L` gives

    ||B_epsilon((lambda_j-lambda_0)L)||_(L2(dL))
       << epsilon |lambda_j-lambda_0|^(-1/2),

and the analogous estimate for `E`. Minkowski's inequality and

    sum_(j!=0) |d_j| |lambda_j-lambda_0|^(-1/2) < infinity

therefore give aggregate cross-term norms `O(epsilon)` and
`O(epsilon^(3/2)log^2(2/epsilon))` in the scale variable. With the
logarithmic diagonal threshold `delta epsilon_n log(1/epsilon_n)`, the
Chebyshev sums are respectively `O(delta^(-2)n^(-2))` and
`O(delta^(-2)epsilon_n log^2(2/epsilon_n))`, both summable. Borel–Cantelli
for `delta=1/m` shows the full infinite cross-term sum is
`o(epsilon log(1/epsilon))` for almost every `L` along the dyadic sequence.

The `L1` remainder pairs by `O(epsilon)`. The diagonal jump therefore
forces a pairing of magnitude at least
`c|d_0|epsilon log(1/epsilon)` for all sufficiently small dyadic
`epsilon`, outside a null set. If the restricted target were in
`H^(1/2)(0,2L)`, the `H^(-1/2)` norm of the shrinking test is
`O(epsilon sqrt(log(1/epsilon)))`, contradicting this lower bound. Since
every first-channel correction from HP-95.216 belongs to `H^(1/2)`, the
range equation has no solution.

## Scope and limits

- The weighted cluster condition is substantive. Without sufficient decay
  of jump heights near the selected location, this argument does not control
  the aggregate cross terms.
- The absolutely continuous part of `Dg` is required to have a BV density;
  singular-continuous derivative measures are not covered.
- The optional smooth correction can enforce the two source moments at a
  fixed scale but does not change the leading jump series. This theorem
  still does not produce or exclude every rough HP-95.174 pair.
- The result is unconditional and manually derived from HP-95.243/.245 and
  classical zeta moments. It is not Lean-checked or independently
  human-reviewed. No novelty claim is made.

## Next question

Handle singular-continuous derivative measures directly, or test whether
the weighted cluster condition is sharp by constructing profiles where the
cross-term sum resists this estimate. Then test whether any remaining rough
class can satisfy the exact coupled annihilator and generator-domain
equations.
