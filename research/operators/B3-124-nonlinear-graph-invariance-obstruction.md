# B3-124 — Nonlinear channel graph is not invariant under the common generator

Date: 2026-11-28. Status: exact obstruction for a two-row local Weil
pullback; it rules out the direct restriction of the existing common
spectral generator, not every operator associated with the new form.

## Candidate form

Assume RH and fix `a>0`, so Suzuki's local Weil form `Q_W^a` is strictly
positive and closed. Let `H_a` be its form Hilbert space, and let
`D_{a,theta}` be a self-adjoint extension of `i d/dx` with core
`C_c^infinity(-a,a)`. Fix a prime `p` and put

    U_p f(x)=exp(i x^2 log p) f(x),
    J_p f=(f,U_p f),
    q_p(f,g)=Q_W^a(f,g)+Q_W^a(U_p f,U_p g).

The phase is smooth and unimodular. Its multiplication operator and inverse
are bounded on `H^log(-a,a)` (smooth multipliers on a compact interval),
and hence on `H_a`, whose form norm is equivalent to the `H^log` norm under
the cited source hypotheses. Thus `q_p` is positive and closed, with the
same smooth test core. Its form Hilbert space is isometric under `J_p` to
the closed graph

    G_p = {(f,U_p f): f in H_a} subset H_a direct_sum H_a.

This is a two-output, nonstationary prime-labelled Weil form; it avoids the
surjective one-output scalar compression of B3-122.

## Exact common-generator test

On the smooth core, use `D=i d/dx` and `phi(x)=x^2 log p`. Then

    (D direct_sum D) J_p f - J_p D f
      = (0, [D,U_p]f)
      = (0, -phi'(x) U_p f)
      = (0, -2x log(p) U_p f).

For any nonzero test function supported away from `x=0`, this is nonzero.
Therefore `G_p` is not invariant under `D direct_sum D`; the common
generator cannot be restricted to this graph to obtain the candidate's
self-adjoint spectral realization. This is exact and does not use zero
ordinates.

More generally, for a smooth matrix multiplier `U(x)`, invariance of its
graph under two copies of `D` requires `[D,U]f=iU'(x)f=0` on the core, hence
`U'(x)=0`. Thus every genuinely nonconstant pointwise channel gauge in
this stacked-graph class fails this necessary common-generator test.

If one instead compresses a self-adjoint operator to a nonreducing subspace,
its spectral values need not be preserved. The exact two-dimensional model
`D=diag(alpha,beta)`, `alpha<beta`, compressed to
`span{(1,1)}` has the single eigenvalue `(alpha+beta)/2`, not `alpha` or
`beta`. This toy example illustrates the logical gap; it is not a zeta
model and does not prove the particular compression of the unbounded local
operator has that spectrum.

## Disposition and limits

The candidate form is positive and closed under RH/local Weil hypotheses,
but the natural graph restriction does not carry the shared spectral
operator. The note does not establish what spectrum another operator
associated with `q_p` might have. The form operator of `q_p` on the original
`L^2` space is a different object; its eigenvalues have not been identified
with zeta zeros. Thus this candidate fails the planned common-spectrum
criterion, while a genuinely new generator remains open.

Source inputs: Suzuki arXiv:2611.33001v1, §2.1 and Proposition 2.2 for
the local form space, smooth core, and self-adjoint differentiation
extensions. The multiplier estimate and graph commutator are derived here.
Related prior art: B3-116 and B3-123. No numerical, Lean, or external human
verification; no novelty claim.
