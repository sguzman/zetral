# HP-03.17 — Strong-resolvent limit after zero extension

Date: 2026-11-30. Status: RH-conditional strong-resolvent consequence of
Suzuki's transported-resolvent theorem. It concerns the finite local
operators extended by zero to one global Weil Hilbert space; it is not a
norm-resolvent theorem.

## Question

Suzuki proves norm convergence of local resolvents after transport from each
local Hilbert space into the global Weil space. Does the standard direct-sum
extension of each local self-adjoint operator by zero on the orthogonal
complement converge in strong-resolvent sense?

## Setup

Assume RH. Let `H_W` be the global Weil Hilbert space, `H_a=H(A_a)` the local
Weil space, and `j_a:H_a -> H_W` Suzuki's isometric embedding. Put

    M_a=j_a H_a,       P_a=j_a j_a^*.

The spaces are increasing and their union is dense, so `P_a -> I` strongly.
Let `A_a=overline(D_a,pi)` be Suzuki's distinguished self-adjoint
phase-pi differentiation extension on `H_a`, and let `D=D_(pi/2)` be the
global self-adjoint operator with spectrum the distinct signed Xi ordinates.
Define the self-adjoint operator on `H_W`

    T_a := (j_a A_a j_a^* on M_a) direct-sum (0 on M_a^perp),

with domain `j_a Dom(A_a) direct-sum M_a^perp`.

Suzuki's Theorem 3.3 and Remark 4.1 give, for every nonreal `z`,

    j_a (A_a-z)^(-1) j_a^*  ->  (D-z)^(-1)

in operator norm (indeed locally uniformly for `z` in compact subsets
outside the global spectrum). The resolvent of the zero extension is exactly

    (T_a-z)^(-1)
       = j_a (A_a-z)^(-1) j_a^* - z^(-1)(I-P_a).

For fixed nonreal `z`, `z != 0` and strong convergence `P_a -> I` implies
`z^(-1)(I-P_a) -> 0` strongly. Combining this with Suzuki's norm limit
proves

    (T_a-z)^(-1) -> (D-z)^(-1) strongly

for every nonreal `z`. Hence `T_a -> D` in the strong-resolvent sense on the
single global Hilbert space.

## Scope and verification

- This is conditional on RH, which supplies the positive global Weil
  completion and Suzuki's local spaces with `lambda=0`.
- The paper explicitly distinguishes its transported local resolvent from
  the zero-extension resolvent; the latter has the complement term shown
  above. The term disappears strongly, not in operator norm in general.
- This does not turn the construction into a proof of RH: the limiting Hilbert
  space and local zero-parameter forms use RH. The finite arithmetic local
  data themselves do not require zero ordinates as input.
- The limit operator has one-dimensional eigenspaces at distinct ordinates;
  analytic zero multiplicities appear as weights in the sampling space, not
  as higher-dimensional eigenvalue fibers. The construction therefore does
  not resolve multiplicity representation.
- The resolvent identity was checked directly on `M_a` and `M_a^perp`; the
  convergence follows from the primary source's norm-resolvent transport
  statement and strong convergence of the projections. No numerical work,
  Lean proof, or novelty claim is made.

## References

- M. Suzuki, *Spectral convergence associated with Weil's quadratic form*,
  arXiv:2610.32704v1, Theorem 3.3 and Remark 4.1,
  <https://arxiv.org/abs/2610.32704v1>.
- Zetral, `research/operators/B3-10-arithmetic-compression-transport.md`.
