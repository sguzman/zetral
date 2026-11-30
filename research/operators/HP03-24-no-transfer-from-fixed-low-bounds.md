# HP-03.24 — Fixed-low bounds do not establish the transition-block estimate

Date: 2026-11-30. Status: dependency audit and negative result about the
available hypotheses. This is not a counterexample to the zeta Weil form.

## Question

Do Zetral's existing fixed-pair/fixed-low arithmetic pencil bounds establish
any of the uniform-in-index near-radical or transition-and-pole Schur bounds
required in Andrews–Connes–La Gatta, arXiv:2611.13129v1, §§8.5–8.8?

## Finding

No such implication is presently justified. The two campaigns use different
decompositions:

- Andrews–Connes–La Gatta decompose the windowed Weil form in prolate/
  near-self-dual directions. Their open estimate `(R2)` requires uniform
  Gevrey-repair and Gram control as the ladder index grows through the
  threshold `delta_m(lambda sigma) <= tau`; the remaining transition and
  pole block has dimension increasing with `lambda`.
- Zetral HP-02 analyzes a prime-side contrast pencil after an
  ordinate-dependent diagonalization. Its source bounds are fixed-pair;
  HP-02.4 establishes each fixed low corner only, and HP-02.6 leaves a
  moving inverse-metric sum as a condition. HP-02.7 shows coarse counting
  and sine separation do not control that sum in an abstract close-pair
  family.

There is no proved change-of-basis estimate connecting the two blocks. Even
abstractly, convergence of every fixed finite corner does not imply a
uniform bound on a growing block: the HP-02.1 `2x2` Hermitian model keeps a
low diagonal block fixed and a high resolvent bounded while an unbounded
weighted coupling changes the low eigenvalue by order one. Thus existing
fixed-low convergence cannot be substituted for `(R2)` or a transition-block
Schur estimate.

This only classifies the present evidence as insufficient. It neither
contradicts `(R2)` for the actual Weil form nor proves that the necessary
uniform bounds are impossible. No computation is needed for this logical
non-implication; the exact prior countermodel already supplies the required
falsification of the weaker inference.

## Next direction

As the required uniform-index estimate is not supplied by current fixed-low
work, pivot to the still-open zero-independent-domain question for
Hedenmalm's theta pencil. Start with a candidate dense domain generated from
theta-side data without Xi zeros, then test pair symmetry, positivity,
closure, preservation of the analytic root chains, completeness, and
extraneous spectrum in that order. A proposed eigenfunction span built from
the unknown zeros fails the zero-independence requirement by construction.

## Verification

Compared the exact hypotheses and explicit open questions in arXiv:2611.13129v1
§§3.3, 8.5–8.8 with `research/CAMPAIGN-94.md`,
`research/CAMPAIGN-94-CLOSURE.md`, and
`research/operators/HP02-moving-block-schur-target.md`. The 2x2 model is
recorded at HP-02.1 in Campaign XCIV and is not a zeta model. No proof of RH,
operator limit, or novelty is claimed.

## References

- R. Andrews, A. Connes, A. La Gatta, *The uncertainty operator, the Weil
  ground state and the zeros of zeta*, arXiv:2611.13129v1,
  <https://arxiv.org/abs/2611.13129v1>.
- `research/CAMPAIGN-94.md`, HP-02.1, HP-02.4–.7.
- `research/CAMPAIGN-94-CLOSURE.md`.
