# HP-95.93 — Positive Dirichlet coefficients give a semigroup, not zero spectrum

Date: 2026-12-03. Status: exact elementary spectral translation and a
countercheck of its Hilbert–Pólya interpretation. No zero correspondence.

## Question

Does the Landau-positive Dirichlet-series step in the newly certified RH
argument directly yield a self-adjoint operator whose spectrum is the
nontrivial zero ordinates?

The proof roadmap describes a Landau-type positivity reduction for a
centered, smoothed von Mangoldt sum and then a one-sided window bound. It
identifies the remaining machinery as theta lifts, arithmetic geometry,
period divisibility and a Tate–Shafarevich-type bound. It does not identify a
Hilbert space/operator/spectrum in that top-level route. See the cited
roadmap and the source-linked landscape note HP-95.92.

## Exact semigroup realization of the positive coefficient data

Let

    D(s) = sum_{n>=1} a_n n^(-s),   a_n >= 0,

and suppose its abscissa of convergence is finite. Fix a real
`sigma_0` strictly to the right of that abscissa, so
`M=sum_n a_n n^(-sigma_0)<infinity`. On `ell^2(Sigma)`, where
`Sigma={n:a_n>0}`, define

    H e_n = (log n)e_n,
    Dom(H) = {u: sum_n (log n)^2 |u_n|^2 < infinity},
    v_n = sqrt(a_n n^(-sigma_0)).

Then `H` is nonnegative self-adjoint, `v` belongs to the Hilbert space, and
for every complex `z` with `Re z >= 0`,

    <v,exp(-z H)v> = sum_n a_n n^(-sigma_0-z) = D(sigma_0+z),

using the convention that the inner product is linear in its second slot.

The identity follows by absolute convergence; `exp(-zH)` is a bounded
contraction on this half-plane. Its spectrum is the closure in `R` of
`{log n : a_n>0}`. Thus this construction rigorously encodes the positive
coefficients as a diagonal semigroup matrix coefficient.

## Falsification of the proposed zero-spectrum reading

The construction does not put zeros of the analytic continuation of `D`
into `spec(H)`. The spectrum is real and nonnegative, whereas zeros of the
continued function are zeros of a scalar matrix coefficient. The
representation above is only established for `Re(s-sigma_0)>=0`; analytic
continuation across that boundary is not supplied by this semigroup.

For `D(s)=zeta(s)=sum_n n^(-s)`, this `H` has spectrum
`{log n:n>=1}`. Every nontrivial zero `rho` of the analytically continued
zeta function lies at `z=rho-sigma_0`; since `0<Re(rho)<1<sigma_0`, this
has negative real part.
Consequently the displayed semigroup identity does not even apply at the
zero, and the zero is not an eigenvalue of `H`. This is a concrete failure
of the naive extraction, not an obstruction to every possible operator
construction.

## Relation to the newly reviewed proof and limits

The roadmap's Landau step uses nonnegative arithmetic coefficients to turn
a growth bound into zero exclusion. The diagonal semigroup packages generic
positive Dirichlet coefficients but does not reproduce the proof's centered
window function, its arithmetic-geometric input, or its RH conclusion as a
spectral theorem. In particular, positivity of coefficients alone is not a
Hilbert–Pólya correspondence.

This is a standard functional-analytic construction applied to the
Landau-positive-series theme; no novelty claim is made. The failed route
does sharpen the next design requirement: a useful candidate must provide
analytic continuation and a zero/eigenvalue identification, not merely a
positive-coefficient Laplace or semigroup representation. The full
arithmetic/automorphic proof architecture has not been audited declaration
by declaration, and no impossibility theorem is claimed.

## Verification

The diagonal operator, its natural domain, self-adjointness, semigroup
boundedness, and matrix-coefficient identity follow directly from the
orthonormal basis and the convergence at `sigma_0`. This note is a manual
derivation; no code, Lean theorem, numerical calculation, independent human
review, or full reproduction of the external RH proof was performed.

Sources:

- “A Roadmap to the Alpöge–Claude Lean Proof of the Riemann Hypothesis,”
  2026-11-21, especially §§1–5:
  <https://rh-lean-roadmap.github.io/rh-lean-roadmap/paper/roadmap.pdf>
- Lean FRO and Mathlib Initiative joint verification statement:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>
- Andrew Sutherland's verification records:
  <https://math.mit.edu/~drew/grh/>

## Next action

Do not spend further effort trying to spectralize coefficient positivity by
itself. Return to the explicit Burnol quotient domain/defect calculation
(HP-95.20/.87–.90), while treating HP-95.14's weighted-source density as a
separate prerequisite. In parallel, retain a bounded comparison with the
proof's deep automorphic inputs only if a concrete candidate operator or
trace identity can be stated first.
