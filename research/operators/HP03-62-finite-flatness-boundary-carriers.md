# HP-03.62.98 — Finite flatness up to order one misses every test step

Date: 2026-12-01. Status: manual family theorem for fixed `0<p<=1`; the
complex saddle and cutoff estimates should receive independent review. This
does not settle general saturated synthesis.

## Question and answer

For the carrier approaching the lower theta-strip boundary with endpoint
density `exp(-1/s^p)`, does the `p=1` tail obstruction persist? Yes for every
fixed `0<p<=1`: the inverse has decay `exp(-C_p exp(2p x/(p+1)))`, which is
sub-double-exponential and hence lies in no `T_a`.

## Carrier and Fourier-line control

Put `B=pi/4`, fix `0<p<=1`, choose `0<delta<=pi/8`, and let `chi` be smooth,
equal to one near zero, and supported away from `delta`. Define

    rho_p(s)=exp(-1/s^p)chi(s),
    Q_p(lambda)=integral_0^delta rho_p(s)exp(i lambda(B-s))ds,
    F_p(lambda)=L_w(lambda)Q_p(lambda).

The carrier points `-i(B-s)` are interior to the strip for `s>0`, with
support closure touching `Im z=-B`. The real Laplace saddle for `T -> +infty`
is

    integral exp(-s^(-p)-T s)chi(s)ds
      = C'_p T^(-(p+2)/(2(p+1)))
        exp(-D_p T^(p/(p+1)))(1+o(1)),
    D_p=(p+1)p^(-p/(p+1)),  C'_p>0.

Thus `Q_p(-iT)` has vertical indicator `B`. On the other Fourier ray, its
growth is at most `exp(-(B-delta)T)`. Since
`|L_w(+-iT)|` and each fixed derivative are bounded by a polynomial times
`exp(-BT)`, `F_p(i .)` is Schwartz: the critical ray has residual stretched
exponential `exp(-D_p T^(p/(p+1)))`, and the other ray decays exponentially.
The product has the complete Xi divisor with multiplicities.

## Theta tail

The inverse is the boundary average

    phi_p(x)=integral_0^delta rho_p(s)w(x-i(B-s))ds.

Write `R=exp(2x)` and insert the exact theta series. The first mode has
exponent

    -s^(-p)+i*pi*R*exp(2i*s)
      = i*pi*R-s^(-p)-2*pi*R*s-2i*pi*R*s^2+O(R*s^3).

The real phase `h_R(s)=s^(-p)+2*pi*R*s` has a unique minimum at

    s_0=(p/(2*pi*R))^(1/(p+1)),
    h_R(s_0)=C_p R^(p/(p+1)),
    C_p=(p+1)(2*pi/p)^(p/(p+1))>0.

With `s=R^(-1/(p+1))t`, the saddle parameter is
`Lambda=R^(p/(p+1))`. The quadratic phase correction has size
`R s_0^2=O(R^((p-1)/(p+1)))`: it tends to zero for `p<1` and to a finite
constant for `p=1`. The cubic remainder is `o(1)` for all `p<=1`. Thus the
complex amplitude tends to a nonzero value at the real, nondegenerate
Laplace saddle. Standard Laplace expansion gives a nonzero leading term

    integral_0^delta rho_p(s)exp(i*pi*R*exp(2i*s))ds
      = C_{0,p} exp(i*pi*R)
        R^(-(p+2)/(2(p+1)))
        exp(-C_p R^(p/(p+1)))(1+o(1)),   C_{0,p} != 0.

For `n>=2`, choose `delta<=pi/8`, so `sin(2s)>=3s/2`. Their absolute
endpoint integrals are bounded by polynomial factors times

    exp(-C_p (3/2)^(p/(p+1)) n^(2p/(p+1)) R^(p/(p+1))).

Equivalently the coefficient is `C_p (3/4)^(p/(p+1)) n^(2p/(p+1))`;
already `n=2` has the strict ratio `3^(p/(p+1))>1` over the first-mode
constant `C_p`, so the sum of all higher modes is negligible. The coefficient
`-3 exp(-2z)` is relative `O(R^-1)`, and the support away from zero is
`O(exp(-cR))`. Absolute termwise integration is valid since near zero the
theta series is bounded by a polynomial in `(Rs)^(-1)` times `exp(-s^-p)`.
Consequently

    phi_p(x)=C_{1,p} R^(9/4-(p+2)/(2(p+1)))
      exp(i*pi*R)exp(-C_p R^(p/(p+1)))(1+o(1)),  C_{1,p} != 0.

For every `a>0`, `exp(aR)|phi_p(x)| -> infinity`, because
`p/(p+1)<1`. Hence the inverse belongs to no `T_a`, even though its Fourier
restriction is Schwartz and it has all Xi zero jets.

## Verification, prior work, and limits

- At `p=1`, `C_1=2 sqrt(2*pi)` and the algebraic factor is `R^(3/2)`,
  reproducing HP-03.62.97 exactly. This is an independent exponent and power
  cross-check.
- The unperturbed `p=1` Laplace integral is
  `2(2*pi*R)^(-1/2)K_1(2sqrt(2*pi*R))`; compare [NIST DLMF
  10.32](https://dlmf.nist.gov/10.32) and [10.40](https://dlmf.nist.gov/10.40).
  For general `p`, the displayed constants follow directly by minimizing
  the real phase.
- The theta expansion is Hedenmalm, Eq. (1.2.3),
  [arXiv:2606.17494](https://arxiv.org/abs/2606.17494). This carrier class
  differs from the compact real carriers in HP-03.62.66 and the exact
  boundary-line distributions in .67.
- No member of this family lies in `T_theta`; thus none is a synthesis
  counterexample. The result does not cover `p>1`, oscillatory/complex
  endpoint profiles, or arbitrary analytic-functional carriers. No RH
  assumption, numerical computation, Lean proof or novelty claim is used.

For `p>1` the quadratic phase correction grows at the real saddle, so a
complex displaced saddle is needed. Next test `p=2` and attempt a rigorous
complex steepest-descent bound; a cancellation-producing profile would
falsify any naive extension of this real-saddle argument.
