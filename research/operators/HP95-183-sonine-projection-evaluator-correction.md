# HP-95.183 — The deficiency projection splits into Sonine and evaluator parts

Date: 2026-12-04. Status: exact operator factorization for computing the
HP-95.182 projected power vector. The Sonine projection has a compact
Fredholm formula; the subsequent evaluator correction is infinite
dimensional and has not been evaluated.

## Question

Can `Pi0 phi_a`, the ambient projection of `phi_a=1_(a,infinity)t^(-3/2)`
onto `K0=K_a intersect P_a`, be computed from the existing Sonine
Fredholm representation and the co-Poisson evaluator system?

## First stage: projection onto the Sonine space

Let `H=L2((0,infinity),dt)`, `F=F_+`, and
`H_a=L2((0,a),dt)` embedded in `H`. By definition,

    K_a=(H_a+F H_a)^perp.

Define `A_a:H_a direct-sum H_a -> H` by
`A_a(x,y)=x+Fy`, and let

    B_a=P_(H_a) F|_(H_a).

The finite cosine compression `B_a` is compact self-adjoint. Its norm is
strictly less than one: if it had an eigenvalue `+1` or `-1`, equality in
the orthogonal-projection contraction would force a nonzero function
supported in `(0,a)` to have cosine transform supported there as well.
That cosine transform extends to an entire function and vanishes on
`(a,infinity)`, forcing it identically zero, a contradiction.

The block Gram operator is

    A_a* A_a = [[I,B_a],[B_a,I]],

which is invertible because `||B_a||<1`. The orthogonal projector onto
`H_a+F H_a` is `A_a(A_a*A_a)^(-1)A_a*`, so

    Pi_K = I - A_a(A_a*A_a)^(-1)A_a*.                       (1)

This gives a norm-convergent Fredholm-series route to `Pi_K phi_a`.
It is distinct from HP-95.25's projection onto `L_a`, which uses
mean-zero window subspaces and computes a different projector.

## Second stage: impose the co-Poisson zero conditions

Let `Y_a` be Burnol's evaluator span in `L_a`, so
`P_a=Y_a^perp` within `L_a`. For `y in Y_a`, set
`g_y=Pi_K y`. Define the closed subspace

    G_a=closure_(K_a)(span{g_y : y in Y_a}).

For `k in K_a`,

    k orthogonal G_a
      iff <k,y>=0 for every y in Y_a
      iff k in P_a.

Therefore

    K0=G_a^perp within K_a,
    G_a=K0^perp within K_a=C orthogonal-sum U,                  (2)

where `C=K_a intersect P_a^perp` and `U=Pi_K(P1)` from HP-95.172.
Combining (1)–(2), the HP-95.182 vector is exactly

    Pi0 phi_a = Pi_K phi_a - Pi_(G_a)(Pi_K phi_a).             (3)

Thus the finite Fredholm projection solves only the Sonine constraint. The
second correction removes the closed span of all projected zero
evaluators; it cannot be replaced by HP-95.25's finite two-residue Gram
matrix. The known two-dimensional `U` piece is only one summand of `G_a`.

## Consequences and limits

- Formula (3) gives an exact two-stage construction of the deficiency
  vector, with the first projector computable by a compact operator series.
- The projected-evaluator Gram system is infinite and may be ill
  conditioned. No completeness rate, stable inversion, or truncation error
  for `G_a` is proved here.
- Burnol's completeness/minimality statements for evaluators must be used
  with their exact ambient space; (2) is a Hilbert-space projection
  identity, not a claim that the evaluator family is a basis in `K_a`.
- No numerical projection, trace witness, quotient symmetry result,
  Hilbert–Pólya correspondence, Lean proof, or RH result is established.

## Backlog

- **Question:** can the projected evaluator family `Pi_K Y_a` be given a
  quantitative Gram representation that evaluates the second term in
  (3)?
- **Dependencies:** HP-95.12's `P_a=Y_a^perp`, HP-95.25's compact cosine
  compression method, HP-95.172's `K0⊥_K=C⊕U`, and HP-95.182.
- **Information gain:** a certified second-stage projection would yield
  the normalized deficiency vector and make HP-95.180's trace integral
  computable; a rigorous instability bound would identify the barrier.
- **Design:** use (1) for each evaluator, form finite projected Gram
  matrices, and seek a frame or exact tail theorem before asserting
  convergence of inverses. Keep the finite `U` correction separate from
  the infinite `C` channel.
- **Acceptance:** an exact convergent formula with rigorous remainder, or
  a proof that the projected-evaluator system is unstable in the required
  norm. A bare finite Gram solve is not sufficient.
