# HP-95.130 — Mellin-side scale family and projection obstruction

Date: 2026-12-03. Status: exact fixed-line representation of `L_a` and a
negative result for a naive norm-analyticity route. It does not establish
discontinuity of the projection onto `L_a`, `Y_a`, or `P_a`.

## Burnol's fixed-line description

Use the right Mellin transform `F(s)=int_0^infty f(t)t^(s-1)dt` on the
critical line `s=1/2+i tau`, with its Plancherel normalization, and put
`A=1/a`. Burnol's Proposition 4.1 characterizes `widehat L_a` by

    H_A = (s/(s-1)) A^s H^2(C_+),
    widehat L_a = H_A intersect J H_A,
    (J F)(s)=chi(s)F(1-s).

Here `J` is the critical-line cosine involution in Mellin coordinates.
The factor `s/(s-1)` is unimodular on `Re(s)=1/2`, as is `chi(s)`, so the
conditions define closed subspaces of the same boundary `L2` space.
Burnol's Theorem 3.1 identifies `Y_a` as the closed span of the completed
Mellin zero-evaluator Riesz vectors and gives `P_a=Y_a^perp` for `a<1`.
Consequently, as ambient projections on the critical-line `L2` space,

    P_(Y_a) = P_(L_a) - P_(P_a).

This identity makes explicit that continuity of the target projection
requires control of both the moving intersection and the co-Poisson range.

## The constituent Hardy projections are not norm-continuous

On the critical line,

    A^s = A^(1/2) exp(i tau log A).

The positive scalar `A^(1/2)` does not change a subspace. Thus `H_A` is a
unitary modulation by `exp(i tau log A)` of the fixed Hardy boundary space
`H_1`. In the Fourier variable dual to `tau`, this translates the Hardy
half-line. If `P_A` denotes the orthogonal projection onto `H_A`, the
difference `P_A-P_B`, for `A != B`, is (up to sign and a common unitary)
the projection onto the interval between the translated half-lines.
Therefore

    ||P_A-P_B|| = 1,   A != B.

So the constituent Hardy-space projections are strongly continuous under
scale variation but not operator-norm continuous. This independently
confirms that ordinary norm-analytic perturbation theory cannot be applied
to `L_a` by treating its Hardy factors as a norm-continuous pair.

## Scope: no conclusion for the intersection projection

The identity `widehat L_a=H_A intersect JH_A` does not imply that the
projection onto the intersection inherits the norm discontinuity of either
factor. Intersections can have additional stability or compact structure,
and a difference of projections can cancel some moving components. Nor does
the result determine `P_(P_a)` or `P_(Y_a)`. Thus the HP-95.129 asymptotic
for the compact residue compression and this Hardy shift calculation still
do not prove real-analytic dependence of `alpha_±(a)` or generic
nonvanishing.

The next discriminating calculation is to express the intersection
projection as the eigenspace at `1` of
`Q_a=P_(H_A) J P_(H_A) J P_(H_A)` restricted to `H_A` and estimate its
spectral gap away from `1`, or to use the co-Poisson weighted Fourier
model in HP-95.13 to calculate `P_(P_a)` directly. Failure of a uniform gap
would explain why simple analytic projection-family arguments are
unavailable, but would not by itself disprove scalar analyticity.

## Sources and verification level

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” Proposition 2.2, Definition 3,
  Theorem 3.1, and Proposition 4.1, pp. 71–74,
  [primary paper](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).

The stated Mellin-side characterization and evaluator conventions were
checked against the primary source. The modulation and half-line projection
calculation is direct Fourier-Plancherel. No numerical computation, Lean
proof, independent human review, novelty claim, spectral correspondence,
or RH result is supplied.
