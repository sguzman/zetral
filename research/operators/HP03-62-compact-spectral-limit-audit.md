# HP-03.62.82 — Audit of the compact spectral limit

Date: 2026-12-01

## Question and source

Assuming the corrected global Pontryagin space and Proposition 5.7's
Hilbert–Schmidt convergence, does the compact-operator perturbation argument
in Skelly's Theorem 1.6(i) correctly recover the local operator eigenvalues
from the reciprocal zeta-zero spectrum, with algebraic multiplicities and
no extra eigenvalues in a fixed finite region?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, proof of Theorem 1.6(i), §5.4 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

The source invokes Kato, *Perturbation Theory for Linear Operators*, 2nd
ed. (1980), Chapter IV, §3.5. This audit is conditional on the prior
sampling-space, corrected-pairing, finite-off-line-zero, and compression
results. The limiting space is built directly from the zero set, so the
correspondence is not an independent zero-free operator construction.

## Isolated reciprocal eigenvalues

On the majorant Hilbert space, `C=D^{-1}` is compact and diagonal with
eigenvalues `mu_zeta=1/zeta` for distinct `zeta in Z`, accumulating only at
zero. Each nonzero `mu_zeta` is isolated and simple because the coordinate
space contains one coordinate for each distinct zero. If
`tilde C_a=Pi_a C Pi_a` converges to `C` in operator norm, the Riesz
projection on a small circle around `mu_zeta` converges in norm. Its rank
is therefore one for all sufficiently large `a`; the enclosed local
operator has exactly one eigenvalue counted with algebraic multiplicity,
and this eigenvalue is algebraically simple. The zero eigenvalue contributed
by `M_a^[perp]` does not affect these nonzero contours. Through the block
identification `tilde C_a ~= C_a direct-sum 0`, these nonzero eigenvalues
are reciprocals of eigenvalues of the local self-adjoint extension.

## Annular exclusion and inversion

Fix `R` with no zero on `|z|=R`, and choose `0<R'<min_{zeta in Z}|zeta|`.
There are finitely many zeros with `|zeta|<R`. Choose disjoint small
circles around their reciprocal eigenvalues, with the corresponding
reciprocal discs contained on the `|zeta|<R` side of the boundary. The
closed annulus

    K={mu: 1/R <= |mu| <= 1/R'}

with those discs removed is compact and disjoint from `sigma(C)`. Norm
resolvent perturbation (or the resolvent Neumann series on the compact
contour/set) implies that `tilde C_a` has no spectrum in `K` for large
`a`. Also `1/R' > ||C||`; operator-norm convergence gives
`||tilde C_a||<1/R'` eventually, excluding spectrum beyond the outer edge.
Thus all nonzero eigenvalues corresponding to local parameters
`R'<=|t|<=R` lie in the selected reciprocal discs, one simple eigenvalue
per zero. Inverting those nonzero values yields the claimed finite-region
local spectral correspondence, including algebraic multiplicity and no
extra local eigenvalues in that region. The condition that `R` avoid zero
moduli is essential to assign a stable inside/outside count.

The shrinking region near `mu=0` is not controlled by this argument; it
corresponds to local eigenvalues with `|t|>R` and is intentionally outside
the finite-region claim. There may also be zero eigenvalues of `tilde C_a`
from the orthogonal complement, which correspond to no finite `t` and are
excluded from inversion.

## Falsification checks and disposition

Checked: nonzero limiting spectral points are isolated; each coordinate
eigenvalue is simple; Riesz projection rank controls algebraic rather than
only geometric multiplicity; the zero block is separated from each chosen
contour; the annulus is compact and avoids the limiting spectrum after
removing the finitely many discs; and the operator norm bound excludes the
outer annulus. No gap was found in the finite-region argument under those
hypotheses.

This is a conditional spectral correspondence for an operator model whose
ambient sequence space already uses zeta zeros and assumes finitely many
off-line zeros. It is not a proof of RH or an independent Hilbert–Pólya
construction. The remaining global convergence proof after Theorem 1.6(i)
concerns spectral weights and the entire characteristic function and is a
separate gate.
