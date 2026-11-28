# B3-116 — Metric changes and quotient fibers: a multiplicity criterion

Date: 2026-11-28. Status: standard spectral-theorem criterion derived for
arithmetic channel designs. It identifies the exact dichotomy between
equivalent Hilbert norms and variable-rank quotient fibers; it does not
construct the required arithmetic field.

## Question

What must a channel coupling do to change the geometric multiplicity of a
scalar spectral model, rather than merely changing its coordinates or
Hilbert norm?

## Setup

Let (T) be self-adjoint with spectral representation

    H = integral_R^direct H(t) dmu(t),
    (T f)(t)=t f(t),

and take (r) scalar copies, so the fiber is
\(H(t)\otimes\mathbb C^r\). In the zeta scalar canonical-system model,
each atomic fiber at a zero ordinate is one-dimensional; the atom mass
\(m_\gamma\) is a measure weight, not fiber dimension.

## Criterion

1. **Equivalent positive metric.** Let (G) be bounded and strictly
   positive, (cI\leq G\leq CI). The Hilbert norm
   \(\|x\|_G=\|G^{1/2}x\|\) is equivalent to the original norm. Transporting
   (T\otimes I_r) by the unitary
   \(U=G^{1/2}:H_G\to H\otimes\mathbb C^r\) gives

       T_G = G^(-1/2) (T tensor I_r) G^(1/2).

   This operator is self-adjoint on the transported domain and has exactly
   the same spectral multiplicity (r). A bounded invertible gauge or
   equivalent form norm cannot create a variable multiplicity function.

2. **Keep the generator, change its metric.** If the same operator
   (T\otimes I_r) is to remain self-adjoint in the (G)-inner product,
   then (G) must strongly commute with (T\otimes I_r): its domain is
   preserved and (G(T\otimes I_r)=(T\otimes I_r)G) there. The bounded
   commutation relation implies commutation with the resolvent and hence
   with every spectral projection. Therefore (G) is decomposable as a
   measurable matrix field (G(t)). If (G\geq cI), every atomic fiber is
   still rank (r).

3. **Semidefinite quotient.** If (G(t)\geq0) is allowed to have a kernel,
   quotient by the null space gives fiber
   \(\operatorname{ran}G(t)\), of dimension
   \(\operatorname{rank}G(t)\). The multiplication operator descends as a
   self-adjoint operator precisely when the null space is reducing for
   (T\otimes I_r). In the decomposable case this holds, and the resulting
   atomic eigenspace dimension at \(\gamma\) is
   \(\operatorname{rank}G(\gamma)\).

Thus variable geometric multiplicity without changing the scalar spectral
values can arise through a reducing spectral subbundle whose fiber rank
varies with (t). For a finite (r)-channel lift this also requires
\(m_\gamma\leq r\) at every atom.

## Proof sketch and falsification checks

The equivalent-metric claim is unitary equivalence by (G^{1/2}), which
preserves spectral projections and their ranks. For the fixed-generator
claim, self-adjointness in the (G)-metric is the identity
\(\langle Tx,Gy\rangle=\langle Gx,Ty\rangle\); because (T) is
self-adjoint in the original metric and (G) is bounded, this is
commutation on the operator domain. The resolvent identity then gives
commutation with the spectral measure. The spectral theorem decomposes such
a commuting bounded operator fiberwise. In the semidefinite case, the
quotient is the direct integral of the ranges of (G(t)), and multiplication
by (t) acts fiberwise there.

The two scalar copies of the off-diagonal prime-shift form B3-115 fit case
1 in its positive-definite range and case 3 with constant rank one at its
semidefinite endpoint. The prime gauge B3-114 is also case 1. Neither
produces a variable rank.

## Arithmetic limitation

The criterion does not say that an arithmetic construction of (G(t)) is
impossible. It says what it must accomplish: provide a positive
operator-valued spectral field whose null spaces reduce the scalar spectral
operator and whose fiber ranks equal the zero multiplicities, all derived
from prime-side data without inserting zero locations or multiplicities.
The scalar trace measure alone cannot determine this field (B3-61), and
finite analytic prime symbols face the Cartwright obstruction (B3-64).
No such arithmetic (G) has been constructed in Zetral.

No novelty claim is made; the proof uses standard spectral theorem and
unitary-equivalence facts. No numerical, Lean, or external computation was
used. The criterion is a design audit, not a Hilbert–Pólya result.

## Disposition

Future matrix candidates should declare which of the three cases they use.
Equivalent positive metrics can be rejected immediately as multiplicity
lifts. A semidefinite reducing field is the only same-spectrum quotient
route in this framework, and its prime-side construction and rank theorem
are the outstanding requirements. A genuinely different generator must
prove a new spectral correspondence from scratch.
