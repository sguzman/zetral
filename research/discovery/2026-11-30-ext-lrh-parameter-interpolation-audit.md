# EXT-LRH-01.2 — Parameter exponents and real-variable interpolation

Date: 2026-11-30. Status: bounded manual audit of the deduction from (M),
conditional on the stated parameter existence and the fixed-modulus PNT
remainder estimates. No source-level audit of Theorems A–C is claimed.

## Question

Given the main inequality (M), do the parameter choices and the passage from
integer `x` to real `y` in Theorem 10.3 yield the stated bound
`R(y) <= y^(-1/2+eta)` without an exponent, sign, or interpolation gap?

## Parameter calculation

Fix `eta>0` and put `epsilon=min(eta/7,1/200)`. Then
`0<epsilon<=1/200<1/100`, so the outline's stated range for (M) applies, and
`7 epsilon <= eta`. For large integer `x`, the outline gives

    log(x1) >= (1/2) x^(epsilon/6),
    log(b) <= x^epsilon+1 <= 2 x^epsilon,
    m >= sqrt(x).

For fixed `Q,d`, the stated PNT estimate gives, for any fixed `B>0`,
`|R(x1)|, |R1(x1)| <= (log x1)^(-B)` eventually. Taking `B>=24/epsilon`
gives

    (log x1)^(-B) <= 2^B x^(-epsilon B/6)
                    <= 2^B x^(-4),

and hence each remainder is at most `x^(-2)` for sufficiently large `x`;
the threshold may depend on `epsilon`, `B`, `Q`, and `d`. Substitution into
Lemma 10.1 yields

    R(x) <= 64 phi(Q) x^(-1/2+6 epsilon)
             + x^(-2) + 2 x^(epsilon-2)
          <= (64 phi(Q)+3) x^(-1/2+6 epsilon)

for sufficiently large `x`. The last inequality holds because
`epsilon<=1/200`, so both remainder exponents are at most
`-1/2+6 epsilon`.

## Interpolation to real `y`

Let `n0=floor(y)`, with `y>=2`. The smoothed sum is
`S_d(y)=sum_(n<=y) lambda_d(n)(1/n-1/y)`, where
`0<=lambda_d(n)<=2 Lambda(n)`. No new integer enters the sum between `n0`
and `y`; for each `n<=n0`,

    0 <= 1/n - 1/y - (1/n - 1/n0)
       = 1/n0 - 1/y
       <= 1/(n0 y).

Thus Chebyshev's bound `sum_(n<=n0) Lambda(n)<=6 n0` gives
`S_d(y)-S_d(n0)<=12/y`. Since `-log(y)/phi(Q)` is decreasing and the
constant term in `R` is unchanged,

    R(y) <= R(n0)+12/y.

Set `p=-1/2+6 epsilon`, so `-1/2<p<0`. Since `n0>=y/2`,
`n0^p <= 2 y^p`; also `1/y <= y^p` for `y>=1`. Therefore

    R(y) <= (128 phi(Q)+18) y^(-1/2+6 epsilon).

As `eta-6 epsilon >= epsilon>0`, the fixed coefficient is absorbed by
`y^(eta-6 epsilon)` for all sufficiently large `y`, proving the displayed
`y^(-1/2+eta)` bound, conditional on the inputs above.

## Attempts to falsify and scope

- The exponent `p` is negative in the chosen range; this sign is required for
  `n0^p <= 2 y^p`. The stated cap on `epsilon` supplies it.
- The interpolation uses the explicit bound `lambda_d(n)<=2 Lambda(n)` and
  the stated Chebyshev constant 6. It would not follow from an unsigned or
  larger-than-claimed coefficient without changing the constant 12.
- PNT remainders are for fixed modulus and fixed `d`; this step does not give
  uniformity as `d` varies. The theorem's quantifiers fix `d` before taking
  `y` large.
- This calculation assumes the outline's parameter-existence claims,
  Lemma 10.1 / (M), and its PNT estimates. It does not prove them. In
  particular, the outline states that Sections 11–14 describe but do not
  prove Theorems A–C; this audit supplies no validation of those deep inputs.
- No finite computation, Lean build, or novelty claim is involved. This is a
  manual algebraic/inequality audit; independent human review remains open.

## Source

Michael O. Rubinstein, *An outline of the shortened proof of the Riemann
Hypothesis*, v1.5.7 (29 Nov 2026), Lemmas 10.1–10.2 and Theorem 10.3,
especially equations (10.2)–(10.5):
<https://www.math.uwaterloo.ca/~mrubinst/alpoge_claude_grh/rh-outline.pdf>.
