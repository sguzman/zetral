# HP-03.62.89 — Audit of the sampled-kernel negative-square theorem

Date: 2026-12-01

## Question and source

After correcting the §6.3 sequence pairing, do Lemmas 6.3–6.4 and Theorem
6.5 correctly identify the negative-square count of the regularized
Cauchy transform from its sampled kernel Gram matrices?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, §§6.3, Lemmas 6.3–6.4 and Theorem 6.5 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

The corrected pairing is
`[x,y]=sum_t w_t x(t) overline(y(bar t))`; the diagonal form printed in
§6.3 is not Hermitian. The Hilbert majorant is
`||x||^2=sum_t |w_t||x(t)|^2`.

## Gram identity

For `k_z(t)=(z-t)^(-1)`, direct subtraction in the regularized sum gives

    N_m(z,w)=sum_t w_t/((t-z)(t-bar(w))).

The cross-pair form gives

    [k_z,k_w]
      =sum_t w_t (z-t)^(-1) overline((w-bar(t))^(-1))
      =sum_t w_t/((z-t)(bar(w)-t)),

which is the same expression because both denominator factors change sign.
Absolute convergence follows from `sum |w_t|/(1+|t|^2)<infinity`.
The regularizing constants cancel in the divided difference.

## Completeness of sampled kernels

Suppose `y` is Hilbert-majorant-orthogonal to all `k_z`, `z in Lambda`.
Then

    Phi(z)=sum_t |w_t| overline(y(t))/(z-t)

vanishes on `Lambda`. Cauchy–Schwarz and the summability hypothesis give
local uniform convergence off `sigma`, simple poles with residues
`|w_t|overline(y(t))`, and a meromorphic function. If `Lambda` has an
interior accumulation point, the identity theorem gives `Phi=0`; an
accumulation at a pole is impossible because a nonzero simple pole diverges
along the zero sequence. The complement of a discrete subset of the plane
is connected, so all residues vanish and `y=0`.

For the escaping-sequence case, assume `sigma` lies in `|Im(t)|<=h` and
the sample sequence has depth at least `2delta>0` above this strip. For
`z` above `h+delta`, split the sum into `|t|>=2|z|` and `|t|<2|z|`:

    sum_t |w_t|/|z-t|^2
       <= 4 sum_t |w_t|/|t|^2 + delta^(-2) n(2|z|),

where `n(r)=sum_(|t|<=r)|w_t|=o(r^2)`. The latter follows directly by
splitting the convergent weighted tail at a fixed radius and then letting
that radius increase. Consequently `Phi(z)/(z+i)^2` is bounded and
holomorphic in the higher half-plane. The stated non-Blaschke sum remains
divergent after shifting the boundary upward by `delta`: its numerator
decreases by at most a factor two and its denominator increases by at most
a fixed factor. A bounded holomorphic function with those distinct zeros
must vanish identically. Again all residues vanish. Thus the sampled
kernels are dense in the Hilbert majorant in both geometries.

## Negative-square count

With the corrected form, each real coordinate contributes its sign, and
each nonreal conjugate pair has matrix
`[[0,w_t],[overline(w_t),0]]`, with one positive and one negative
eigenvalue. Hence the global negative index is

    kappa(w)=#{real t:w_t<0}+#{t in sigma intersect C_+}.

For a finite sample, the Nevanlinna Pick matrix is the Gram matrix of the
corresponding `k_z`. Any negative subspace of that finite Gram matrix maps
injectively to a negative subspace of the weighted sequence space, so its
dimension is at most `kappa(w)`. Conversely, approximate a basis of any
finite-dimensional negative subspace by finite combinations of the dense
sampled kernels. Negative definiteness is open under Gram-matrix
perturbation, so some finite Pick matrix has at least that many negative
eigenvalues. Taking the supremum proves equality, including the infinite
index case by finite-dimensional truncation.

For `m=-G'/G`, real zero multiplicities give positive real weights, and
each distinct nonreal conjugate pair contributes one negative square.
Thus the count is the number of distinct zeros of `G` in `C_+`, not their
multiplicity.

## Disposition

Theorem 6.5 checks under the corrected cross-pairing, and both sampling
geometries supply the required density. The source's diagonal-form typo
must be corrected before its printed Hermitian and signature claims are
valid. No other gap was found in the kernel or index argument. This is a
functional-analytic counting theorem; it does not remove the conditional,
zero-dependent nature of the earlier operator construction.
