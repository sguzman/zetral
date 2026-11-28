# B3-109 — Equicontinuous moving features preserve rank one in spectral clusters

Date: 2026-11-28. Status: exact compact-cluster lemma for positive
feature-weighted atomic measures. It identifies a necessary instability for
moving-channel lifts; it is not yet applied to Suzuki's actual finite-window
measures.

## Question

Can a bounded, smoothly varying family of arithmetic feature channels turn
several scalar rank-one spectral atoms converging to one ordinate into a
higher-rank matrix atom in the limit?

## Lemma

Let (x_{a,j}\in\mathbb R) and (w_{a,j}\ge0) for finitely many indices
(j\in J_a), with

    max_(j in J_a) |x_(a,j)-gamma| -> 0,
    W_a := sum_j w_(a,j) -> W < infinity.

Let (v_a) be channel-valued functions on a fixed neighborhood of γ,
with values in ℂ^d, and suppose

    sup_(j in J_a) ||v_a(x_(a,j))-v|| -> 0

for a fixed vector (v\in\mathbb C^d). Then the cluster matrix

    S_a = sum_(j in J_a) w_(a,j) v_a(x_(a,j)) v_a(x_(a,j))^*

converges in matrix norm to (W vv^*\), which has rank at most one.

A sufficient, more checkable hypothesis is local uniform convergence
`v_a -> v(.)` to a continuous function near γ, together with
`max_j |x_(a,j)-gamma| -> 0`. In particular, any fixed finite family of
continuous prime-phase features `v(x)=(exp(i h_1 x),...,exp(i h_d x))`
satisfies it.

## Proof

Write (u_{a,j}=v_a(x_{a,j})). The identity

    u u* - v v* = (u-v)u* + v(u-v)*

gives

    ||S_a-W_a vv*|| <= W_a epsilon_a(2||v||+epsilon_a),

where `epsilon_a=max_j ||u_(a,j)-v||`. Since `epsilon_a -> 0` and `W_a`
is bounded, the right side tends to zero; `W_a vv* -> W vv*`. The limit is
an outer product, so its rank is at most one. Uniform convergence to a
continuous feature implies `epsilon_a -> 0` by the triangle inequality.

## Sharpness and falsification

The regularity condition matters. Take two atoms at `gamma-1/a` and
`gamma+1/a`, each of weight `1/2`, and moving features
`v_a(gamma-1/a)=e_1`, `v_a(gamma+1/a)=e_2`. The limiting cluster matrix is
`(1/2)I_2`, of rank two, even though each finite atom has rank one. These
features are not equicontinuous near γ: their directions separate on a
scale tending to zero. Thus rank growth in a cluster is possible, but it
requires channel variation on the shrinking spectral scale (or unbounded
feature norms); fixed smooth features cannot do it.

For a moving prime phase `exp(i x log p_a)`, the derivative magnitude is
`log p_a`. If the relevant eigenvalue cluster has width `delta_a`, the
uniform-continuity estimate needs `delta_a log p_a -> 0`. This is only a
necessary scale check for using that feature family; it neither proves that
the actual cluster width violates the condition nor constructs a valid
matrix Weyl function.

## Scope and relation to existing results

The lemma strengthens the fixed-feature collapse in B3-65 from convergence
of fixed RKHS features to a general weighted cluster statement, and
complements the scalar observation rank obstruction B3-38. It does not
apply when a window-dependent feature oscillates at the scale of the
coalescing eigenvalues or its norm diverges. Suzuki's finite-window
eigenvalue/weight convergence must be combined with actual feature estimates
before drawing a zeta-specific conclusion. No multiple zero is asserted,
and no novelty claim is made.

## Disposition

For a moving prime-translation construction, the next quantitative task is
to compare its prime scale `log p_a` against the spectral cluster width and
the normalization used in the matrix residues. A successful construction
must exhibit a controlled non-equicontinuous limit and still prove
positivity, finite mass, and a zero-independent prime-side definition.
