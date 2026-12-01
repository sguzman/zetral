# HP-03.62.76 — Compression identity under corrected sampling form

Date: 2026-12-01

## Question

After correcting the global conjugation symmetry identified in .75, does
the local differentiation operator satisfy the claimed inverse-compression
identity on its compactly supported core?

## Conditional setup

Let `Z` be a conjugation- and sign-invariant discrete set of nonzero complex
numbers with positive symmetric weights `m_zeta`, and let

    H_W = ell2(Z,m),
    (J0 x)(zeta)=x(conjugate(zeta)),
    [x,y]=<x,J0 y>.

Here `<,>` is the usual linear-first Hilbert inner product. Then `J0` is a
complex-linear self-adjoint involution, so `[.,.]` is Hermitian with finite
negative index when there are finitely many conjugate pairs off the real
axis. Let `D` be multiplication by the coordinate `zeta`; on

    Dom(D)={x: sum m_zeta |zeta|^2 |x(zeta)|^2 < infinity},

the conjugation swap gives `[Dx,y]=[x,Dy]`. If additionally
`sum_(zeta in Z) |zeta|^(-2) < infinity`, then `C=D^(-1)` is
Hilbert-Schmidt in the majorant Hilbert norm. The multiplicity weight
rescales a coordinate norm but does not change the Hilbert-Schmidt sum.

For fixed `a`, suppose the Fourier sampling map

    S u = (u_hat(zeta))_(zeta in Z)

extends to a bounded isometric embedding `j_a` from the local Weil form
completion into a closed nondegenerate subspace `M_a` of `H_W`, where
`[j_a u,j_a v]=Q_W(u,v)`. This sampling/isometry assumption is **not**
proved in this note.

## Core calculation

For `u in C_c^infinity(-a,a)`, integration by parts gives

    (i u')hat(zeta) = zeta * uhat(zeta).

Thus `S(iu')=D Su`, and `Su` lies in `Dom(D)` because `i u'` is again a
compactly supported smooth function and the assumed sampling extension
places its samples in `H_W`. Since `CD=I` on `Dom(D)`,

    j_a^* C j_a D_a u
      = j_a^* C D j_a u
      = j_a^* j_a u
      = u,

where `D_a=i d/dx` and `j_a^*` is the adjoint for the nondegenerate
Hermitian forms. The identity therefore holds on the compactly supported
core, with no zeta-zero simplicity assumption. It is exact once the stated
embedding and domain conditions hold.

This establishes only the right-inverse identity on the core. To identify
`j_a^* C j_a` as a bounded injective compact operator with dense range, its
inverse as a self-adjoint extension, and specifically the distinguished
reflection-invariant extension, one also needs the local form-domain
embedding, nondegeneracy, reflection intertwining, and extension-domain
arguments. The source gives separate arguments for those steps; this note
does not independently verify them.

## Falsification attempt and relation to .75

With the preprint's printed anti-linear `J`, the proposed bracket is not the
Hermitian form required for a Pontryagin adjoint, so the compressed adjoint
calculation is not justified as written. Replacing it by the linear swap
`J0` makes the coordinate multiplier self-adjoint and restores the
conjugation-paired form. The core calculation then has no algebraic sign or
normalization discrepancy. No counterexample to this corrected conditional
identity was found.

This does not validate the non-real spectral-weight statement, the
sampling theorem, or convergence of the compressed operators to their
global limit. In particular it is not an unconditional Hilbert–Pólya
construction: the candidate local operators are arithmetic-defined, while
the limit space in this comparison is built from the zero set and the
argument presently under audit is conditional on finitely many off-line
zeros.

## Verification status and next gate

The derivation is a manual core calculation. No numerical experiment, Lean
formalization, human review, novelty claim, or RH conclusion was produced.
Next independently audit the sampling bounds and bounded form-domain
extension under the corrected Hermitian pairing, then rederive the
uniform-projection/Hilbert–Schmidt convergence argument. Do not mark the
global spectral correspondence accepted until these dependencies and the
printed source corrections are resolved.
