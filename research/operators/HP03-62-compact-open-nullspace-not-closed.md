# HP-03.62.33 — Compact-open closure of the theta nullspace is all of C(R)

Date: 2026-12-01. Status: analytic/topological obstruction. It shows why
compact-open spectral synthesis cannot classify the theta-convolution
nullspace, despite the classical synthesis theorem for closed invariant
subspaces of `C(R)`.

## Question

Can Schwartz spectral synthesis on `C(R)` with the compact-open topology be
applied to the sub-double-exponential solutions of theta convolution?

## The divisor modes are compact-open dense

Let `V` be the linear span in `C(R)` of all functions

    x^k exp(-i alpha x),
    Xi(alpha)=0,       0<=k<m_alpha,

where `m_alpha` is the zero multiplicity. Each mode belongs to the
sub-double-exponential class and is annihilated by theta convolution. We
claim

    closure_(C(R), compact-open) V = C(R).

If the closure were proper, Hahn–Banach and the description of the
continuous dual of `C(R)` with compact-open topology would give a nonzero
compactly supported finite complex measure `mu` annihilating `V`. Its
Fourier–Laplace transform

    F(z)=integral_R exp(-i z x) d mu(x)

is entire of exponential type. Annihilation of the listed modes gives
`F^(k)(alpha)=0` for every Xi zero `alpha` and `0<=k<m_alpha`; hence `F` has
at least the full Xi zero multiplicity at every such point.

The Riemann–von Mangoldt theorem gives `N_Xi(T)~(T/(2 pi)) log T` zeros,
counted with multiplicity, with positive ordinate at most `T`. The
corresponding `alpha` values satisfy `|alpha|<=T+1/2`. A nonzero entire
function of exponential type has only `O(T)` zeros in `|z|<=T`, counted
with multiplicity, by Jensen's formula. Therefore `F` must be identically
zero, which by uniqueness of the Fourier transform forces `mu=0`, a
contradiction. This proves density.

## The theta nullspace is proper, hence not compact-open closed

Let `N_sub` be the solutions of

    integral_R w(x) Psi(t+x) dx=0 for every real t

within the sub-double-exponential growth class of HP-03.62.31. Every mode
spanning `V` belongs to `N_sub`, so `N_sub` is dense in compact-open `C(R)`.
But the constant function does not belong to it:

    integral_R w(x) dx = Xi(0)/sqrt(2 pi) > 0.

Thus `N_sub` is a proper, nonclosed subspace of compact-open `C(R)`.
Schwartz's compact-open spectral-synthesis theorem applies only to closed
translation-invariant subspaces; it cannot be applied directly to
`N_sub`. This is a concrete topology obstruction, not a failure of
spectral synthesis in the exponential-growth topology of HP-03.62.32.

## Scope and next boundary

- The density proof uses all divisor exponential monomials with their
  multiplicities; it does not assume RH or simple zeros.
- The growth-class convolution is defined for `N_sub`, but not for every
  continuous function. This is why `N_sub` is not obtained as the kernel of
  a continuous convolution operator on compact-open `C(R)`.
- Compact-open approximation is too weak to preserve the noncompact theta
  convolution or any proposed feature-Hilbert norm.
- A stronger weighted topology may yield a closed invariant solution
  subspace, but an applicable spectral-synthesis theorem and its hypotheses
  must be established separately. This is the next question.
- No RH conclusion, Hilbert-space realization, novelty claim, Lean proof or
  external human review is claimed.

Sources: Titchmarsh, *The Theory of the Riemann Zeta-function*, 2nd ed.,
Theorem 9.4 (Riemann–von Mangoldt zero count); NIST DLMF
[§25.10](https://dlmf.nist.gov/25.10); Schwartz's compact-open synthesis
theorem as reviewed by Gselmann–Székelyhidi,
[*Symmetric spectral synthesis*](https://doi.org/10.1007/s00010-020-00764-9),
§1. The exponential-type zero bound is Jensen's formula.
