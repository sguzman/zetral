# HP-95.233 — Correct critical-line evaluator scale and fixed-witness moment test

Date: 2026-12-05. Status: the evaluator norm bound is rederived with the
correct Hermitian kernel diagonal. Its scale-invariant fixed-witness
consequence remains too large to give a frame bound.

## Question

Can HP-95.193's critical-line evaluator estimate be repaired after replacing
the analytic diagonal `K_Ea(rho,rho)` by the Hermitian diagonal
`K_Ea(conjugate(rho),rho)`? Does that repair change the HP-95.194
negative-moment conclusion?

## Correct Hermitian diagonal

Burnol's Sonine de Branges space is over the boundary line
`Re(s)=1/2`, with reflection `w#=1-conjugate(w)`. Its analytic kernel is

    K_E(z1,z2) =
      [E(z1)E(z2)-E(1-z1)E(1-z2)]/(z1+z2-1),

and as a function of `z2` represents evaluation at `conjugate(z1)`.
For `rho=1/2+i gamma`, the evaluator norm is therefore

    d_rho^2 = K_E(conjugate(rho),rho).

Here `conjugate(rho)=1-rho`, so both numerator and denominator vanish in
the displayed quotient. Differentiate in `z1` at `z1=conjugate(rho)`:

    d_rho^2 = E'(conjugate(rho))E(rho)
              + E'(rho)E(conjugate(rho))
            = 2 Re(E'(rho) conjugate(E(rho))).              (1)

The last equality uses Burnol's real symmetry
`E(conjugate(w))=conjugate(E(w))`. This derivative limit, rather than the
unconjugated diagonal, is positive for every nonzero evaluator. Burnol's
minimality theorem ensures the zero evaluators here are nonzero.

## Differentiating the explicit structure function

Write Burnol's Theorem 8 as

    E_a(w)=kappa(w) R_a(w),
    kappa(w)=pi^(-w/2) Gamma(w/2),
    R_a(w)=a^(1/2-w)+(sqrt(a)/2) integral_a^infinity
                       delta_a(t)t^(-w)dt,
    delta_a(t)=psi_+^a(t)-psi_-^a(t).

At fixed `0<a<1`, the finite-interval Fredholm solution underlying
`delta_a` is continuously differentiable on `[0,a]`. Subtracting Burnol's
two exterior equations expresses `delta_a(t)` as the cosine transform of
that compact-interval function. One integration by parts gives
`delta_a(t)=O_a(t^(-1))` for `t>=max(a,1)`. Therefore

    integral_a^infinity |delta_a(t)| t^(-1/2)(1+|log t|)dt < infinity,

which justifies differentiating `R_a` at `Re(w)=1/2` by dominated
convergence. On `rho=1/2+i gamma`,

    |R_a(rho)| <= C_a,
    |R_a'(rho)| <= C_a(1+|log a|).

Stirling's formula and the digamma estimate give
`|kappa'(rho)| <= C |kappa(rho)| log(2+|gamma|)` and
`|kappa(rho)|^2 <= C |gamma|^(-1/2) exp(-pi|gamma|/2)` for
`|gamma|>=1`. Hence

    |E_a(rho)| <= C_a |kappa(rho)|,
    |E_a'(rho)| <= C_a |kappa(rho)| log(2+|gamma|).

Using (1),

    d_rho^2 <= C_a log(2+|gamma|) |gamma|^(-1/2)
                              exp(-pi|gamma|/2),
    d_rho   <= C_a log(2+|gamma|)^(1/2) |gamma|^(-1/4)
                              exp(-pi|gamma|/4).             (2)

The old exponent `|gamma|^(-3/4)` from HP-95.193 is not supported; it
came from the wrong diagonal. The corrected exponent is `-1/4` with a
square-root logarithmic loss.

## Propagation through the fixed witness

For a simple critical-line zero, retain HP-95.189's explicit biorthogonal
witness and its polynomial source-norm estimate
`||h_rho||_2 <= C(1+|gamma|)^M`. Its normalization is

    b_rho = h_rho /
       [kappa(rho) rho(rho-1) zeta'(rho) D],

where `D>0` is the fixed source moment. Since
`|rho(rho-1)|` is comparable to `|gamma|^2`, (2) gives

    ||z_rho|| ||b_rho||
      <= C |gamma|^(M-2) log(2+|gamma|)^(1/2)
                         / |zeta'(rho)|.                    (3)

Thus the Gamma exponential still cancels, but the polynomial power is
`M-2`, not the previous `M-5/2`.

Assume RH and restrict to Bui–Florea–Milinovich's separated family
`F_T`. Their Theorem 1.1 at moment parameter `k=1` gives, for every
`epsilon>0`,

    sum_(rho in F_T) |zeta'(rho)|^(-2) <= C_epsilon T^(3/2+epsilon).

Squaring (3), on a dyadic block `T<gamma<=2T`, yields

    sum_(rho in F_T) ||z_rho||^2 ||b_rho||^2
       <= C T^(2M-5/2+epsilon) log T.                        (4)

Even under the optimistic source estimate `M=2+eta`, this is
`O(T^(3/2+2 eta+epsilon) log T)`, which grows. The theorem applies only
under RH and on the separated subfamily; it does not cover close-pair zeros.
Therefore the correction does not produce a global normalized frame bound.

## Falsification, scope, and next gate

- The derivative limit in (1) follows directly by differentiating Burnol's
  quotient kernel in its first analytic parameter; the direction is fixed
  by the evaluator convention, not inferred from positivity.
- Differentiation of the structure integral uses the `O_a(1/t)` tail from
  the compact cosine representation. Burnol states absolute convergence of
  the undifferentiated integral for `Re(w)>0`; the logarithmically weighted
  convergence is checked here separately.
- Estimate (4) is conditional, uses only separated simple critical-line
  zeros, and remains non-summable even with the optimistic `M=2+eta` input.
  It rules out the sufficiency of this fixed witness estimate, not a frame
  bound from better witnesses and not any operator construction or RH claim.
- Recent-literature check (2026-12-05): Florea's 2026 survey covers integral
  moments of `zeta`, not negative discrete moments of `zeta'(rho)`, so it
  does not alter the applicable Bui–Florea–Milinovich theorem or its
  separated-family limitation. This is a targeted check, not an exhaustive
  literature review.
- No numerical result, Lean theorem, independent human review, or novelty
  claim is made.

Primary sources: Burnol, “On the ‘Sonine spaces’ associated by de Branges to
the Fourier transform,” §§1 and 5, especially Theorem 8
(https://arxiv.org/abs/math/0208121); Bui, Florea, and Milinovich,
“Negative discrete moments of the derivative of the Riemann zeta-function,”
Theorem 1.1 (https://doi.org/10.1112/blms.13092).

Recent survey checked: A. Florea, “A survey of moment bounds for `zeta(s)`:
from Heath-Brown's work to the present,” published 2026-01-06
(https://doi.org/10.1112/jlms.70376).
