# HP-95.185 — Density gives evaluator convergence, but no rate

Date: 2026-12-04. Status: exact qualitative convergence and a sharp
abstract obstruction to extracting a universal rate from density alone.
This does not establish slow convergence for Zetral's specific evaluator
system.

## Question

Does the fact that the projected evaluators span the correction space
`G_a` in HP-95.183 provide a finite-evaluator approximation rate for the
deficiency representative?

## Exact qualitative statement

Choose any enumeration `g_1,g_2,...` of a countable projected evaluator
family whose linear span is dense in `G_a`, and let
`G_(a,n)=span{g_1,...,g_n}`. Orthogonal projections onto increasing closed
subspaces converge strongly to the projection onto the closure of their
union. Consequently, with `v_a=Pi_K phi_a`,

    Pi_(G_(a,n)) v_a -> Pi_(G_a) v_a,
    v_a-Pi_(G_(a,n))v_a -> Pi0 phi_a in L2.

The residual norms are nonincreasing and converge to `||Pi0 phi_a||`.
This is a convergence theorem, not an effective error estimate. It also
requires an explicit enumeration and does not say the residual is nonzero.

## Why density supplies no universal rate

Let `(d_n)` be any nonincreasing nonnegative sequence tending to zero.
In `ell2`, choose an orthonormal basis `(e_n)` and define

    x = sum_(n>=1) sqrt(d_(n-1)^2-d_n^2) e_n,

where `d_0` is finite. Then `x` belongs to `ell2`, the finite spans
`G_n=span{e_1,...,e_n}` have dense union, and

    dist(x,G_n)^2 = sum_(k>n)(d_(k-1)^2-d_k^2)=d_n^2.

Thus dense finite-dimensional approximation can converge at any prescribed
monotone rate, including an arbitrarily slow one. Density/minimality facts
about Burnol evaluators cannot alone yield a geometric or computable tail.
This example is an abstract obstruction only; it is not a model of the
actual projected-evaluator Gram matrix.

## What an effective estimate needs

For the actual vectors `g_j=Pi_K y_j`, a finite Gram solve gives the exact
projection onto `G_(a,n)`. To bound the remaining distance to `G_a`, one
needs additional quantitative information, for example a frame lower
bound on a specified coefficient space, a proven tail estimate for the
target's expansion, or a direct bound on the orthogonal-complement
residual. No such bound is supplied by the abstract density theorem.
The two-dimensional `U` component in HP-95.172 may be treated separately,
but that does not control the infinite `C` channel.

## Falsification and limits

- The Hilbert-space convergence theorem falsifies any assertion that the
  second projection is intrinsically noncomputable: it is approximable in
  norm along a dense enumeration.
- The `ell2` construction falsifies the stronger inference that density
  alone implies any specified rate.
- No estimate, computation or frame property for the actual `Pi_K Y_a`
  family has been obtained. HP-95.184's Sonine tail remains only the first
  stage, and no deficiency-vector approximation is certified.
- This elementary abstract lemma is not claimed as novel.

## Backlog

- **Question:** Can the actual projected evaluator system admit a
  quantitative frame or coefficient estimate for `Pi_K phi_a`, after
  separating the finite `U` channel?
- **Prerequisites:** HP-95.12, HP-95.172, HP-95.183, HP-95.184; a specified
  countable zero/evaluator enumeration and the exact normalization of
  `Pi_K y_rho`.
- **Expected information gain:** Either an effective evaluator tail would
  complete the first rigorous full-vector approximation, or a verified
  failure of a proposed frame bound would identify a concrete instability.
- **Experimental design:** Derive finite projected Gram and target vectors
  from HP-95.183's Fredholm projector; test candidate diagonal/frame bounds
  symbolically first, then use interval numerics only to falsify them.
- **Dependencies:** Requires analytic estimates on evaluator spacing,
  projected norms and small singular values; finite numerical conditioning
  is diagnostic only.
- **Acceptance:** A rigorous norm remainder tending to zero with explicit
  parameters, or a rigorous obstruction to a clearly stated proposed
  bound. A bare dense-span argument or finite Gram computation does not
  pass.
- **Verification:** Independently check the Hilbert projection limit,
  telescoping `ell2` example, and any proposed Gram/frame inequality; keep
  numerical and theorem-level claims separate.
