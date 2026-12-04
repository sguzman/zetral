# HP-95.119 — Parity reduction to a three-by-three defect block

Date: 2026-12-03. Status: at generic scales, HP-95.118's six-coordinate
defect compression splits into even and odd data spaces of dimension three
each. The total defect vanishes on same-parity pairs. Thus quotient symmetry
is equivalent to vanishing of one `3 x 3` sesquilinear block on the actual
even/odd domain-data images. Those images and the block entries are not yet
computed; this does not settle symmetry.

## Parity of the Green boundary quotient

Let `F=F_+`. On `K0`, `F` is a unitary involution and
`F S0 F=-S0`. It preserves `Dom(S0)` and `Dom(S0^*)`, and induces an
involution on

    B=Dom(S0^*)/Dom(S0),    dim_C B=2

by HP-95.117. The von Neumann decomposition identifies `B` with the sum of
the two one-dimensional deficiency spaces `N_+=ker(S0^*-i)` and
`N_-=ker(S0^*+i)`. Since `F` exchanges `N_+` and `N_-`, its induced
involution on `B` has one-dimensional even and odd eigenspaces, denoted
`B_+` and `B_-`.

The Green form `G` from HP-95.118 is parity-odd:

    G(Fb,Fb') = -G(b,b').

Therefore it vanishes when both arguments have the same parity and only
pairs `B_+` with `B_-`.

## Decomposition of the finite data

HP-95.89 gives `P1=P1_+ direct-sum P1_-`, with each parity space
one-dimensional. For `k in D_K`, write HP-95.118's data as

    Phi(k)=([P0k], Rk, R A_0k).

Because `P0` and `R` commute with `F`, while `A_0` anticommutes with it,
even `k` maps into

    E_+ = B_+ direct-sum P1_+ direct-sum P1_-,

where the final component records `R A_0k`. This space has dimension three.
Odd `k` maps into

    E_- = B_- direct-sum P1_- direct-sum P1_+,

also of dimension three. HP-95.118's form `J` has no same-parity block and
has only the cross-pairings between `E_+` and `E_-`.

Let `V_+` and `V_-` be the spans of the actual data vectors from even and
odd `D_K`. In chosen bases of `E_+` and `E_-`, the full symmetry question
reduces exactly to a matrix `M in C^(3x3)` satisfying, in the
repository's linear-first inner-product convention,

    delta(k_+,k_-) = sum_(i,j) M_ij (v_+)_i conjugate((v_-)_j),

for `v_+=Phi(k_+)`, `v_-=Phi(k_-)`. Symmetry is equivalent to this pairing
vanishing on `V_+ x V_-`; `V_+` and `V_-` need not equal the full coordinate
spaces. HP-95.169 now determines the residue/derivative projection of each
actual parity image as a line on the generic density/projection set; its
Green coordinate remains unknown. HP-95.170 shows that if either
Green-augmented parity image fills its two-dimensional block, the quotient
is nonsymmetric; otherwise symmetry is one explicit Green-slope cancellation.
Same-parity vanishing follows structurally from parity and agrees with
HP-95.81.

## Scope and next step

This refines the at-most-six-dimensional compression by reducing the
Green-augmented parity image to two dimension/slope questions, but it does
not yet evaluate their actual values or the restricted cross block. A nonzero entry of `M`
alone does not disprove symmetry if its coordinate vectors are outside
`V_+` or `V_-`. Conversely, a complete characterization of both image
subspaces and a zero restricted pairing would prove symmetry.

Next derive `V_+` and `V_-` from the weighted Mellin source domain, or find
one exact pair in these images with nonzero pairing. Keep the residual Green
term and the rank-two terms in the same calculation.

This is a manual consequence of HP-95.81, .87, .89, .117, and .118 together
with von Neumann's decomposition. It has not been Lean-formalized or
independently human-reviewed and makes no spectral-correspondence claim.
