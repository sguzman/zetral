# HP-95.208 — Exact evaluator increments give a one-sided tail test

Date: 2026-12-04. Status: exact finite-dimensional identity and necessary
test for a proposed relative-tail cutoff; no estimate for the full zeta tail.

## Question

Can the finite projected-evaluator Gram data falsify a proposed scale-dependent
cutoff `N(a)` for HP-95.207's relative remainder, without pretending that a
finite block controls the omitted infinite family?

## Increment identity

Fix `a`, write `x=Pi_(K_a) phi_a`, and enumerate `g_j=Pi_(K_a)y_j`.
Let `G_n=span(g_1,...,g_n)`, `P_n=Pi_(G_n)`, and suppose the next vector is
not in `G_n`. Define its orthogonal innovation

    h_(n+1)=(I-P_n)g_(n+1).

Then `G_(n+1)=G_n orthogonal-sum span{h_(n+1)}` and

    P_(n+1)x=P_n x + <x,h_(n+1)>/||h_(n+1)||^2 * h_(n+1),

where the inner product is linear in the first slot. Consequently the exact
increment of captured squared projection energy is

    e_(n+1)=||P_(n+1)x||^2-||P_n x||^2
           =|<x,h_(n+1)>|^2/||h_(n+1)||^2 >= 0.             (1)

If the enumeration has dependent entries, set `h_(n+1)=0` and `e_(n+1)=0`;
the formula remains valid. Since `P_n x -> P_G x` for
`G=closure(union_n G_n)`, telescoping and monotone convergence give

    delta_N^2=||(P_G-P_N)x||^2
             =sum_(j>N) e_j.                                (2)

Thus every finite partial sum is a rigorous lower bound on the omitted
projection-tail energy. In particular, for `Q=||(I-P_G)x||>0`,

    delta_N/Q >= sqrt(e_(N+1))/Q.                             (3)

If the desired relative error is at most `epsilon`, any computed block with
`sum_(j=N+1)^M e_j > epsilon^2 Q^2` disproves that cutoff. The first omitted
innovation alone can already do so. Conversely, no finite partial sum gives
an upper bound on (2); an upper bound still requires a global estimate on the
remaining innovations or an independent frame/remainder theorem.

## Gram implementation

For a finite block with positive definite Gram matrix, `P_n x` is the unique
least-squares projection. The innovation `h_(n+1)` can be formed by solving
the finite Gram system for `P_n g_(n+1)`; the numerator in (1) uses the
already available target pairings from HP-95.186. Equivalently, the squared
innovation norm is the Schur complement of the `n`-by-`n` Gram block in the
enlarged `(n+1)`-by-`(n+1)` Gram matrix. This avoids subtracting two large
captured-energy totals when computing an individual increment. Exact or
interval arithmetic must preserve the sign of this Schur complement and
enclose the target pairing before (3) is used numerically.

The ratio in (3) contains the actual full residual norm `Q`, which is not
known from a finite Gram block. There is a simple universal upper bound:
orthogonal projections are contractions, so

    Q=||Pi0 phi_a|| <= ||phi_a|| = 1/(sqrt(2) a).

Consequently, a certified finite partial sum `S_(N,M)=sum_(N<j<=M)e_j`
with `S_(N,M)>epsilon^2/(2a^2)` proves
`delta_N/Q>epsilon` and falsifies that cutoff's claimed relative error at
this scale. This gives an explicit, though potentially weak, finite-a test
without evaluating `Q`. It does not yield an endpoint obstruction:
HP-95.199 proves `Q_a -> 0` but gives no rate, while this contraction bound
does not decay as `a -> 1-`. It also does not imply slow convergence for the
actual evaluator system.

## Independent derivation and scope

The orthogonal decomposition of `G_(n+1)` gives the projection update; its
two summands are orthogonal, so Pythagoras gives (1). The projections
`P_n x` converge in norm to `P_G x`; telescoping finite sums and taking the
limit gives (2). The Schur-complement statement is the standard Gram
orthogonalization identity. These steps use no zero-location assumption
beyond the definitions of the vectors and do not claim novelty.

This sharpens HP-95.207's computational acceptance test only on the
falsification side. The uniform relative-tail estimate as `a -> 1-`, the
actual `Q_a`, convergence of normalized Mellin moduli, domain/resolvent
convergence, and spectral correspondence all remain open.

## Backlog

- **Question:** Can an explicit family of projected evaluators produce a
  lower bound from (3) that rules out any proposed `N(a)` on a sequence
  `a -> 1-`, or can a global innovation upper bound be proved?
- **Prerequisites:** HP-95.183, HP-95.186, HP-95.199, HP-95.207; explicit
  evaluator enumeration and rigorous Gram/target enclosures. Endpoint claims
  require a rate-bearing improvement to the contraction bound for `Q_a`.
- **Expected information gain:** A lower bound would falsify an overly
  optimistic truncation schedule; a global upper bound would advance the
  normalized-defect transport criterion.
- **Experimental design:** Derive the innovation from a finite Gram Schur
  complement and target residual pairing; first compare it with the explicit
  threshold `epsilon^2/(2a^2)`. Endpoint claims require a sharper,
  rate-bearing `Q_a` enclosure. Retain individual innovations and enclosures,
  not only captured-energy differences.
- **Dependencies:** Evaluator spacing/conditioning and, for endpoint claims,
  quantitative control of the full residual norm. The contraction bound
  alone cannot support an endpoint conclusion.
- **Acceptance:** A rigorously verified sequence violating a specified
  cutoff, or a full-family upper bound tending to zero for the relative tail.
  A finite block alone cannot certify the latter.
- **Verification:** Re-derive the projection update with the repository's
  linear-first convention; independently check the Schur complement and
  error directions in (3); keep candidate numerical evidence separate from
  theorem-level bounds.
