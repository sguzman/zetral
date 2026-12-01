# HP-03.62.43 — Real-axis growth bound for zero-jet quotients

Date: 2026-12-01. Status: real-axis bound proved; insufficient by itself for
the compact-support division criterion.

## Question

If `phi` belongs to one weighted step `T_a` and `L_phi` vanishes on the full
Xi divisor, what growth does this force on the entire quotient
`G=L_phi/L_w` along the real Laplace axis? Does that already put `G` in the
compact-support Paley–Wiener–Schwartz class used in HP-03.62.42?

## Result

For `0<a<pi` and `phi in T_a`, its bilateral Laplace transform satisfies

    |L_phi(s)| <= p_(a,0)(phi) I_a(|s|),
    I_a(s)=integral_R exp(sx-a exp(2|x|)) dx.

The theta asymptotic gives

    log L_w(s) >= (s/2) log(s/(2 pi e)) - O(log s),  s -> +infinity,

where `L_w(s)>0` and `w` is even. Meanwhile

    log I_a(s) <= (s/2) log(s/(2 a e)) + O(log s).

Consequently, if `L_phi/L_w` is entire (in particular if the required
zero-jet conditions hold), then

    |G(s)| <= C (1+|s|)^A exp(R_a |s|),
    R_a = (1/2) log(pi/a),   s in R,

for constants `C,A` depending on `phi` and `a`. This is an explicit
exponential bound on the real Laplace axis.

It does **not** prove that `G` is the transform of a compactly supported
distribution. That requires the full-plane Paley–Wiener–Schwartz estimate,
in particular polynomial growth on the imaginary axis. The real-axis bound
alone cannot imply that condition.

## Derivation

For `s>=2`, split `I_a(s)` at zero. The positive half is exactly

    (1/2) a^(-s/2) Gamma(s/2,a),

and the negative half is at most `(1/2) E_1(a)`. The bound
`Gamma(s/2,a)<=Gamma(s/2)` and Stirling's formula give

    log I_a(s) <= (s/2) log(s/(2 a e)) + O(log s).

For the lower bound on `L_w`, use the explicit positive theta tail from
HP-03.62.23,

    w(x)=2 pi^2 exp(9x/2-pi exp(2x))(1+O(exp(-2x))).

Set `x_s=(1/2)log(s/(2 pi))` and integrate `w(x)exp(sx)` over
`[x_s-s^(-1/2),x_s+s^(-1/2)]`. On this interval,

    sx-pi exp(2x) >= (s/2)log(s/(2 pi e))-O(1),

while the prefactor and interval length cost only `O(log s)` in the
logarithm. This proves the stated lower bound. Evenness gives the same
comparison for negative `s`; the test-step integral `I_a` is also even.
Subtracting logarithms yields the quotient estimate.

## Falsification of the tempting inference

The real-axis bound alone is too weak for compact support. The entire
function

    Q(z)=cos(sqrt(z)) = sum_(n>=0) (-1)^n z^n/(2n)!

is bounded on the positive real axis and grows like `exp(sqrt(|s|))` on the
negative real axis, so it obeys an exponential bound of the displayed form
for every `R_a>0`. But on the imaginary axis,
`|Q(i tau)|` grows like `exp(sqrt(|tau|/2))`, faster than every polynomial.
It therefore fails the necessary imaginary-axis bound for the transform of
a compactly supported distribution. This example only falsifies the
inference from a real-axis bound to Paley–Wiener–Schwartz membership; it is
not asserted to occur as `L_phi/L_w` for a `phi in T_theta`.

## Next mathematical gate and limits

The quotient is entire by the zero-jet hypothesis, but cancellation at the
Xi zeros does not itself provide a uniform lower bound for `L_w` nearby.
The next step must either bound `G` on the imaginary axis using local
derivative control and Xi zero geometry, or construct an actual
`phi in T_theta` whose quotient violates compact-support growth. No RH,
spectral-synthesis, positivity or operator conclusion follows from this
one-axis estimate. Manual derivation; independent review and formalization
remain pending.

## Inputs

HP-03.62.23 for the explicit theta tail and HP-03.62.34 for the defining
weighted seminorms. The calculation uses the incomplete-gamma substitution
and Stirling's formula; no numerical data or zero list enters it.
