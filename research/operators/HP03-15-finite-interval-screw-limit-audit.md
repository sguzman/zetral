# HP-03.15 — Finite-interval screw spaces and the global Weil completion

Date: 2026-11-30. Status: initial comparison checkpoint; the open-limit
status in this note is superseded by the literature update below and
HP-03.17.

## Question

Does Suzuki's finite-interval screw-function construction fit the existing
Zetral strong-resolvent results, and can those results establish the finite
interval limit conjecture?

## Source construction and exact nested-space fact

Use Suzuki's notation. For a>0, let

    C_a=C_c^infinity((-a,a)),
    Q_a(v)=Q_W(v)  (v in C_a),
    H_a=completion of C_a in the Q_a norm.

Assume RH, so Weil's criterion gives Q_W >= 0. Suzuki states that under RH
each restricted operator A_a is positive, so lambda=0 is admissible for
every a.

For 0<a<b, C_a subset C_b subset C_c^infinity(R), and the form on
each test function is the same Q_W. Therefore inclusion extends to an
isometry H_a -> H_b. Likewise, if H_infinity denotes the completion of
C_c^infinity(R) in the Weil seminorm after quotienting its nullspace, then
each H_a -> H_infinity is isometric, and the
union of these images is dense by the definition of (H_\infty).

On their common test-function core, Suzuki's finite minimal operator and the
global minimal differentiation operator both act by v -> i v'.
Thus the finite forms/operators have a canonical nested Hilbert-space setting
under RH. This is an immediate consequence of the definitions and does not
identify any self-adjoint finite-interval extension with a restriction of a
global self-adjoint extension.

## Why B5-14/15 do not prove Suzuki's limit

Zetral B5-14/15 establish strong-resolvent convergence for specified
normalized shifted-xi and heat Clark models embedded into one Hardy space
through their inner functions. Suzuki's finite-interval operators instead
act on H_a, the form completions of interval-supported test functions,
and their spectral determinants are built from the deficiency vectors of
the corresponding minimal differentiation operators. The models, Hilbert
embeddings, and characteristic functions differ. The common endpoint in
B5-14/15 therefore supplies no convergence theorem for Suzuki's (H_a) or
its operators.

More particularly, the map from the global Weil completion to Suzuki's
de Branges quotient is defined through the zero-sampling data
\((\widehat v(\gamma))_{\gamma\in\Gamma}\). It does not identify the
off-real values of the raw Fourier transform of a test function with a
continuous functional on the global completion. In Suzuki's §7.9, the
finite-space reproducing kernel diagonal is

    J_a(z,z)=sup_{0!=v in H_a} |vhat(z)|^2/Q_W(v),

and the paper explicitly leaves its convergence topology unspecified and
allows diagonal blowup from almost-null vectors with nonvanishing
off-real Fourier value. Hence the dense isometric embeddings alone do not
give the locally uniform convergence of (W(a,\theta;z)) required in
Corollary 1.6. This is a precise missing continuity estimate, not evidence
that the conjectured limit is false.

The conjectural target is

    Xi(1/2-iz)/(Xi(1/2-iz)+Xi'(1/2-iz)),

with analytic normalization on the upper half-plane. The source's heuristic
section compares finite de Branges kernels to the global space and warns
that these kernels may become singular. The global boundary-form calculation
and the finite-a formula are not yet joined by a proved limit for the
evaluation kernels, deficiency vectors, or a common resolvent embedding.

## Literature and prior-art audit

- Suzuki, *Weil's quadratic form via the screw function*, arXiv:2606.09096v4
  (15 Nov 2026), Theorems 1.1 and 1.5, Corollary 1.6, §§7.1-7.9. It proves
  the finite-a self-adjoint extensions and real simple eigenvalues, but
  explicitly presents the limit formula as a conjectural consequence of a
  heuristic comparison. In §7.9 it gives no precise convergence topology
  and notes possible reproducing-kernel blowup.
- Suzuki, *On the Hilbert space derived from the Weil distribution*,
  Canadian Journal of Mathematics (FirstView 2025), Theorems 5.5-5.7. Under
  RH, the global Weil completion is identified with an (L^2) zero-sampling
  space and a de Branges space. The map is through sampled values; this does
  not by itself extend raw nonreal Fourier evaluation continuously.
- Zetral B5-14/15 prove strong-resolvent convergence for a different,
  normalized Clark family under RH. Zetral B3-09/B5-07 likewise give the
  zero-divisor Clark endpoint model. These remain zero-dependent and do not
  identify Suzuki's finite-a Hamiltonians.

No novelty claim is made. This is a scope and dependency audit combining
definitions and existing results. No numerical computation or formalization
was used.

## Falsification and next mathematical target

The attractive but invalid inference is: dense nested form spaces plus
convergence of other zero-dependent models implies convergence of Suzuki's
finite-interval operators. The missing premise is control of the analytic
evaluation maps and of the chosen boundary conditions in a common space.
To falsify possible convergence routes, seek sequences (v_a\in C_a) with

    Q_W(v_a) -> 0,  while  |vhat_a(z_0)| -> 1

for a fixed nonreal (z_0), under RH. Such a sequence would force
`J_a(z_0,z_0)->infinity` and refute local boundedness of the unnormalized
evaluation kernels. Conversely, a locally uniform bound for `J_a(z,z)` on
compact subsets of the upper half-plane, together with convergence of the
finite-space projections and normalized boundary vectors, would give a
tractable route to a subsequential kernel and characteristic-function
limit. The remaining acceptance target is a specified normalization and
locally uniform limit matching the source's ratio, or a rigorous obstruction
to it. B5-14/15's resolvent theorem is not a substitute.

## References

- M. Suzuki, *Weil's quadratic form via the screw function*,
  <https://arxiv.org/abs/2606.09096v4>.
- M. Suzuki, *On the Hilbert space derived from the Weil distribution*,
  <https://doi.org/10.4153/S0008414X25101739>.
- Zetral, `research/operators/B5-14-clark-strong-resolvent-limit.md`.
- Zetral, `research/operators/B5-15-shift-heat-common-clark-limit.md`.
- Zetral, `research/CAMPAIGN-88-CLOSURE.md`.

## Literature update — 2026-11-30

Suzuki, *Spectral convergence associated with Weil's quadratic form*,
arXiv:2610.32704v1 (23 Oct 2026), proves what the earlier v4 paper left
conjectural. Under RH, Theorem 1.1 gives `t_(a,n) >= gamma_n` and
`t_(a,n) downarrow gamma_n` for the positive simple eigenvalues of the
distinguished phase-pi local extension. Theorem 1.2 proves
`W(a,pi;z)/W(a,pi;0) -> Delta_Gamma(z)` locally uniformly on C. Corollary
5.1 supplies the allowed holomorphic normalization and proves convergence
to `Xi(1/2-iz)/(Xi(1/2-iz)+Xi'(1/2-iz))` locally uniformly on the upper
half-plane, including possible multiple zeros. Theorem 3.3 gives inverse
compression, and Remark 4.1 proves norm convergence of the transported
local resolvents away from the global spectrum. Thus the earlier HP-03.15
open-limit status is superseded. These results assume RH; they do not prove
it.

HP-03.17 derives a further consequence: after extending each finite local
operator by zero on the orthogonal complement of its embedded local space,
transported-resolvent convergence and strong convergence of the local
projections imply strong-resolvent convergence on the global Weil Hilbert
space. This zero-extension step is not explicitly claimed in the source and
is not a norm-resolvent claim.
