# HP-03.62.35 — Strictness audit for the theta-weighted limit

Date: 2026-12-01. Status: verified obstruction to a direct strict-LF
completeness argument; completeness of the candidate limit remains open.

## Question

Does the candidate

    T_theta = indlim_n T_(a_n),   a_n = pi / 2^(n+2),

from HP-03.62.34 meet the strictness hypothesis needed to invoke the standard
completeness theorem for strict inductive limits of Frechet spaces?

## Answer

No. For every `0<a<b`, the topology on `T_b` is strictly finer than the
topology induced on `T_b` by `T_a`. This is an obstruction to that particular
completeness argument, not a proof that `T_theta` is incomplete. Completeness
of a non-strict inductive limit needs a separate argument.

## Proof of strictness failure

Choose `d` with `a<d<b`, a nonzero `psi in C_c^infinity((-1,1))`, and set

    phi_n(x) = exp(-d exp(2n)) psi(exp(2n)(x-n)).

Each `phi_n` is compactly supported, hence belongs to `T_b`. Its support lies
where `x=n+O(exp(-2n))`, so uniformly there

    exp(2|x|) = exp(2n) (1+O(exp(-2n))).

For each fixed derivative order `k`, differentiating the bump contributes
only the factor `exp(2kn)`. Therefore

    p_(a,k)(phi_n) <= C_k exp(2kn) exp(-(d-a)exp(2n)+O(1)) -> 0,

whereas for `k=0`, evaluating at a point where `|psi|` is positive gives

    p_(b,0)(phi_n) >= c exp((b-d)exp(2n)+O(1)) -> infinity.

Thus `phi_n -> 0` in the topology induced from `T_a`, but not in the given
Frechet topology of `T_b`. In particular, the linking inclusion `T_b -> T_a`
is not a topological embedding onto its image. The sequence `a_n` has such a
pair of consecutive levels, so the defining spectrum is not strict.

## Consequence and limits

The usual completeness theorem for a strict countable inductive limit of
Frechet spaces cannot be applied to this defining spectrum. This does not
establish incompleteness: non-strict inductive limits can have completeness
properties for additional reasons, and no Cauchy filter or sequence showing
failure of completeness has been constructed here. The strong dual's
completeness is likewise still open.

This result preserves the HP-03.62.34 estimates: theta translates still lie
locally in a step, translations still act continuously between levels, and
sub-double-exponential features still define continuous functionals. It
only sharpens the next gate: prove completeness by a theorem applicable to
this non-strict spectrum, construct a different complete translation-stable
test space, or exhibit an actual incompleteness obstruction. Spectral
synthesis, Hilbert positivity and operator correspondence remain open.

## Verification and references

The displayed sequence was checked directly against every defining seminorm;
the only asymptotic used is `exp(2(n+O(exp(-2n))))=exp(2n)(1+O(exp(-2n)))`.
No numerical computation is involved.

For the definition of a strict LF-space and the completeness theorem under
that hypothesis, see Infusino, *Inductive Limits and LF-Spaces*, Definitions
1.3.1–1.3.2 and Theorem 1.3.6:
https://www.math.uni-konstanz.de/~infusino/TVS-II/Lect3.pdf . Its definition
requires the stage topology to agree with the topology induced from the next
stage; the explicit sequence above disproves that condition here.

No novelty claim, Lean proof, independent review, complete-space theorem,
spectral synthesis result or operator construction is claimed.
