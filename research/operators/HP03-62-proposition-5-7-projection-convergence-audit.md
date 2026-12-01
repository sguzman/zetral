# HP-03.62.81 — Audit of Proposition 5.7 projection convergence

Date: 2026-12-01

## Question and source

Under the corrected global Pontryagin structure and the conclusions of
Propositions 5.4–5.5, do the local projections satisfy uniform boundedness,
strong convergence to the identity, and Hilbert–Schmidt convergence of
`Pi_a C Pi_a` to `C`?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, §5.4, Proposition 5.7 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

The result remains conditional on the source's finite-off-line-zero
hypothesis, the corrected Hermitian sequence pairing, and the prior
sampling-space construction. This note audits the projection/convergence
argument, not the global zeta correspondence.

## Decomposition and strong convergence

For sufficiently large `a`, Proposition 5.5 gives the full negative index
`kappa(a)=kappa`. Fix a `kappa`-dimensional negative subspace
`N subset M_{a_1}`. It is maximal negative in the global Pontryagin space,
so the space decomposes as `N [dot+] N^[perp]`, with `N^[perp]` a Hilbert
space whose norm is equivalent to the majorant norm. Since `N subset M_a`,

    M_a = N [dot+] W_a,    W_a=M_a intersect N^[perp].

The Pontryagin-orthogonal projection is the direct sum of the fixed
projection onto `N` and the Hilbert-orthogonal projection onto `W_a` in
`N^[perp]`. The latter has norm at most one in that Hilbert norm; equivalence
of the two norms and boundedness of the fixed decomposition yield a uniform
majorant operator-norm bound for `Pi_a`.

The spaces `W_a` are nested and their union is dense in `N^[perp]`: project
the dense union of `M_a` onto `N^[perp]` along `N`. Increasing Hilbert
orthogonal projections onto nested subspaces with dense union converge
strongly to the identity. Together with the fixed `N` projection this gives
`Pi_a -> I` strongly on the whole space.

## Hilbert–Schmidt convergence and source correction

For a fixed Hilbert–Schmidt `C`, strong convergence and uniform boundedness
give

    ||(Pi_a-I)C||_HS -> 0.

Indeed, expand in an orthonormal basis and apply dominated convergence to
the summable majorant `(sup_a ||Pi_a-I||)^2 ||C e_n||^2`.

The source prints

    C(Pi_a-I) = ((Pi_a-I) C*)*.

With `*` the majorant Hilbert adjoint, the right side actually equals
`C(Pi_a* - I)`. Thus the displayed equality is not valid unless `Pi_a` is
Hilbert-self-adjoint, which is not established and is generally false for a
Pontryagin-orthogonal projection. The corrected identity is

    C(Pi_a-I) = ((Pi_a* - I) C*)*.

Since `Pi_a*=J Pi_a J`, `J` is bounded and `Pi_a -> I` strongly, the
adjoints `Pi_a*` are also uniformly bounded and converge strongly to `I`.
The same dominated-convergence argument applied to `C*` therefore proves
`||C(Pi_a-I)||_HS -> 0`. This is a repairable adjoint-order error; the
claimed limit still follows.

Finally,

    Pi_a C Pi_a - C = (Pi_a-I) C Pi_a + C(Pi_a-I).

The first term tends to zero in Hilbert–Schmidt norm using the first limit
and uniform boundedness of `Pi_a`; the second tends to zero by the corrected
adjoint argument. Hence `Pi_a C Pi_a -> C` in Hilbert–Schmidt norm, and
therefore in operator norm. Compactness of each compression follows from
compactness of `C` and boundedness of `Pi_a`.

## Disposition and next gate

The uniform projection and Hilbert–Schmidt convergence conclusions check
after correcting the printed adjoint identity. The typo does not affect the
first Hilbert–Schmidt limit or the uniform projection bound, but a literal
proof of the second limit needs the corrected formula above.

The next audit should check the application of compact-operator spectral
perturbation to `Pi_a C Pi_a`, especially algebraic multiplicity and the
annular exclusion used when taking reciprocals. These are conditional
operator conclusions and do not establish RH independently of the assumed
finite off-line set and the repaired global pairing.
