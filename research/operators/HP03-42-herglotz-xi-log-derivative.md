# HP-03.42 — Herglotz criterion from the logarithmic derivative of Xi

Date: 2026-11-30. Status: exact RH equivalence and conditional spectral
measure cross-checked; this is prior work already recorded in Zetral B4-01,
not a new criterion or independent operator.

## Question

For the even completed function `Xi(z)=xi(1/2+i z)`, is RH equivalent to
`m(z)=-Xi'(z)/Xi(z)` being a Herglotz function in the upper half-plane, and
what spectral information does its Nevanlinna measure contain?

## The equivalence

`Xi` is a real even entire function of order one, with `Xi(0)!=0`, and its
zeros are exactly the nontrivial zeta zeros transported by
`rho=1/2+i z`. Hence RH is equivalent to every zero of `Xi` being real.

If RH holds, write the positive ordinates as `gamma>0` with multiplicities
`m_gamma`. The paired Hadamard product is

    Xi(z) = Xi(0) prod_(gamma>0) (1-z^2/gamma^2)^(m_gamma).

The zero-counting estimate implies `sum_(gamma>0) m_gamma/gamma^2 < infinity`,
so the paired product and its logarithmic derivative converge locally
uniformly away from their zeros. Therefore

    -Xi'(z)/Xi(z) = sum_(gamma>0) 2 m_gamma z/(gamma^2-z^2)
                  = sum_(gamma>0) m_gamma
                       (1/(gamma-z)-1/(gamma+z)).

For `Im z>0`, each summand has positive imaginary part, since

    Im(1/(gamma-z)-1/(gamma+z))
      = Im z (1/|gamma-z|^2 + 1/|gamma+z|^2) > 0.

Thus `m` is Herglotz. In the standard representation

    m(z)=a+b z + integral_R (1/(t-z)-t/(1+t^2)) d mu(t),

the constants are `a=b=0` and

    mu = sum_(gamma>0) m_gamma (delta_gamma + delta_(-gamma)).

Indeed `integral (1+t^2)^(-1) d mu = 2 sum m_gamma/(1+gamma^2)<infinity`,
and the regularization terms cancel within each `+/-` pair.

Conversely, if `m` is Herglotz, it is analytic on the upper half-plane.
Every zero `z_0` of `Xi` there would give a pole of `-Xi'/Xi` with residue
`-ord_(z_0)(Xi)`, so no such zero exists. Since `Xi` is real entire, any
nonreal zero below the real axis would have a conjugate above it. Thus every
zero of `Xi` is real, which is RH.

This proves the equivalence directly from the paired Hadamard product and
the Herglotz definition. It is not a new RH criterion in substance: RH is
already equivalent to `Xi` being a real-rooted real entire function in the
Laguerre-Pólya class. The Herglotz property is a logarithmic-derivative
encoding of the same zero condition.

## Exact crosswalk to existing Zetral work

B4-01 defines `F(z)=xi(1/2-iz)` and
`h(z)=i xi'(1/2-iz)/xi(1/2-iz)`. Since
`F'(z)=-i xi'(1/2-iz)`, one has exactly

    h(z) = -F'(z)/F(z) = -Xi'(z)/Xi(z) = m(z),

using the evenness `F=Xi`. Thus HP-03.42 is the same Lagarias/Hinkkanen
criterion, with the same RH equivalence and same divisor measure already
derived in B3-09/B4-01. The current note adds only a sign-and-normalization
cross-check, not a new result. The operator interpretation also repeats the
zero-divisor model in B3-09 and the canonical-system endpoint in B5-08.

## Operator interpretation and obstruction

Under RH the representing measure is supported exactly on the ordinates,
and its atom weights record analytic multiplicities. Multiplication by the
coordinate on a discrete `L^2` space built from this support gives a
self-adjoint operator with those ordinates in its spectrum. This is a
divisor-defined model: its support is the zero set, so it does not prove RH
or supply a zero-independent Hilbert–Pólya construction.

There is also a multiplicity limitation. A scalar Herglotz measure records
the order `m_gamma` as the mass of the atom, but `L^2` of a scalar atomic
measure has only one coordinate at that atom and hence a simple multiplication
eigenspace. To represent higher eigenvalue multiplicity one must add a fiber
of dimension `m_gamma`, which again imports the divisor multiplicity. The
scalar logarithmic derivative therefore gives a conditional spectral
encoding, not the full operator correspondence required for a robust
Hilbert–Pólya model.

## Falsification and limits

- **Sign check:** at `z=i y`, `y>0`, every paired summand equals
  `2 i y/(gamma^2+y^2)`, with positive imaginary part.
- **Multiplicity check:** a zero of order `m` has logarithmic-derivative
  residue `-m`; the measure atom has mass `m`.
- **Convergence check:** order-one zero counting gives
  `sum m_gamma/gamma^2<infinity`, which justifies the paired genus-zero
  product and locally uniform logarithmic-derivative sum.
- **Converse check:** Herglotz analyticity alone excludes upper-half-plane
  zeros; real symmetry excludes lower-half-plane zeros. Positivity is not
  needed for this direction.
- **Counterexample to overgeneralization:** `F(z)=1+z^2` is real and even
  but has zeros at `+/- i`; `-F'/F` has a pole in the upper half-plane and
  is not Herglotz. Real-entire symmetry alone does not imply the criterion.

Prior art includes Pólya's and later Pólya–Schur/Laguerre–Pólya equivalent
criteria. Griffin–Ono–Rolen–Thorner–Tripp–Wagner state the classical
equivalence between RH and hyperbolicity of the relevant Jensen polynomials.
The specific Herglotz wording is derived here from canonical products and
Nevanlinna representation; no novelty claim is made. The measure
interpretation is a reformulation of the zero divisor.

This is a manual proof, not a Lean theorem. No finite numerical check is used;
independent human review remains outstanding.

## Sources

- Griffin, Ono, Rolen, Thorner, Tripp and Wagner, *Jensen Polynomials for
  the Riemann Xi Function*, arXiv:1910.01227v3, states RH's equivalence to
  hyperbolicity of the Xi Jensen polynomials:
  https://arxiv.org/abs/1910.01227.
- Pólya, *A comment about the integral representation of the Riemann
  xi-function*, Acta Math. 48 (1926), 305–317:
  https://doi.org/10.1007/BF02565336.
- Standard Hadamard factorization and Herglotz representation theorems.
