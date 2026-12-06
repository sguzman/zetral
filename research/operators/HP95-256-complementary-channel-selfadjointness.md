# HP-95.256 — The vanishing-trace branch forces a self-adjoint complementary channel

Date: 2026-12-06. Status: exact structural consequence; HP-95.257 rules out
the self-adjoint complementary-channel branch on the common generic set.

## Question

What does HP-95.254's equality `n_±(S0)=n_±(T0)=1` force if the Green trace
vanishes and the domain splits across `E0=K0 orthogonal-sum C`?

## Statement

Fix a common generic scale on which HP-95.117/.173/.254 apply. Let

    S0=A0|_(Dom(A0) intersect K0) acting in K0,
    T0=A0|_(Dom(A0) intersect E0) acting in E0,
    E0=K0 orthogonal-sum C,
    D_C=Dom(T0) intersect C,    C0=T0|_(D_C).

Here `C0` is a newly named restriction, not the cosine operator. Then the
following are equivalent:

1. The HP-95.242 Green trace vanishes on `Dom(T0)`.
2. `Dom(T0)=Dom(S0) orthogonal-sum D_C` (domain splitting).
3. `C0` is self-adjoint in `C` and `T0=S0 orthogonal-sum C0`.

In particular, nonzero Green trace is equivalent to failure of this
self-adjoint reducing decomposition. By HP-95.172, that failure supplies a
coupled pair in the operator graph; it is not merely a mismatch of Hilbert
space components.

## Proof

HP-95.210/.242 identify trace vanishing with
`P0(Dom(T0)) subset Dom(S0)`, where `P0` is the orthogonal projection
`E0 -> K0`. If this holds, any `k in Dom(T0)` decomposes as
`k=P0k+(I-P0)k`. The first term belongs to `Dom(S0)` by the criterion.
The second belongs to `Dom(T0)` by linearity of the operator domain and
belongs to `C`; hence it lies in `D_C`. Conversely, both summands in
`Dom(S0)+D_C` belong to `Dom(T0)`. Orthogonality makes the sum direct.
Because `A0 k` and `A0(P0k)` belong to `E0` and `K0`, respectively,
`A0((I-P0)k)` lies in `C`, so the operator is the corresponding direct
sum. Thus (1) implies (2), and (2) implies (1) by the same projection
criterion (or by testing the `+i` adjoint identity on the two summands).

Under (2), `D_C` is dense in `C`: approximate any `c in C` by
`k_n in Dom(T0)`, using density of `Dom(T0)` in `E0`, and project the
decomposition to obtain `(I-P0)k_n in D_C` converging to `c`. The
restriction `C0` is closed because `T0` is closed and `C` is closed.
It is symmetric as a restriction of `T0`. Hence its deficiency indices are
defined. Adjoint and deficiency kernels of an orthogonal direct sum split,
so

    n_±(T0)=n_±(S0)+n_±(C0).

HP-95.117/.254 give both left indices equal to one and
`n_±(S0)=1`; therefore `n_+(C0)=n_-(C0)=0`. A densely defined closed
symmetric operator with both deficiency kernels zero is self-adjoint.
This proves (2) implies (3). Conversely (3) includes (2), so the cycle is
complete.

## Falsification and limits

- The density step uses the graph-space domain splitting implied by trace
  vanishing, not just Hilbert-space orthogonality of `K0` and `C`.
- Closedness of `C0` uses closedness of `T0` and `C`; no claim that
  `Dom(A0) intersect C` is dense is made before assuming trace vanishing.
- The additivity step applies only after the operator domain has actually
  split. Deficiency indices do not add across an unsplit coupled domain.
- At this checkpoint the lemma alone did not prove or disprove that `C0` is
  self-adjoint. HP-95.257 subsequently rules it out by the ambient spectral
  representation and Hardy boundary uniqueness. This gives no zeta-zero
  spectral correspondence, RH implication, Lean proof, or independent human
  review. The deduction is manual.

## Backlog

- **Disposition:** HP-95.257 proves the self-adjoint restriction is
  impossible on the common generic set, so the trace is nonzero there.
  An explicit coupled vector and explicit evaluator witness remain open.
- **Prerequisites:** HP-95.117/.172/.210/.242/.253/.254 and the exact
  generic-scale density/rank hypotheses.
- **Information gain:** The branch distinction is settled generically;
  constructing a witness would make the conclusion concrete and support
  further operator analysis.
- **Design:** Construct a graph-coupled pair using HP-95.174's
  weighted-frequency annihilator system, or obtain a specific zero-jet value
  with projection error controlled. Verify individual non-domain
  conditions and the full-sum graph condition.
- **Acceptance:** One exact coupled pair or one rigorous indexed jet value.
  Keep the generic-scale hypotheses explicit.
