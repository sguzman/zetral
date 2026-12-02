# HP-03.62.137 — Function-field Frobenius periodicity does not transfer directly

Date: 2026-12-02. Status: literature-based structural comparison and
conditional obstruction to a direct transfer; no Riemann-zeta operator is
constructed.

## Question

Can the exact global translation/Frobenius model in Suzuki's new function-
field spectral theory supply the missing exact spectral correspondence for
the Riemann Xi zeros?

## Source result

Masatoshi Suzuki, *A spectral theory of zeta functions of function fields*,
arXiv:2610.41115v1 (submitted 2026-10-30; version dated 2026-11-02),
especially §§1, 9, 10. For a curve over `F_q`, the completed function-field
zeta function in the spectral coordinate has zeros invariant under the
period `2*pi/log(q)`. The paper indexes these zeros by finitely many residue
classes modulo this period. Its endpoint differentiation operator is
self-adjoint with spectrum the distinct zero set, and translation by `log(q)`
is represented through normalized Frobenius in the global Hilbert space.
Analytic zero multiplicities are recorded separately in the Weil sampling
form; the operator eigenvalues themselves are simple.

Primary source: https://arxiv.org/abs/2610.41115v1, Theorems 1.1–1.2,
Proposition 9.1, Theorem 9.3, and §10.3. These statements were inspected in
the source text; they have not been independently reproved here.

## Direct-transfer obstruction

For fixed `q`, a finite set of residue classes modulo `2*pi/log(q)` gives a
finite union of arithmetic progressions. Its number of positive points up
to height `T` is `O(T)`. By the Riemann–von Mangoldt formula,
`N_Xi(T) = (T/(2*pi))*log(T/(2*pi)) - T/(2*pi) + O(log T)`, hence
`N_Xi(T)` is not `O(T)`. Therefore the function-field mechanism in which one
discrete translation step encodes a finite set of Frobenius phases cannot
have the Riemann Xi divisor as its exact set of spectral frequencies.
For an explicit modern error term for the nontrivial-zeta-zero counting
formula, see Hasanalizade–Shen–Wong (2021), arXiv:2107.06506. The Xi count
uses the standard correspondence with nontrivial zeta zeros, with
multiplicity.

This is a scope obstruction to transferring that *periodic finite-phase*
mechanism. It does not rule out a nonperiodic unitary translation group,
infinitely many phases, a different Hilbert space, or another Hilbert–Pólya
construction. In particular, it does not obstruct the local Weil-form
approximation for the Riemann zeta function, which uses an unbounded interval
parameter rather than this finite-period endpoint mechanism.

## Consequence for Zetral

The paper is useful structural prior art for the distinction between (i) a
positive Weil sampling form, (ii) its associated local operator, and (iii) a
global self-adjoint differentiation generator with a proven spectral
correspondence. It does not close the current `T_theta` annihilator/synthesis
gate or construct the Hedenmalm theta-pencil intertwiner. A possible future
question is whether the finite-phase input can be replaced by a quantified
nonperiodic sampling family while retaining an exact global generator; no
candidate estimate is presently established.

## Verification and limits

The counting obstruction is an elementary comparison of the cited
periodicity with the classical Riemann–von Mangoldt formula. No computation,
Lean proof, independent human review, novelty claim, RH deduction, or
operator construction is claimed. Full-text literature inspection was
limited to the cited primary paper's introduction, main theorem statements,
and global translation/comparison sections.
