# HP-95.69 — Narrow packets do not falsify the restricted cutoff bound

Date: 2026-12-02. Status: rigorous test of one natural counterexample family;
neither boundedness nor unboundedness of the restricted projection follows.

## Question

Can a source packet concentrating at an interior cut point make the q-norm
of its half-line truncation much larger than the original q-norm, thereby
falsifying boundedness of the fixed-interval cutoff from HP-95.68?

## Test family and result

Fix `phi in C_c^infinity((-1,1))` with `phi(0) != 0`, and for
`0<epsilon<epsilon_0` set

    h_epsilon(x)=epsilon^(-1/2) phi(x/epsilon),
    h_epsilon^+(x)=1_(0,infinity)(x) h_epsilon(x).

These sources are supported in one fixed interval for all sufficiently
small `epsilon`. Define

    Phi(u)=integral_R phi(x)e^(-iux)dx,
    Psi(u)=integral_0^infinity phi(x)e^(-iux)dx.

Then

    Fh_epsilon(t)=epsilon^(1/2) Phi(epsilon*t),
    Fh_epsilon^+(t)=epsilon^(1/2) Psi(epsilon*t),

and hence, for `Q(g)=integral |zeta(1/2+it)|^2 |Fg(t)|^2 dt`,

    Q(h_epsilon)=epsilon integral_R w(u/epsilon)|Phi(u)|^2du,
    Q(h_epsilon^+)=epsilon integral_R w(u/epsilon)|Psi(u)|^2du.

Both quantities satisfy

    Q(h_epsilon) = Theta_phi(log(1/epsilon)),
    Q(h_epsilon^+) = Theta_phi(log(1/epsilon)).

Thus this concentration family has a cutoff q-norm ratio bounded above and
below by positive constants depending on `phi`; it does not witness an
unbounded restricted cutoff operator.

## Proof

For the upper bounds, use the global second-moment estimate from HP-95.40:

    integral_(|t|<=R) w(t)dt <= C R log(2+R),
    integral_(R<=|t|<=2R) w(t)dt <= C R log(2+R).

The transform `Phi` is Schwartz. The transform `Psi` is bounded and, by
integration by parts on `(0,infinity)`, satisfies
`|Psi(u)| <= C_phi/(1+|u|)`; its `1/u` tail comes from the nonzero jump
`phi(0)` at the cut. Split the q integrals at `|t|=1/epsilon`. The low
frequency part is `O(log(1/epsilon))` by the first moment estimate. On
dyadic shells `R_k <= |t| <= 2R_k`, `R_k=2^k/epsilon`, the `Psi` tail
contributes at most

    C epsilon * 2^(-2k) * R_k log(2+R_k)
      = C 2^(-k) log(2+2^k/epsilon),

whose sum is `O(log(1/epsilon))`; the Schwartz tail for `Phi` is smaller.

For each of the nonzero entire functions `Phi` and `Psi`, choose a fixed
interval `[a,b] subset (0,infinity)` on which its modulus is bounded below.
The classical second-moment asymptotic gives

    integral_(a/epsilon)^(b/epsilon) w(t)dt
       ~ ((b-a)/epsilon) log(1/epsilon).

Restricting the q integral to this interval proves the matching lower bound
`c_phi log(1/epsilon)` for each source.

## Interpretation and limits

This falsifies only the proposed narrow-packet counterexample. It does not
prove boundedness for arbitrary sources, and in particular does not resolve
the rough q-domain or separator problem. The argument uses global
second-moment asymptotics on proportional intervals; it does not assume
uniform pointwise lower bounds or RH. The jump is at the interior cut, while
the sources remain supported in a fixed interval.

The next test should vary the packet shape with `epsilon` to concentrate its
Fourier transform near low-value clusters, or abandon the cutoff norm-ratio
route for a direct exterior-separator construction. Any such design must
respect fixed spatial support and prove q-finiteness of both pieces.

## Verification record

The rescaling, jump-tail estimate, dyadic upper bounds, and proportional-
interval lower bounds were checked directly against the Fourier convention
and the HP-95.40 second-moment statement. Constants may depend on `phi`, not
on `epsilon`. No numerical or Lean verification, independent human review,
novelty claim, or RH result is claimed.
