# B3-66 — Conditional audit of Skelly's sampling/compression chain

Date: 2026-11-28. Status: bounded manual audit; the main implications in
Skelly §§5.1–5.5 and Theorem 1.6 are internally consistent under Hypothesis
1.5 and the cited classical sampling/operator results. This does not remove
the zero-dependent global model or construct an independent Hilbert–Pólya
operator.

## Question

Do the global sampling embedding, nested local subspaces, compressed inverse,
and compact-operator limit actually imply the individual local eigenvalue
and Riesz-projection convergence used in Skelly's multiplicity-weight
argument?

## Assumptions and source

Brian M. Skelly, *Localized Weil Operators Across the Spectral Edge*, revised
5 Nov 2026, §5.1–5.5, Propositions 5.1–5.7 and Theorem 1.6
([source PDF](https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge.pdf)).
The entire global section assumes Hypothesis 1.5: only finitely many zeros
lie off the critical line. The ambient space is

    H_W = ell^2(Z,m),
    [x,y] = sum_zeta m_zeta x(zeta) conjugate(y(conjugate(zeta))),

with `Z` and `m_zeta` already defined from the zero set. This is a conditional
comparison model, not zero-independent input.

## Audit of the inference chain

1. **Sampling density (Proposition 5.1).** For a nonzero `u` supported in a
   fixed bounded interval, `u_hat` is entire of finite exponential type and
   Jensen gives `O(r)` zeros in `|z|<=r`. Littlewood's cited short-gap bound
   supplies `Omega(r logloglog r)` distinct zero ordinates, so vanishing on
   all of `Z` forces `u_hat=0`, hence `u=0`. For density, if `y` is
   orthogonal to all sampled test functions, translating one test function
   gives an absolutely convergent exponential series `F(t)=0`. Under the
   finite-off-line-zero assumption, the off-line part is a finite exponential
   polynomial and the real part is a bounded absolutely convergent
   trigonometric series. Exponential dominance at `+infinity` or
   `-infinity` forces every off-line coefficient to vanish; uniqueness of
   absolutely convergent almost-periodic coefficients then forces the real
   coefficients to vanish. The implication is valid, conditional on the
   cited zero-gap theorem and elementary almost-periodic uniqueness.

2. **Local sampling map (Lemmas 5.2–5.3).** Above the last off-line ordinate,
   all zero ordinates lie in `Z intersect R`. The cited Littlewood gap bound
   supplies a separated subset with lower Beurling density greater than
   `a/pi`; the cited Beurling sampling theorem therefore gives the lower
   `L2(-a,a)` sampling bound. The upper bound uses the local zero-count
   estimate `N(T+1)-N(T)=O(log T)`, the Fourier support of `u_hat`, and a
   Schwartz reproducing convolution to bound the weighted sample sum by the
   logarithmic Sobolev norm. The finitely many off-line coordinates are
   bounded by the strip estimate. With the source's local form-domain
   identification, these give a bounded injective isometry for the
   indefinite form. No contradiction was found in the constants or the
   direction of the density inequality.

3. **Closed nondegenerate local ranges (Propositions 5.4–5.5).** The
   identity `||Su||^2 = Q_W(u)+2||P_-Su||^2`, finite rank of `P_-`, and the
   lower sampling bound give equivalence of the local form norm and sampling
   majorant norm. Thus `M_a=S(H(A_a))` is closed; its isotropic part is
   `ker A_a`, so excluding `a in E` makes it nondegenerate and its
   Pontryagin projection exists. Approximating a basis of the global negative
   subspace proves the local negative index eventually equals the global
   index. The argument that exceptional `a` are bounded is valid: normalized
   isotropic vectors orthogonal to each fixed earlier `M_b` converge weakly
   to zero, contradicting their fixed nonzero projection onto the finite
   negative subspace.

4. **Compressed inverse and topology (Theorem 5.6, Proposition 5.7).** With
   stabilized index, choose one fixed maximal negative subspace `N` in all
   large `M_a`. On `N^[perp]` the form is a Hilbert norm equivalent to the
   majorant norm. The local projections split into a fixed projection onto
   `N` and ordinary orthogonal projections on the positive complement,
   yielding a uniform operator bound and strong convergence from density of
   the nested union. Since the global `C=D^-1` is Hilbert–Schmidt,
   dominated convergence on an orthonormal basis gives
   `||(Pi_a-I)C||_HS -> 0`; applying the same argument to the adjoints gives
   `||C(Pi_a-I)||_HS -> 0`. Hence `Pi_a C Pi_a -> C` in Hilbert–Schmidt norm.
   The compression identity follows on the smooth core from
   `D S u=S(iu')` and `C=D^-1`, then the inverse of the compressed operator
   is self-adjoint by the dense-range, injective, bounded self-adjoint
   inverse argument. This step is valid conditional on the sampling map and
   local domain/core statements.

5. **Individual roots and projections (Theorem 1.6).** The compact
   Hilbert–Schmidt convergence implies operator-norm convergence. Each
   nonzero eigenvalue `1/zeta` of the global compact inverse is simple, so
   Kato's isolated-eigenvalue theorem gives exactly one simple local inverse
   eigenvalue near it and norm-convergent rank-one Riesz projections. Taking
   reciprocals yields the local branch `t_a(zeta)->zeta`. The stated
   zero-free boundary condition on the compact set is needed when counting
   roots in a region; it cannot be dropped for a boundary passing through a
   limiting zero. The implication is standard and correctly applied.

Together with the projection-to-weight calculation in B3-59, this supports
the individual limit `1/J_a(t_a,t_a)->m_zeta` within the model and hypotheses.
It remains a spectral-weight limit; local finite-window eigenprojections
have rank one.

## Falsification attempts, imported results, and limits

- Checked whether the finite exponential-polynomial argument silently
  permits infinitely many off-line zeros: it does not. Hypothesis 1.5 is
  explicitly required and used.
- Checked the compression inverse on the core, the `J`-adjoint convergence
  needed for right multiplication, and the reciprocal eigenvalue step; no
  algebraic or topology mismatch was found.
- This is not an audit of the cited Littlewood gap theorem, Beurling sampling
  theorem, local logarithmic form-domain identification, local zero-count
  bound, or Kato perturbation theorem. Their exact source dependencies should
  remain explicit in any later formal composition.
- Most importantly, `H_W`, its norm, its sampling map and target operator
  use `Z` and `m_zeta` in their definition. The audit cannot be read as a
  zero-independent construction or an independent proof of RH.
- B3-60 still applies: the global scalar model supplies one direction in
  each multiplicity fiber, so the rank-one local projections do not converge
  to a geometric `m_zeta`-dimensional eigenspace when a multiple zero exists.

No numerical computations or Lean verification were performed. The result
is a proof-chain audit conditional on the source assumptions and named
classical inputs, not a novelty claim.
