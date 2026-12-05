# Campaign XCVI — Audit of the fixed-window Landau edge argument

Date opened: 2026-12-05. Status: CLOSED at the stated audit scope.

## Precise question

Does the converse in B1-24 remain valid when the supremum of the real parts
of centered zeta zeros is not attained, and when the meromorphic transform
is regular at the real point at that supremum?

## Evidence and literature

- Zetral's manual criterion: `research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`.
- Related primary source: Danesh, arXiv:2611.10726v1, which proves a
  two-interval Cauchy–Schwarz criterion for RH using shrinking supports and
  a one-sided Laplace pole argument. Its test hypothesis differs from
  B1-24's equal-reflection packet positivity.
- The zero-side Weil representation and classical zero count are explicit
  assumptions of the audited argument; this campaign does not rederive them.

## Hypothesis, design, and falsification

The working hypothesis is that B1-24's proof handles an unattained rightmost
real-part supremum. Audit every bridge: Baire nonvanishing of the zero
coefficients; packet support and normalization; reflection and translation;
reality and multiplicities of the pole series; convergence and meromorphic
continuation; equality of the Laplace abscissa with the supremum; Landau's
real-axis singularity; and regularity at the real supremum. Try to falsify
each step with an omitted pole, a cancellation, an unsupported interchange,
or an abstract nonnegative exponential sum.

## Prerequisites and information gain

Prerequisites are B1-24's zero-side Weil form, the standard zero count, and
the fixed-width packet identity. Information gain is high for a short
independent audit because the argument is the strongest completed analytic
criterion in this branch; a defect would invalidate the criterion, while a
successful audit would bound exactly what the criterion establishes.

## Acceptance and verification

Pass if the converse is logically complete without assuming an attained
rightmost zero, all convergence and cancellation conditions are explicit,
and assumptions and proof status are accurately labeled. This is a manual
proof audit; no numerical evidence or Lean formalization is required unless
the audit isolates a compact formalizable lemma.

## Result and closure

B1-25 passes at the stated audit scope. The nonzero pole series rules out an
infinite abscissa; its poles force the Laplace abscissa to equal the
supremum, whether attained or not. The meromorphic series is regular at the
positive real supremum, contradicting Landau's singularity theorem for the
nonnegative packet function. No gap was found. A missing explanatory step in
the earlier exposition is now recorded: finiteness of the abscissa follows
because convergence at every real point would make the Laplace transform
entire, contradicting its genuine poles. The audit is not a proof of RH,
not machine checked, and makes no novelty claim.

Full note: `research/positivity/B1-25-landau-edge-audit.md`.

## Next

Campaign XCVII will test whether B1-24's nonconstructive Baire profile can be
made quantitative on finite zero-height ranges, and whether those bounds
provide any useful effective separation of the infinite-pole argument from
finite verification. A finite-range result alone cannot replace the
all-zeros Baire step; acceptance must state this limit precisely.
