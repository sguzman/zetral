# HP-03.62.101 — Reciprocal-phase carrier: endpoint saddle and cutoff gap

Date: 2026-12-01. Status: local endpoint saddle derived; full inverse
asymptotic and test-step exclusion unverified for the stated smooth cutoff.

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
whereas `A^2=4*pi*(sqrt(2)+1)`. This compares the absolute bounds to the
formal endpoint rate, but does not establish dominance over the actual
first-mode integral. The theta coefficient correction is relative `O(R^-1)`.
**Correction (2026-12-01):** the claim that the
contribution supported away from `s=0` is `O(exp(-cR))` does not follow from
the stated assumption that `chi` is merely smooth. Nonstationary integration
by parts gives `O_N(R^-N)` for each fixed N, which is not enough to compare
that term with the exponentially small `exp(-A sqrt(R))` saddle. A particular
Gevrey cutoff may provide a stretched-exponential estimate, but its order
and constants must be checked against A. Consequently the displayed
single-mode saddle remains a local endpoint calculation; the claimed
asymptotic for the full `phi`, the all-mode dominance conclusion, and the
exclusion from every `T_a` are not established for the cutoff class as
stated. Retain those conclusions only conditionally on a proved cutoff-tail
bound. The Fourier-line Schwartz claim also requires the transition
regularity to be checked against the multiplier growth.

If a cutoff-tail estimate smaller than this endpoint saddle and a valid
all-mode comparison are supplied, the proposed conclusion would be
`log |phi(x)|=-A sqrt(R)+O(log R)`, which would imply failure of every
`T_a`. Those hypotheses are not established here; no test-step exclusion
is claimed.

## Verification and limits

- Fourier signs use the convention `L_phi(lambda)=integral phi(x)exp(lambda*x)dx`;
  the shift `w(x-i(B-s))` contributes the multiplier
  `exp(i*lambda*(B-s))`.
- The Bessel integral and asymptotic are [NIST DLMF §§10.32 and
  10.40](https://dlmf.nist.gov/10.32); the complex saddle method is
  [DLMF §2.4(iv)](https://dlmf.nist.gov/2.4). The theta series is
  Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
- This is one oscillatory profile. It neither proves a no-go for all signed
  carriers nor constructs an element of `T_theta`. The saddle deformation
  and all-mode summation are manual and need independent review. No numerical
  computation, Lean proof, RH assumption or novelty claim is used.

Next vary the phase to `exp(i*c/s^q)`, especially `q>1`, where the oscillatory
phase changes the saddle scale rather than just its complex parameter.
