# HP-95.257 — A support gap rules out reducing subspaces of the dilation generator

Date: 2026-12-06. Status: generic Green-trace alternative resolved as
nonzero, conditional only on the common hypotheses of HP-95.254/.256 and
the stated classical spectral and Hardy uniqueness theorems.

## Question

Can the zero-trace branch of HP-95.256 occur for the actual complementary
channel `C_a=K_a intersect P_a^perp`?

## Theorem

At every common generic scale `0<a<1` where HP-95.117/.173/.210/.254 apply,

    P_(C_a) phi_a != 0.

Equivalently, the Green trace of the larger zero-residue restriction `T0`
does not vanish on its full operator domain. This conclusion is
scale-generic only to the extent of the inherited common hypotheses; no
claim is made at exceptional scales such as `a=1/2` unless those hypotheses
are separately verified there.

## Proof

Assume for contradiction that the Green trace vanishes. HP-95.256 then
implies that `C0=A0|_(Dom(A0) intersect C_a)`, acting in `C_a`, is densely
defined and self-adjoint, and its domain splits from `S0`.

Let `A0` be the ambient self-adjoint Euler generator on
`H=L2((0,infinity),dt)`. For any nonreal `z` and `f in C_a`, set

    u=(C0-z)^(-1)f.

Self-adjointness gives `u in Dom(C0)` and `C0u in C_a`. Since `C0` is the
restriction of `A0`,

    (A0-z)u=f.

The ambient resolvent is unique, so
`u=(A0-z)^(-1)f in C_a`. Applying this for `z=i` and `z=-i` shows that
`C_a` reduces `A0`.

Under the unitary logarithmic map `Wf(x)=e^(x/2)f(e^x)` and the unitary
Fourier transform, `A0` is multiplication by the real variable `xi` on
`L2(R,d xi)`. Every reducing subspace of this multiplicity-one multiplication
operator is `L2(E)` for a measurable set `E`: its orthogonal projection
commutes with every spectral projection `1_B(xi)`, hence is multiplication
by a measurable projection `1_E`.

HP-95.225 shows `C_a` is infinite-dimensional (indeed, this argument only
needs it to be nonzero). Choose `0!=c in C_a`. Since `C_a subset K_a`,
`Wc(x)=0` for `x<log(a)`. Therefore its Fourier transform is the boundary
function of a nonzero `H2` function in one half-plane, by the half-line
Paley-Wiener theorem. Privalov boundary uniqueness says such a boundary
function cannot vanish on a set of positive Lebesgue measure.

But `C_a=L2(E)` implies that `widehat{Wc}` vanishes almost everywhere on
`R\\E`. Hence `R\\E` has measure zero, so `C_a=L2(R)` in the log-Fourier
representation. This is impossible: `C_a subset K_a`, and `K_a` is a
proper subspace because its elements vanish on `(0,a)` in the original
variable. The contradiction rules out zero trace. HP-95.254 then gives
`P_(C_a)phi_a != 0`.

## Falsification checks and scope

- **Channel nontriviality:** HP-95.225 derives `dim(C_a)=infinity` for all
  `0<a<1` from Burnol's minimal, non-complete projected evaluator system,
  `G_a=C_a orthogonal-sum U_a`, and `dim(U_a)<=2`. No unproved graph-domain
  density is used here.
- **Reducing-subspace step:** both resolvents are invariant because `C0`
  is self-adjoint and is the exact ambient restriction. The spectral
  projection argument uses multiplicity one of `A0` in log-Fourier
  coordinates.
- **Hardy step:** only the original Sonine support gap `c=0` on `(0,a)` is
  used. No cosine-side support or zeta-zero asymptotic is needed. Positive
  measure is with respect to Lebesgue measure in Fourier frequency.
- **Failure modes tested:** if `C_a=0`, the Hardy contradiction would not
  start; HP-95.225 excludes this. If only one nonreal resolvent were known
  invariant, the reducing conclusion would require its adjoint as well;
  self-adjointness supplies both `i` and `-i` resolvents.
- The proof is a manual functional-analysis argument, not Lean-checked or
  independently human-reviewed. It establishes no self-adjoint operator
  with zeta-zero spectrum, no spectral correspondence, and no RH result.

## Consequence and next question

On the common generic set, the zero-trace/self-adjoint-complement branch is
impossible; the actual trace is nonzero. The remaining operator task is to
construct an explicit `k in Dom(T0)` with nonzero trace, or equivalently a
specific evaluator witness from HP-95.255 with a controlled projection
remainder. The argument proves existence through non-self-adjointness but
does not supply such a vector or value. At exceptional scales, first verify
the density and one-dimensional index hypotheses before transferring the
conclusion.

## Sources

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” Definition 3 and Theorems 3.1–3.2,
  [publisher PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf#page=6).
- The Paley-Wiener representation for half-line-supported `L2` functions
  and Privalov uniqueness for positive-measure boundary zero sets are
  classical Hardy-space results; a statement of the latter is given in the
  [Encyclopedia of Mathematics entry on Privalov's theorem](https://encyclopediaofmath.org/wiki/Privalov_theorem).
