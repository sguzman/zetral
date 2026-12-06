# HP-95.252 — Subconvexity sharpens the first-channel regularity frontier

Date: 2026-12-06. Status: literature-based mapping estimate and
scale-a.e. regularity comparison; no exact range or spectral result.

## Question

Can an unconditional pointwise bound for the critical-line zeta function
strengthen the Sobolev regularity that every first-channel correction
`T_L u` must satisfy, and does the finite-energy source baseline reach that
stronger gate?

## Correction-map estimate

Use the Fourier convention and map `T_L` of HP-95.216/.251:

    T_L u = 1_(0,2L) F^(-1)[conjugate(Z) F(u)],
    u in H0^1(0,infinity).

Bourgain proved that, for every `epsilon>0`,

    |Z(tau)| <= C_epsilon (1+|tau|)^(13/84+epsilon).

The cited 2025 survey still identifies `13/84` as the best known
asymptotic critical-line exponent. For `sigma < 71/84`, choose `epsilon`
so that `sigma+13/84+epsilon < 1`. The zero extension of `u` belongs to
`H^1(R)`, and hence

    integral (1+tau^2)^sigma |Z(tau) F(u)(tau)|^2 d tau
      <= C_epsilon integral (1+tau^2)^(sigma+13/84+epsilon)
                              |F(u)(tau)|^2 d tau
      <= C ||u||_(H1)^2.

Thus the full-line multiplier is bounded from `H0^1` to `H^sigma(R)` for
every `sigma<71/84`; restriction gives the same bounded mapping into
`H^sigma(0,2L)`. The endpoint `sigma=71/84` is not obtained: the available
bound includes an arbitrary positive `epsilon`.

This improves HP-95.251's convexity-derived `H^(5/8)` output regularity.
The proof is a direct application of Bourgain's theorem, not a new zeta
estimate.

## Comparison with the finite-energy baseline

HP-95.247/.251 gives, for a derivative measure of finite Fourier
`s`-energy, baseline regularity `H^sigma` for almost every scale whenever

    sigma < (1+s)/2.

The baseline clears the full correction-map regularity family
`sigma<71/84` whenever `(1+s)/2 >= 71/84`, equivalently
`s >= 29/42`. Equality suffices because both statements are strict below
their thresholds. Below this crossover the bounds leave a regularity gap;
that gap is not a proof that the baseline fails to lie in the correction
range. In particular, the middle-third Cantor energy range
`s < log(2)/log(3) < 29/42` does not reach this stronger sufficient
comparison using the present scale-average estimate. Actual range
membership remains undecided in either case.

## Scope, assumptions, and falsification checks

- The pointwise zeta input is unconditional and applies at both frequency
  signs by conjugation symmetry.
- The Sobolev claim is for each fixed `sigma<71/84`; no endpoint claim is
  made. Restriction to the finite interval is continuous.
- The baseline threshold is inherited from the scale-averaged fourth-moment
  argument in HP-95.247/.251. It has not been silently replaced by a
  pointwise estimate.
- We tested that possible replacement as a falsification check. In the
  scale-averaged leading baseline norm, Bourgain's pointwise estimate bounds
  `M(tau)^2=|Z(tau)|^4` by `tau^(13/21+epsilon)`. The remaining integrand is
  then bounded by `tau^(2*sigma-s-29/21+epsilon)`, which is integrable only
  for `sigma<(s+8/21)/2` (with slack for `epsilon`). This is weaker than the
  fourth-moment threshold `(1+s)/2`. Likewise, in the HP-95.250 tail pair,
  the pointwise estimate gives squared tail exponents `s+29/42` for `q0`
  and `s+8/21` for `q1`, both weaker than the moment-based `1+s` exponent
  (up to logarithms). Thus this pointwise input improves the correction-map
  gate but does not improve the existing finite-energy baseline or paired
  cost envelope.
- Passing this Sobolev comparison does not imply `r0_L in Ran(T_L)`,
  bounded approximate correction cost, second Hardy/Sonine compatibility,
  the HP-95.242 graph-domain property, a self-adjoint spectral
  correspondence, or RH.
- An attempted counterexample check is the HP-95.247 difference of Cantor
  measures: its available energy exponents stay below `29/42`, so the new
  comparison does not settle that example. This is limitation of the bound,
  not evidence of nonmembership.

## Literature and verification status

Primary result: J. Bourgain, “Decoupling, exponential sums and the Riemann
zeta function,” *J. Amer. Math. Soc.* 30 (2017), 205–224,
[arXiv:1408.5794](https://arxiv.org/abs/1408.5794), Theorem 5. A 2025
survey records this as the best known asymptotic critical-line exponent:
[“A survey of moment bounds for ζ(s): From Heath-Brown's work to the
present”](https://londmathsoc.onlinelibrary.wiley.com/doi/10.1112/jlms.70376).
These sources support the cited input; the operator application above is
derived here.

Manual Fourier/Sobolev argument. No Lean proof or independent human review;
no novelty claim. No computation is involved.

## Next question

Seek a range criterion or target-specific cost estimate for the finite-energy
atomless source that uses the exact paired map, rather than a stronger
Sobolev gate alone. HP-95.242 remains the acceptance question.
