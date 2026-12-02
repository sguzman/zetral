# HP-03.62.174 — Convolution by the theta kernel leaves the full weighted Gevrey class

Date: 2026-12-02.

## Question

Is the full global weighted Gevrey class `G_2` from .169 stable under
convolution by the theta kernel `w`?

## Result

No. The non-tempered test function

    f(x)=exp(exp(x))

belongs to `G_2` by .172, its pointwise convolution with `w` is well-defined,
but

    log((w*f)(x)) >= (1/(4*pi)) exp(2x) - O(x)
       as x -> +infinity.

Thus `w*f` is not in `G_s` for any `s`, since its zeroth derivative fails
the defining bound for every spatial coefficient `a<1/(4*pi)`. The usual
weighted-algebra plan cannot use all of `G_s` as an ambient convolution
module.

## Proof

Use the positive two-sided theta-kernel asymptotic (HP-03.62.23):

    w(u)=2*pi^2 exp(9u/2-pi exp(2u))(1+O(exp(-2u)))
       as u -> +infinity,

and evenness of `w`. For fixed `x`,

    (w*f)(x)=integral_R w(t) exp(exp(x-t)) dt

converges: as `t -> +infinity`, `f(x-t)->1` while `w(t)` is integrable;
as `t -> -infinity`, put `u=-t`, and the exponent
`exp(x+u)-pi exp(2u)+O(u)` tends to `-infinity`.

For `x` large, set

    u_x=x-log(2*pi).

The part of the convolution with `t=-u` and
`|u-u_x|<=exp(-x)` is positive. Uniformly on this interval, the theta
asymptotic gives the log of its integrand as

    S_x(u)=exp(x+u)-pi exp(2u)+(9/2)u+O(1).

Writing `u=u_x+v`, the first two terms are

    exp(2x)/(2*pi) * (exp(v)-exp(2v)/2).

At `v=0` this equals `exp(2x)/(4*pi)`, its first derivative vanishes, and
its second derivative is `-exp(2x)/(2*pi)`. For
`|v|<=exp(-x)`, Taylor's theorem bounds it below by
`exp(2x)/(4*pi)-O(1)`. The remaining term `(9/2)u` is `O(x)`.
Integrating over an interval of length `2 exp(-x)` only changes the log by
`-O(x)`, proving the claimed lower bound.

If `w*f` belonged to `G_s`, its zeroth-order estimate would imply, for every
`a>0`,

    |(w*f)(x)| <= C_a exp(a exp(2x)).

Choosing `a<1/(4*pi)` contradicts the lower bound.

## Scope

This is an ambient-class obstruction only. `f` is not a theta-null solution;
the actual mollifications in .168 are null by construction. The result
shows that the full class `G_s` cannot itself be used as a convolution module
for `w`, so any transfer theorem must use a smaller, null-compatible growth
class or a different topology. It does not show that the theta-null subspace
fails to be closed or that spectral synthesis fails there.

Manual saddle lower bound using the established positive theta asymptotic.
No Lean check, numerical experiment, independent human review, novelty
claim, RH result, or Hilbert–Pólya construction is asserted.
