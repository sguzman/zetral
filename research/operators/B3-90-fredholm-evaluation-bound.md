# B3-90 — Baseline resolvent bound for Suzuki deficiency transforms

Date: 2026-11-28. Campaign XCVII, PWPB-03.102. Baseline estimate for the
anchored characteristic functions; not a convergence or obstruction
theorem.

## Domain identity and spectral gap

Fix aperture `a` and `lambda<lambda_a`, put `T_a=A_a-lambda`, and define
the positive gap `delta_a=lambda_a-lambda`. The spectral theorem gives
`T_a>=delta_a I` and `||T_a^{-1}||_{L2->L2}<=delta_a^{-1}`. By the
independent Riesz-vector audit in B3-91, the actual deficiency vectors lie
in `D(T_a)` and satisfy:

    T_a v_+ = C_+ e^x,      T_a v_- = C_- e^{-x}.

Suzuki does not prove that arbitrary L2 solutions of the first-kind
equation lie in the operator domain. B3-91 establishes the domain identity
for the actual Riesz deficiency vectors directly from the associated-form
definition and the stated test-function core. This estimate applies only to
those actual vectors.

## Unit form-norm normalization and Fourier bound

Let `f_+(x)=e^x`, `f_-(x)=e^{-x}`, and `u_±=T_a^{-1}f_±`. Set

    q_± = <f_±,T_a^{-1}f_±>_{L2} > 0.

Then `||u_±||_{T_a}^2=q_±`. Choosing the deficiency basis vectors to have
unit `T_a` norm gives `v_±=e^{i alpha_±}u_±/sqrt(q_±)` for phases
`alpha_±`. The gap inequality yields

    ||v_±||_{L2} <= delta_a^{-1/2}.

For `z=x+iy`, Cauchy–Schwarz gives the exact point-evaluation estimate

    |hat(v_±)(z)| <= delta_a^{-1/2}
                        (sinh(2a|y|)/|y|)^(1/2),

with the continuous value `sqrt(2a/delta_a)` at `y=0`. On any compact
`K` with `|Im z|<=Y`, Suzuki's formula

    W(a,theta;z)=(z-i)hat(v_+)(z)+e^{i theta}(z+i)hat(v_-)(z)

therefore gives

    sup_K |W(a,theta;z)| <= C_K delta_a^(-1/2) sqrt(a) exp(aY).

The bound is uniform in `theta` and in the phase choices after unit-norm
normalization. For fixed positive `Y` it grows exponentially in the
aperture, even if `delta_a` stays bounded below. Thus this elementary
resolvent argument does not give a normal-family bound on the upper
half-plane compacts needed for Suzuki's limit. It also does not prove that
`W` actually grows at this rate; cancellations can make the true value much
smaller.

For the anchored ratio `W(z)/W(z_*)`, the estimate supplies no upper bound
unless one also has a lower bound on `|W(z_*)|`. The fact that `W(z_*)` is
nonzero (all its zeros are real) is not such a quantitative lower bound.
This identifies two concrete missing estimates: aperture-uniform control of
the normalized deficiency transforms and a lower bound at the anchor, or a
direct projective estimate avoiding that denominator.

## Disposition

The result is a baseline, not a negative theorem about the anchored limit.
No numerical computation or Lean proof was used. The spectral-gap estimate
and point-evaluation inequality are elementary; the operator and form-core
results needed in B3-91 are imported from Suzuki.

Primary source: [Suzuki, *Weil's quadratic form via the screw function*,
arXiv:2606.09096v4, Sections 6.2 and 8.4](https://arxiv.org/html/2606.09096).

Next seek a bound exploiting the exact inverse images `T_a^{-1}e^{±x}` or
the deficiency boundary form that cancels the generic `e^{aY}` growth.
