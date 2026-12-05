# HP-95.224 — Exact paired solvability supplies the source and parity gates

Date: 2026-12-05. Status: conditional transfer theorem at the common generic
scales; the exact paired preimage remains unresolved.

## Claim

Fix a generic scale from HP-95.223 and a nonzero endpoint pair
`(alpha,beta)`. If the HP-95.217 paired equation has an exact preimage
`u in H0^1(0,infinity)` for its target, then Campaign XCV has a pure-Green
domain witness in at least one cosine-parity sector. Thus, at such a scale,
the remaining existence bottleneck is the exact paired range membership;
the source moments and parity can be supplied after that solution.

## Build a source with arbitrary endpoints and zero moments

In the source coordinate `x in I=(-L,L)`, choose a smooth function `h_b`
on the closed interval with the prescribed nonzero endpoint values. The two
moment functionals are

    M_-(h)=integral_I h(x) exp(-x/2) dx,
    M_+(h)=integral_I h(x) exp(x/2) dx.

Choose two nonnegative smooth interior bumps `eta_0,eta_1` concentrated
near distinct points `x_0,x_1`. Their moment vectors are linearly
independent: as the bumps narrow, the ratios `M_+(eta_j)/M_-(eta_j)` tend
to `exp(x_j)`, which differ. Solve the two-by-two linear system for
`lambda_0,lambda_1` and set

    h=h_b+lambda_0 eta_0+lambda_1 eta_1.

Then `h` keeps the prescribed endpoints and has `M_-(h)=M_+(h)=0`. It is
not in `H0^1(I)` because at least one endpoint is nonzero. Integration by
parts gives `Fh(tau)=O(1/|tau|)`; HP-95.212's sharper endpoint expansion
and the critical-line convexity bound `|Z(tau)|=O(|tau|^(3/8))` imply
`Z Fh in L2(R)`. Hence `h in D_a`, and HP-95.88 identifies
`k0=T_a h` as an element of `K0=P_a intersect K_a`. By HP-95.174's exact
source-domain criterion, `k0` is not in `Dom(S0)`.

## Combine with an exact paired solution

Let `G=G0+Fourier(u)` be the channel supplied by the exact paired preimage.
HP-95.217 gives both Sonine support conditions and the interval annihilator
`q_c|_I=0` for the corresponding `c`. On the generic set of HP-95.223,
HP-95.174 identifies this with `c in C_a=K_a intersect P_a^perp`.

Let `g(y)=h(y-L)` be the translate of the smooth source to `(0,2L)`, as in
HP-95.212. It has the endpoint expansion

    Fg(tau)=(alpha-beta exp(-2iLtau))/(i tau)+O_h(tau^(-2)).

Therefore

    tau [Z Fh+C_c]
      = exp(iLtau) [Z(alpha-beta exp(-2iLtau))/i + tau G
                    + O_h(Z/tau)].

The first two terms sum to `L2` by HP-95.214's defining tail condition;
`Z/tau in L2` makes the remainder square-integrable. On bounded frequency
intervals all factors are locally square-integrable. Thus
`tau[Z Fh+C_c] in L2`, exactly the ambient generator-domain condition in
HP-95.174. In original coordinates, `k0+c` belongs to `Dom(A0)`.

Since `k0` is not in `Dom(S0)`, `c` cannot be in `Dom(A0)`: otherwise
subtracting `c` from `k0+c` would put `k0` in that domain. This produces
the required domain coupling, before choosing parity.

## Parity extraction

The cosine transform preserves `K0` and `C_a` and preserves the ambient
generator domain (with `A0 F_+=-F_+ A0`). Decompose

    k0+c = v_even+v_odd

using the two cosine-parity projections. Both components remain in the
generator domain, with their `K0` and `C_a` pieces in the same parity
sector. At least one parity component of `k0` is outside `Dom(S0)`, because
otherwise their sum `k0` would belong to that linear domain. In that sector
the matching `C_a` component is also outside `Dom(A0)` while their sum is in
`Dom(A0)`. HP-95.172's pure-Green criterion then gives a nonzero Green
class in that parity sector.

## Limits and falsification checks

- The two moment functionals are independent on interior bumps because
  their exponential weights have distinct ratios at distinct centers.
- The high-frequency error is `O(Z/tau)`, not `O(Z)`; the former is in
  `L2` by HP-95.209/.212. The endpoint term itself is canceled by the
  HP-95.214 tail equation.
- The common generic set in HP-95.223 is needed to infer `c in C_a` from
  the local annihilator condition. No claim is made at an exceptional scale.
- The implication starts with an exact paired preimage. HP-95.219/.221 give
  only approximate preimages and cannot be substituted here.
- This constructs no exact preimage, and therefore no actual Green witness,
  nonsymmetry result, self-adjoint operator, spectral correspondence, or RH
  implication. The transfer proof is manual, not Lean-checked or
  independently human-reviewed. No novelty claim is made.

**Next:** continue attacking exact range membership in HP-95.220, now using
the fact that any exact solution at a common generic scale would settle the
source-moment and parity gates automatically.
