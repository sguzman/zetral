# HP-03.62.101 — A reciprocal-phase carrier remains outside `T_theta`

Date: 2026-12-01. Status: explicit oscillatory carrier excluded from every
test step; this falsifies one cancellation candidate, not the general
oscillatory-carrier problem.

## Question

Can an oscillatory factor at a flat strip-boundary endpoint cancel the
positive `p=1` saddle strongly enough to make the inverse theta average
belong to `T_theta`? Test the explicit phase `exp(i/s)`.

## Carrier and Fourier transform

Let `B=pi/4`, choose `0<delta<=pi/8`, and let `chi` be smooth, equal to one
near zero and supported away from `delta`. Set

    beta=1-i,
    rho(s)=exp(-beta/s)chi(s),
    Q(lambda)=integral_0^delta rho(s)exp(i*lambda*(B-s))ds,
    F(lambda)=L_w(lambda)Q(lambda).

On the critical Fourier ray,

    Q(-iT)=exp(BT) J_beta(T),
    J_beta(T)=integral_0^delta exp(-beta/s-Ts)chi(s)ds.

The full half-line integral is
`2 sqrt(beta/T) K_1(2 sqrt(beta*T))`; truncating it with `chi` changes it
by an exponentially small term. The principal square root satisfies
`Re sqrt(beta)>0`, and the large-argument Bessel asymptotic gives

    J_beta(T)=C_beta T^(-3/4) exp(-2 sqrt(beta*T))(1+o(1)),
    C_beta != 0.

Thus `Q` still has vertical indicator `B`, but its boundary correction is
stretched exponential. On the opposite Fourier ray,
`|Q(iT)|<=C exp(-(B-delta)T)`. The completed-zeta factor and its fixed
derivatives contribute only polynomial factors times `exp(-BT)` on the
critical line. Hence `F(i .)` is Schwartz with all derivatives, and `F`
contains every Xi zero with its full multiplicity.

## Theta-average saddle

The inverse is

    phi(x)=integral_0^delta exp(-beta/s)chi(s)w(x-i(B-s))ds.

Set `R=exp(2x)`. In the first theta mode the exponent is

    i*pi*R-beta/s-2*pi*R*s-2i*pi*R*s^2+O(R*s^3).

The leading saddle is
`s_0=sqrt(beta/(2*pi*R))`, on the ray of argument `-pi/8`. Its leading
action is `-2 sqrt(2*pi*beta*R)`. At this saddle the quadratic theta
correction is `-i*beta+o(1)`; the cubic remainder is `O(R^(-1/2))`.
The analytic integrand can be deformed locally through `s_0` inside the
sector where `chi=1`. The saddle is simple, with second derivative
asymptotic to `-2 beta/s_0^3`, so the local Gaussian coefficient is nonzero.
Steepest descent yields

    I_1(R)=C_beta R^(-3/4)
       exp(i*pi*R-2*sqrt(2*pi*beta*R)-i*beta)(1+o(1)),
    C_beta != 0.

In particular,

    log |I_1(R)|=-A sqrt(R)+O(log R),
    A=2 sqrt(2*pi) Re(sqrt(1-i))>0.

For the endpoint saddle calculation, higher theta modes have a prospective
absolute damping gap. On the real segment,
`|exp(-beta/s)|=exp(-1/s)` and
`sin(2s)>=3s/2`; therefore, up to polynomial factors,

    |I_n(R)| <= exp(-2*n*sqrt(3*pi*R/2)),  n>=2.

Already the `n=2` rate is strictly larger than `A`: its square is `24*pi`,
whereas `A^2=4*pi*(sqrt(2)+1)`. The theta coefficient correction is
relative `O(R^-1)`. A later audit initially questioned the cutoff transition,
but that objection was incorrect: the exact theta mode has modulus
`exp(-pi*n^2*R*sin(2s))` on the real carrier segment. Since the cutoff is
identically one near zero, its transition is bounded away from zero and is
therefore `O(exp(-c*n^2*R))`, with no analyticity or Gevrey assumption.
Thus the transition does not compete with the endpoint saddle.

Including the theta prefactor gives

    log |phi(x)|=-A sqrt(R)+O(log R),  R=exp(2x).

For every `a>0`, `exp(aR)|phi(x)| -> infinity`. The inverse misses every
`T_a`; the oscillation improves the subleading saddle rate but does not
approach the double-exponential tail required by the test space.

## Verification and limits

- Fourier signs use the convention `L_phi(lambda)=integral phi(x)exp(lambda*x)dx`;
  the shift `w(x-i(B-s))` contributes the multiplier
  `exp(i*lambda*(B-s))`.
- The Bessel integral and asymptotic are [NIST DLMF §§10.32 and
  10.40](https://dlmf.nist.gov/10.32); the complex saddle method is
  [DLMF §2.4(iv)](https://dlmf.nist.gov/2.4). The theta series is
  Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
- **Audit correction (2026-12-01):** a temporary cutoff objection in
  `HP03-62-higher-phase-saddle-audit.md` overlooked the real damping
  `exp(-pi*n^2*R*sin(2s))`. The smooth cutoff transition is exponentially
  suppressed because it is supported away from `s=0`; the original q=1
  full-tail conclusion is restored. No Gevrey regularity is required.
- This is one oscillatory profile. It neither proves a no-go for all signed
  carriers nor constructs an element of `T_theta`. The saddle deformation
  and all-mode summation are manual and need independent review. No numerical
  computation, Lean proof, RH assumption or novelty claim is used.

Next vary the phase to `exp(i*c/s^q)`, especially `q>1`, where the oscillatory
phase changes the saddle scale rather than just its complex parameter.
