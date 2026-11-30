# HP-03.16 — Raw nonreal Fourier evaluation is unbounded in the Weil norm

Date: 2026-11-30. Status: conditional analytic obstruction under RH. Every
fixed nonreal Fourier evaluation is unbounded on the union of the
finite-interval Weil form spaces. Consequently the unnormalized local
reproducing-kernel diagonals diverge along expanding intervals. This is
compatible with Suzuki's later-proved scalar and analytic normalization.

## Question

For fixed `z_0` with `Im(z_0) != 0`, can the raw Fourier evaluation
`v -> vhat(z_0)` be continuous in the global Weil seminorm
`Q_W(v)^(1/2)` on `C_c^infinity(R)` under RH?

## Sampling identity and proof

Assume RH. Weil's explicit formula and the established global sampling
isometry (Zetral B3-10; Suzuki's Theorem 5.5) give, for
`v in C_c^infinity(R)`,

    Q_W(v)=sum_(gamma in Gamma) m_gamma |vhat(gamma)|^2,
    Gamma subset R,
    sum_(|gamma|<=T) m_gamma=O(T log(T+2)).

Suppose for contradiction there were a constant `C(z_0)` with

    |vhat(z_0)| <= C(z_0) Q_W(v)^(1/2)

for every compactly supported smooth `v`. The sampling map sends `v` into
`ell^2(Gamma,m)`, and this inequality says that evaluation is a bounded
linear functional on its range. By Hahn–Banach and Riesz representation,
there are coefficients `c_gamma` with
`sum m_gamma |c_gamma|^2 < infinity` such that

    vhat(z_0)=sum_gamma m_gamma vhat(gamma) conjugate(c_gamma)

for every such `v`.

The right side defines a tempered distribution in the physical variable:
for every Schwartz function `v`,

    |sum_gamma m_gamma conjugate(c_gamma) vhat(gamma)|
      <= ||c||_(ell^2(m)) (sum_gamma m_gamma |vhat(gamma)|^2)^(1/2),

and the second factor is bounded by Schwartz seminorms because the weighted
zero count is `O(T log T)`. On compactly supported tests, however, this
distribution must equal the smooth function `exp(i z_0 x)`, by Fourier
duality. For nonreal `z_0`, that function grows exponentially on one tail
and does not define a tempered distribution. Contradiction. Therefore
`vhat(z_0)` is unbounded in the Weil norm.

By unboundedness, choose `f_n in C_c^infinity(R)` with
`|fhat_n(z_0)| > n Q_W(f_n)^(1/2)`, and rescale by `fhat_n(z_0)` to obtain
`v_n` with

    vhat_n(z_0)=1,     Q_W(v_n)<n^(-2).

The supports must escape every fixed interval: on a fixed `[-A,A]`, the
finite-interval Riesz representer for Fourier evaluation is bounded, as in
Suzuki's construction with any admissible `lambda < lambda_A`. Hence, after
passing to a subsequence, there are `a_n -> infinity` with
`supp(v_n) subset (-a_n,a_n)`. For Suzuki's unnormalized kernel,

    J_(a_n)(z_0,z_0)
       =sup_(0!=v in C_c^infinity(-a_n,a_n)) |vhat(z_0)|^2/Q_W(v)
       >= n^2.

Thus `J_a(z_0,z_0)` is unbounded as `a -> infinity` for every fixed
nonreal `z_0`. This proves the blowup is necessary, not merely possible.

## Scope

- The result assumes RH to use positivity and the Weil sampling isometry.
- It concerns the raw Fourier evaluation and its unnormalized reproducing
  kernel. Suzuki's Corollary 1.6 permits an analytic, parameter-dependent
  normalization; the divergence does not rule out cancellation by that
  normalization or the proposed normalized limit.
- No strong-resolvent conclusion follows, and no multiple-zero claim is
  involved. The result explains why the naive nested-space argument cannot
  identify finite-interval kernels with global raw Fourier kernels.
- The argument is an analytic deduction from an established sampling
  theorem and the temperedness of distributions supported on real
  frequencies. No numerical computation or formalization was used.
- No novelty claim is made pending broader literature review.

## Falsification and relation to the normalized limit

The conclusion would fail if either the assumed Weil sampling isometry did
not apply to all compact tests, or the weighted zero-count estimate were
insufficient to define a tempered Fourier series. Both dependencies are
checked above and in the cited source. Suzuki, arXiv:2610.32704v1, proves
that the scalar normalization `W(a,pi;0)` yields the canonical product over
distinct zero ordinates, and that the further fixed analytic factor
`A(0)/E_0(z)` gives the target ratio locally uniformly in the upper
half-plane. The unnormalized blowup is therefore not an obstruction to that
result. HP-03.17 audits the associated strong-resolvent consequence.

## References

- Zetral, `research/operators/B3-10-arithmetic-compression-transport.md`.
- M. Suzuki, *On the Hilbert space derived from the Weil distribution*,
  Theorem 5.5, <https://doi.org/10.4153/S0008414X25101739>.
- M. Suzuki, *Weil's quadratic form via the screw function*, §7.9 and
  Corollary 1.6, <https://arxiv.org/abs/2606.09096v4>.
- M. Suzuki, *Spectral convergence associated with Weil's quadratic form*,
  <https://arxiv.org/abs/2610.32704v1>.
