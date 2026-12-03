# HP-95.89 — Cosine parity diagonalizes the two-dimensional boundary channel

Date: 2026-12-03. Status: the parity and Gram reduction is exact. The
two-scalar expression is only the rank-two component of the full defect;
the `K0` residual identified in HP-95.113 remains unevaluated.

## Cosine action on the local-constant functionals

Let `F=F_+` be Burnol's unitary involution on `H=L_a`. It preserves `P_a`.
Write `ell_1(f)=c_f` and `ell_0(f)=c_(Ff)`, with linear-first Riesz vectors
`beta_1,beta_0` in `H`. Since `F` is self-adjoint and the two functionals swap
under `f -> Ff`,

    F beta_1=beta_0,    F beta_0=beta_1.

The projection onto `P_a` commutes with `F`, because `P_a` is `F`-invariant.
Thus for `r_j=P_(P_a)beta_j` from HP-95.87,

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
       = delta_0(k_+,l_-)
         + <k_+,u_+><u_+,A_0 l_->
          - <A_0 k_+,u_-><u_-,l_->.                       (1)

Here

    delta_0(k_+,l_-)
      = <P_(K0)k_+,A_0l_-> - <A_0k_+,P_(K0)l_->.

Every same-parity *total* defect is zero by HP-95.81. The full symmetry
question therefore requires the cross-parity residual plus the two scalar
boundary-channel terms to cancel on all admissible even/odd vectors. None
of these scalar pairings has been evaluated. A finite set of vanishing
samples would not establish the relation; one admissible pair with nonzero
total defect would disprove symmetry. See HP-95.113 for the domain audit.

## Verification and limits

The Gram symmetry follows from `F r_1=r_0` and the self-adjoint involution
identity; strict positivity follows from independence of `r_1,r_0`. The
two displayed boundary terms are the HP-95.87 rank-two contribution in the
normalized parity basis; the `K0` residual is retained. No use is made of
zeta-zero numerical data. The notation `beta_j` distinguishes these
local-constant Riesz vectors from HP-95.25's residue vectors
`b_1=-beta_1,b_0=beta_0`. This is a manual deduction, not machine-checked
or independently reviewed. It evaluates neither `d,c` nor the generator
pairings and makes no self-adjointness or spectral claim.

## Next step

First determine whether the `K0` projection reduces `A_0` on the domain or
evaluate its residual directly. Then compute the even and odd Riesz vectors
in the weighted Mellin source model and test the complete relation in (1).
Check adjoint domains before using integration by parts to move `A_0`.
