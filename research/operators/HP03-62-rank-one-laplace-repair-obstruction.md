# HP-03.62.91 — A rank-one positive feature cannot repair the even Laplace kernel

Date: 2026-12-01. Status: exact three-root obstruction for the stated
rank-one augmentation; not a classification of positive kernel perturbations
or a Hilbert–Pólya operator result.

## Question

Can the even-measure Laplace feature kernel of HP-03.62.26 be repaired by
adding one arbitrary positive separable feature, so that all distinct
positive real Xi-root vectors become orthogonal?

## Setup and hypotheses

Use the theta function `w` and gauge root vectors `g_a=u_a/w` from
HP-03.62.26. For a nonzero finite, compactly supported, even positive
measure `mu`, that note gives feature images

    V_a(t) = -W(t)/(t-i a),   W(t)=integral exp(t x)w(x)dx,

and their Gram entries

    G(a,b)=integral W(t)^2/((a+i t)(b-i t)) d mu(t).

The theta kernel `w(x)=Theta_00(i exp(2x))` is even and positive, hence
`W(t)` is even, real, and strictly positive on the real axis. Assume three
distinct positive real Xi roots `a,b,c`. Add an independent one-dimensional
feature of strength `epsilon>0`; on root images this changes the form to

    G_1(a,b)=G(a,b)+epsilon z_a conjugate(z_b),

where `z_a` is the (possibly complex) scalar feature image of `g_a`. The
argument only assumes these three feature images exist.

## Positivity of the unperturbed cross terms

For real `t`,

    Re [1/((a+i t)(b-i t))]
      = (ab+t^2)/((ab+t^2)^2+(b-a)^2 t^2) > 0.

The imaginary part is odd in `t`. Since `W(t)^2` and `mu` are even,
integration cancels that part and leaves

    G(a,b)=integral W(t)^2
      (ab+t^2)/((ab+t^2)^2+(b-a)^2t^2) d mu(t) > 0

for every pair of positive roots, including distinct pairs. Strictness
uses that `mu` is nonzero and the integrand is strictly positive.

## Rank-one obstruction

If the augmented form made all three root images mutually orthogonal, then
for each of the three pairs

    z_a conjugate(z_b) = -G(a,b)/epsilon < 0,

and likewise for `(b,c)` and `(c,a)`. Multiplying these equations gives

    |z_a z_b z_c|^2
      = -G(a,b)G(b,c)G(c,a)/epsilon^3 < 0,

which is impossible. If any `z` vanishes, its pair equation already
contradicts strict positivity of `G`. Thus no single positive separable
feature can repair even a triple of positive real root vectors in this
candidate family.

This is an exact algebraic obstruction; no numerical fitting or RH
assumption is used beyond selecting three distinct positive real roots. The
existence of infinitely many such distinct positive zeros is classical; the
argument does not assume simplicity, since it uses only distinct root
parameters and the HP-03.62.26 root-image formula.

## Falsification attempts and limits

- The sign conclusion was checked directly from the rational denominator;
  evenness of both `mu` and `W` is essential for cancellation of the
  imaginary part. For a nonsymmetric measure this proof does not apply.
- A positive rank-one augmentation has the stated Gram form for any
  measurable feature `psi` for which the three root integrals exist. The
  feature need not be real-valued or theta-derived.
- The result does not cover two or more added features: sums of several
  rank-one cross terms can have different phase geometry.
- It does not cover a signed/indefinite update, a change to the original
  measure, a nonseparable variable kernel, or a feature map whose defining
  integrals fail to exist.
- Pair orthogonality is only a necessary condition for an operator. No
  density, closability, self-adjointness, completeness, or exact-spectrum
  claim follows.

## Prior-art scope and verification

The construction audited in HP-03.62.26 is Hedenmalm's theta boundary
problem in gauge form; the current source is [Hedenmalm,
*Spectral interpretation of Riemann zeta zeros*](https://arxiv.org/abs/2606.17494).
The three-factor contradiction is elementary rank-one Gram algebra. This
note records a scoped consequence of that specific construction, not a
novelty claim. The formula was independently re-derived from the root
transform and rational integrand in HP-03.62.26; it has not been machine
checked or reviewed by an external mathematician.

## Next step

Test whether a finite-rank positive augmentation of rank `r` is obstructed
on a sufficiently large root set by the sign pattern of the base Gram
matrix, or whether rank two already evades this triple argument. In parallel,
move to a qualitatively distinct nonseparable feature transform; do not
extrapolate this rank-one result to general variable kernels.
