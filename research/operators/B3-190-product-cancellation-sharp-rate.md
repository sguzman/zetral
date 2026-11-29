# B3-190 — Sharp off-diagonal rates can cancel in unitary products

Date: 2026-11-29. Status: exact abstract countermodel to rate transfer by
bounded block multiplication; not an arithmetic local-factor model.

## Question

Does a sharp non-Hilbert--Schmidt singular-value rate for one unitary's
off-diagonal block force the same rate for a product of unitary block
operators, without further structure on their other blocks?

## Construction

Let `H=ell^2(N)` and let `C:H->H` be diagonal,
`C e_n = n^(-1/2) e_n`. Then `C` is a positive contraction and its singular
values are exactly `s_n(C)=n^(-1/2)`. Define a unitary on `H direct_sum H` by

    U = [ (I-C*C)^(1/2)   -C*          ]
        [ C                 (I-CC*)^(1/2) ].

Because `C=C*` is diagonal, this is the direct sum over `n` of the real
rotation matrices

    [ sqrt(1-1/n)   -1/sqrt(n) ]
    [ 1/sqrt(n)      sqrt(1-1/n) ].

Thus `U` is unitary and its lower-left block is exactly `C`. The adjoint
`U*` is also unitary and its lower-left block is `-C*=-C`, with exactly the
same sharp singular-value sequence. Yet

    U U* = I_(H direct_sum H),

whose lower-left block is zero. The two sharp off-diagonal tails cancel
exactly in the product.

## Conclusion and scope

One-prime sharpness, even an exact `n^(-1/2)` sequence for both factors,
does not imply a matching lower bound for the off-diagonal block of an
arbitrary product of unitary block operators. A product lower bound needs
additional structure that rules out cancellation among its block terms.
This gives a concrete counterexample to the *generic inference* at issue in
B3-188, not a counterexample to ACG's semilocal rate: the actual factors
`rho_infinity` and `rho_p` have arithmetic-specific symbols not modeled by
`U` and `U*` here. Their aggregate block still requires direct analysis.

## Verification

Each displayed two-dimensional block has orthonormal columns, so its direct
sum is unitary. The off-diagonal singular values are the diagonal entries
`n^(-1/2)`, and the product identity is exact. No computation, ACG claim, RH
statement, or novelty claim is involved.
