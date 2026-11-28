# B3-71 — What a pole-direction estimate must include

Date: 2026-11-28. Campaign XCVII, PWPB-03.83. Source-level derivation and
finite-dimensional falsification; no computational experiment or independent
review. No novelty claim.

## Question

In the ACG §8.6 reduction, can positivity or a lower bound on the two pole
Rayleigh quotients alone control the final transition-and-pole Schur block?

## Source-pinned block

ACG Theorem 8.14 gives a positive lower margin on the conditioned complement
under (H2′). Lemma 8.16 replaces positivity of the full Weil form by
positivity of its finite Schur complement. After the near-radical block is
separated using (R1) and (R2), Proposition 8.18 requires a lower bound tending
to zero on

    V′ = V_tr ⊕ C rho_ev ⊕ C rho_odd,

where `dim V_tr=O(A sigma^2 log(lambda))` in the archimedean regime. Reflection
commutes with the form, so this space splits into even and odd sectors. Each
sector consists of its transition modes and one pole direction. The paper
explicitly says the pole directions have ordinary Rayleigh quotients of order
one and that their leading pole and prime terms cancel; it does not give the
sign of the conditioned Schur block. The pole directions remain in the block
whose sign must be established.

## Exact finite-dimensional criterion

Fix one parity sector and write the Hermitian restriction of the final Schur
form, in an orthonormal basis, as

    S = [ C   b ]
        [ b*  a ],

where `C` is the transition-mode block, `b` couples those modes to the pole
direction, and `a` is the pole diagonal. If `C` is positive definite, then
completion of squares gives the exact equivalence

    S >= 0  iff  C > 0 and a - b* C^(-1) b >= 0.

If `C >= c I` for `c>0`, a sufficient scalar estimate is
`a >= ||b||^2/c`. If `C` is merely positive semidefinite, positivity also
requires `b` to be orthogonal to `ker C`; on `ran C` the criterion uses the
Moore–Penrose inverse, `a >= b* C^† b`. If `C` has a negative direction,
the full block cannot be positive because `C` is a principal compression.

For the weaker target `lambda_min(S) >= -eta`, `eta -> 0`, applying the same
criterion to `S+eta I` shows that a pole estimate must include the mixed
coupling and the transition inverse (when `C+eta I>0`):

    C+eta I > 0,   a+eta - b*(C+eta I)^(-1)b >= 0.

There is also a convenient sufficient condition: if `C>=0` and the unshifted
effective scalar `t=a-b*C^(-1)b` satisfies `t>=-eta`, then completion of
squares gives
`(x,y)*S(x,y) >= -eta |y|^2 >= -eta (||x||^2+|y|^2)`.
For semidefinite `C`, this statement uses the range condition and
`C^†`. This sufficient condition can be easier to estimate than the exact
shifted Schur criterion, but it still requires the transition-to-pole mixed
term and an inverse/Gram bound.

Thus a positive pole diagonal, even combined with a positive transition
diagonal, does not establish the required lower bound. Reflection removes
even/odd cross terms; it does not remove the within-sector vector `b`.

## Falsification attempt

The Hermitian matrix

    [ 1   1+epsilon ]
    [ 1+epsilon   1 ]

has both diagonal entries equal to one but least eigenvalue `-epsilon` for
`epsilon>0`. Its pole Schur scalar is
`1-(1+epsilon)^2 = -2 epsilon-epsilon^2`. Taking `epsilon` fixed falsifies
any proposed deduction of block positivity from positive diagonal entries
alone. Taking `epsilon(lambda)->0` shows that an `o(1)` block conclusion
requires quantitative control of the *effective* pole scalar, including the
cross term, at an `o(1)` scale. This is an abstract countermodel only; it is
not a counterexample for the arithmetic Weil form.

## Disposition and next target

This does not prove or disprove the ACG transition-and-pole bound, and it does
not advance a zeta spectral correspondence. It sharpens the proof obligation:
in each parity sector one must control the transition compression and the
effective pole scalar after transition elimination. A standalone estimate
for `QW_lambda(rho,rho)` is insufficient. The next calculation is to derive
source-normalized formulas for `C`, `b`, and `a` on a finite transition
cutoff and identify an analytic bound for `b*C^{-1}b`; any numerical work
must carry rigorous truncation and Gram-conditioning errors.

## Primary source

R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
ground state and the zeros of zeta: a numerical study and conditional
positivity of the Weil quadratic form*, arXiv:2611.13129v1 (2026-11-09),
§8.6, Lemma 8.16 and Proposition 8.18; §8.8, questions 2–3.
https://arxiv.org/html/2611.13129
