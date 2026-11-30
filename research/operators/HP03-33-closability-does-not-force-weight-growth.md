# HP-03.33 — Closability alone imposes no normalized weight growth

Date: 2026-11-30. Status: conditional functional-analytic limitation. This
shows why the HP-03.32 near-cancellation does not by itself prescribe the
weights of a closable metric. It does not establish minimality of the actual
theta-root family in `H_comp`.

## Question

Does closability force an orthogonalizing diagonal form to assign increasingly
large form norm to the normalized opposite-zero vectors whose `H_comp` sum
tends to zero?

## General minimal-family calculation

Let `(f_n)` be a complete minimal sequence in a Hilbert space `H`, and let
`(g_n)` be its biorthogonal family. For any prescribed positive weights
`b_n`, define on the algebraic span

    S_0(sum_n c_n f_n) = (sqrt(b_n)c_n)_n in ell^2.

For every finitely supported `y`, the adjoint relation is represented by a
finite linear combination of the `g_n`; hence `c_00` is contained in
`Dom(S_0*)`. The adjoint is densely defined, so `S_0` is closable and

    q_0(sum c_n f_n) = sum_n b_n |c_n|^2

is a positive closable form. This is the standard coefficient-map argument
already used in HP-03.30, now applied to the proposed normalized-weight
growth question.

Take `b_n=||f_n||_H^2`. Then each canonical-unit vector
`v_n=f_n/||f_n||_H` satisfies `q_0[v_n]=1`, and distinct vectors are
`q_0`-orthogonal. If `(f_n)` is the simple real theta-root family and the
pair action is diagonal with real eigenvalues, it is symmetric in this form.
For the opposite ordinates in HP-03.32,

    ||v_alpha+v_(-alpha)||_(H_comp) -> 0,
    q_0[v_alpha+v_(-alpha)] = 2.

There is no contradiction: closability does not require the form norm of an
`H_comp`-null sequence to tend to zero unless that sequence is also Cauchy in
the form norm. Here the pair sums need not be form-Cauchy. This example
therefore shows that closability alone gives no lower bound on how quickly
the diagonal weights of normalized root vectors must grow.

## Application boundary

Burnol's theorem gives a complete minimal system before the bounded gamma
multiplier. HP-03.26 transfers completeness to `H_comp`, but the multiplier
is not bounded below, so minimality of its image has not been established.
Consequently the preceding arbitrary-weight construction is conditional for
the actual theta-root family. HP-03.30 supplies a different summable-weight
construction that proves existence of some closable diagonal form after the
bounded injective map, under the source completeness/minimality assumptions;
it does not show that the norm-matched weights `b_alpha=||u_alpha||^2` work.

The exact remaining image-minimality criterion from HP-03.30 is

    h_alpha^* in Ran(T*)

for each Burnol biorthogonal vector `h_alpha^*`, where `T` is the gamma
multiplier from the Sonine space into `H_comp`. Equivalently,
`h_alpha^*` belongs to the inverse-square-root domain of the positive Sonine
compression `T*T`. This membership has not been checked. Even if it holds,
the resulting form is assembled from the root-indexed coefficient map and
would still require an independent argument before being called
theta/prime-defined.

## Conclusion and next test

The universal implication

    closability + opposite-pair near-cancellation
        => prescribed diagonal weight growth

is false for complete minimal eigenfamilies. This is an abstract
counterexample to that inference, not a zeta counterexample and not evidence
that the actual image family is minimal. The mathematically concrete next
test is the exact adjoint-range condition for Burnol's dual evaluators under
the gamma multiplier. If it fails, determine whether a dense adjoint domain
for some diagonal weights can still be described without using the zero
divisor. If it holds, audit whether the resulting norm can be represented by
fixed theta/prime-side data.

Prior-art boundary: Burnol, *Two complete and minimal systems associated
with the zeros of the Riemann zeta function*, Theorem 3.3, proves the
pre-multiplier minimality input. Zetral HP-03.26 and HP-03.30 state the
multiplier-transfer limitation and closability criterion. No novelty claim,
numerical computation, Lean formalization, or external human review is made.
