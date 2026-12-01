# HP-03.62.64 — Boundary-carried quotient test and literature scope

Date: 2026-12-01. Status: exact saturated quotient model constructed on the
Fourier line; membership in any weighted transform step and synthesis remain
open. Literature checked; no direct spectral-synthesis transfer applies.

## Question

Can the endpoint case left by HP-03.62.63 occur for an actual zero-jet
element of a step `T_a`? A positive answer requires control of the original
inverse-Fourier weighted seminorms, not just Schwartz decay on the Fourier
line. If such an endpoint element exists, is it still in the real-translate
closure?

## A saturated model with the Fourier-line condition

Choose nonzero `rho in C_c^infinity(R)` and set

    G(lambda) = integral_R rho(u) exp(lambda*u) du,
    Q_+(lambda) = exp(-i*pi*lambda/4) G(lambda),
    F_+(lambda) = L_w(lambda) Q_+(lambda).

`F_+` is entire and vanishes on the Xi divisor with its full multiplicities,
because it contains `L_w`. Along `lambda=i*tau`, `G(i*tau)` is a Schwartz
Fourier transform. The completed-zeta gamma factor gives exponential decay
`exp(-pi*|tau|/4)` times polynomial growth on the critical line, also after
any fixed number of derivatives. The factor `exp(-i*pi*(i*tau)/4)` is
`exp(pi*tau/4)`: it cancels this decay for `tau>0` and improves it for
`tau<0`. Consequently `tau -> F_+(i*tau)` is Schwartz.

The Fourier-Borel indicator of `G` in either imaginary direction is zero:
its compact carrier is on the real axis. Therefore

    h_+(Q_+) = pi/4,       h_-(Q_+) = -pi/4.

There is a useful exact approximation interpretation. For `0<=b<pi/4`,
the compactly supported measure on `supp(rho)-i*b` lies inside the theta
holomorphy strip. HP-03.62.46 therefore puts

    phi_b(x) = integral_R rho(u) w(x-u+i*b) du

in the `T_theta`-closure of real translates, with Fourier restriction
`L_w(i*tau) exp(b*tau) G(i*tau)`. As `b` increases to `pi/4`, these
restrictions converge to `F_+(i*tau)` in the Schwartz topology. Indeed,
gamma-Stirling and polynomial bounds for zeta derivatives give a common
polynomial majorant after the exponential cancellation for `tau>=0`; for
`tau<0` there is additional exponential decay. Multiplication by the
Schwartz functions `G` and its derivatives then gives dominated convergence
for every Schwartz seminorm. Fourier inversion consequently gives
`phi_b -> phi_+` in `S(R)`, where `phi_+` is the inverse Fourier transform
of `F_+(i*tau)`.

This proves endpoint approximation only in `S(R)`. It does not show
`phi_+ in T_theta`, nor convergence in any weighted seminorm `q_(a,k)`;
the topology obstruction in HP-03.62.60 is precisely why that stronger
conclusion cannot be inferred from this limit.

This is a concrete endpoint stress test for the criterion, not yet an
element of `L(T_a)`. The exact condition from HP-03.62.62 still requires, for
some `0<a<pi` and every `k`,

    sup_x exp(a*exp(2*|x|))
      |(1/(2*pi)) integral_R (-i*tau)^k F_+(i*tau) exp(-i*tau*x) d tau|
      < infinity.

Schwartz decay of `F_+(i*tau)` alone does not imply this. If these seminorms
are finite, inverse Fourier reconstruction gives an actual `phi in T_a`
with `L_phi=F_+`; then the zero-jet and saturated-indicator conditions are
both genuine. Whether that `phi` is synthesized must still be decided. If
the seminorms fail for every `a`, this model is rejected as an endpoint
counterexample, while remaining a useful explicit falsification target.

## Prior-art scope audit

O. V. Odinokov's 2000 paper proves spectral synthesis for shift-invariant
subspaces of `P_Omega`, where `P_Omega` consists of Laplace transforms of
distributions compactly supported in a convex real domain. Its defining
growth is polynomial times `exp(H_K(Re(lambda)))`. A general `T_a` transform
has the necessary upper bound `log M(r)=O(r log r)` from HP-03.62.61,
rather than the exponential-type estimate defining `P_Omega`; inclusion of
the full `T_a` transform image in `P_Omega` has not been established. The
quotient `Q_+` instead has a complex carrier touching the strip boundary.
Thus the theorem's space and real-carrier hypotheses do not establish
synthesis here. This is a scope distinction, not a claim that no extension
is possible. Source: O. V. Odinokov, “Spectral synthesis in
certain spaces of entire functions of exponential type and its
applications,” *Izvestiya: Mathematics* 64 (2000),
[MathNet full text](https://www.mathnet.ru/links/1e74559b7c2d4e3d1f49e6c3cfdc655c/im297_eng.pdf).

A 2025 preprint by A. V. Semenov proves failure of hereditary completeness
for some exponential systems in weighted `L^2(-pi,pi)` spaces with
polynomial endpoint behavior. This is a distinct Hilbert-space phenomenon;
it supplies neither a synthesis theorem nor an obstruction for the
double-exponential `T_theta` topology. It is recorded as adjacent literature,
not evidence about the present quotient problem: [arXiv:2503.18131](https://arxiv.org/abs/2503.18131).

## Next bounded investigation

Evaluate the exact inverse-Fourier seminorms of `F_+`, analytically if
possible. First derive a usable representation or asymptotic for the inverse
transform that exposes its two tails; then either prove one `T_a` bound or
prove failure for every `a`. Attempt to falsify any proposed tail asymptotic
against the exact Mellin/gamma/zeta factors and the support of `rho`. If an
actual `T_a` element is obtained, compare it with the inward shifts
`exp(-i*b*lambda)G(lambda)L_w(lambda)`, `b<pi/4`, in the exact `T_theta`
topology; Fourier-line convergence alone is insufficient.

Acceptance requires exact control of every seminorm for one fixed step, or a
rigorous obstruction for all steps, with the inverse Fourier convention and
all constants/tails stated. Do not call the model a counterexample until
membership in `T_theta` and failure of synthesis are both proved. No RH
assumption, numerical zero data, Lean proof, independent human review or
novelty claim is used here.
