# HP-95.124 — Audit of a finite projection witness

Date: 2026-12-03; updated 2026-12-04. The original finite-witness inference
and its first Arb output were invalidated by a Taylor-source sign error.
HP-95.166 records a corrected, audited Arb rerun: both parity evaluations
exclude zero at `a=1/2`, establishing `0<alpha_±<1` and nonzero projections
into `K_a` at that scale. The historical incorrect output below is retained
only as provenance.

## Corrected rerun

The source correction and exact post-fix output are recorded in
`research/operators/HP95-166-half-scale-parity-projection-witness.md` and
`experiments/results/hp95-166-corrected-half-scale-witness.txt`. The
corrected enclosures are

    F_+(1/2,rho_1) = -3.060681263700388619689139300924e-6 +/- 2.78e-37
    F_-(1/2,rho_1) = -4.46362171905349802168062379086e-7 i +/- 6.46e-37

with additional Arb radii in the complex components; both balls exclude
zero. This resolves the half-scale nonvanishing gate only. It gives no
joint-map surjectivity or quotient-symmetry conclusion.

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
`beta_± notin P_a`, and therefore `alpha_±<1`; by itself it does not rule
out `beta_± in Y_a` or prove `alpha_±>0`. However, HP-95.86 proves that
the map `P_a -> C^2`, `f -> (c_f,c_(F_+f))`, is onto. Its two restricted
functionals and every nonzero parity combination are therefore nonzero;
their Riesz vectors are `P_(P_a)beta_±`. Hence `alpha_±>0` for all scales.
The earlier HP-95.125 output proposed `alpha_±<1` at `a=1/2`, but that
output is withdrawn and superseded by HP-95.166's corrected run. In HP-95.123,
`alpha_±=1` is equivalent to `P_(P_a)beta_±=beta_±`, hence to
`beta_± in P_a`, which requires all zero-jet evaluations to vanish. The
opposite endpoint `P_(P_a)beta_±=0` requires membership in the closed span
`Y_a` and is not decided by checking individual evaluations; HP-95.86
independently rules it out for these parity vectors at every scale.

## Historical values withdrawn pending corrected run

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

An independent source audit found that `build_r` generated `-P0q` instead
of `P0q`; the displayed enclosures are historical raw output only and do
not establish `beta_± notin P_a` or `alpha_±<1`. The source sign was
corrected, but a corrected run is pending because the local Nix daemon was
unavailable. HP-95.86 still establishes
`P_(P_a)beta_± != 0` for every scale. A parity-symmetry check caught and corrected an
initial sign/label mismatch between HP-95.25 residue vectors and
HP-95.123 local-constant Riesz vectors. A subsequent audit caught the
separate reversed-complement inference; both corrections are retained.

## Next mathematical question

Rerun the corrected evaluator to determine whether `alpha_±<1` at
`a=1/2`; only then test any resulting nonzero `P_K r_±` against the even
and odd components of `ker(S_K^*)`. This remains separate from the quotient
Green-form symmetry question.

The all-scale nonvanishing of `P_(P_a)beta_±` is already a consequence of
HP-95.86: its onto local-constant map on `P_a` makes each nonzero parity
combination functional nonzero. The orthogonal-complement statement is
Burnol 2004, Theorem 3.1; the
Fredholm formulas are HP-95.26. Burnol distinguishes the `L_a` evaluators
from their projections into `K_a` (Proposition 2.2 and Theorem 3.1, pp.
71–72): <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
The historical computation was rigorous interval arithmetic applied to an
incorrectly signed source polynomial; it is not accepted as evidence for
these projection bounds, a Lean theorem, independent human proof audit,
operator construction, spectral correspondence, or RH result.
