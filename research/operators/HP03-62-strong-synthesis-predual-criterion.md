# HP-03.62.39 — Strong spectral synthesis reduces to a predual division problem

Date: 2026-12-01. Status: exact equivalence established; the equivalent
division/density problem remains open.

## Question

Can strong-dual density of the Xi-zero exponential monomials in the
theta-convolution nullspace be tested using only the weighted test space,
rather than the larger and opaque bidual of that space?

## Result

Yes. Let `E=T_theta`, let

    S = span{w(.-t): t in R} subset E,
    K = S^perp = {Psi in E' : <Psi,w(.-t)>=0 for every t},

and let `M` be the span in `E'` of all Xi-zero exponential monomials,
including the derivatives through each zero's multiplicity. Then

    closure_(strong dual) M = K

if and only if

    {phi in E : L_phi^((k))(-i alpha)=0
       for every Xi(alpha)=0 and 0<=k<m_alpha}
      = closure_E S,

where `L_phi(lambda)=integral_R phi(x) exp(lambda x) dx` is the bilateral
Laplace transform. Thus the exact remaining question is whether vanishing
on the Xi divisor with multiplicity characterizes the closure of the
translates of `w` in `T_theta`.

## Proof

First, HP-03.62.38 proves `E` is complete; its steps are Montel. Every
complete LF-space is regular. Hence each bounded subset of `E` lies boundedly
in some `T_a`, where its closure is compact because `T_a` is Montel. The
inclusion `T_a -> E` is continuous, so bounded subsets of `E` are relatively
compact. Since `E` is complete and Hausdorff, it is Montel and therefore
reflexive.

For the strong dual `F=E'_beta`, its continuous dual is `E''`; reflexivity
identifies this with the canonical copy of `E`. The locally convex
Hahn–Banach separation theorem says a linear subspace `M` is dense in `K`
exactly when every continuous functional on `K` that vanishes on `M` also
vanishes on `K`. Every continuous functional on the subspace `K` extends to
`F`, so it is evaluation against some `phi in E`. The annihilator of `K`
inside `E` is the closure of `S` in `E`, by the double-annihilator theorem
for a locally convex dual pair. Therefore strong density is equivalent to
`M^perp = closure_E S`.

For `phi in E`, the pairing with a mode is

    <x^k exp(-i alpha x),phi>
       = L_phi^((k))(-i alpha).

Every such integral converges absolutely because members of `T_theta` have
some double-exponential tail. Thus `M^perp` is exactly the displayed
zero-jet subspace. The Mellin identity for `w` gives `M subset K` with the
stated multiplicities, as in HP-03.62.32. This proves the equivalence.

## Interpretation and remaining barrier

The strong topology itself introduces no additional unknown once the
predual's Montel property is used. The question becomes a concrete
Fourier–Laplace division/cyclicity problem: if `L_phi` vanishes at every zero
of `Xi(i lambda)` with the correct multiplicity, must `phi` lie in the
`T_theta`-closure of translates of `w`? Equivalently, does divisibility by
the theta transform force approximation by its exponential translates in
this particular topology?

No division theorem with the required `T_theta` estimates has been proved
here, and no counterexample has been found. This does not establish spectral
synthesis, positivity, or a Hilbert–Pólya operator.

## Verification and references

The duality step uses that complete LF-spaces are regular (Schaefer–Wolff,
*Topological Vector Spaces*, 2nd ed., Chapter II, §10), the reflexivity of a
complete Montel space and of its strong dual (Chapter IV, §5), and
Hahn–Banach separation. The completeness and Montel-step hypotheses are
checked in HP-03.62.38. The Xi transform normalization and mode multiplicity
calculation are in HP-03.62.32. This is a manual reduction, not a novelty
claim; independent review and formalization remain pending.
