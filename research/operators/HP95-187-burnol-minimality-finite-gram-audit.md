# HP-95.187 — Burnol minimality certifies finite evaluator Gram invertibility

Date: 2026-12-04. Status: primary-source audit of the finite evaluator
system. It proves finite Gram matrices are positive definite for distinct
evaluator indices at `0<a<1`; it supplies no uniform conditioning bound.

## Question

Can the projected-evaluator Gram systems in HP-95.186 be assumed
invertible for finite truncations, and what does Burnol's completeness
theory say about their infinite span?

## Source and notation audit

Burnol, *Two complete and minimal systems associated with the zeros of
the Riemann zeta function*, JTNB 16 (2004), DOI
`10.5802/jtnb.434`, Proposition 2.2 and Theorem 3.2, uses bilinear
evaluators `Y^a_(rho,k)` in `L_a` and defines `Z^a_(rho,k)` as their
orthogonal projections to `K_a`. Theorem 3.2 states that the `Z` system is
minimal but not complete for `a<1`. Burnol defines minimality to mean that
no indexed vector lies in the closed span of the others. These statements
include derivative evaluators for zero multiplicities.

The repository uses a linear-first Hermitian inner product and Riesz
vectors `y=conjugate(Y)`. Conjugation preserves the real spaces `L_a` and
`K_a`; therefore `g_(rho,k)=Pi_K y_(rho,k)` is the Hermitian Riesz form of
Burnol's `Z` evaluator. Thus the family used in HP-95.183/.186 inherits
Burnol's minimality. This notation conversion is necessary: the paper's
bilinear convention cannot be silently read as the repository's Hermitian
one.

## Finite Gram consequence and infinite complement

For any finite set of distinct evaluator indices, a linear dependence
would put one vector in the span of the other finitely many, contradicting
minimality. Consequently the corresponding finite Gram matrix from
HP-95.186 is strictly positive definite and invertible. This validates
finite exact Gram solves (assuming exact evaluator vectors), but gives no
lower bound uniform in the set or its size. Smallest eigenvalues may tend
to zero; Burnol's theorem does not address their rate.

The system is not complete in `K_a`. The closed orthogonal complement of
the projected evaluator span is precisely

    K_a intersect Y_a^perp = K_a intersect P_a = K0,

using HP-95.12's identification `P_a=Y_a^perp` in `L_a`. Hence the
nonzero complement is not an accidental numerical residual: it is the
co-Poisson zero-residue channel that HP-95.182 seeks to project onto.
Burnol's Theorem 3.2 settles this structural completeness/minimality
dichotomy, not the norm or trace of `Pi0 phi_a`.

## Scope and falsification

- The claim applies for `0<a<1`; it does not cover the exceptional
  boundary `a=1`.
- Minimality proves all finite indexed Gram matrices are invertible, but
  does not imply a Riesz basis, a frame lower bound, uniform minimality,
  or an effective evaluator-tail rate.
- The result is established literature, not a new Zetral theorem. The
  audit uses Burnol's exact theorem statement and definitions; it does not
  independently reprove Burnol's theorem.
- No numerical computation or RH/spectral conclusion follows.

## Backlog

- **Question:** How fast can the smallest eigenvalue of finite projected
  zeta-evaluator Gram blocks decay as evaluator height and block size grow?
- **Prerequisites:** HP-95.186, Burnol 2004 Proposition 2.2/Theorem 3.2,
  explicit evaluator normalization and a fixed enumeration convention.
- **Expected information gain:** A quantitative lower bound would support
  stable finite projection and a frame estimate; a rigorous decay result
  would rule out that route and redirect the approximation strategy.
- **Experimental design:** First derive analytic diagonal/off-diagonal
  formulas using the Fredholm representation. Then use interval
  computations on explicitly frozen finite blocks only to falsify
  candidate bounds; account for multiplicities and conjugate pairs.
- **Dependencies:** Bounds on zero spacing, evaluator norms and the
  Fredholm kernel at zero locations. Numerical conditioning alone is not
  a theorem about asymptotic stability.
- **Acceptance:** A rigorous uniform lower-eigenvalue estimate or a
  rigorous asymptotic upper bound disproving a stated candidate frame
  constant, with exact hypotheses and independent audit.
- **Verification:** Recheck the source theorem, bilinear/Hermitian
  conversion, and implication from minimality to finite positive
  definiteness. Do not infer any conditioning rate from finite samples.

## Source

J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” *Journal de Théorie des Nombres de
Bordeaux* 16 (2004), 65–94, DOI
<https://doi.org/10.5802/jtnb.434>, especially Proposition 2.2 and
Theorems 3.1–3.2.
