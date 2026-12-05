# HP-95.27 — Cross-minor obstruction to essential self-adjointness

Date: 2026-12-02. Status: exact finite-dimensional necessary condition
derived from HP-95.23–26. It reduces a proposed global rank-two cancellation
to a family of 3-by-3 tests on the Sonine kernel. No such minor has yet been
shown nonzero.

## Proposition

Fix `0<a<1`. Assume the quotient operator from HP-95.19 is essentially
self-adjoint. Then for any two triples of pairwise distinct nontrivial
zeta zeros `rho_1,rho_2,rho_3` and `sigma_1,sigma_2,sigma_3`, with the two
triples disjoint, one has

    det [ K_Ea(conjugate(rho_i),sigma_j) ]_(1<=i,j<=3) = 0.  (1)

This is a necessary condition for this particular quotient candidate, not
for Hilbert–Pólya constructions in general.

## Proof

Essential self-adjointness implies RH and simplicity by HP-95.22. The
corresponding distinct evaluator eigenvectors are orthogonal by HP-95.23.
Since the triples are disjoint, every cross entry of their `L_a` evaluator
Gram matrix is zero. HP-95.24 gives

    K_Ea(conjugate(rho_i),sigma_j)
      = - conjugate(m(rho_i))^T G^(-1) m(sigma_j).

The right-hand 3-by-3 matrix factors as a 3-by-2 matrix times a 2-by-3
matrix, so its rank is at most two and its determinant vanishes. This proves
(1). The argument uses neither numerical zero values nor an approximation
to `G`, `m`, or `E_a`.

The disjointness condition matters: if a zero occurs in both triples, the
corresponding Gram entry is diagonal and need not vanish. Under the assumed
simplicity, one can always select disjoint triples from the infinite set of
distinct zeros.

## Critical-line form of the test

Under the same conditional RH premise, take positive ordinates
`rho_i=1/2+i gamma_i` and `sigma_j=1/2+i delta_j`. The structure function
has real symmetry `E_a(conjugate(w))=conjugate(E_a(w))`, so the kernel
formula in HP-95.24 simplifies to

    K_Ea(conjugate(rho_i),sigma_j)
      = 2 Im(conjugate(E_a(rho_i)) E_a(sigma_j))
          /(delta_j-gamma_i).                                  (2)

The denominators are nonzero because the triples are disjoint, but their
signs need not agree and they can be small. Writing
`E_a(rho_i)=R_i exp(i theta_i)` and
`E_a(sigma_j)=S_j exp(i phi_j)` makes its numerator
`2 R_i S_j sin(phi_j-theta_i)`. The denominator still matters:
this numerator's separable trigonometric form alone does not bound the
matrix rank and does not prove nonvanishing. Equation (2) is a stable target
for interval evaluation, not a proof that any determinant is nonzero.

For comparison with analytic-kernel minors, under RH choose row evaluators
`eta_i=conjugate(rho_i)=1/2-i gamma_i` and positive column zeros
`sigma_j=1/2+i delta_j`. Then the corrected Hermitian entry is
`K_Ea(conjugate(eta_i),sigma_j)=K_Ea(rho_i,sigma_j)`, and (2) becomes

    2 Im(E_a(rho_i)E_a(sigma_j))/(gamma_i+delta_j).

This sum-phase formula is for the analytic kernel sampled at the original
positive row zeros, obtained by using conjugate row evaluators in the
Hermitian Gram condition. It is distinct from (2) with positive row
evaluators, whose denominator is `delta_j-gamma_i`.

## What the test does and does not establish

A rigorously certified nonzero determinant for even one admissible pair of
triples and one fixed `a` would disprove essential self-adjointness of this
quotient operator. It would not disprove RH or other candidate operators.
Vanishing of these minors is only necessary: it does not prove that all
off-diagonal entries cancel, that the quotient is symmetric, or that it is
essentially self-adjoint.

The condition is useful because it eliminates the residue Gram matrix and
the two Mellin value vectors from the first obstruction calculation. They
remain necessary for an explicit entrywise reconstruction, but any
rank-two cancellation must already force every cross-minor (1) to vanish.
The finite test still requires rigorous control of Burnol's `E_a` at six
zero arguments. A floating-point determinant or a finite sample is
diagnostic only.

Burnol's Theorem 3.2 says the projected `Z^a_rho` system is minimal but not
complete in `K_a` for `a<1`; that fact alone gives no contradiction to (1)
and is not used in the proof. The distinct `Y^a_rho` vectors are minimal in
`L_a`, while their closed span is the quotient model used here. No inference
from minimality to orthogonality is made.

## Verification and prior art

This is a finite-rank linear-algebra consequence of the Gram identity in
HP-95.24 and the conditional orthogonality in HP-95.23. The rank bound is
independently checked by the displayed factorization; there is no numerical
or Lean computation. The ingredients and boundaries were checked against
Burnol, “Two complete and minimal systems associated with the zeros of the
Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004), Theorems
3.1–3.2 and the evaluator projection statement preceding Definition 3:
<https://www2.math.ethz.ch/EMIS/journals/JTNB/2004-1/Burnol.pdf>.
The rank-two Gram identity is recorded in HP-95.24. This note claims no
novelty, RH result, or resolution of the operator question.

## Next investigation

Choose a tractable fixed `a` and six rigorously specified zero ordinates.
Attempt to enclose the 3-by-3 Sonine-kernel determinant using Burnol's
finite-interval Fredholm formula for `E_a`; first derive a stable exact or
interval-arithmetic expression and explicit total error. In parallel,
investigate whether de Branges kernel structure implies a nonzero cross
minor analytically for some zero triples. Reject any argument that assumes
genericity of the zero set or generic nonvanishing in `a` without proof.
