# B3-205 — Block residual certifies spectral-subspace rank

Date: 2026-11-29. Status: conditional analytic theorem; no arithmetic
instance computed. This extends the one-vector localization mechanism of
B3-164 from captured mass to a lower bound on the dimension of an interval
spectral subspace.

## Question

Can finitely many prime-defined trial vectors certify, without target
ordinates as inputs, that a rational interval contains at least `k` distinct
reciprocal-zero spectral values? The point is to obtain a rank certificate
from arithmetic compression data alone, not to infer analytic multiplicity
from a scalar residual.

## Block residual theorem

Let `C` be a compact self-adjoint operator on a Hilbert space `H`. Let
`V: C^k -> H` be an isometry, let `A=V^* C V` be its Hermitian Ritz matrix,
and define the block residual `R=CV-VA`. Let `I` be a bounded closed interval
and assume

    spec(A) subset I' subset interior(I),
    d = dist(I', \mathbb{R}\setminus I) > 0.

Write `E=1_I(C)` and `F=1-E`. Then

    ||F V||_HS <= ||R||_HS/d,
    V^* E V >= (1-||R||_HS^2/d^2) I_k.

In particular, if `||R||_HS < d`, then `E` has rank at least `k`.

### Proof

Put `X=F V` and `C_F=C|_(F H)`. From `CV=VA+R`, apply `F` to obtain

    C_F X - X A = F R.

The spectra of the self-adjoint operators `C_F` and `A` are separated by at
least `d`. In spectral bases for `C_F` and `A`, each matrix coefficient of
the Sylvester equation is multiplied by a scalar `c-a` with
`|c-a|>=d`. Summing squared coefficients gives

    ||X||_HS^2 <= ||F R||_HS^2/d^2 <= ||R||_HS^2/d^2.

Since `V` is an isometry and `E=I-F`,
`V^*EV=I_k-X^*X`, which proves the Loewner bound. If its lower bound is
strictly positive, `E V` is injective, and hence `rank(E)>=k`.

For an orthonormal basis of the trial subspace,

    R^*R = V^* C^2 V - A^2,
    ||R||_HS^2 = tr(V^* C^2 V - A^2).

Thus the scalar certificate needs only the finite Ritz matrix, the
second-moment Gram matrix, and a verified interval buffer. All quantities
must use the same Hilbert-space inner product and normalization.

## Application to B3-164's arithmetic spline setup

Under RH and Suzuki's imported global sampling/spectral correspondence,
choose a `k`-dimensional subspace of sampled splines and orthonormalize it in
the `Q_W` inner product. The finite Weil form gives `A`; primitive-spline
Weil forms give `V^*C^2V`, as in B3-164's identity
`||C S u||^2=Q_W(q)` for a mean-zero test `u` and its primitive `q`.
Outward-rounded Arb enclosures can in principle certify both
`spec(A) subset I'` and
`tr(V^*C^2V-A^2) < d^2`. Neither the local zero ordinates nor their spacing
are construction inputs; take `I` to avoid zero so the reciprocal image is a
bounded ordinate interval. The conclusion is that the interval spectral
subspace has dimension at least `k`. Since the zero-indexed Suzuki operator
has one coordinate for each distinct signed ordinate, its nonzero spectrum
is simple; under that imported model the conclusion is at least `k` distinct
zero ordinates after the reciprocal change of variables. For a general
self-adjoint `C`, rank `k` alone need not imply `k` distinct eigenvalues.

The current B3-164 `N=2` result is the `k=1` case at the level of positive
mass/localization, and its independent B3-165 argument-principle contour
already counts one zero in the associated wider band. No new finite
arithmetic instance has been run here, so this note establishes a reusable
conditional theorem, not a new certified zero count.

## Falsification attempts and limitations

The buffer is essential. In `H=C^2`, take `C=diag(0,2)`, `V e_1=e_1`, so
`A=0`, `R=0`. For `I=[-1,1]`, the theorem has `d=1` and correctly gives
rank `1`. If instead the Ritz value lies on the boundary, e.g. `A=1` and
`I=[-1,1]`, then `d=0` and there is no conclusion: `C=diag(0,2)` with
`V e_1=(e_1+e_2)/sqrt(2)` has Ritz value `1`, zero buffer, and no spectral
point at `1`. More generally a small residual without the interior buffer
does not imply interval membership.

Rank is dimension, not cardinality of the distinct spectrum in the general
theorem: if `C=0` on `C^k` and `V=I_k`, then `R=0` and any interval around
zero has spectral-projection rank `k`, but contains only one distinct
spectral value. The stronger distinct-ordinate interpretation uses the
source-specific simple spectrum described below.

The theorem counts distinct points of the represented compact operator,
not multiplicity in the zero-counting measure. In the zero-indexed Suzuki
space, each distinct ordinate is a one-dimensional coordinate even when its
analytic multiplicity exceeds one; multiplicity is encoded in the sampling
weights. An independent upper count or a quantitative weight argument is
still required to recover analytic multiplicities. The RH and global
spectral-correspondence premises are imported. This is a standard
Sylvester-equation/subspace-residual estimate, not claimed as a novel
abstract theorem.

## Literature and verification status

The argument is the Hermitian Sylvester-equation form of residual
subspace-angle estimates studied by Davis and Kahan in [*The Rotation of
Eigenvectors by a Perturbation. III*](https://doi.org/10.1137/0707001),
which explicitly treats computable residual bounds for invariant subspaces.
The Sylvester equation and Frobenius estimate can also be checked in the
expository [Davis–Kahan sin Θ theorem notes](https://lorecchia.github.io/cmsc35410/notes/davis-kahan.html).
Zetral's contribution here is the explicit rank-certificate formulation
and its proposed second-moment realization in the existing arithmetic spline
pipeline; no priority claim is made.

Checks performed: the Sylvester identity, Hilbert–Schmidt coefficientwise
bound, Loewner inequality, rank implication, and both finite-dimensional
examples were derived directly in this note. Not performed: numerical Arb
evaluation, Lean formalization, an independent implementation, or a proof of
the imported Suzuki correspondence. Therefore no computational or formal
verification claim is made.

## Backlog record

- **Hypothesis:** a low-dimensional spline trial block may have a certified
  residual trace below its Ritz-to-band buffer squared, yielding a useful
  lower bound on the number of distinct ordinates in a band.
- **Prerequisites:** B3-164's primitive form identity; exact/Arb enclosure of
  `A` and `V^*C^2V`; a rational interval with a certified Ritz inclusion.
- **Expected information gain:** a scalable lower zero-count certificate
  that does not require selecting known ordinates, plus a test of whether
  block residuals improve over a single trial vector.
- **Experimental design:** choose independent rational spline combinations,
  compute their `Q_W` and primitive Gram matrices, whiten the finite Gram,
  enclose the Ritz spectrum and residual trace, and compare the resulting
  `k`-point lower count with an independently certified contour count.
- **Dependencies:** B3-164, B3-165, WB-0009's Arb evaluator, and the same
  RH/spectral-correspondence assumptions used there.
- **Acceptance criteria:** a reproducible finite example with exact input
  coefficients, rigorous intervals proving Ritz inclusion and residual
  margin, and an independent count comparison; or a quantified failure
  explaining the loss through residual size, conditioning, or buffer width.
- **Verification requirements:** independently check whitening, the
  `V^*C^2V-A^2` identity, outward rounding, interval inclusions and the
  certified count; do not use known zero ordinates as inputs.
