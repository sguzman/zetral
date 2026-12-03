# HP-95.124 — Audit of a finite projection witness

Date: 2026-12-03. Status: the proposed finite-witness criterion was
reversed and is invalid. An Arb evaluation at `a=1/2` certifies nonzero
Mellin values for both parity Riesz vectors, but this only shows that each
has a nonzero component in `Y_a`; it does not show that its projection into
`P_a=Y_a^perp` is nonzero. The projection question remains open.

## Correct orthogonal-complement logic

Burnol's Theorem 3.1 identifies `P_a=Y_a^perp`, where `Y_a` is the closed
span in `L_a` of the completed-Mellin evaluator vectors at nontrivial zeta
zeros and all multiplicity jets. Write `Y_(rho,k)` for the Hilbert Riesz
representer of `f -> M^(k)(f;rho)`, in the repository's linear-first
convention. Then

    P_(P_a) beta_± = 0 iff beta_± belongs to P_a^perp = Y_a.

By contrast,

    M^(k)(beta_±;rho)=0 for every rho,k
      iff beta_± belongs to Y_a^perp = P_a.

Thus the zero evaluations characterize membership in `P_a`, not
nonvanishing of the projection onto `P_a`. One nonzero evaluation proves
`beta_± notin P_a`, and therefore `alpha_±<1`; it does not rule out
`beta_± in Y_a` or prove `alpha_±>0`. In HP-95.123,
`alpha_±=1` is equivalent to `P_(P_a)beta_±=beta_±`, hence to
`beta_± in P_a`, which requires all zero-jet evaluations to vanish. The
opposite endpoint `P_(P_a)beta_±=0` requires membership in the closed span
`Y_a` and is not decided by checking individual evaluations.

## Certified values retained as complementary evidence

The C/Arb prototype is `experiments/hp95-124-fredholm-witness.c`. In the
pinned `.#hp03` Nix shell with FLINT 3.2.1, 192-bit Arb, Taylor degree 16,
22 Neumann terms and kernel-tail cutoff 48, it evaluates the HP-95.26
Mellin expressions with analytic source, kernel, Neumann and evaluation
tails. At the first zeta zero, the even value is
`-1.789488373816925073559032233928e-6` with radius `6.33e-37`, and the odd
value is `-4.33384445146605078336447925451e-7 i` with radius `4.36e-37`;
the common analytic error bound is `2.4913975e-37`. The exact command and
output are persisted in
`experiments/results/hp95-125-parity-projection-witness.txt`; the external
zero enclosure is in `experiments/results/hp95-124-first-zero-local.txt`.

These enclosures exclude zero, so they establish `beta_± notin P_a` at
`a=1/2`. They do not establish either `P_(P_a)beta_± != 0` or
`P_(P_a)beta_± != beta_±`. A parity-symmetry check caught and corrected an
initial sign/label mismatch between HP-95.25 residue vectors and
HP-95.123 local-constant Riesz vectors. A subsequent audit caught the
separate reversed-complement inference; both corrections are retained.

## Next mathematical question

Determine whether either `beta_±` belongs to the closed span `Y_a` of all
zero evaluators, or directly evaluate its projection onto `P_a`. This is
needed before testing the projected vectors against `ker(S_K^*)`. A single
nonzero zero value cannot decide this closed-span membership question.

The orthogonal-complement statement is Burnol 2004, Theorem 3.1; the
Fredholm formulas are HP-95.26. Burnol distinguishes the `L_a` evaluators
from their projections into `K_a` (Proposition 2.2 and Theorem 3.1, pp.
71–72): <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
This computation is rigorous interval evidence about the specified
Mellin values, not a Lean theorem, independent human proof audit, operator
construction, spectral correspondence, or RH result.
