# HP-95.139 — Powers of the Euler restriction and the center-jet filtration

Date: 2026-12-03. Status: exact all-scale range filtration and adjoint
zero-chain classification, conditional on HP-95.136 and the bounded center
Mellin jet facts in HP-95.134.

## Question

Does the exact range theorem for `S_L=A_0|_(Dom(A_0) intersect L_a)` persist
under iteration, and does the resulting range filtration identify the full
generalized zero-eigenspace of `S_L^*`?

For `n>=1`, define

    J_n={g in L_a : M^(j)(g;1/2)=0 for 0<=j<n},

and define powers of `S_L` recursively on their natural domains.

## Exact range filtration

For every `0<a<1` and every integer `n>=1`,

    Ran(S_L^n)=J_n.                                             (1)

For `n=1`, this is HP-95.136. Suppose `g in J_n`. Its center value
vanishes, so HP-95.136 gives `f in Dom(S_L)` with `S_L f=g`. The Mellin
multiplier identity gives, for `j>=1`,

    M^(j)(g;1/2)=-i j M^(j-1)(f;1/2).

Thus `f in J_(n-1)`, and induction gives `f in Ran(S_L^(n-1))`. Since
`f in Dom(S_L)`, the recursive power domain condition yields
`g=S_L f in Ran(S_L^n)`. Conversely, applying the same multiplier identity
through `n` iterates shows every vector in `Ran(S_L^n)` has its first `n`
center jets zero. This proves (1) without assuming a graph core for the
power domains.

HP-95.134 proves every finite center-jet family independent on `K_a`, hence
also on `L_a`. Their boundedness on `L_a` follows by decomposing
`L_a=K_a direct-sum K_a^perp`: the local holomorphic evaluator family is
bounded on `K_a` by HP-95.99/.134, while `K_a^perp` is finite-dimensional
and each Mellin jet is finite there. Therefore `J_n` is closed and has
codimension exactly `n`; in particular every power range in (1) is closed
with that codimension.

## Adjoint Jordan chain and exact generalized kernel

Let `y_j in L_a` be the Riesz vector of
`g -> M^(j)(g;1/2)`. Differentiating the Mellin multiplier identity on
`Dom(S_L)` gives

    S_L^* y_0=0,       S_L^* y_j=i j y_(j-1)  (j>=1).

The scalar is conjugated because the Hilbert inner product is linear in its
first argument. Hence `y_0,...,y_(n-1)` lie in the domain of the `n`th
iterated adjoint and are killed by `(S_L^*)^n`. Conversely, if
`x in ker((S_L^*)^n)`, repeated adjoint pairing shows
`x orthogonal Ran(S_L^n)=J_n`. Since the independent jet Riesz vectors span
`J_n^perp`,

    ker((S_L^*)^n)=span{y_0,...,y_(n-1)},   dim ker((S_L^*)^n)=n. (2)

This identifies the complete generalized zero-eigenspace of the adjoint
through every finite order, not just the intersection with a proposed jet
span. It does not identify nonzero adjoint spectrum or the full adjoint
domain.

There is also a precise extension-domain restriction. If a self-adjoint
extension `A` of `S_L` contained both `y_0` and `y_1` in its domain, then
`Ay_0=0` and `Ay_1=i y_0`; symmetry would give
`<Ay_1,y_0>=<y_1,Ay_0>`, i.e. `i||y_0||^2=0`, impossible. Thus no such
extension can contain both the center evaluator and its first jet. This
does not rule out self-adjoint extensions whose domains omit one or both.

## Audit, limits, and use

- The induction uses the range theorem only once at each step, and the
  multiplier identity lowers the vanishing order by exactly one.
- The converse uses the recursively defined power domain; no claim is made
  that `Dom(S_L^n)` is a core for another operator.
- The adjoint-kernel converse uses only `x in Dom((S_L^*)^n)` and the
  identity pairing against `Dom(S_L^n)`; it does not assume
  `(S_L^n)^*=(S_L^*)^n`.
- The result supplies an infinite algebraic boundary chain at zero. It does
  not contradict existence of a self-adjoint extension, since the chain
  vectors need not belong to an extension's domain. It gives no zeta-zero
  correspondence or RH conclusion.

Manual derivation from HP-95.12, .134, .136 and Burnol's evaluator
continuation. It is not Lean-checked or independently human-reviewed and
uses no numerical zero data. Next compare the all-order range filtration
with the `K0` Green boundary data and determine what, if anything, it
implies for the two projected-residue adjoint-domain tests of HP-95.138.
