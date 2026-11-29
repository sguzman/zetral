# B3-140 — Relative theta-lift compression is scalar

Date: 2026-11-28. Status: source-pinned finite-dimensional obstruction for
the natural relative-compression candidate; no operator-limit or RH claim.

## Question

Can the comparison operator in the Alpöge–Claude theta-lift argument be
normalized against its untwisted version to produce a nontrivial HP spectral
operator on the lift subspace?

## Source data

At the compact Lean source revision
`lsernau/grh-lean@72fead102f663d5c7a407964a13dc0cf9d977207`,
[`LiftVolumeHeight.lean`](https://github.com/lsernau/grh-lean/blob/72fead102f663d5c7a407964a13dc0cf9d977207/grh/src/New/OneLift/LiftVolumeHeight.lean)
defines

    U_vartheta = c_j B_vartheta B_vartheta*,   c_j > 0,

on the finite-dimensional definite target space. The lift map
`Theta_vartheta` is injective on the specified good-form subspace, and the
source's exact compression identity, as independently reduced in
PWPB-03.5–.6, gives

    C_vartheta := Theta_vartheta* U_vartheta Theta_vartheta
                = rho_vartheta C_0,

where `C_0` is a fixed positive-definite form on the common lift-domain and
`rho_vartheta` is the ratio of the indicated Hecke-value products. The direct
compression determinant is nonzero at every admissible twist. The source's
Hecke values here are at integer parameters; `vartheta` is an arithmetic
twist, not a complex spectral parameter. See the pinned source audit in
`research/CAMPAIGN-97.md`, PWPB-03.5–.6.

The pinned source itself documents `IsComparisonOperator.exists_inner_eq` and
proves `inner_goodLift_comparisonOp`: its common untwisted form is built from
`periodLift j`, and
`heckeValueProd j vartheta / heckeValueProd j 1 =
|twistFactor j 1|^2/|twistFactor j vartheta|^2`. Thus the scalar-relative
identity above follows directly from the Lean source's stated identities,
not only from the previous prose summary.

## Exact consequence

Represent the forms `C_vartheta` and `C_0` as positive operators using any
fixed reference inner product on the common finite-dimensional domain `E`.
The generalized relative operator is

    R_vartheta = C_0^(-1/2) C_vartheta C_0^(-1/2)
                = rho_vartheta I_E.

This is an exact identity. Positivity of `C_vartheta` and `C_0` implies
`rho_vartheta > 0`. If `d=dim(E)`, its characteristic polynomial and
determinant are

    det(R_vartheta - z I) = (rho_vartheta-z)^d,
    det(R_vartheta) = rho_vartheta^d.

Thus the natural relative comparison has a single eigenvalue with full
multiplicity `d`; it does not resolve a sequence of distinct ordinates. The
determinant identity is a finite-dimensional norm/comparison relation, not a
zeta spectral determinant.

## Falsification attempt and boundary

The most direct candidate formed from the two lift Gram forms is spectrally
flat by the exact identity above. Taking its direct sum over twists only gives
the scalar values `rho_vartheta`, each with the corresponding lift-space
multiplicity; the source supplies no map from these arithmetic twist values to
the zero ordinates, no holomorphic spectral parameter, and no common-space
limit for varying lift domains. The determinant is nonzero on the admissible
twists, already ruling out its literal use as an Xi-like zero divisor.

This does **not** rule out a different operator built from the theta lifts, a
renormalized limit, or a transfer operator with additional structure. Such a
construction would need to specify compatible embeddings, a normalization and
domain, a self-adjoint limit (or its compact resolvent), and an explicit
theorem identifying its spectral measure with the zero divisor. The finite
comparison proof supplies none of these ingredients. In particular this note
is a scoped obstruction to the canonical relative-compression candidate, not
a no-go theorem for Hilbert–Pólya constructions.

## Common-space direct-sum test

One can bypass embedding problems formally by taking an abstract orthogonal
sum of a chosen sequence of finite lift domains `E_n` and setting
`A=direct_sum rho_n I_(E_n)`. This is self-adjoint on
`{(x_n): sum rho_n^2 ||x_n||^2 < infinity}` when `rho_n` are real. Its
resolvent is the block sum of `(rho_n-i)^(-1) I_(E_n)`. Since each block is
finite-dimensional, this resolvent is compact exactly when its block norms
`1/sqrt(1+rho_n^2)` tend to zero, that is, `|rho_n| -> infinity`. Proof:
if the block norms fail to tend to zero, choose unit vectors in distinct
blocks with resolvent images bounded away from zero, contradicting compactness;
if they tend to zero, truncating to finitely many blocks gives finite-rank
operators converging in norm. This criterion is independent of the block
dimensions.

Alternatively, the natural compact candidate `K=direct_sum rho_n I_(E_n)`
is compact exactly when `rho_n -> 0`, by the same finite-rank truncation
argument. To be the resolvent `(1+H^2)^(-1)` of an HP operator, it would need
the exact eigenvalue list `(1+gamma^2)^(-1)` with the desired multiplicities.
The source identity supplies no sequence of twists satisfying either
asymptotic, no assignment `vartheta_n -> gamma_n`, and no multiplicity
identity; choosing such a sequence from known zeros would be circular. Thus
the abstract direct sum is formally possible but cannot be extracted as the
zero-independent HP model from the current comparison data. This is a
necessary-condition test, not a no-go for richer lift constructions.

## Finite-group orbit test for the Poincare maps

The current reconstruction defines `P_g` with `P_g=rho(g)P_1` for a finite
group `G`. Independently of whether the chosen Petersson normalization has
already made `rho` unitary, any finite-dimensional representation admits the
positive invariant inner product

    <y,z>_G = sum_(h in G) <rho(h)y,rho(h)z>.

It is positive definite (the identity term is present) and invariant by
reindexing. In this metric each `rho(g)` is unitary, hence the source-side
Gram operators satisfy

    P_g* P_g = P_1* P_1,       sum_(g in G) P_g* P_g = |G| P_1* P_1.

So the finite translate label `g` does not create a family of distinct source
singular spectra; it only repeats the same positive finite-dimensional
operator. This is a candidate-level statement in the invariantized metric,
not a claim that the source's exact Petersson norm is this rescaling or that
all theta-lift compositions are exhausted by these maps. It supplies no
additive spectral parameter or zero identification.

For the iterated theta maps, the current reconstruction specifies a chain of
`m` finite-rank lifts between changing definite automorphic spaces. Its
displayed chain estimate controls pointwise norms and the index argument
transports integral vectors; the covolume Gram matrix is taken on the trivial
twist `Theta_1` images. This is enough for the determinant inequality used in
the RH reduction, but the checked exposition supplies no composition
`F_s` in the inspected setup/chain/comparison sections, no additive complex
parameter `s`, and no trace/determinant identity there
whose zero divisor is `xi`. Forming `F^*F` for a chosen chain is possible
finite-dimensional linear algebra, but the established estimates do not
identify its eigenvalues or those of a common-space limit with zero ordinates.
This conclusion is limited to the construction and identities inspected here;
it does not rule out a new theorem about the lifts.

## Verification status and next question

The scalar-relative-operator consequence is independently checked directly
from the exact form identity and positivity, and this batch re-opened the
pinned Lean source at the exact commit to verify the relevant structure and
theorem statements. The direct-sum compactness
criterion is proved by finite-rank truncation and an orthogonal-sequence
counterargument, without an imported spectral theorem. The finite-group
averaging identity is proved directly by reindexing the finite group sum. The
form identity and its source
pin are recorded in PWPB-03.5–.6; the current human-readable reconstruction
also displays the varying finite spaces, maps and arithmetic Gram comparison
in its 26 November 2026 `canonical/sections/setup.tex`,
`canonical/sections/comparison.tex`, and finite lift-chain bounds in
`canonical/sections/a.tex` (current `main` branch, not commit-pinned in this
retrieval). No new Lean build or full external source-proof audit was run.
No numerical computation is involved.

Next within PWPB-03.4: inspect the adjacent pinned lift-chain modules for a
composition or trace pairing with a nontrivial additive parameter. If that
subroute also reduces to finite norm/index/determinant estimates, close it with
the exact missing-data list and return priority to the prime-defined Suzuki
operator.

## Addendum B3-145 (2026-11-28)

The pinned `NormOfChain.lean` audit refines the wording above: a composed map
and common-domain Gram operator do exist. Namely, `Theta_vartheta` maps the
fixed finite-dimensional `targetForms` into a twist-dependent target, and
`Theta_vartheta^* Theta_vartheta` is positive definite with determinant
`chainDeterminant vartheta`. It is related to a product of Rallis operators.
What is still absent in the inspected source is an additive complex parameter,
a common-space limiting theorem, or a trace/determinant identity with the Xi
zero divisor. See `B3-145-theta-chain-gram-operator.md`. This narrows, rather
than reverses, the scoped obstruction above.
