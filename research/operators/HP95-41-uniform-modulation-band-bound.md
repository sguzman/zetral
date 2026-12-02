# HP-95.41 — Uniform modulation-band lower bound for Sobolev-controlled sources

Date: 2026-12-02. Status: rigorous analytical estimate; does not prove the
full weighted-source density gate.

## Question

Can HP-95.40's fixed-profile modulation average be made uniform over source
families with explicit Fourier-tail control? The answer is yes for families
whose Sobolev derivative norm is controlled at the modulation scale.

## Statement

Let `W(t)=|zeta(1/2+it)|^2`, and use
`phihat(u)=integral phi(x) exp(-iux) dx`. Fix an integer `m>=1`. There are
constants `C_m` and `X_m` such that, for `X>=X_m` and
`phi in C_c^infinity(I)`,

    (1/X) integral_X^(2X) Q_0(T;phi) dT
      >= (log X-C_m) [ ||phi||_2^2
                         -(2/X)^(2m) ||phi^(m)||_2^2 ],

where

    Q_0(T;phi)=(1/(2 pi)) integral_R W(tau)|phihat(tau-T)|^2 d tau.

The right side can be negative; the inequality is still valid and useful
when the bracket is positive. The first-moment form obeys

    (1/X) integral_X^(2X) Q_1(T;phi) dT
      >= (X^2/4)(log X-C_m) [ ||phi||_2^2
                               -(2/X)^(2m) ||phi^(m)||_2^2 ],

with `Q_1` defined by inserting `tau^2` into `Q_0`.

In particular, for any family `phi_X` satisfying
`||phi_X^(m)||_2 <= kappa X^m ||phi_X||_2`, where `2*kappa<1`,

    average Q_0 >= (log X-C_m)(1-(2*kappa)^(2m)) ||phi_X||_2^2,

and the analogous `Q_1` bound has the additional factor `X^2/4`.
The constants are uniform in the family and in the supported source; the
support interval is not used in the proof except to ensure the stated
Fourier/Sobolev class.

## Proof

Set

    A_X(u)=(1/X) integral_X^(2X) W(T+u) dT.

For `|u|<=X/2`, both endpoints `X+u` and `2X+u` lie in `[X/2,5X/2]`.
The classical global mean-square formula

    M(y)=integral_0^y W(t)dt
        = y(log(y/(2 pi))+2 gamma-1)+O(y^theta),  theta<1,

therefore gives uniformly in this band

    A_X(u)=log X+O(1).

The bounded term follows by writing `u=sX`, `s in [-1/2,1/2]`: the main
term after division by `X` is `log X` plus a continuous bounded function
of `s`; the error is `O(X^(theta-1))`. Hence
`A_X(u)>=log X-C_m` for sufficiently large `X` (the constant need not
depend on `m`, but is indexed this way to allow the same notation below).

Tonelli and the modulation identity give

    average_T Q_0(T;phi)
      =(1/(2 pi)) integral_R |phihat(u)|^2 A_X(u) du.

The integrand is nonnegative outside the central band, so discard that
region. By Plancherel and the Fourier derivative identity,

    (1/(2 pi)) integral_|u|>X/2 |phihat(u)|^2 du
      <= (2/X)^(2m) ||phi^(m)||_2^2.

This proves the `Q_0` estimate. For `Q_1`, on the retained region and
`T in [X,2X]`, `tau=T+u` satisfies `tau^2>=X^2/4`; the same nonnegative
integral argument proves the claimed bound.

## Falsification, scope, and limitations

- The estimate uses only the global mean-square asymptotic and exact
  Plancherel; there is no numerical calculation or finite zero verification.
- The displayed inequality was checked by retaining only a band where the
  mean square is uniformly positive, then bounding omitted Fourier mass by
  the `m`th Sobolev derivative. This also fixes the factor `(2/X)^(2m)`.
- For arbitrary supported sources, the derivative term can exceed the
  source norm. Thus this does not give a uniform lower bound on the full
  source space and does not prove density of `D_a^(1)` in `D_a`.
- The estimate averages over modulation `T`; it is not pointwise in `T`.
- It gives no boundary-coupling result for the split graph core and no
  essential-self-adjointness or RH conclusion.
- It is an elementary consequence of a classical theorem; no novelty claim
  is made.

## Verification and source

This is a manual proof audit of the changes of variables, uniform compact
parameter range, tail inequality, and positivity truncation. No Lean proof,
computer experiment, independent human review, or RH implication is claimed.
For the underlying mean-square formula and reference details, see the source
record in HP-95.40:
`research/operators/HP95-40-modulated-source-zeta-average.md`.

## Next investigation

Compare this scale-controlled family with the weighted source domain from
HP-95.32. The key remaining question is whether the actual weighted norm
`q_a` gives enough control of `||phi^(m)||/||phi||` to approximate every
admissible source by this class. Attempt a counterexample using sources with
Fourier mass concentrated outside `[-X/2,X/2]`; otherwise seek a global
frequency-band argument that retains the source transform. Even a proof for
this family is only an auxiliary estimate until the full density gate and
the separate HP-95.34 boundary-coupling condition are settled.
