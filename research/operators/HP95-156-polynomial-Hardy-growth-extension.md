# HP-95.156 — Polynomial-Hardy extension of the Sonine growth bound

Date: 2026-12-03. Status: conditional analytic extension of Burnol's growth
argument, with all HP-95 hypotheses identified. This is not a zero-divisor
comparison with zeta and gives no RH conclusion.

## Question

Although HP-95.155 proves that

    g_a=(E^2-1/4)(y_0+E y_1)

is not an `L2` function, can its completed Mellin transform
`Q(s)=s(s-1)H_0(s)` still satisfy Burnol's completely regular growth and
principal zero-density conclusion by a direct extension of his proof?

## Hardy factorization from the extended Sonine vectors

Write the uncompleted right Mellin transform as

    R_j(s)=integral_0^infinity y_j(t)t^(-s)dt,
    G(s)=pi^(-s/2)Gamma(s/2),    A=1/a.

The Riesz vectors `y_0,y_1` lie in Burnol's extended Sonine space `L_a`.
Burnol's Theorem 4.8 proof gives, on `Re(s)>1/2`,

    F_j(s)=A^(-s) (s-1)/s R_j(s) in H2(C_+).                 (1)

This is the Hardy-space statement used in his Theorem 7.7 proof; it is
stated there for `L_a` vectors, not only `K_a` vectors. The formula for
`H_0` gives

    Q(s)=G(s) Phi(s),
    Phi(s)=s(s-1)[R_0(s)+(s-1/2)R_1(s)].                     (2)

Substitute (1):

    A^(-s) Phi(s)
      =s^2[F_0(s)+(s-1/2)F_1(s)]
      =s^2(s+1) Psi(s),

where

    Psi(s)=F_0(s)/(s+1)+((s-1/2)/(s+1))F_1(s) in H2(C_+).   (3)

Both multipliers in the last line are bounded analytic on `Re(s)>1/2`.
Thus the sole departure from Burnol's factorization is the explicit
polynomial `s²(s+1)`. It is nonzero as a function; `Psi` is not identically
zero because `Q(1/2)=-||y_0||²/4`.

## Growth consequence

Burnol's Theorem 7.7 proof obtains the refined-order indicator from the
completed Gamma factor and the Hardy factorization in complementary
half-planes. Equation (3) adds only a finite polynomial. On every ray,
`log|s²(s+1)|=O(log|s|)`, while the scale factor `A^s` contributes only
`O(|s|)`; both are negligible after division by `r log r`. The cosine-even
distribution has the completed functional equation `Q(s)=Q(1-s)`, giving
the reflected Hardy factorization on the left. The apparent pole at `s=1`
in the individual `R_j` is canceled by the factor `s-1` in (2); the
identities extend across that point analytically. The final polynomial's
zeros lie outside `Re(s)>1/2` and contribute only finitely many zeros.

The other growth input in Burnol's proof is the vertical-strip `L`-property.
Theorem 4.8 gives it for each `R_j`; multiplication by the degree-three
polynomial in (2) leaves a polynomial bound on every fixed strip. That is
the bound needed for the same Phragmén–Lindelöf step. The right-half-plane
Hardy factor used for the CRG step is `Psi` in (3), not the non-`L2`
distribution itself. Thus the adaptation checks both distinct inputs in
the proof: strip growth and Hardy factorization.

Therefore the proof of Burnol 7.7 extends to this polynomial-Hardy class:
`Q` is of completely regular growth for refined order `r log r`, with
indicator `|cos(theta)|/2`. In particular, for every fixed angular sector
containing either open half of the critical line as in that theorem, its
zero count has principal asymptotic

    N_Q(T; sector) ~ T/(2 pi) log(T).

This is the same leading density as a nonzero `L2` Sonine transform. The
argument uses Burnol's CRG theorem for Hardy factors; polynomial factors
add at most finitely many zeros and do not alter the indicator or principal
zero density. It is an adaptation of the cited proof, not a claim that
Theorems 7.7–7.9 as printed apply to a non-`L2` distribution.

## Effect on the `H_0` divisor test

The result closes the specific growth-class question raised by HP-95.155.
It does not decide whether `H_0` contains the complete nontrivial zero
divisor of zeta: both the target and `Q` have compatible principal
`T log T` density, so a finite-exponential-type `O(T)` contradiction still
does not follow. Proposition 7.9 is not invoked. In particular, no
operator/evaluator correspondence is established.

## Assumptions and verification

- `y_0,y_1 in L_a`, the exact Hardy factorization (1), and the center-jet
  identity for `H_0` are HP-95.136/.139/.144 and Burnol Theorem 4.8.
- The cosine-even symmetry and entireness of `Q` are HP-95.154.
- The gamma indicator and CRG step are Burnol Theorem 7.7's proof; the
  extension here is the explicit algebraic reduction (3), then the same
  Hardy-factor argument. No theorem is cited as applying to `g_a` itself.
- Manual derivation; not Lean-checked or independently human-reviewed.
  No numerical zero data, RH proof, divisor equality, or novelty claim.

Primary source: Burnol, “Two complete and minimal systems associated with
the zeros of the Riemann zeta function,” Theorem 4.8 and Theorem 7.7,
[journal PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
