# HP-95.100 — The kernel formula matches the saturated quotient type

Date: 2026-12-03. Status: exact kernel decomposition and asymptotic
compatibility audit. It yields no contradiction to the conditional rank-two
premise.

## Question

Does the exact type `log(1/a)` for `0 < a < 1` from HP-95.99 already
conflict with the explicit three-section de Branges kernel formula in
HP-95.98?

## Kernel decomposition

Use Burnol's structure function `E_a` and the kernel formula

    K_Ea(s,sigma) =
      ( E_a(s) E_a(sigma) - E_a(1-s) E_a(1-sigma) )
      / (s + sigma - 1).

For `D_S(s)=sum_(j=1)^3 c_j K_Ea(s,sigma_j)`, define

    R_+(s) = sum_j c_j E_a(sigma_j)/(s+sigma_j-1),
    R_-(s) = sum_j c_j E_a(1-sigma_j)/(s+sigma_j-1).

Then exactly

    D_S(s) = E_a(s) R_+(s) - E_a(1-s) R_-(s).

For a triple of nontrivial zeta zeros on the critical line, HP-95.99
guarantees the evaluation vectors are nonzero (Burnol 2004, Theorem 3.2,
also proves finite minimality for `a<1`). The Hermitian squared norm is
`K_Ea(conjugate(sigma_j),sigma_j)>0`; it is not the analytic diagonal
`K_Ea(sigma_j,sigma_j)`. If `E_a(sigma_j)=0`, the critical-line real
symmetry gives `E_a(1-sigma_j)=0` as well. The analytic kernel section
`K_Ea(1-sigma_j,.)` would then vanish identically, making the Hermitian
evaluation vector at `sigma_j` zero, a contradiction. Thus both
`E_a(sigma_j)` and `E_a(1-sigma_j)` are nonzero. The poles
`1-sigma_j` are distinct. Hence, for any nonzero coefficient vector, both
`R_+` and `R_-` are nonzero proper rational functions. Each has a Laurent
expansion at infinity `alpha s^(-m) + O(s^(-m-1))`, with `alpha != 0` and
`m` in `{1,2,3}`. Moment cancellation can raise `m`, but cannot make either
rational function identically zero.

## Asymptotic scale

Burnol's explicit formula is

    E_a(s) = Lambda(s) [a^(1/2-s)
      + sqrt(a)/2 integral_a^infinity r_a(t) t^(-s) dt],
    Lambda(s) = pi^(-s/2) Gamma(s/2),
    r_a = psi_+^a - psi_-^a.

The functions `psi_+^a` and `psi_-^a` are bounded on the real axis: each
is a cosine plus the Fourier transform of an `L2` function on a finite
interval. Thus for real `s >= 2`,

    |integral_a^infinity r_a(t)t^(-s)dt|
      <= ||r_a||_infinity a^(1-s)/(s-1),

and consequently

    E_a(s)/Lambda(s) = a^(1/2-s)(1+O_a(1/s)).

Since `2 xi(s)=s(s-1)Lambda(s)zeta(s)` and `P_S(s)` is monic of degree
three, the conditional quotient can be written exactly as

    D_S(s)/G_S(s) = P_S(s)/(s(s-1)Lambda(s)zeta(s))
      * [ E_a(s)R_+(s) - E_a(1-s)R_-(s) ].

The prefactor is asymptotic to `s`. The first term therefore carries the
expected `a^(1/2-s)` exponential scale, modified only by a nonzero
polynomial factor. The Hermite–Biehler inequality bounds
`|E_a(1-s)| < |E_a(s)|` on the real ray `s>1/2`, but it does not give the
decay rate or phase needed to show that the reflected term is negligible
after multiplication by `R_-/R_+`, which can itself grow polynomially.

## Disposition

At exponential-type level, the kernel formula has the same scale as the
exact type proved in HP-95.99. The rational prefactors carry no exponential
type; their finite moment cancellations only change powers of `s`. The
remaining reflected-term interaction is not bounded sharply enough here to
force a contradiction. In particular, the exact type cannot be used as a
surrogate for evaluating a rank-two minor.

This closes the type-only comparison as a negative result. The higher-value
next question is the original operator-domain defect in HP-95.20: compute a
cross-parity pair in the declared quotient domain with nonzero defect, or
prove the defect vanishes on a verified graph core. Keep the exact kernel
minor route available, but do not pursue more type bounds without a new
coefficient or phase estimate.

## Verification and sources

- Burnol, “Sur les « espaces de Sonine » associés par de Branges à la
  transformation de Fourier,” C. R. Acad. Sci. Paris 335 (2002), equations
  (1)–(2), Theorems 4 and 8, and Lemmas 2–3. [Primary source](https://www.numdam.org/item/CRMATH_2002__335_8_689_0.pdf).
- Burnol, “Two complete and minimal systems associated with the zeros of
  the Riemann zeta function,” J. Théor. Nombres Bordeaux 16 (2004),
  Theorem 3.2. [Primary source](https://numdam.org/articles/10.5802/jtnb.434/).
- The kernel decomposition is exact algebra from Burnol's equation (1).
- The nonvanishing of `E_a(sigma_j)` uses the Hermitian kernel orientation
  and nonzero evaluator vector, not the analytic diagonal. This was
  corrected in the 2026-12-05 downstream orientation audit.
- The `O(1/s)` estimate uses only boundedness of the displayed real-axis
  functions and an elementary integral bound. No asymptotic for
  `E_a(1-s)/E_a(s)` beyond the Hermite–Biehler bound is claimed.
- No numerical determinant, Lean proof, independent human review,
  novelty/priority claim, RH conclusion, or operator conclusion is supplied.
