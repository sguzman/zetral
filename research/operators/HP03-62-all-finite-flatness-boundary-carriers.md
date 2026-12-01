# HP-03.62.100 — Every finite flatness order misses `T_theta`

Date: 2026-12-01. Status: parameter-dependent steepest-descent argument for
the positive profile family `exp(-1/s^p)`, fixed `p>0`. It closes the
selected profile family, not the general saturated-synthesis question.
Independent contour review remains desirable.

## Question

For `p>2`, the complex theta phase oscillates across more than one real
Gaussian width, so the real-saddle calculations .98–.99 do not extend by
freezing the amplitude. Does the displaced saddle nevertheless have a
nonzero contribution with sublinear-in-`R` decay exponent?

## Carrier and Fourier data

Let `B=pi/4`, fix any `p>0`, take `0<delta<=pi/8`, and choose a smooth
cutoff `chi` equal to one near zero and supported away from `delta`. Define

    rho_p(s)=exp(-s^(-p))chi(s),
    Q_p(lambda)=integral_0^delta rho_p(s)exp(i*lambda*(B-s))ds,
    F_p(lambda)=L_w(lambda)Q_p(lambda).

The carrier `-i(B-s)` is inside the theta strip for each `s>0` and its
support closure meets `Im z=-B`. The real Laplace phase `s^(-p)+Ts` has
saddle `s=(p/T)^(1/(p+1))`; hence

    integral_0^delta exp(-s^(-p)-Ts)chi(s)ds
       = C'_p T^(-(p+2)/(2(p+1)))
         exp(-D_p T^(p/(p+1)))(1+o(1)),
    D_p=(p+1)p^(-p/(p+1)),  C'_p>0.

Thus `Q_p(-iT)` has indicator `B` with a stretched-exponential correction.
On the other Fourier ray its growth is at most `exp(-(B-delta)T)`. The
completed-zeta factor and each fixed derivative have at most polynomial
growth times `exp(-BT)` on the critical Fourier line. Therefore `F_p(i .)`
and all its derivatives are Schwartz. Since `F_p` contains `L_w`, it has
every Xi zero with at least its multiplicity.

## Exact scaled saddle

The inverse is the boundary average

    phi_p(x)=integral_0^delta rho_p(s) w(x-i(B-s)) ds.

Write `R=exp(2x)`,

    epsilon=(p/(2*pi*R))^(1/(p+1)),   Lambda=epsilon^(-p),

and set `s=epsilon*t`. For the first theta mode, factor out
`exp(i*pi*R)`. Its remaining exponent is exactly `Lambda*Psi_epsilon(t)`,
where

    Psi_epsilon(t)=-t^(-p)+(i*p/(2*epsilon))*(exp(2i*epsilon*t)-1).

On a fixed complex neighborhood of `t=1`,

    Psi_epsilon(t) -> Psi_0(t)=-t^(-p)-p*t,
    Psi_0'(1)=0,    Psi_0''(1)=-p(p+1) != 0.

The analytic implicit-function theorem gives a unique nearby saddle

    t_epsilon=1-2i*epsilon/(p+1)+O(epsilon^2),
    Re(Psi_epsilon(t_epsilon))=-(p+1)+O(epsilon).

The critical point remains in a fixed analytic neighborhood of the positive
axis for every fixed `p`. The cutoff is identically one there for small
`epsilon`. Deform only the local integration segment through this saddle;
the standard simple-saddle expansion applies uniformly because the phase
and its derivatives converge on that neighborhood and its second derivative
stays nonzero. The rest of the real interval is exponentially smaller:

    Re(Psi_epsilon(t))=-t^(-p)-(p/(2*epsilon))*sin(2*epsilon*t).

On compact `t` intervals this converges to `-t^(-p)-p*t`, whose unique
maximum is at `1`. For large `t` with `epsilon*t<=delta`,
`sin(2*epsilon*t)>=c_delta*epsilon*t`; near zero the term `-t^(-p)`
controls. These bounds give a fixed real-part gap outside any neighborhood
of the saddle. Consequently the first-mode integral has a nonzero saddle
contribution with

    log |I_1(R)| = -(p+1)*Lambda + O(Lambda*epsilon + log R)
                  = -C_p R^(p/(p+1)) + o(R^(p/(p+1))),
    C_p=(p+1)(2*pi/p)^(p/(p+1))>0.

The Gaussian prefactor is nonzero because `Psi_epsilon''(t_epsilon)` tends
to `-p(p+1)`; its phase can vary rapidly when `p>2`, but it cannot cancel
the single saddle contribution. This treats the case where the real-saddle
oscillatory factor is not approximately constant across a Gaussian width.

## Higher modes and test-step failure

For `n>=2`, the absolute real damping in mode `n` is

    exp(-s^(-p)-pi*n^2*R*sin(2s)).

Since `delta<=pi/8`, `sin(2s)>=3s/2`. The Laplace minimum therefore gives,
up to polynomial factors,

    |I_n(R)| <= exp(-C_p*(3/4)^(p/(p+1))
                         n^(2p/(p+1))*R^(p/(p+1))).

At `n=2` the exponent coefficient is `C_p*3^(p/(p+1))>C_p`; the whole
higher-mode sum is exponentially smaller than the first mode. The theta
coefficient correction `-3 exp(-2z)` is relative `O(R^-1)`, and the
portion of the cutoff support bounded away from zero is `O(exp(-cR))`.
Termwise integration is valid because near zero the absolute theta series is
bounded by a power of `(Rs)^(-1)` times `exp(-s^(-p))`.

Including the factor `exp(9x/2)` and the first-mode coefficient changes only
the logarithmic/polynomial prefactor. Therefore

    log |phi_p(x)|=-C_p R^(p/(p+1))+o(R^(p/(p+1))).

Because `p/(p+1)<1`, for every `a>0`,
`exp(aR)|phi_p(x)| -> infinity`. Thus this carrier inverse lies in no
`T_a`, for every fixed finite `p>0`, despite its Schwartz Fourier data and
full Xi zero jets.

## Prior art, verification, and limits

The local saddle expansion uses the standard simple-saddle method in
[NIST DLMF §2.4(iv)](https://dlmf.nist.gov/2.4). The theta expansion is
Hedenmalm, Eq. (1.2.3), [arXiv:2606.17494](https://arxiv.org/abs/2606.17494).
For `p=1`, the result agrees with .97; for `p=2`, it recovers the shifted
Gaussian factor and exponent in .99. The exact scaled phase handles all
`p>2` without treating its growing correction as a bounded amplitude.

The result excludes only the positive one-sided family `exp(-1/s^p)`.
It does not cover signed or oscillatory boundary profiles, arbitrary
analytic-functional carriers, or show that any element of `T_theta` fails
translate synthesis. The uniform contour deformation and higher-mode
constants are manual and need independent review. No RH assumption,
numerical calculation, Lean proof or novelty claim is used.
