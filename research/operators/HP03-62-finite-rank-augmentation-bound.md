# HP-03.62.93 — Finite-rank positive augmentation cannot orthogonalize the full Laplace root family

Date: 2026-12-01. Status: exact rank lower bound for the even-measure
Laplace candidate; not an obstruction to infinite-rank kernels or an
operator theorem.

## Question

Can a fixed finite-dimensional positive separable augmentation of the
HP-03.62.26 Laplace feature kernel make every positive real Xi-root image
orthogonal?

## Gram sign and reduction

For any nonzero finite compactly supported even positive measure `mu`,
HP-03.62.26 gives, for positive real roots `a != b`,

    G(a,b)=integral W(t)^2/((a+i t)(b-i t)) d mu(t) > 0.

Indeed `W` is real even and positive, and the even average of the rational
factor is

    (ab+t^2)/((ab+t^2)^2+(b-a)^2 t^2) > 0.

Suppose an added positive feature has complex Hilbert dimension `r` and
root images `z_a`. Orthogonality in the sum feature space requires

    <z_a,z_b> = -G(a,b) < 0

for every distinct pair, with the project's convention that the inner
product is linear in the first slot. In particular, after realification,
the vectors `z_a` lie in `R^(2r)` and every distinct pair has strictly
negative Euclidean dot product.

## Strictly obtuse set bound

In `R^d`, a set of vectors with pairwise strictly negative dot products has
size at most `d+1`. To prove this, if `n>d+1`, affine dependence gives real
coefficients `c_i`, not all zero, with `sum c_i=0` and `sum c_i x_i=0`.
Both positive and negative coefficients occur. Put

    y = sum_(c_i>0) c_i x_i
      = sum_(c_j<0) (-c_j) x_j.

Then

    ||y||^2 = sum_(i positive, j negative)
                c_i(-c_j) <x_i,x_j> < 0,

because every cross-pair has distinct indices and a strictly negative dot
product. This contradiction proves the bound. The bound is sharp as a
sign-only statement: the `d+1` vertices of a regular simplex centered at
the origin have pairwise negative dot products.

Taking `d=2r`, any rank-`r` complex augmentation can orthogonalize at most
`2r+1` positive roots by this sign argument. Hence for a chosen set of `n`
roots, `r >= ceil((n-1)/2)` is necessary. Hardy's theorem supplies
infinitely many distinct positive critical-line zeros, so no fixed finite
`r` can orthogonalize the full positive-root family in this candidate.

For `r=1`, HP-03.62.91 gives the stronger bound of at most two roots: three
negative-real scalar pair products would have cyclic product both positive
(`|z_a z_b z_c|^2`) and negative. For `r>=2`, the realification bound is
the current uniform argument; no claim is made that its bound is sharp for
the prescribed magnitudes `G(a,b)`.

## Limits and falsification

- The conclusion requires the even-measure Laplace family, whose cross
  terms are positive real. It does not extend from this proof to arbitrary
  complex Gram signs or other base kernels.
- The result rules out only fixed finite-rank *positive separable*
  additions. An infinite-rank, coherent zero-independent augmentation
  remains open, as do nonseparable kernels and changes to the base kernel.
- HP-03.62.92 constructs a PSD completion of rank `n-1` separately for a
  chosen finite family. Its root dependence is consistent with this lower
  bound and is not a construction on the infinite root family.
- Orthogonality is necessary but not sufficient for a Hilbert–Pólya
  realization; no domain, density, closability, self-adjointness,
  completeness, multiplicity or exact-spectrum result follows.

## Verification and prior-art scope

The sign calculation is in HP-03.62.26; the dimension bound is proved here
by an affine-dependence contradiction. The infinitude input is Hardy's
classical theorem (also recorded in HP-03.61-zero-sequence-boundary-decay.md).
This is standard geometry applied to the candidate Gram family, not a
novelty claim. No computation, Lean proof, or external mathematical review
was used.

## Next question

The finite-rank route is closed for this candidate. The remaining design
problem is genuinely infinite rank: can one derive a coherent positive
kernel from theta or prime data, without zero samples, whose feature Gram
has the required zero off-diagonal entries and whose form has a dense
self-adjoint realization with exact spectral correspondence? A new
candidate must address the zero-independent global consistency and operator
domain at the outset; finite Gram interpolation is not evidence for it.
