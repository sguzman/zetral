# HP-95.158 — Infinite quantum graph: density match versus zero correspondence

Date: 2026-12-04. Status: prior-art audit; the graph is an established
zero-independent spectral-zeta model, not a Hilbert–Pólya operator for the
Riemann zeros.

## Question

Can the infinite-channel direction left open by HP-95.112 supply a
zero-independent self-adjoint operator with the correct `T log T` density,
and does density matching establish the required spectral correspondence?

## Established model and independently checked identity

Egger and Steiner study a positive Laplacian on an infinite metric graph
with edges of lengths `pi/n`. They prove that its spectrum is discrete,
with eigenvalues `n^2` of multiplicity `d(n)`, the divisor function. For
the positive square root `A=sqrt(-Delta)`, the eigenvalues are `n` with
multiplicity `d(n)`. Consequently, for `Re(s)>1`,

    zeta_A(s)=Tr(A^(-s))=sum_(n>=1) d(n)n^(-s)
             =(sum_(m>=1)m^(-s))^2=zeta(s)^2.

The Dirichlet-series identity is independently checked by absolute
convergence and the divisor convolution `d=1*1`; it then extends by
meromorphic continuation. Thus its nontrivial zeros are exactly the
nontrivial zeta zeros, with doubled multiplicity; it also has the doubled
trivial zeta zeros. This is a genuine zero-independent operator encoding
of the zeta zero set through a
spectral zeta function.

The counting function for the square-root spectrum, counting multiplicity,
is

    N_A(T)=sum_(n<=T) d(n)
          =T log T+(2 gamma_E-1)T+O(sqrt(T)),

by the classical Dirichlet divisor estimate. After scaling frequencies by
`2 pi` (equivalently, shrinking all graph edge lengths by `1/(2 pi)`), its
leading term agrees with the Riemann–von Mangoldt main term.
The paper also derives a Voronoï trace formula and a graph-specific
Selberg-like zeta function with its own functional equation.

## Falsification of a Hilbert–Pólya interpretation

The graph's distinct square-root eigenvalues are just the positive
integers, so their support has only `O(T)` points up to height `T`. By
HP-95.112, Littlewood's theorem gives superlinear growth for the **distinct**
completed-zeta zeros. Therefore no fixed nonconstant affine rescaling can
identify the graph's operator eigenvalue set with the zeta-zero set. The
divisor multiplicities repair the total counting-function order but do not
repair this support mismatch.

This separates three claims that are easy to conflate:

1. the operator is self-adjoint with discrete spectrum;
2. its spectral zeta function is `zeta(s)^2`, so its spectral-zeta zeros
   encode the Riemann zeros;
3. its operator eigenvalues are the Riemann zero ordinates.

The cited construction proves the first two and fails the third. The
functional equation for the graph's own Selberg-like zeta does not change
this conclusion. Hence it is useful prior art for an infinite-channel
density model, but it does not supply the Hilbert–Pólya correspondence
required by Zetral.

## Research disposition

This closes the direct "infinite channels can match the leading density"
idea as a new Zetral construction: an exact prior-art model already does
that and has stronger trace information. Any future adaptation must address
the support-count obstruction, not only the multiplicity-weighted
`T log T` law. In particular, it needs a zero-independent mechanism giving
superlinearly many distinct eigenvalues and an explicit two-way spectral
map; replacing eigenvalues by zeros of an operator's spectral zeta is
insufficient for the current Hilbert–Pólya acceptance criterion.

The selected active investigation remains HP-95.20: evaluate the actual
Burnol quotient defect on admissible domain data, or prove its vanishing on
a verified graph core. No new operator, RH implication, or novelty claim is
made here.

## Sources and verification

- S. Egger (née Endres) and F. Steiner, “An exact trace formula and zeta
  functions for an infinite quantum graph with a non-standard Weyl
  asymptotics,” *J. Phys. A: Math. Theor.* 44 (2011), 185202,
  [DOI:10.1088/1751-8113/44/18/185202](https://doi.org/10.1088/1751-8113/44/18/185202).
  The abstract and sections 2–4 were inspected for the graph, spectrum,
  divisor multiplicities, counting law, and Voronoï trace formula.
- The spectral-zeta identity follows directly from the stated eigenvalue
  multiplicities and the absolutely convergent Dirichlet series for
  `Re(s)>1`; no graph claim beyond the paper's theorem is independently
  reproved here.
- The divisor-count asymptotic follows from the elementary Dirichlet
  hyperbola split
  `sum_(n<=x)d(n)=2 sum_(m<=sqrt(x)) floor(x/m)-floor(sqrt(x))^2`,
  with harmonic-sum estimation; its weaker `O(sqrt(x))` error suffices here.
- The distinct-support obstruction is HP-95.112, which records the
  finite-type `O(T)` bound and Littlewood's superlinear distinct-zero
  theorem.

No numerical computation, Lean formalization, or independent human review
was performed.
