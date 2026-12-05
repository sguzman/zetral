# HP-95.97 — Zero density does not force the rank-two kernel minor to vanish identically

Date: 2026-12-03. Status: rigorous obstruction to a zero-density shortcut,
with the Hermitian row orientation corrected on 2026-12-05.

## Question

Can the HP-95.39 rank-two minor condition be contradicted by an identity
theorem, using the fact that a nonzero finite-exponential-type entire
function has only `O(T)` zeros while the zeta zeros number on the order of
`T log T`?

## Conditional determinant reduction

Assume the Burnol quotient operator is essentially self-adjoint. Fix two
distinct zero ordinates `rho_1,rho_2` and a triple
`sigma_1,sigma_2,sigma_3` disjoint from
`{rho_1,rho_2,conjugate(rho_1),conjugate(rho_2)}`. Write
`S={sigma_1,sigma_2,sigma_3}`. HP-95.39 implies, for every zero `rho`
outside `S union conjugate(S)`,

    D(rho)=det [ K_Ea(conjugate(rho_i),sigma_j) ]_(i=1..3,j=1..3) = 0,

where `rho_3=rho`. As a function of the Hermitian-kernel row parameter,

    D(z)=det [ K_Ea(conjugate(rho_1),sigma_j);
                K_Ea(conjugate(rho_2),sigma_j);
                K_Ea(z,sigma_j) ]_(j=1..3)

is an entire linear combination of the de Branges kernel sections
`K_Ea(z,sigma_j)`, hence belongs to the completed Mellin-transform space of
`K_a`. The determinant condition forces `D(conjugate(rho))=0` for every
such `rho`. Since `S union conjugate(S)` is conjugation-invariant, its zero
set contains all but finitely many zeta zeros.

This is a useful reformulation: the putative operator would produce a
Sonine-space element with a highly prescribed zero set. It is not yet a
contradiction.

## Why the finite-type identity theorem fails

Burnol's Theorem 7.7 states that the completed Mellin transform of every
nonzero Sonine function has normal type for the refined order `r log r`,
with indicator `|cos(theta)|/2`; its zero count in sectors containing either
half of the critical line is asymptotic to `T log(T)/(2 pi)`. Burnol's
Remark 17 also describes these transforms as order one of maximal type.
Thus `O(T)` zero counting is not available for a general element of `K_a`.
The `T log T` density of the zeta zeros is on the same principal scale as
the allowed zero density of nonzero Sonine transforms. Density alone cannot
force `D` to be identically zero.

Burnol's Proposition 7.9 does give a finite-exponential-type quotient when
the zero set of one Sonine function is contained in that of another. It
does not say that either function separately has finite exponential type,
and it cannot be applied here until a second Sonine function with the
required zero-set inclusion and support parameter has been identified.
This distinction blocks a tempting but invalid use of that proposition.

There is a second, stronger reason the zero pattern alone is not an
obstruction. Burnol's Theorem 3.2 says the distinct-zero evaluators in
`K_a` are a minimal system for `a<1`. By the definition of minimality, for
each zero `sigma` there is a vector `b_sigma` orthogonal to every other
zero evaluator but not to the evaluator at `sigma`. After rescaling,
finite linear combinations of these biorthogonal witnesses can prescribe
arbitrary values on any fixed finite set of simple zero evaluators while
vanishing at all other zeros. (Under the essential-self-adjointness
hypothesis, simplicity is already forced by HP-95.22.) Thus a nonzero
Sonine transform with the determinant's all-but-finitely-many zero pattern
is expected from minimality. This does **not** settle the determinant
condition: the determinant is constrained to the span of the three fixed
kernel sections `K_Ea(.,sigma_j)`, whereas the biorthogonal witnesses are
not shown to belong to that finite span.

## Falsification and next gate

The proposed route was tested against the exact growth class in the primary
source. It fails as a general density-only argument, not because the minor
condition is true or the quotient operator is symmetric. No determinant was
evaluated and no operator conclusion follows.

The next analytic gate is now narrower: test whether the span of a selected
finite set of kernel sections intersects its biorthogonal finite-defect
space nontrivially. Equivalently, use the Sonine kernel to decide whether a
finite linear combination of those sections can be orthogonal to every
other zero evaluator. A support-parameter/zero-set inclusion theorem could
also help if its hypotheses can be met. Alternatively, a rigorously
enclosed nonzero HP-95.39 minor bypasses this infinite-dimensional issue.

## Verification and prior art

- The rank-two determinant implication is HP-95.39, derived from the
  quotient evaluator Gram identity in HP-95.24.
- Burnol, *Two complete and minimal systems associated with the zeros of
  the Riemann zeta function*, Theorem 7.7 and Remark 17 give the refined
  growth and zero-density scale; Theorem 3.2 gives minimality but not
  completeness in `K_a` for `a<1`; Proposition 7.9 concerns a quotient of
  two Sonine transforms under a zero-set inclusion.
- Source inspected: 2004 published paper, sections 3 and 7, especially
  Theorems 3.1–3.2, 7.7 and Proposition 7.9.
- No numerical computation, Lean formalization, independent human review,
  determinant enclosure, or novelty claim is made.

Primary source: J.-F. Burnol, “Two complete and minimal systems associated
with the zeros of the Riemann zeta function,” *Journal de Théorie des
Nombres de Bordeaux* 16 (2004), 65–94,
<https://www.emis.de/journals/JTNB/2004-1/Burnol.pdf>.
