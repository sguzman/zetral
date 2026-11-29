# B3-172 — Fixed-window localization of the gap hypothesis

Date: 2026-11-29. Status: two-parameter bound derived; it independently
recovers qualitative convergence but supplies no effective zero-independent
rate. B3-148 already proves the qualitative limit by density and
Hilbert--Schmidt convergence.

## Question

Can B3-170's localized interpolation argument avoid a lower-gap hypothesis
uniform over a growing zero band by using a fixed interpolation cutoff for a
fixed target window, then discarding all higher targets with the reciprocal-
square tail?

## Two-parameter estimate

Fix `0<U<T0`. Let `Lambda_(T0)` be zero frequency together with all distinct
signed ordinates `|gamma|<=T0`, and let `delta(T0)>0` be its minimum spacing.
This is positive because the set is finite and its nodes are distinct; no
numerical value is asserted. Choose `d_*>pi` and a fixed smooth window whose
scaled positive plateau has length `kappa` with `kappa*d_*>2*pi`. For every

  N >= N0(T0) := ceil(d_*/delta(T0)),

the scaled low-band gap obeys `N delta(T0)>=d_*`, so the Ingham and
weighted-conjugation constants in B3-170 can be chosen uniformly in N.
Only targets with `0<|gamma_l|<=U` are interpolated, but the right inverse
includes every node in `Lambda_(T0)`, including zero and the buffer band
`U<|gamma|<=T0`.

For `s>1`, B3-170's high-sample estimate gives, uniformly over these targets,

  ||S_(>T0) f_l||_H^2
    <= C_(T0,d_*,phi) log(N T0+3)
       (1+N(T0-|gamma_l|))^(1-2s)
    <= C_(U,T0,d_*,phi) log(N T0+3)
       (1+N(T0-U))^(1-2s).

The constants also include the local multiplicity-count constant and do not
depend on the number of ordinates in the fixed band. The B3-169 spline
transfer bound, now with fixed cutoff `T0`, is

  ||S(f_l-v_l)||_H^2 <= C_(T0,delta(T0),phi) N 2^(-N).

Indeed the fixed-band second-derivative norm is `O_(T0)(N^(-1/2))`, the
corrected linear-interpolation derivative error is `O_(T0)(2^(-N/2))`, and
B3-148 sampling continuity contributes the factor `O(N)`. Summing the
interpolated targets with weights `gamma_l^(-2)` uses
`sum_(distinct) gamma_l^(-2)<=sigma`. Targets above `U` have residual at
most one. Therefore

  E_N <= R_2(U)
       + C_1 sigma log(NT0+3)(1+N(T0-U))^(1-2s)
       + C_2 sigma^2 N 2^(-N),

for all `N>=N0(T0)`. Here `R_2(U)` is the multiplicity-counted reciprocal-
square tail above `U`, and `C_1,C_2` depend on the displayed fixed-window
parameters and `delta(T0)` but not on `N`.

For each fixed `U<T0`, the last two terms tend to zero. Hence
`limsup_(N->infinity) E_N <= R_2(U)`. Letting `U->infinity` and using
`R_2(U)->0` proves `E_N->0` by this alternate route. It uses no uniform
minimum gap on a growing band and no finite numerical verification for the
qualitative limit.

## Effective scope and comparison

The threshold `N0(T0)` and the constants depend on the positive finite gap
`delta(T0)`. Existence of this gap is qualitative; an explicit finite-N
bound requires a certified lower bound for it. Thus the argument does not
meet B3-168's effective-rate objective and does not improve the zero-free
arithmetic information. It does show precisely that the growing-band gap
assumption in B3-170 is unnecessary for qualitative convergence when one
first fixes a target window and uses the high-target tail.

B3-148 already establishes `E_N->0` from density of the sampled spline
spaces and the Hilbert--Schmidt property of `C`. The present proof is a
separate targetwise interpolation decomposition with an explicit
two-parameter remainder, not a stronger convergence theorem and not a
novelty claim. No numerical experiment, Lean proof or independent human
review was performed.
