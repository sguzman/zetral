# HP-03.62.128 — A log-derivative criterion for weighted-model noninvariance

Date: 2026-12-01. Status: conditional analytic criterion, with an
unconditional nonvanishing range for its Fourier factor.

## Question

Can the failure in HP-03.62.125/.127 be stated for a broader class of
positive weights without choosing a power of the theta function?

## Criterion

Let `h>0` be smooth, put `q_h=h'/h`, and define the conjugated derivative

    B_h=d/dx-q_h(x).

Let `S=closure span{w(.-t):t in R}` in `E=T_theta`, and let `a` be any real
Xi zero. Assume for some `rho>0` and `c!=0`:

1. for every fixed `y`,
   `exp(-rho*t) q_h(t+y) -> c exp(rho*y)` as `t -> +infinity`;
2. there is a majorant `M(y)` such that
   `exp(-rho*t)|q_h(t+y)| <= M(y)` for all `t>=0`, with
   `M(y)w(y)` integrable.

Then `B_h` does not preserve `S` whenever `Xi(a+i*rho) != 0`.

Indeed, the continuous Fourier evaluation
`ell_a(phi)=integral phi(x)e^(-iax)dx` annihilates `S`. For
`w_t(x)=w(x-t)`, integration by parts and the root identity give

    ell_a(B_h w_t)=-exp(-iat)J_a(t),
    J_a(t)=integral q_h(t+y)w(y)e^(-iay)dy.

The two assumptions and dominated convergence imply

    exp(-rho*t)J_a(t) -> c integral exp(rho*y)w(y)e^(-iay)dy
                     = c Xi(a+i*rho).

If this limit is nonzero, `ell_a(B_h w_t)` is nonzero for all sufficiently
large `t`; hence `B_h w_t` lies outside `S` although `w_t` lies in `S`.

## Automatic majorant under a common growth bound

The majorant condition follows if `|q_h(x)|<=C exp(rho*|x|)` globally:
splitting into `t+y>=0` and `t+y<0` gives

    exp(-rho*t)|q_h(t+y)| <= C(exp(rho*y)+exp(-rho*y)).

The right side times `w(y)` is integrable because the theta kernel has
double-exponential tails. Thus the criterion applies to every positive
weight with this log-derivative growth and the stated asymptotic coefficient.

For `rho>1/2`, the needed nonvanishing is unconditional. The point
`z=a+i*rho` corresponds to `s=1/2-rho+ia`; the functional equation sends it
to `1-s=1/2+rho-ia`, in the Euler-product half-plane `Re(s)>1`. The
completed zeta factors are nonzero there. In particular `rho=2` covers
`h=w^p`, `p>0`, with `c=-2*pi*p`, and recovers HP-03.62.127.

## Consequence for weighted-entire models

Whenever `h e^(lambda x)` defines an injective entire transform from the
strong dual of `E` (for example, a positive double-exponentially decaying
`h` with the Fourier-inversion density property), multiplication by
`lambda` is dual to `B_h`. Under the criterion, the theta-translate closure
is not invariant under that action, so a differentiation-invariant
synthesis theorem cannot be applied to this exact subspace through this
model. The conclusion is only about the operator induced by the chosen
weight; it does not rule out other operator correspondences or synthesis by
other methods.

The criterion is a direct dominated-convergence argument. It assumes the
local real-zero input and a log-derivative asymptotic; it uses no RH theorem
or numerical extrapolation. Independent review and formalization remain
open. No novelty claim is made.

Inputs: HP-03.49 for the certified real zero; HP-03.62.34 for `E`; and
HP-03.62.125/.127 for the weighted-transform interpretation.
