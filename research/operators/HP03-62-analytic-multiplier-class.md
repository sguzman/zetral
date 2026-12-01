# HP-03.62.45 — A coefficient class of analytic-translation multipliers

Date: 2026-12-01. Status: sufficient class proved; its necessity and relation
to the full Xi-divisor quotient class are open.

## Question

Can the single quotient example in HP-03.62.44 be extended to a general
class of entire multipliers whose products with `L_w` are transforms of
elements in the closed span of translates of `w` in one weighted step?

## Result

Fix `delta>0` and `a>0` such that `F(z)=w(.-z)` is holomorphic with values in
`T_a` on a neighborhood of `|z|<=delta`. Let

    G(lambda)=sum_(m>=0) b_m lambda^m

be entire and suppose

    sum_(m>=0) |b_m| m! delta^(-m) < infinity.                 (1)

Then

    phi_G = sum_(m>=0) (-1)^m b_m w^(m)

converges in `T_a`, belongs to the `T_a`-closure of finite linear
combinations of real translates of `w`, and satisfies

    L_(phi_G)(lambda)=G(lambda)L_w(lambda).

Every entire function of exponential type strictly less than `delta`
satisfies (1), so in particular every entire function of order strictly
less than one does. Conversely, (1) forces exponential type at most
`delta`. The exact boundary case depends on the coefficient sum. This is a
broad sufficient multiplier class; it does not characterize the translate
closure or all quotients compatible with the Xi zero divisor.

## Proof

For each seminorm `p_(a,k)`, Frechet-valued Cauchy estimates give a constant
`C_k` with

    p_(a,k)(w^(m)) <= C_k m! delta^(-m).

Condition (1) therefore gives absolute convergence of the defining series
in every seminorm. Completeness of `T_a` gives its limit. As in
HP-03.62.44, each `w^(m)` is a limit in `T_a` of finite differences of the
real translation curve, so every partial sum is in the closed translate
span, as is the limit.

The Laplace functional at each fixed complex `lambda` is continuous on
`T_a`. Integration by parts yields
`L_(w^(m))(lambda)=(-lambda)^m L_w(lambda)`. Applying this functional to
the convergent series gives the stated factorization.

If (1) holds, put `c_m=|b_m|m!delta^(-m)`. Then

    |G(lambda)| <= sum_m c_m (delta |lambda|)^m/m!
                <= (sum_m c_m) exp(delta |lambda|),

so `G` has exponential type at most `delta`.

Conversely, suppose the exponential type
`sigma_G=limsup_(r->infinity) log M_G(r)/r` is strictly below `delta`.
Choose `sigma_G<tau<delta`. For some constant `C`,
`M_G(r)<=C exp(tau*r)` for every `r>=0`. Cauchy's coefficient estimate
at `r=m/tau` and Stirling's upper bound imply

    |b_m| m! delta^(-m)
      <= C' sqrt(m) (tau/delta)^m.

The right side is summable, proving (1). Entire functions of order below
one have exponential type zero, so the former corollary follows. At the
boundary `sigma_G=delta`, (1) can hold or fail depending on the coefficients.

## Limits and falsification targets

- Condition (1) is sufficient and may not be necessary; it comes from a
  seminorm-by-seminorm Cauchy majorant and ignores possible cancellation.
  More directly, for any fixed admissible `delta`, choose real `R` with
  `|R|>=delta`. The multiplier `G(lambda)=exp(R lambda)` has coefficients
  `b_m=R^m/m!`, for which the summands in (1) are
  `( |R|/delta )^m` and the series diverges. Yet `G L_w` is the transform of
  the single translate `w(.-R)`. Thus (1) is not a necessary criterion for
  translate-closure membership.
- The exponential-type-below-`delta` corollary is not itself a
  compact-support exclusion: some multipliers in the class are transforms
  of compactly supported distributions, while HP-03.62.44 and HP-03.62.46
  supply members that are not.
- Every resulting `phi_G` inherits the zeros of `L_w`, but the argument says
  nothing about arbitrary `phi` with that zero divisor.
- No RH proof, positive metric, self-adjoint operator, spectral
  correspondence or novelty claim follows.

## Next question

Compare the coefficient class with weighted estimates for the quotient
`L_phi/L_w`. In particular, test whether quotient growth and zero
multiplicity alone imply any coefficient condition of this form, or
construct a transform-compatible counterexample outside it.
