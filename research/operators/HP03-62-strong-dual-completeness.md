# HP-03.62.36 — Completeness of the weighted space's strong dual

Date: 2026-12-01. Status: proved by standard locally convex-space theorems.
HP-03.62.38 later establishes completeness of the test-space inductive limit
itself by a separate criterion.

## Question

Does the non-strict inductive limit `T_theta` from HP-03.62.34 have a complete
strong dual, despite the failure of the strict-LF completeness criterion
recorded in HP-03.62.35?

## Result

Yes. Each `T_(a_n)` is a Frechet space and hence bornological. A locally
convex inductive limit of bornological spaces is bornological, so the
Hausdorff locally convex inductive limit `T_theta` is bornological. The
strong dual of a bornological locally convex space is complete. Therefore
`(T_theta', beta(T_theta',T_theta))` is complete. This argument does not
require the inductive limit to be strict.

The Hausdorff condition is satisfied: the inclusions `T_(a_n) -> C^infinity`
are continuous and agree on the common function space, so the induced map
from the locally convex inductive limit into `C^infinity` is continuous and
injective; its continuous seminorms separate points.

## Consequences for the synthesis route

The strong-dual ambient space in HP-03.62.34 is complete after all, so its
completeness is no longer a gate. The non-strictness result still prevents
using the standard strict-LF theorem to conclude that `T_theta` itself is
complete; HP-03.62.38 instead proves completeness using `(wQ)`. More
importantly, completeness does not supply a spectral-synthesis
theorem: Platonov's free-growth result requires an ambient space containing
all smooth functions, which this weighted dual does not. Synthesis of the
theta-nullspace in the dual remains unproved. No Hilbert norm, positive
metric, self-adjoint operator or zero correspondence follows.

## Verification and references

The application checks the hypotheses in sequence: Frechet implies
bornological; Hausdorff locally convex inductive limits preserve
bornologicity; and the strong dual of a bornological locally convex space is
complete. See Schaefer and Wolff, *Topological Vector Spaces*, 2nd ed. (1999),
Chapter II, §11 (inductive limits of bornological spaces), and Chapter IV,
§6.1 (strong-dual completeness):
https://ebooks.karbust.me/Mathematics/H.%20H.%20Schaefer%2C%20M.%20P.%20Wolff%20-%20Topological%20Vector%20Spaces%20%281999%29%20%5B978-1-4612-1468-7%5D.pdf .

This is a standard-theorem application, not a novelty claim. No Lean proof,
independent review, spectral synthesis theorem or operator construction is
claimed.
