# HP-95.11 — Fourier-selected Sonin extension and Burnol operator prior art

Date: 2026-12-02. Status: a concrete von Neumann extension parameter is
identified for HP-95.10. Literature audit locates a distinct, substantially
richer family of Fourier-associated Sonine Schrödinger operators. Neither
construction is shown to encode the Riemann zero divisor.

## Question

Does the Fourier symmetry of the closed symmetric dilation restriction
`A_lambda` select a concrete self-adjoint extension, and does that extension
connect to zeta zeros or to existing operators on Sonine spaces?

Use `H_lambda=S_lambda`, the even Sonine subspace of `L2(R)`, and
`A_lambda=A|_{Dom(A) intersect S_lambda}` from HP-95.10. That note proves
`A_lambda` closed, densely defined and symmetric. On even functions the unitary
Fourier transform satisfies `F^2=I`, preserves `S_lambda` and `Dom(A)`, and
`F A_lambda F=-A_lambda`.

## Fourier-selected von Neumann extension

Write

    N_+ = ker(A_lambda* - i),   N_- = ker(A_lambda* + i).

The relation `F A_lambda* F=-A_lambda*` maps `N_+` unitarily onto `N_-`;
`F|N_+` is therefore a unitary extension parameter from `N_+` to `N_-`.
Von Neumann's extension theorem gives the self-adjoint operator `A_F` with

    Dom(A_F) = Dom(A_lambda) + {u + F u : u in N_+},
    A_F(d + u + F u) = A_lambda d + i u - i F u.

This is a concrete choice of extension parameter, though it is implicit until
the deficiency space `N_+` is described. Since `F` preserves this domain and
`F A_F F=-A_F`, its spectrum is symmetric about zero. This matches a generic
functional-equation symmetry and does not identify eigenvalues with zero
ordinates. No compact-resolvent, discreteness, multiplicity, or zeta
correspondence has been proved.

## Existing Fourier/Sonine operators: prior art and distinction

Burnol's 2003 paper constructs a different operator family from the finite
Fourier transform and its Fredholm determinants. For the cosine case, the
logarithmic-parameter coupled system (Theorem 3.1, equations (14)) yields
Schrödinger equations (15) with potentials

    V_+(u) = -2 d^2/du^2 log det(1 + F_a^+),
    V_-(u) = -2 d^2/du^2 log det(1 - F_a^+),   a=exp(u).

Its distinguished solutions are the Mellin-completed Sonine structure
functions `A_a(s)` and `B_a(s)`. Burnol identifies the whole-line scattering
phase with the cosine-transform Mellin multiplier (a Gamma-factor ratio),
and says the corresponding structure-function zeros have the same leading
zero density as the zeta zeros. His 2004 paper states that suitable boundary
conditions give self-adjoint operators with discrete spectrum whose
eigenvalues are the squared imaginary parts of zeros of `A_a` and `B_a`.
These are genuine Fourier/Sonine spectral models, but the cited results do
not identify those structure functions or their zeros with the completed
Riemann zeta function. Equality of leading zero density is insufficient for
that identification.

The Burnol operators depend on the Fredholm-determinant potential and act in
the logarithmic scale variable; they are not the first-order restriction
`A_lambda` on the fixed Sonine subspace. No unitary equivalence or induced
operator on Burnol's zeta-related co-Poisson quotient is established here.
This is prior art, not a novelty claim. The 2003 short paper refers to a more
detailed treatment for some scattering statements, so its operator domains
and boundary realization should be checked before importing them as a
theorem.

Primary sources:

- J.-F. Burnol, “Des équations de Dirac et de Schrödinger pour la
  transformation de Fourier,” *C. R. Math.* 336 (2003), 919–924,
  [journal PDF](https://comptes-rendus.academie-sciences.fr/mathematique/item/10.1016/S1631-073X%2803%2900223-1.pdf),
  [arXiv:math/0302102](https://arxiv.org/abs/math/0302102). Relevant: §1,
  equations (5)–(7); §2, Theorem 2.1; §3, Theorem 3.1 and equations (14)–(17).
- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  no. 1, 65–94,
  [journal PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf),
  [arXiv:math/0203120](https://arxiv.org/abs/math/0203120). Relevant:
  §§7–8 and especially Remark 19, which states the Sonine structure functions
  have RH and the same first-order zero density as zeta, and cites the
  associated Dirac/Schrödinger operators.

## Audit and disposition

The extension formula follows directly from the standard von Neumann
parametrization once HP-95.10's dense closed symmetric operator and Fourier
intertwining are in place. The sign is fixed by `N_+=ker(A_lambda*-i)`:
`A_lambda*(u+Fu)=i u-i Fu`. Burnol's equations are checked against the
primary source; their spectral target is the Sonine structure functions, not
the zeta divisor. No computation or Lean work was needed. This closes only
the extension-parameter existence question; it leaves the deficiency spaces
and any zeta correspondence open.

## Next question

Can the Fourier/Sonine differential system or its discrete half-line
realization induce an operator on the co-Poisson quotient associated with
zeta, with a positive Hilbert norm and an exact intertwining? First check the
quotient's invariance under the differential action and the operator domain;
attempt to falsify invariance before seeking a spectral theorem. Keep the
independent zeta-divisor correspondence as a separate acceptance condition.
