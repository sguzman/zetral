# HP-95.198 — Sonine projections have a strong common-space limit as scale increases

Date: 2026-12-04. Status: strong convergence of the first-stage Sonine
projections in the ambient `L2`; no convergence theorem for de Branges
operators or the zero-corrected subspaces.

## Question

Can the varying Burnol Sonine spaces `K_a` be placed in a common Hilbert
space so their orthogonal projections have a limit as `a` tends to `1`?

## Common-space setup

Let `H=L2((0,infinity),dt)`, let `F` be Burnol's unitary self-adjoint
cosine transform, and let `P_a` multiply by `1_(0,a)`. Put

    H_a=P_a H,
    B_a=P_a F P_a|_(H_a),
    A_a(x,y)=x+Fy,       (x,y) in H_a direct-sum H_a.

Then `K_a=(H_a+F H_a)^perp=ker(A_a*)`. The block Gram operator is

    A_a* A_a = [[I,B_a],[B_a,I]],

and `||B_a||<1` by Burnol's finite-cosine contraction theorem. Define
`R_a=(I-B_a^2)^(-1)`. Direct block inversion gives the projection onto
`H_a+F H_a`:

    Q_a=A_a(A_a*A_a)^(-1)A_a*
       = J_a R_a J_a*
         - J_a B_a R_a J_a* F - F J_a B_a R_a J_a*
         + F J_a R_a J_a* F,                                (1)

where `J_a:H_a->H` is inclusion. Thus `Pi_(K_a)=I-Q_a`.

## Strong convergence proof

The projections `P_a` converge strongly to `P_1` as `a->1`. After the
unitary rescaling `f(x)->sqrt(a)f(ax)` from `(0,a)` to `(0,1)`, the kernel
of `B_a` is `2a cos(2 pi a^2 x y)`; it varies continuously in
Hilbert–Schmidt norm. Hence `||B_a||` is continuous near `1`. Burnol's
strict contraction at `a=1` therefore gives a neighborhood `[a0,1]`
and `q<1` such that

    sup_(a0<=a<=1) ||B_a|| <= q.

On the common space set `\widetilde B_a=P_a F P_a` and
`\widetilde R_a=J_a R_a J_a*`. Then

    \widetilde R_a = sum_(n=0)^infinity \widetilde B_a^(2n) P_a.

For each fixed `n`, strong convergence of `P_a` implies strong convergence
of `\widetilde B_a^(2n)P_a`; the geometric tail is uniformly bounded by
`q^(2n)/(1-q^2)`. Therefore `\widetilde R_a` converges strongly to
`\widetilde R_1`. Substitution into (1), using strong convergence of
products of uniformly bounded strongly convergent operators, gives

    Pi_(K_a) -> Pi_(K_1) strongly in L2((0,infinity),dt).       (2)

In particular, for every fixed ambient vector `f`, its Sonine projection
and distance to `K_a` converge to those for `K_1`.

## What this does and does not give

Burnol's completed Mellin transform identifies each `K_a` isometrically
with `B(E_a)`. Equation (2) is a common-space limit for the underlying
Sonine subspaces. It does not identify the different de Branges
multiplication operators under those embeddings, prove convergence of
their domains or resolvents, or control the additional removal of the
closed span of zero evaluators that defines `K_0`. Thus it is a necessary
structural step for a moving-scale construction, not a Hilbert–Pólya
operator limit.

The proof only establishes strong projection convergence. `P_a` itself is
not norm-continuous; HP-95.130 shows why norm perturbation arguments for
related Hardy-factor projections fail, but that result does not imply any
norm discontinuity for `Pi_(K_a)`. No such claim is made here.

## Verification and scope

- The block inverse in (1) is checked by multiplying
  `[[I,B],[B,I]]` by `[[R,-BR],[-BR,R]]`; `R` commutes with `B`.
- The uniform contraction follows from the continuous rescaled kernel and
  `||B_1||<1`, not from the crude Hilbert–Schmidt estimate `2a` (which is
  inadequate near `a=1`).
- The Neumann expansion is in the ambient extension
  `\widetilde B_a=P_aFP_a`, with the final `P_a` ensuring it vanishes on
  `H_a^perp`.
- This is a manual operator-theoretic derivation. No numerical work, Lean
  formalization, RH assumption, operator resolvent limit, or novelty claim
  is involved.

## Backlog record

- **Hypothesis tested:** varying Sonine spaces lack any useful common-space
  limit as `a->1`.
- **Prerequisites:** HP-95.183/.197 and Burnol Lemma 2/Theorem 4.
- **Information gain:** establishes strong convergence of the first
  projection stage, while isolating the evaluator correction and operator
  domain as separate unresolved gates.
- **Design:** express the orthogonal projector through the block Gram
  inverse, rescale the finite cosine kernel, and use a uniformly convergent
  Neumann series on the fixed ambient space.
- **Acceptance:** prove (2) with scale-uniform contraction and preserve
  the distinction between subspace convergence and operator convergence.
- **Verification:** check block signs, scale factors, strong product
  convergence, and do not promote (2) to resolvent convergence.

## Sources

- J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier,” *C. R. Acad. Sci. Paris* 335 (2002),
  Lemma 2 and Theorem 4, <https://arxiv.org/abs/math/0208121>.
- Repository projections and notation: HP-95.183 and HP-95.186.
