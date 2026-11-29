# B3-150 — Positive spectral-shift measures for compression defects

Date: 2026-11-29. Status: conditional theorem independently derived from
singular-value inequalities and B3-148's trace limit; no Lean formalization.

## Question

Although the finite defects `D_(N,k)` need not themselves be a positive
moment sequence (B3-149), does dividing by `k` yield a positive moment
sequence, and what is its limit as the dyadic spaces become dense?

## Hypotheses and notation

Assume RH and the sampling model of B3-148. To make the multiplicity
bookkeeping explicit, let

`H_mult = direct_sum_(gamma in Gamma) C^(m_gamma)`,
`(C_mult x)_(gamma,j) = x_(gamma,j)/gamma`.

Here `Gamma` is the set of distinct signed ordinates. The singular values of
`C_mult` are `1/|gamma|`, repeated `m_gamma` times, and
`sum_gamma m_gamma/gamma^2<infinity`. The isometry
`U: ell^2(Gamma,m) -> H_mult`, `(Uc)_(gamma,j)=c_gamma`, identifies
B3-148's one-coordinate space with the reducing diagonal subspace
`H_diag={x: x_(gamma,1)=...=x_(gamma,m_gamma) for every gamma}`; the
restriction of `C_mult` to `H_diag` is unitarily equivalent to B3-148's
operator `C`.

Let `P_N` in `H_mult` be the orthogonal projection onto the sampled
finite-dimensional space `U S(V_N) subset H_diag`, and let
`C_N=P_N C_mult P_N`, extended by zero on the orthogonal complement.
On `H_diag`, this is exactly B3-148's compression, and it is zero on
`H_diag^perp`, so its finite matrix trace powers are the WB-0009 values.
Define

`D_(N,k)=tr(C^(2k))-tr(C_N^(2k))`, for `k>=1`.

## Finite-stage positive measure

Write `s_j(T)` for the singular values of a compact operator, in decreasing
order and padded by zeros, and `n_T(t)=#{j:s_j(T)>t}`. The ideal inequality
`s_j(P_N C P_N)<=s_j(C)` follows from the approximation-number formula and
`||P_N||=1`. Hence
`F_N(t)=n_C(t)-n_(C_N)(t)>=0` for all `t>0`.

The layer-cake identity for Schatten powers gives

`D_(N,k)=2k integral_0^infinity t^(2k-1) F_N(t) dt`.

Since `C_N` and `C` are self-adjoint, their even trace powers equal the
corresponding singular-value power sums. Under `x=t^2`, define the finite
positive measure

`dnu_N(x)=F_N(sqrt(x)) dx` on `[0,||C||^2]`.

Then

`D_(N,k)/k = integral x^(k-1) dnu_N(x)`.

Finiteness follows at `k=1` from `C` being Hilbert–Schmidt:
`nu_N([0,||C||^2])=D_(N,1)<infinity`. Thus the normalized finite defects
are a moment sequence of a positive measure on a fixed compact interval
(equivalently, Hausdorff after rescaling the interval). This does not
contradict B3-149: that
example shows `D_k` itself need not be a moment sequence, while `D_k/k` is.

## Weak limit and multiplicity excess

By B3-148, for each fixed `k`,

`D_(N,k) -> D_(infinity,k)=2 sum_(gamma>0)(m_gamma-1) gamma^(-2k)`.

Define a positive measure on `[0,||C||^2]` by

`dnu_infinity(x)=2 sum_(gamma>0)(m_gamma-1) 1_(0,gamma^(-2))(x) dx`.

The series defines a finite measure because
`sum (m_gamma-1)gamma^(-2) <= sum m_gamma gamma^(-2)<infinity`. Direct
integration gives

`integral x^(k-1) dnu_infinity(x) = D_(infinity,k)/k`.

All `nu_N` and `nu_infinity` have common compact support. B3-148 gives
convergence of every polynomial moment, including the total mass. Uniform
polynomial approximation on that compact interval, with the uniformly
bounded masses, therefore proves `nu_N -> nu_infinity` weakly.

This is a positive spectral-shift measure whose density is the tail count of
analytic multiplicity excess. It is generally absolutely continuous, not an
atomic eigenspace measure. It does not construct a new operator with
geometric multiplicities, and its identification is conditional on RH and
the source sampling/compression hypotheses.

The ambient-space distinction matters: the projection sequence is dense in
`H_diag`, not in all of `H_mult` when any `m_gamma>1`. Consequently
`D_(N,1)` converges to the squared Hilbert--Schmidt norm of `C_mult` on the
unseen multiplicity directions, namely the total excess mass
`2 sum_(gamma>0)(m_gamma-1)gamma^(-2)`, rather than to zero in that expanded
space. In B3-148's distinct-coordinate space the corresponding compression
error does tend to zero. This reconciles the positive finite-stage
compression measure here with B3-148's rank-one global operator and B3-151's
excess-multiplicity limit; the two ambient operators must not be conflated.

## Falsification and scope

- Verified the counting-function sign from the singular-value compression
  inequality, rather than assuming eigenvalue interlacing for an indefinite
  operator.
- Checked the exponent and factor `k` in the substitution `x=t^2`.
- Checked finiteness at the zeroth moment using the Hilbert–Schmidt norm.
- Compared the limiting density's moments directly with B3-148's paired-zero
  formula; the factor `2` is for positive ordinates and the division by `k`
  comes from integrating `x^(k-1)` over `(0,gamma^-2)`.
- No numerical rows, new literature priority, novelty, peer review, or Lean
  checking is claimed.

## Prior-art context

A literature refresh found the established Krein spectral-shift-function and
trace-formula framework; see the [spectral-shift and Witten-index survey](https://arxiv.org/abs/1505.04895).
The present argument is the elementary positive counting-function measure
for a compression and is not claimed as a new spectral-shift theory result.
The cited general framework does not by itself replace the explicit
singular-value proof above or identify the zeta multiplicity-excess limit.

## Consequence and next question

The actual `D_(N,k)/k` Hankel matrices are positive semidefinite in the exact
RH-conditional model, so an interval test for this generic positivity would
be redundant. The queued finite N=1 calculation tests whether the
unnormalized `D_(N,k)` has additional positivity; it is not needed for the
spectral-shift measure. B3-151 explores recovering a geometric multiplicity
correction from the limiting moment sequence, while keeping its zero-free
arithmetic input and prior-art status open. Do not confuse the integrated
tail-count measure here with analytic multiplicity as geometric eigenspace
dimension.
