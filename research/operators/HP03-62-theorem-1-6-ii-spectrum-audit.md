# HP-03.62.83 — Audit of Theorem 1.6(ii) spectral exhaustion

Date: 2026-12-01

## Question and source

Under Hypothesis 1.5 (finitely many off-critical-line zeros), the corrected
Pontryagin pairing, and the previous finite-region spectral correspondence,
does the negative-index identity force all nonreal local eigenvalues to be
the zeros off the critical line, with all real eigenvalues simple and of
positive type?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, Theorems 1.3 and 1.6(ii), §§2 and 5.4 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

## Exhaustion by the Pontryagin index

Let `kappa` be the number of distinct zeros in `Z intersect C_+`. Choose a
circle `|z|=R` enclosing every off-line zero and avoiding `Z`. There are
finitely many such zeros, all strictly inside the relevant half-planes; a
small enough spectral neighborhood around each upper zero remains in
`C_+`. Theorem 1.6(i)'s Riesz-projection result gives, for sufficiently
large `a`, one algebraically simple local eigenvalue near each of these
`kappa` upper zeros. Hence the sum of dimensions of local upper-half-plane
root spaces is at least `kappa`.

Proposition 5.5 gives `kappa(a)=kappa` for large `a`. Theorem 1.3's
counting identity is

    kappa(a) = sum_(t in sigma(T) intersect C_+) dim L_t
               + sum_(t real) ind_-(L_t).

Every term is nonnegative. The `kappa` already located upper eigenvalues
therefore exhaust the first sum and leave the second sum zero. No other
upper-half-plane eigenvalue can occur, and every real root subspace has
negative index zero. Theorem 1.3 also makes each real root subspace
nondegenerate, so it is positive definite.

## Simplicity of the real spectrum

The source's sentence that positivity alone makes each real root subspace
one-dimensional cites Lemma 2.1(iii), but that lemma only rules out a real
Jordan chain of length at least two: such a chain produces a neutral
eigenvector inside a nondegenerate root subspace. The missing link is the
one-dimensional eigenspace from Theorem 1.2(ii): every eigenvector of the
self-adjoint extension belongs to `ker(D_a^* - t)`, whose dimension is one.
Thus the real eigenspace is one-dimensional. Positive definiteness rules
out Jordan chains, so the full root subspace is one-dimensional and the
eigenvalue is algebraically simple. Corollary 4.8 then identifies it as a
simple positive-type zero of the characteristic function.

This fills a compressed citation in the source proof rather than exposing a
theorem failure. Without the deficiency-space bound, Lemma 2.1(iii) alone
would not rule out a multidimensional diagonal eigenspace.

## Disposition and limits

Theorem 1.6(ii) checks under its stated finite-off-line-zero hypothesis,
Theorem 1.6(i), Proposition 5.5, the corrected global pairing, and the local
deficiency/counting theorems. It is a conditional correspondence: both the
global sequence space and `kappa` are defined from the zeta-zero set. It
does not establish RH or provide an independent Hilbert–Pólya construction.
The remaining Theorem 1.6(iii) gate is the reciprocal-square tail estimate
and locally uniform canonical-product convergence.
