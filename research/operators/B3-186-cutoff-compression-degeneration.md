# B3-186 — Cutoff exhaustion and weighted-compression degeneration

Date: 2026-11-29. Status: exact conditional exhaustion theorem; its
application to the ACG selected pair frame remains unproved.

## Question

Does the vanishing global lower edge of the fixed-index Mellin weight force
the minimum weighted Gram on larger cutoff spaces to vanish, and does that
conclusion reach ACG's selected near-self-dual pair frame?

## Exhaustion theorem

Let `H` be a Hilbert space, `Q_t` an increasing family of orthogonal
projections with `Q_t -> I` strongly, and `T` a bounded positive operator
with `inf spec(T)=0`. Define

    c_t = inf { <T u,u> : u in Range(Q_t), ||u||=1 }.

Then `c_t` decreases to zero. Indeed, for any `epsilon>0`, the spectral
projection `1_[0,epsilon](T)` is nonzero. Choose a unit vector `v` in its
range, so `<Tv,v><=epsilon`. Strong convergence gives `Q_t v -> v`, and
the normalized Rayleigh quotient of `Q_t v` tends to that of `v`. Thus
`limsup c_t<=epsilon`; positivity and arbitrary `epsilon` give the claim.

For an unbounded positive self-adjoint `T` with closed quadratic form `q_T`,
the same proof works if `union_t Range(Q_t) intersect D(q_T)` is a form core
for `q_T`. Without boundedness or the form-core property, strong convergence
in `H` alone does not control the weighted Rayleigh quotient.

## Mellin-weight instance and ACG boundary

For fixed nonzero `e_n`, B3-185 gives
`W_n(t)=|M(e_n)(it)|^2` integrable and `ess inf W_n=0`. If additionally
`W_n` is essentially bounded, take `T=M_{W_n}` and `Q_t=P_t`: the full
cutoff ranges have weighted-compression minima tending to zero. The same
conclusion follows without boundedness if those cutoffs form a core for the
closed multiplication form.

ACG identifies `P_t` as multiplication by `1_(0,t]`, so `P_t -> I`
strongly as `t -> infinity`. But the source decomposes `Range(P_t)` into
the pair-eigenvector span and `Range(P_t) intersect Ker(P_hat_t)`; its
transport expansion explicitly retains mixed components. The conditioned
space in Theorem 8.14 is a finite selected span of near-self-dual pair modes,
not the full `Range(P_t)`. The paper does not supply here either
`W_n in L^infinity`, the weighted form-core property, or a conclusion that
the selected pair spans exhaust the relevant weighted form domain.
Consequently the theorem does **not** prove degeneration of ACG's actual
selected Gram. In particular, a small minimum on a larger full cutoff space
would not upper-bound the minimum on its smaller selected subspace.

## Disposition and next tests

The abstract exhaustion theorem is rigorous. Its source-level hypotheses
for the actual `W_n` and selected pair family are unresolved, and no
finite-scale Gram eigenvalue is inferred. Next determine whether the
fixed-index multipliers are bounded (or whether cutoff projections are a
core for their closed multiplication forms), then separately test whether
near-self-dual pair spans inherit a usable low-weight vector. Do not identify
full cutoff degeneration with failure of the finite conditioning bound.

This is a conditional operator-theoretic reduction, not a new RH result,
positivity result, novelty claim, or Hilbert--Pólya construction.

## Literature

Andrews--Connes--La Gatta, arXiv:2611.13129v1, §§8.1, 8.3--8.5,
particularly the projection representation preceding (53), Lemma 8.11,
Proposition 8.12 and Theorem 8.14. The live arXiv HTML was checked on
2026-11-29.
