# HP-03.62.97 — An infinitely flat interior carrier still misses `T_theta`

Date: 2026-12-01. Status: explicit saturated zero-jet candidate excluded
from every test step by a one-sided saddle asymptotic; not a synthesis
counterexample.

## Question

The compact-carrier results .66–.67 put the carrier on the strip boundary.
Can a carrier supported strictly inside the strip at each point, but
accumulating infinitely flatly at the critical boundary, produce an actual
zero-jet element of `T_theta` with saturated quotient indicator?

## Carrier and zero jets

Let `B=pi/4`, choose `0<delta<B`, and choose a smooth cutoff `chi` on
`[0,delta]` equal to one near zero and supported away from `delta`. Set

    rho(s)=exp(-1/s) chi(s),  s>0,
    Q(lambda)=integral_0^delta rho(s) exp(i lambda (B-s)) ds,
    F(lambda)=L_w(lambda) Q(lambda).

The carrier points `-i(B-s)` all lie strictly inside the theta strip, while
their support closure meets its lower boundary. `Q` is entire of exponential
type. Along `lambda=-iT`, `T -> infinity`, endpoint Laplace asymptotics give

    Q(-iT)=exp(BT) integral_0^delta exp(-1/s-Ts)chi(s)ds
           = exp(BT) C T^(-3/4) exp(-2 sqrt(T))(1+o(1)),
           C != 0.

Thus one vertical indicator equals `B=pi/4`. On the opposite Fourier ray,
the transform has at most growth `exp(-(B-delta)T)`. The standard theta-line
estimate `|L_w(+-iT)| <= C (1+T)^M exp(-BT)` shows `F(i tau)` decays
exponentially as `tau -> +infinity` and as a polynomial times
`exp(-2 sqrt(|tau|))` as `tau -> -infinity`. Differentiating under the
integral adds only polynomial factors; hence `F(i .)` is Schwartz. It
vanishes on the full Xi zero divisor with all multiplicities because it has
the factor `L_w`.

## Inverse transform and tail obstruction

By Fourier inversion, the inverse `phi` is the real-axis boundary average

    phi(x)=integral_0^delta exp(-1/s) chi(s) w(x-i(B-s)) ds.

Use the exact theta expansion, valid for `|Im z|<B`:

    w(z)=pi exp(9z/2) sum_(n>=1) n^2
         (2*pi*n^2-3 exp(-2z)) exp(-pi*n^2 exp(2z)).

Put `R=exp(2x)`. For the first mode, the endpoint exponent at `s=0` is

    -1/s + i*pi*R*exp(2i*s)
      = i*pi*R -1/s -2*pi*R*s -2i*pi*R*s^2 + O(R*s^3).

The real Laplace phase `1/s+2*pi*R*s` has its unique minimum at
`s_0=(2*pi*R)^(-1/2)` and value `2 sqrt(2*pi*R)`. With
`s=t/sqrt(R)`, the remaining complex factor tends locally to
`exp(-2*pi*i*t^2)`, which is nonzero at the saddle `t_0=(2*pi)^(-1/2)`.
Laplace's saddle method therefore gives

    integral_0^delta exp(-1/s)chi(s)exp(i*pi*R*exp(2i*s))ds
      = C_0 exp(i*pi*R) R^(-3/4)
          exp(-2 sqrt(2*pi*R))(1+o(1)),  C_0 != 0.

The comparison integral with the quadratic correction omitted is exactly
`2(2*pi*R)^(-1/2) K_1(2 sqrt(2*pi*R))`; its leading term agrees with the
displayed rate (DLMF §§10.32, 10.40). The bounded complex perturbation is
handled by the nondegenerate saddle expansion above.

The `-3 exp(-2z)` coefficient correction is relative `O(R^-1)`. Choose
`delta` small enough that `sin(2s)>=3s/2` on `[0,delta]`. Modes `n>=2`
are then bounded, up to polynomial factors, by
`exp(-2n sqrt(3*pi*R/2))`; even the `n=2` exponent strictly exceeds the
first-mode exponent `2 sqrt(2*pi*R)`. Their sum is exponentially smaller
than the first mode. The support portion bounded away from `s=0` decays as
`exp(-cR)` for some `c>0`. Therefore no other contribution
cancels the first-mode saddle, and

    phi(x)=C_1 exp(3x) exp(i*pi*exp(2x))
             exp(-2 sqrt(2*pi) exp(x))(1+o(1)),  C_1 != 0.

Termwise integration of the theta series is justified despite the boundary
endpoint: for `s` near zero, `sin(2s)>=c s` with a fixed `c>0`, so the sum
of absolute values is bounded by a polynomial in `(Rs)^(-1)` times
`exp(-1/s)`, which is integrable at zero. Away from zero there is uniform
exponential decay in `n^2 R`.

In particular, for every `a>0`,

    exp(a exp(2x)) |phi(x)| -> infinity.

The zeroth seminorm of every `T_a` is infinite. So `phi` belongs to no
`T_a`, despite `F(i .)` being Schwartz and having all required Xi zero jets.

## Falsification, literature, and limits

- The endpoint profile is infinitely flat; it has no boundary atom and is
  not one of the line-supported compact distributions treated in .67.
- The proof uses the `n=1` theta mode as the nonzero leading contribution;
  the remaining modes and cutoff tail are estimated separately to rule out
  cancellation.
- The inverse is Schwartz by its Fourier-line estimates, but fails the much
  stronger double-exponential weighted tails. This is exactly the topology
  distinction needed here; Fourier-line Schwartz control alone is
  insufficient.
- The Bessel integral and large-argument asymptotic used as a comparison are
  [NIST DLMF 10.32](https://dlmf.nist.gov/10.32) and
  [NIST DLMF 10.40](https://dlmf.nist.gov/10.40). The theta expansion is
  Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
- This rejects one explicit interior-approach carrier. It does not prove
  every saturated quotient misses `T_theta`, nor settle `S=N`. The saddle
  expansion is manual and should receive independent contour review. No
  numerical computation, Lean proof, RH assumption or novelty claim is used.

Next test more general endpoint profiles `exp(-1/s^p)` and determine whether
the same sub-double-exponential inverse tail persists for every finite
flatness order. Even a full result for this carrier family would leave
general analytic-functional boundary carriers unresolved.
