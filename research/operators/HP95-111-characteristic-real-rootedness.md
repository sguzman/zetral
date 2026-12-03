# HP-95.111 — The parity characteristic function is real-rooted

Date: 2026-12-04. Status: every complex zero of the HP-95.110 scalar
characteristic function is real, at every scale where the generic density
theorem applies. This follows from the complex-parameter von Neumann
boundary equation and self-adjointness, not from a zero computation. It
does not identify these zeros with zeta zeros.

## Complex-parameter boundary equation

Fix a generic `a` and retain the notation of HP-95.110. For each
`lambda in C`, the nonzero source Riesz vector `k_lambda` satisfies

    S_0^* k_lambda = lambda k_lambda,
    <h,k_lambda>_w = hhat(conjugate(lambda)).

Decompose it in the graph-orthogonal von Neumann decomposition:

    k_lambda = f_0 + alpha(lambda)e_+ + beta(lambda)e_-,
    f_0 in Dom(S_0),

where `e_+=k_i` and `e_-=\mathcal C e_+`. The HP-95.110 graph calculation is
valid for complex `lambda` and gives

    G(k_lambda,e_+)=(1-i lambda)<k_lambda,e_+>_w,
    G(k_lambda,e_-)=(1+i lambda)<k_lambda,e_->_w.

Since `G(e_+,e_+)=G(e_-,e_-)`, the extension condition
`beta(lambda)=alpha(lambda)` is equivalent to equality of these two
expressions. The Riesz identity and conjugate symmetry give

    <k_lambda,e_+>_w = conjugate(ehat_+(conjugate(lambda))),
    <k_lambda,e_->_w = conjugate(ehat_-(conjugate(lambda))).

Conjugating the boundary-coefficient equality yields exactly

    Delta_a(conjugate(lambda))=0,                              (1)

where

    Delta_a(z)=(1-i z) ehat_-(z)-(1+i z) ehat_+(z)

is HP-95.110's entire function. Hence

    k_lambda in Dom(S_F)  iff  Delta_a(conjugate(lambda))=0.   (2)

When (2) holds, `S_F k_lambda=lambda k_lambda`. Conversely, every
extension eigenvector at `lambda` belongs to
`ker(S_0^*-lambda)=span{k_lambda}` by HP-95.109, so (2) is also necessary
for an eigenvalue.

## All zeros are real

Suppose `z` is any complex zero of `Delta_a`. Set `lambda=conjugate(z)`.
Equation (2) places the nonzero vector `k_lambda` in `Dom(S_F)` and gives
`S_F k_lambda=lambda k_lambda`. The operator `S_F` is self-adjoint, so
its eigenvalue `lambda` must be real. Thus `z` is real.

Conversely every real zero is an eigenvalue by HP-95.110. Therefore the
entire zero set of `Delta_a` is exactly the discrete real spectrum of
`S_F`; all eigenspaces are one-dimensional. This makes `Delta_a` a
real-rooted entire characteristic function of exponential type at most
`log(1/a)` for generic scales. The proof does not determine analytic
multiplicities of zeros of `Delta_a` beyond the eigenspace statement.

## Sign and logical audit

- The conjugation in (1) is essential. The Riesz representer is defined by
  evaluation at `conjugate(lambda)`, and the graph factors contain
  `lambda`; after conjugating, the characteristic argument is
  `conjugate(lambda)`.
- A nonreal zero would give an actual nonreal eigenvalue of the selected
  self-adjoint extension. This uses the full von Neumann domain condition,
  not a formal ODE solution alone.
- Both directions use the exact one-dimensional deficiency result HP-95.109
  and the nonzero evaluation Riesz vector constructed in HP-95.110.
- The result is generic in the support scale, with the same
  at-most-countable exceptional set as HP-95.104. It is not a claim that
  `Delta_a` is the completed zeta function or that its zeros are zeta
  ordinates.
- Manual proof, no Lean formalization, numerical zero search, independent
  human audit, or novelty claim.

## Next investigation

Compare this real-rooted entire function with the zeta zero-evaluator
system. Determine whether `Delta_a` can be expressed through xi or a
completed Mellin evaluator, or whether an exact invariant (type, symmetry,
zero count, or boundary normalization) rules out equality. Do not infer RH
from real-rootedness of a different function.
