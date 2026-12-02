# HP-03.62.150 — Independent audit and correction of subcritical quotient synthesis

Date: 2026-12-02. Status: the theorem in HP-03.62.63 survives a corrected
conformal-map argument; its original map was erroneous. Manual analysis only.

## Question

Does the central-strip Phragmen–Lindelof step in HP-03.62.63 follow from its
stated order bound, and does the correction preserve the strict-indicator
synthesis conclusion?

## Finding

The printed map `zeta=exp(pi*lambda/(2c))` is not a conformal map from
`D={lambda: |Re(lambda)|<c, Im(lambda)>0}` onto the asserted half-plane
region: it is periodic in `Im(lambda)` and its modulus depends on
`Re(lambda)`. Thus the original argument does not justify boundedness in
the central half-strip.

The correct map is

    zeta = exp(i*pi*lambda/(2c)).

Writing `lambda=x+it`, it has modulus `exp(-pi*t/(2c))` and argument
`pi*x/(2c)`. It is a biholomorphism from `D` onto

    {zeta: 0 < |zeta| < 1, |arg(zeta)| < pi/2},

the right half-disk punctured at zero. Its inverse on this branch is
`lambda=-(2*c*i/pi)*Log(zeta)`.

Let `f(lambda)=Q(lambda)*exp(i*pi*lambda/4)`, the weighted function used
for the upper half-strip. On `x=+-c`, the zero-free-line estimates give
`|Q(x+it)| <= C exp(pi*t/4)` for `t>0`, while
`|exp(i*pi*(x+it)/4)|=exp(-pi*t/4)`. Hence `f` is bounded on both vertical
edges. It is bounded on the finite bottom segment `t=0` by continuity.
These are exactly the three boundary pieces of the right half-disk.

The audited global estimate is `log|Q(lambda)| <= C r log(2+r)` for large
`r=|lambda|`. In the central strip, `|lambda|=O(1+t)`, and the exponential
weight has modulus at most one for `t>=0`. Since
`t=-(2c/pi)log|zeta|`, the composed function satisfies

    log|f(lambda(zeta))|
      = O(log(1/|zeta|) * loglog(3/|zeta|))

as `zeta -> 0` in the right half-disk. On inversion `u=1/zeta`, the
holomorphic function has growth `log|f(lambda(1/u))|=O(log|u| loglog|u|)`,
which is bounded by `C_rho |u|^rho` for every `rho>0`. Choose `0<rho<1`.
The inverted domain is a right half-plane outside the unit half-disk, a
sector of opening `pi`; its two straight boundary rays and inner semicircle
are bounded. The sector Phragmen–Lindelof theorem (order below
`pi/pi=1`) therefore gives boundedness throughout that domain. This proves
the needed central upper-strip bound. The lower half-strip follows by using
`Q(lambda)*exp(-i*pi*lambda/4)` and the conjugate map.

The outer-quadrant arguments in .63 are unaffected: the global order bound
is at most one, below the quadrant threshold two, and the real-axis and
zero-free vertical-ray bounds are the required boundary estimates. The
Fourier–Borel carrier argument then remains as stated. Consequently the
strict-indicator synthesis conclusion is supported after correction; the
critical saturated case and full `T_theta` synthesis problem remain open.

## Verification and scope

This is an independent manual check of the complex-variable step, not a
machine-checked proof or external human review. The sector result used is the
classical Phragmen–Lindelof theorem: for a sector of opening `omega`,
boundary boundedness and growth order below `pi/omega` imply interior
boundedness. See [UT Austin, Elements of Theory of Entire Functions,
Theorem 3.9](https://users.oden.utexas.edu/~leszek/classes/CSE_new/book.pdf#page=42).
No RH assumption, numerical computation, operator construction, or spectral
correspondence is added.
