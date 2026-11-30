# HP-03.19 — Auditing the local kernel-diagonal criterion for RH

Date: 2026-11-30. Status: RH-equivalent criterion audited under its cited
Weil/Yoshida and local-operator prerequisites; a fixed-frequency blow-up
corollary and a countable-density reformulation are derived. This is not a
proof of RH or a finite numerical certificate.

## Precise question

Does uniform boundedness of the local Weil reproducing-kernel diagonals
detect RH, and what exactly must be verified for the equivalence to hold?

## Source and hypotheses

Masatoshi Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (24 Nov 2026), Theorem 1.3 and Corollary 3.1. For each
`a>0`, let `A_a` be the self-adjoint operator of the closed local Weil form
`Q_W^a`, with compact resolvent, and set `lambda_a=inf sigma(A_a)`. When
`lambda_a>0`, let `H_a` be the local Weil Hilbert space and `J_a(w,z)` the
reproducing kernel of its Fourier-transform space. The diagonal has the
variational characterization

    J_a(t,t) = sup_(u != 0) |hat(u)(t)|^2 / Q_W^a(u,u).

The source imports (i) Weil's criterion that global nonnegativity is
equivalent to RH, (ii) Yoshida's nondegeneracy of the local form under RH and
positivity for sufficiently small intervals, and (iii) continuity of
`lambda_a` in `a` from Suzuki, arXiv:2606.09096v4, Theorems 1.3–1.4. These
dependencies are essential to the reverse implication.

## Independent reconstruction of the equivalence

**RH implies the kernel bound.** Fix `R>0`. Under RH, the local form is
nonnegative and nondegenerate, so compact resolvent gives `lambda_R>0`.
Extension by zero makes `lambda_a` nonincreasing in `a`, hence
`lambda_a >= lambda_R` for `0<a<R`. For every such `a`, Cauchy–Schwarz on
the interval gives

    |hat(u)(t)|^2 <= 2a ||u||_2^2
                  <= (2R/lambda_R) Q_W^a(u,u).

Taking the supremum over `u` yields `J_a(t,t) <= 2R/lambda_R`, uniformly in
both `a<R` and real `t`.

**The kernel bound implies RH.** Suppose RH fails. Weil's criterion supplies
a compactly supported smooth test with negative form value, so
`lambda_b<0` for some finite `b`. Small-interval positivity and continuity
of `lambda_a`, together with monotonicity, give a first `a_* in (0,b)` with
`lambda_(a_*)=0`, `lambda_a>0` for `a<a_*`. Compact resolvent supplies a
nonzero null vector `u_*` for `A_(a_*)`. Approximate it in the closed-form
norm by `u_n in C_c^infinity(-a_*,a_*)`; then `u_n -> u_*` in `L^2` and
`Q_W^(a_*)(u_n)->0`. Choose `a_n<a_*` increasing to `a_*` and containing
the support of `u_n`. Extension by zero preserves the form value. If a
uniform bound `J_a(t,t)<=C_(a_*)` held for `0<a<a_*`, then

    |hat(u_n)(t)|^2 <= C_(a_*) Q_W^(a_n)(u_n,u_n) -> 0

uniformly for all real `t`. But
`||hat(u_n)-hat(u_*)||_infinity <= ||u_n-u_*||_1
<= sqrt(2a_*) ||u_n-u_*||_2 -> 0`. Thus `hat(u_*)` would vanish on the
real axis, contradicting injectivity of the Fourier transform. This
reconstructs the source's contradiction and checks the open-endpoint
quantifier: `R=a_*` qualifies because every `a<a_*` is positive, even though
the form at the endpoint is only semidefinite.

## Stronger fixed-frequency witness

The contradiction can be sharpened. Since `u_*` is nonzero and supported
in a bounded interval, `hat(u_*)` is a nonzero entire function. It is
nonzero on some real open interval, so choose a rational `t_0` there. The
same approximants satisfy `|hat(u_n)(t_0)| -> |hat(u_*)(t_0)|>0`. Therefore

    J_(a_n)(t_0,t_0) >= |hat(u_n)(t_0)|^2/Q_W^(a_n)(u_n,u_n) -> infinity.

Thus failure of RH produces blow-up at one fixed rational frequency as the
first positivity boundary is approached; the frequency is not known in
advance, because it depends on the null vector `u_*`.

## Quantifiers and computational scope

For each `R` with `Q_W^a>0` for every `0<a<R`, the source's Corollary 3.1
sharpens the criterion to

    sup_(0<a<R, t in R) J_a(t,t) < infinity  iff  lambda_R > 0.

The forward estimate above proves one direction. If `lambda_R=0`, the
endpoint has a nonzero null vector and the fixed-frequency approximation
argument proves the supremum over `a<R` is infinite. If `lambda_R<0`,
continuity and monotonicity imply that the premise that all smaller forms
are positive cannot hold.

For a fixed qualifying `R`, this supremum may be taken over rational
`(a,t)`: the spaces `B_a` form a strongly continuous chain inside `B_R`,
and `J_a(t,t)=||P_a k_t||^2`, where `P_a` is the orthogonal projection and
`k_t` the evaluation vector. Strong continuity of `P_a` and norm continuity
of `k_t` imply joint continuity in `(a,t)`, so rational pairs are dense
enough to determine the supremum. This is a countable reformulation, not a
finite certificate: boundedness requires one common bound over infinitely
many pairs and every qualifying interval range. The underlying criterion
also depends on positivity/nondegeneracy of the same Weil form; it is an
equivalent RH criterion, not an independent proof route by itself.

## Falsification and disposition

- The implication from bounded kernels to RH fails if any imported premise
  is dropped: without continuity of `lambda_a`, the first zero crossing
  need not follow from a negative later value; without compact resolvent,
  `lambda_(a_*)=0` need not give an eigenvector; without form-core
  approximation, the null vector need not yield the test sequence.
- Under the stated sources, the two implications and constants check out.
- The criterion offers an analytical interpretation of the positivity
  frontier: uniform evaluation norms on every finite positive interval
  range are equivalent to strict coercivity at its endpoint.
- It does not reduce RH to finitely many prime checks, establish a computable
  global majorant, prove a zero-free result, or provide a new self-adjoint
  operator with full zero multiplicity.
- No numerical, Lean, or independent human verification was performed.

## Next investigation

Investigate whether the endpoint identity
`sup_t J_a(t,t) < infinity iff lambda_a>0` admits quantitative two-sided
bounds near a first zero eigenvalue. The fixed-frequency witness gives a
lower bound in terms of any near-null vector; the upper bound is
`2a/lambda_a`. Seek a matching rate under additional regularity or prove
that the dependence on the null vector prevents a uniform rate. Keep the
criterion's imported assumptions explicit and do not treat finite samples
as evidence for the global supremum.

## References

- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  arXiv:2611.33001v1, Theorem 1.3 and Corollary 3.1,
  <https://arxiv.org/abs/2611.33001v1>.
- M. Suzuki, *Weil's quadratic form via the screw function*,
  arXiv:2606.09096v4, Theorems 1.3–1.4,
  <https://arxiv.org/abs/2606.09096v4>.
- A. Weil, positivity criterion for RH; H. Yoshida, *On Hermitian forms
  attached to zeta functions* (1992), Theorem 2 as cited in the new source.
