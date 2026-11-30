# HP-03.21 — Two-sided local-kernel growth at a first positivity boundary

Date: 2026-11-30. Status: analytical deduction from the scaled compactness
argument in Suzuki, arXiv:2606.09096v4, §4. It gives an existential lower
rate for the local kernel near a first zero crossing. It does not establish
RH, identify a unique endpoint mode, or give an effective constant.

## Question

At a first endpoint `a_* > 0` where the lowest local Weil eigenvalue
`lambda_a` reaches zero from positive values, does the critical null mode
force a lower bound matching the known estimate
`sup_t J_a(t,t) <= 2a/lambda_a`?

## Precise conditional result

Assume `lambda_a>0` for `a<a_*` sufficiently close to `a_*`,
`lambda_a -> 0` as `a -> a_*`, and the local Weil forms and kernel have the
properties audited in HP-03.19: compact-resolvent self-adjoint operators,
the Fourier-evaluation reproducing identity, and the spectral expansion of
the kernel diagonal. Then there are constants `c>0`, `R<infinity`, and
`delta>0` such that

    sup_{t in R} J_a(t,t) >= c/lambda_a

for every `a in (a_*-delta,a_*)`. The constants are existential and the
argument does not compute them. Together with `J_a(t,t)<=2a/lambda_a`, this
shows the order `1/lambda_a` is sharp for this structured family near the
crossing.

## Derivation

Use Suzuki's fixed-interval rescaling. If `u_a` is a lowest eigenvector
normalized in `L^2(-a,a)`, put

    w_a(x) = sqrt(a) u_a(a x),   x in (-1,1).

Then `||w_a||_2=1`, and the scaled closed form has minimum `lambda_a`.
In the lower-semicontinuity proof of §4.4, any sequence `a_n -> a_*` and
normalized minimizers `w_n` has a subsequence bounded in `H^log(-1,1)`:
the fixed logarithmic form part is bounded, while the remaining terms are
uniformly bounded on a compact `a`-neighborhood. Compact embedding
`H^log(-1,1) -> L^2(-1,1)` gives a further subsequence with
`w_n -> w_*` strongly in `L^2`. Norm is preserved. The lower-semicontinuity
inequality and `lambda_{a_n}->lambda_{a_*}=0` imply that `w_*` is a normalized
minimizer of the endpoint form, hence a nonzero null vector.

This compactness yields a uniform Fourier witness without assuming the
endpoint nullspace is simple. Otherwise, for every integer `k` one could
choose `a_k` within `1/k` of `a_*` and a normalized lowest eigenvector whose
Fourier transform has supremum less than `1/k` on `[-k,k]`. Compactness gives
a subsequence converging strongly to a normalized `w_*`. For every fixed real
`xi`, Fourier evaluation is continuous under this convergence because
`|exp(i xi x)|=1` on `[-1,1]`; thus `hat(w_*)(xi)=0`. Fourier uniqueness then
forces `w_*=0`, a contradiction. Consequently some fixed `R,c_0>0` work
uniformly for every sufficiently nearby `a` and every normalized lowest
eigenvector:

    sup_{|xi|<=R} |hat(w_a)(xi)| >= c_0.

The inverse rescaling gives `hat(u_a)(t)=sqrt(a) hat(w_a)(a t)`. Since
`a_* > 0`, after reducing the neighborhood there is a constant `c_1>0`
with `sup_t |hat(u_a)(t)| >= c_1`. The spectral decomposition of the
positive local operator gives

    J_a(t,t) >= |hat(u_a)(t)|^2/lambda_a,

because the normalized ground-state projection contributes this term and
every other spectral term is nonnegative. Taking the supremum proves the
claim with `c=c_1^2`.

## Scope, assumptions, and attempted falsification

- The endpoint is a finite positive first boundary, not `a_*=0` or infinity.
- The family approaches through strictly positive forms, so the reproducing
  kernel and inverse operator exist on that side.
- The argument needs scaled-form compactness for every sequence of lowest
  eigenvectors, not just continuity of `lambda_a`. Suzuki's §4.4 supplies
  this through the `H^log` bound and compact embedding.
- Multiplicity or parity switching at the endpoint does not defeat the
  uniform Fourier witness: the contradiction uses compactness of all chosen
  normalized minimizers and Fourier uniqueness, not a unique eigenvector.
- The abstract chirp counterexample HP-03.20 does not satisfy this uniform
  compactness near a fixed critical form, so it does not falsify the result.
- The result sharpens the qualitative blow-up in HP-03.19 but does not
  improve the asymptotic scale to an explicit constant or exponent in
  `a_*-a`.

## Verification and literature status

The argument was checked against the scaled Rayleigh quotient and lower
semicontinuity proof in Suzuki, *Weil's quadratic form via the screw
function*, arXiv:2606.09096v4, §§4.2–4.4, and the kernel criterion audited
from arXiv:2611.33001v1, Theorem 1.3. Suzuki proves the ingredients used for
eigenvalue continuity and compactness; the uniform Fourier-witness lemma and
the matching lower kernel rate above are deductions recorded here. This is
not claimed novel: prior-art status is unassessed beyond these cited sources.
No numerical experiment, Lean proof, or independent human review was
performed.

## Next question

Can the full scaled lowest-eigenspace projections converge in norm to the
endpoint nullspace, and can the rate depend on the order of vanishing of
`lambda_a`? First determine whether Suzuki's common-domain decomposition
`q_a=q_0+q_a^1` satisfies Mosco convergence or a collectively compact
resolvent convergence theorem at `a_*`; explicitly handle the moving prime
translations and changes in the finite prime cutoff. Do not infer norm-
resolvent convergence from ground-state compactness alone.

## References

- M. Suzuki, *Weil's quadratic form via the screw function*, arXiv:2606.09096v4,
  Theorem 1.3 and §§4.1–4.4, <https://arxiv.org/abs/2606.09096v4>.
- M. Suzuki, *The Local Weil Explicit Formula and Related Structures*,
  arXiv:2611.33001v1, Theorem 1.3,
  <https://arxiv.org/abs/2611.33001v1>.
- Zetral audit: `research/operators/HP03-19-kernel-diagonal-criterion-for-RH.md`.
- Abstract counterexample: `research/operators/HP03-20-no-gap-only-kernel-lower-bound.md`.
