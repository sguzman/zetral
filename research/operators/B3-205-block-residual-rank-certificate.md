# B3-205 — Block residual certifies spectral-subspace rank

Date: 2026-11-30. Status: conditional analytic theorem plus one
reproducible Arb instance. This extends the one-vector localization
mechanism of B3-164 from captured mass to a lower bound on the dimension of
an interval spectral subspace.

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

Thus the block certificate needs only the finite Ritz matrix, the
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

### Certified two-vector instance

GitHub Actions run `46328657181` used the pinned `python-flint==0.9.0`,
`sympy==1.14.0`, and `mpmath==1.3.0` dependencies in the repository's Nix
flake. On the N=2 spline space (dimension 14; 24 prime powers through 53),
the two largest positive Ritz modes of midpoint matrices were selected,
rounded to fixed 50-digit decimal coefficient vectors, then
Gram--Schmidt orthonormalized with Arb-enclosed exact Gram entries. The
midpoint eigensolver selected trial vectors only; the claimed intervals were
recomputed with Arb. The Arb-enclosed Ritz extremes are

    lambda_lo = [0.04607983294271733002961863038152345309659 +/- 8.01e-43]
    lambda_hi = [0.07034024303667841461847101799673930547283 +/- 1.73e-42].

For `I=[1/40,1/10]`, the rigorously rounded buffer satisfies
`d > 0.02107983294271733002961863038`; the block residual enclosure gives
`||R||_HS < 0.01043543457816861402141862191`. At squared scale,

    ||R||_HS^2 < 0.0001088982948352371592629235
    d^2         > 0.0004443593568928707697417958.

The strict Sylvester criterion passes, so the interval spectral projection
has rank at least two. Under RH and Suzuki's imported global sampling and
spectral correspondence, its nonzero spectrum is simple and corresponds to
distinct signed zero ordinates. Since `I` is positive and avoids zero, this
gives at least two distinct positive ordinates in `[10,40]` without using
zero ordinates in the construction.

The separate Acb argument-principle calculation, with rational endpoints 10
and 40 and no input zero ordinates, counted six zeros with analytic
multiplicity in
`0<=Re(s)<=1`, `10<=Im(s)<=40`. The counterclockwise 80-digit run certified
3455 contour segments and winding interval `6 +/- 1.79e-76`; the clockwise
100-digit replay certified 4507 segments and winding interval
`-6 +/- 1.39e-96`. The minimum disk margins exceeded `1.85348e-13` and
`2.86282e-13`, respectively, so both contours were certified zero-free.
This agrees with the block lower bound but identifies neither the two
ordinates nor their multiplicities. Trial coefficients were fixed before
the contour count and do not use its output.

Raw runner outputs, hashes, and Python environment records are stored in
`research/workbench/WB-0009/v1/reproductions/run-46328657181/{block,count}/`.
The successful run used checkout `aaa5627373439646c29301c62a176977bb161d5d`,
Nix lockfile SHA-256
`61756a6b322f58c2c9bd58f933f1810ecceb7f4a1c9f46d7f5a6d842edc14ee5`, and
requirements SHA-256
`ec45302af2c3dc60533434f5f4992216e86ab888772a2ea880267e3f26371ce1`.

The first attempt, Actions run `46328467782`, failed before forming the
block because the wrapper indexed a Python list-of-lists as an Arb matrix.
The saved Actions log records this implementation error; commit `aaa5627`
fixed it and both jobs then passed. It is not mathematical evidence.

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
bound, Loewner inequality, rank implication, and finite-dimensional
counterexamples were derived directly. The runner's Gram--Schmidt enclosure
contains the exact orthonormality identities; the residual and contour
intervals are inspectable in the archived outputs. Not performed: a second
implementation of the block calculation, Lean formalization, or a proof of
Suzuki's imported correspondence. Thus the arithmetic application remains
conditional and the implementation has not received an independent code
audit.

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
- **Disposition:** The theorem and `k=2` Arb instance pass with residual norm
  below `0.010435435` and buffer above `0.021079832`. The independent contour
  count gives six zeros with multiplicity in the matching ordinate band.
  The arithmetic rank bound gives at least two distinct spectral values
  only under RH plus Suzuki's correspondence; it gives no analytic
  multiplicities or exact geometric models. No novelty claim is made.
- **Next:** Test whether a third independent positive Ritz vector can be
  certified in a narrower sub-band, or whether the residual/buffer ratio
  deteriorates. Then pivot from counting to an effective finite-window
  multiplicity-weight certificate.
