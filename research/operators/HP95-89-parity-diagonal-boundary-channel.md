# HP-95.89 — Cosine parity diagonalizes the two-dimensional boundary channel

Date: 2026-12-03. Status: exact parity and Gram reduction. The two scalar
cross-parity pairings remain unevaluated.

## Cosine action on the residue functionals

Let `F=F_+` be Burnol's unitary involution on `H=L_a`. It preserves `P_a`.
Write `ell_1(f)=c_f` and `ell_0(f)=c_(Ff)`, with linear-first Riesz vectors
`b_1,b_0` in `H`. Since `F` is self-adjoint and the two functionals swap
under `f -> Ff`,

    F b_1=b_0,    F b_0=b_1.

The projection onto `P_a` commutes with `F`, because `P_a` is `F`-invariant.
Thus for `r_j=P_(P_a)b_j` from HP-95.87,

    F r_1=r_0,    F r_0=r_1.

The projected Gram matrix therefore has the form

    ( <r_1,r_1>   <r_1,r_0> )   ( d  c )
    ( <r_0,r_1>   <r_0,r_0> ) = ( c  d ),

where `d=||r_1||^2=||r_0||^2` and `c=<r_1,F r_1>` is real because `F` is
self-adjoint. The two Riesz vectors are independent by HP-95.86, so this
matrix is positive definite and

    d>|c|.

This is a structural positivity statement, not a numerical lower bound.

## Even and odd basis of `P1`

Define

    r_+=(r_1+r_0)/sqrt(2),    r_-=(r_1-r_0)/sqrt(2).

Then `F r_+=r_+`, `F r_-=-r_-`, and the vectors are orthogonal with

    ||r_+||^2=d+c>0,    ||r_-||^2=d-c>0.

Consequently `P1=span{r_+} direct-sum span{r_-}` has exactly one even and
one odd direction. Its orthogonal projection `R` commutes with `F` and is
the sum of the two one-dimensional parity projections. This diagonalizes
the parity structure of the Pick matrix in HP-95.88 without evaluating its
entries.

## Reduced cross-parity defect

Let `u_+=r_+/(d+c)^(1/2)` and `u_-=r_-/(d-c)^(1/2)`. For
`k_+ in Dom(A_0) intersect K_a` with `F k_+=k_+` and
`l_- in Dom(A_0) intersect K_a` with `F l_-=-l_-`, anticommutation
`F A_0 F=-A_0` and HP-95.87 give

    delta(k_+,l_-)
       = <k_+,u_+><u_+,A_0 l_->
          - <A_0 k_+,u_-><u_-,l_->.                       (1)

Every same-parity defect is zero by HP-95.81. Therefore the full symmetry
question on this core is exactly whether the two scalar functionals in (1)
obey the adjoint matching relation required for all admissible even/odd
vectors. They have not been evaluated. A finite set of vanishing samples
would not establish this relation; one admissible pair with nonzero (1)
would disprove symmetry.

## Verification and limits

The Gram symmetry follows from `F r_1=r_0` and the self-adjoint involution
identity; strict positivity follows from independence of `r_1,r_0`. The
defect formula is the HP-95.87 expression in the normalized parity basis.
No use is made of zeta-zero numerical data. This is a manual deduction, not
machine-checked or independently reviewed. It evaluates neither `d,c` nor
the generator pairings and makes no self-adjointness or spectral claim.

## Next step

Compute the even and odd Riesz vectors in the weighted Mellin source model
and test the scalar pairing relation in (1). First investigate whether the
Riesz vectors lie in the appropriate adjoint domains; only then use
integration by parts to move `A_0`. If that regularity fails, characterize
the weak boundary functional directly in the weighted source space.
