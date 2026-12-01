# HP-03.62.94 — A quadratic-chirp positive kernel fails by its first theta moment

Date: 2026-12-01. Status: exact application of the HP-03.62.29/.50
moment obstruction to one explicit infinite-rank, non-translation-invariant
kernel. No operator or RH conclusion.

## Candidate and question

Test a zero-independent variable feature family whose phase depends
nonlinearly on the logarithmic coordinate:

    H(x,y) = integral_[-1,1] exp(i t (x^2-y^2)) dt/2
           = sinc(x^2-y^2),
    K(x,y) = w(x) w(y) H(x,y),

where `sinc(s)=sin(s)/s` and `sinc(0)=1`. The feature map is

    Psi(x)(t) = exp(i t x^2),   Hspace = L2([-1,1],dt/2).

Because `dt/2` is symmetric, `H` is real-valued and Hermitian. Its feature
representation makes it positive definite. On any set of distinct
nonnegative `x` values, the functions `exp(i t x^2)` are linearly
independent on `[-1,1]`; hence this kernel has infinite rank. It depends on
`x^2-y^2`, so is not translation invariant.

For a real Xi root `a`, the gauge root feature image is

    v_a = integral_R u_a(x) Psi(x) dx.

The question is whether these images can be pairwise orthogonal as required
by the positive symmetrizer condition.

## Verification of the moment hypotheses

For each fixed `k`, differentiating `exp(i t x^2)` in `x` produces a
polynomial in `x,t` times the same unit-modulus phase. Since `|t|<=1`,

    ||Psi^(k)(x)||_(L2) <= C_k (1+|x|)^k.

The theta function `w` and its tail integral
`U(x)=integral_|x|^infinity w(y)dy` have double-exponential decay in both
tails. Thus every `integral U(x)||Psi^(k)(x)||dx` and
`integral w(x)||Psi^(k)(x)||dx` is finite, and the required boundary terms
`U(x)||Psi^(k)(x)||` tend to zero. Bochner root images exist. Equivalently,
the diagonal mixed derivatives of `H` satisfy the polynomial bounds in
HP-03.62.50.

The zeroth theta moment is the vector with scalar coordinates

    M_0(t) = integral_R w(x) exp(i t x^2) dx.

Dominated convergence makes `M_0(t)` continuous on `[-1,1]`, and
`M_0(0)=integral_R w(x)dx>0`. Therefore `M_0` is nonzero on a neighborhood
of zero and has strictly positive `L2([-1,1],dt/2)` norm.

## Root-pair obstruction

The `j=0` case of the root-ODE moment limit gives, along positive real Xi
roots `a -> infinity`,

    a v_a -> -i M_0.

Consequently, for any two sequences of positive roots `a,b -> infinity`,

    a b <v_a,v_b> -> ||M_0||^2 > 0.

In particular, all sufficiently high distinct positive roots have nonzero
cross-Gram entries. The kernel cannot make the full positive-root family
orthogonal, despite being an infinite-rank, zero-independent,
non-translation-invariant positive kernel.

## Falsification and scope

- The exact phase and feature map were checked: integrating over symmetric
  `t` yields `sinc(x^2-y^2)`, and the feature inner product is precisely
  `H(x,y)`.
- The first moment is explicitly nonzero; the all-moments-zero,
  divisor-supported exceptional branch is not involved.
- The argument uses the existing HP-03.62.29 root recurrence, not a new
  asymptotic estimate or numerical fit.
- This rejects this chirp kernel and, by the same theorem, every smooth
  feature family with a finite first nonzero theta moment under the stated
  growth and boundary hypotheses. It does not reject super-polynomial,
  non-tempered flat features outside that class.
- No density, closability, self-adjointness, completeness, multiplicity or
  exact-spectrum conclusion is obtained. No novelty claim is made.

## Next question

The polynomial-growth variable-kernel class is already reduced by
HP-03.62.50 to a finite-moment obstruction or divisor-supported exception.
The next useful operator investigation is a concrete feature outside that
class: specify a growth envelope and topology where root images exist, then
test whether flat theta moments force divisor dependence or can coexist
with faithful orthogonal root images. The subcritical, critical and
supercritical boundaries in HP-03.62.51–.58 constrain this search.

## Sources

- HP-03.62.29, `research/operators/HP03-62-higher-feature-moment-obstruction.md`.
- HP-03.62.50, `research/operators/HP03-62-smooth-kernel-moment-dichotomy.md`.
- Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  [arXiv:2606.17494](https://arxiv.org/abs/2606.17494), for the theta root
  ODE and tail framework used in those audited results.
