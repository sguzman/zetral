# HP-95.68 — Critical-line zeros obstruct the ambient A2 cutoff method

Date: 2026-12-02. Status: rigorous obstruction to a standard weighted
projection argument; no conclusion about the restricted Paley–Wiener core.

## Question

Can the endpoint cutoff in HP-95.15 be treated as a bounded operator in the
weighted Fourier space `L2(w(t) dt)`, where

    w(t)=|zeta(1/2+i*t)|^2?

This would make spatial half-line truncation, whose Fourier-side form is a
Hardy/Riesz projection, a natural candidate for controlling boundary
layers.

## Proposition: the ambient weight is not A2

The weight `w` is not a Muckenhoupt `A_2` weight. The critical line has a
zero ordinate `gamma` (in fact infinitely many, by Hardy's theorem). If its
multiplicity is `m>=1`, analyticity gives, as `t -> gamma`,

    w(t) = c |t-gamma|^(2m) (1+o(1)),  c>0.

Consequently `1/w` is not locally integrable near `gamma`. But `A_2`
membership requires both local integrability of `w` and `1/w`, equivalently
uniform boundedness of

    (average_J w) (average_J 1/w)

over intervals `J`. Thus `w` fails `A_2` already on every sufficiently
small interval centered at a critical-line zero.

By the Hunt–Muckenhoupt–Wheeden characterization, the Hilbert transform,
and hence the ambient Riesz projections, are not bounded on `L2(w dt)`.
With the Fourier convention of HP-95.14, multiplying a source by a
half-line indicator corresponds to such a Riesz projection, up to the
standard identity/Hilbert-transform combination and modulation for the
cut location.

## Scope and falsification

This rules out applying the usual ambient `A_2` weighted-projection theorem
to justify arbitrary spatial half-line cutoffs in the source norm. It does
**not** prove that a half-line cutoff is unbounded on the restricted
Paley–Wiener subspace of transforms of sources supported in a fixed
interval. That restriction may have additional structure, and the core
question remains open. Nor does failure of `A_2` imply that smooth interior
sources are not q-dense.

The next discriminating question is whether the Riesz projection is bounded
on this fixed-type Paley–Wiener subspace, or whether one can construct a
sequence of fixed-interval sources for which its q-norm ratio diverges.
If the restricted projection is unbounded, this still does not alone refute
core density; it only invalidates this canonical truncation method.

## Sources and verification

- R. Hunt, B. Muckenhoupt, and R. Wheeden, “Weighted norm inequalities for
  the conjugate function and Hilbert transform,” *Transactions of the AMS*
  176 (1973), 227–251, DOI:
  <https://doi.org/10.1090/S0002-9947-1973-0312139-8>.
- NIST DLMF §25.10(i), which records infinitely many real zeros of
  `zeta(1/2+it)`: <https://dlmf.nist.gov/25.10.i>.

The local power calculation and `A_2` failure were checked directly. The
Hunt–Muckenhoupt–Wheeden theorem is used only for the ambient weighted
space. No inference about the fixed-interval Paley–Wiener restriction,
source-core density, operator construction, or RH is made. No Lean,
numerical, or independent human verification is claimed.
