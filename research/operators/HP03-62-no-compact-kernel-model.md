# HP-03.62.173 — Compact-support convolution equations cannot encode the full Xi divisor

Date: 2026-12-02.

## Question

Can the theta convolution equation be replaced by a system of convolution
equations with compactly supported measure kernels, so that classical
compact-open spectral-synthesis theorems apply to the same exponential
modes?

## Result

No nonzero compactly supported distribution kernel can annihilate every
Xi-divisor exponential. The same holds for every member of a system: if all
the Xi-zero exponentials solve every equation in that system, then every
kernel is zero. Hence such a system cannot have the full Xi divisor as its
characteristic spectrum.

## Proof

Set `Xi(z)=xi(1/2+i z)`. Let `mu` be a compactly supported distribution and
write its Fourier–Laplace transform as

    M_mu(z)=<mu, exp(-i z x)>.

Paley–Wiener–Schwartz gives constants `C,N,R` such that

    |M_mu(z)| <= C(1+|z|)^N exp(R |Im z|).

If `mu` annihilates every divisor exponential, the exponential convolution
identity forces `M_mu(zeta)=0` at every zero `zeta` of `Xi`, with the sign
depending only on the convolution convention. The sign does not change the
zero count because the Xi divisor is symmetric. Jensen's formula and the
displayed growth estimate imply that any nonzero `M_mu` has only `O(r)` zeros
in `|z|<=r`: divide out a possible finite-order zero at the origin, then
apply Jensen on radius `2r` and use
`log max_|z|<=2r |M_mu(z)|=O(r)`.

By the Riemann–von Mangoldt formula, the number of Xi zeros in `|z|<=r`,
counted with multiplicity, is

    N_Xi(r) = (r/pi) log r + O(r),

up to the harmless fixed scaling and bounded real-part displacement in
`z=(s-1/2)/i`. This exceeds `O(r)`. Thus `M_mu` must be identically zero,
and injectivity of the Fourier transform gives `mu=0`.

For a system `{mu_j}`, if each Xi-zero exponential solves every equation,
the argument applies separately to every `mu_j`, so the system is the zero
system. Its solution space cannot be the theta nullspace.

## Literature scope and limits

The recent survey *Convolution-type functional equations* formulates its
measure algebra as compactly supported measures and states Schwartz's
compact-open synthesis theorem in that setting. The zero-count obstruction
shows why that framework cannot be transferred by replacing the theta kernel
with a compactly supported kernel while retaining all Xi modes. This does
not rule out the classical theorem for equations whose mode set is smaller,
nor does it rule out synthesis theorems for noncompact weighted convolution
algebras tailored to `T_theta`.

Next investigate whether an appropriate noncompact weighted measure algebra
can contain `w`, act continuously on the global weighted Gevrey class from
.169, and carry a synthesis theorem strong enough to control the `T_theta'`
topology. The moderate-growth and topology hypotheses must be checked
explicitly.

Manual Paley–Wiener/Jensen argument using the classical Riemann–von Mangoldt
count. No Lean check, numerical experiment, independent human review,
novelty claim, synthesis theorem, RH result, or Hilbert–Pólya construction
is asserted.

## Sources

- L. Székelyhidi, “Convolution-type functional equations,” *Aequationes
  Mathematicae* 99 (2025), §§2–3 and 6,
  [publisher page](https://link.springer.com/article/10.1007/s00010-025-01217-x).
- E. Hasanalizade, Q. Shen, P.-J. Wong, “Counting zeros of the Riemann zeta
  function,” arXiv:2107.06506,
  [paper](https://arxiv.org/abs/2107.06506).
- Paley–Wiener–Schwartz theorem for compactly supported distributions; see
  e.g. Theorem 3.41 in the [IIT Guwahati Fourier analysis notes](https://fac.iitg.ac.in/rksri/MA746%20Fourier%20Analysis%20Lecture%20notes%202025.pdf).
