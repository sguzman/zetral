# B3-113 — Independent audit of Suzuki's global Weyl-limit step

Date: 2026-11-28. Status: bounded analytic/operator-chain audit under RH.
No mismatch was found in Proposition 7.2's transfer, boundary, or limit-point
steps. The prime-defined Hamiltonian theorem, global screw/Weyl identity,
and classical canonical-system limit theorem remain imported.

## Question and pinned source

Does Suzuki, *The Local Weil Explicit Formula and Related Structures*,
arXiv:2611.33001v1 (24 Nov 2026), Proposition 7.2 correctly identify the
global screw extension parameter with the locally uniform limit of the
finite-tail transfer quotients, with the stated sign and boundary
normalization?

The source formulas checked are §§4.2–4.3 and 5.3, Proposition 5.4,
Theorem 6.2, and Proposition 7.2. Web source: [arXiv HTML, §§4 and 7.2](https://arxiv.org/html/2611.33001v1).

## Reconstructed implication chain

Assume RH and the source's positive local-form construction. Suzuki's
Theorem 6.2 supplies the common diagonal Hamiltonian

    H(a) = diag(gamma(a), gamma(a)^(-1)),
    gamma(a)>0 a.e.,

locally integrable, with `det H=1`. Hence
`tr H(a) >= 2 sqrt(det H(a)) = 2` a.e. For fixed `a>0`, the trace length

    x(b) = integral_a^b tr H(c) dc

tends to infinity and is strictly increasing. In this variable
`H_tr=H/tr H` is trace-normalized on a half-line and remains positive
definite a.e. The source's Proposition 4.2 (citing Winkler's half-line
canonical-system theorem) therefore applies.

Let `U_b(z)` be the fundamental matrix of the common system from its original
left endpoint to `b`. The transfer matrix on `[a,b]` with identity initial
data is exactly

    V_(a,b)(z) = U_a(z)^(-1) U_b(z).

This follows from uniqueness for the fundamental-matrix ODE and the
composition law. Its determinant is one. Under Suzuki's stated fractional
linear convention, the right boundary parameter `Omega=0` gives

    q_(a,b)(z) = (V_(a,b))_12 / (V_(a,b))_22.

The denominator cannot vanish in the upper half-plane for this Weyl
function. As `x(b)->infinity`, the limit-point theorem makes `q_(a,b)` tend
pointwise to the Weyl function of the tail system based at `a`, independent
of the right boundary parameter. The Cayley transforms form a normal family
of holomorphic disk-valued functions. Since the pointwise limit is finite
and has positive imaginary part in the upper half-plane, every convergent
subsequence has the same Cayley limit; therefore the full family converges
locally uniformly. The inverse Cayley map preserves this local convergence.

Finally, the half-line system's global Weyl function is identified in the
source with `Q_xi(z)=i xi'(1/2-iz)/xi(1/2-iz)` under RH. Proposition 4.3's
transfer rule gives the relation between that global Weyl function and the
tail parameter through `U_a`. The determinant-one Möbius map is injective,
so the limiting tail parameter selects the extension whose global screw
function is `g`. The sign is the source's `U_12/U_22` convention; no
additional minus sign or reciprocal appears in this tail quotient.

## Falsification checks

- **Transfer orientation:** the interval solution initialized at `a` is
  `U_a^{-1}U_b`, not `U_bU_a^{-1}`. This matches the common-system
  composition law.
- **Boundary parameter:** substituting right parameter zero into the source's
  Möbius action gives the second-column ratio `V_12/V_22` exactly.
- **Infinite length:** `det H=1` and positive definiteness give
  `tr H>=2`; thus the trace-normalized coordinate has infinite length. No
  finite-endpoint limit is being used as a half-line limit.
- **Convergence mode:** pointwise limit alone is not called local uniform;
  the Cayley normal-family argument and uniqueness of the pointwise limit
  supply the upgrade.
- **Potential boundary ambiguity:** the proposition's finite-tail quotient
  is a right-end Weyl truncation for the tail system. It is distinct from
  the full half-line separated left-end boundary line analyzed in B3-12.

No sign, transfer, or limit-point mismatch was found in this bounded audit.

## Imported steps and limits

This does not independently prove Suzuki's Proposition 5.4 global
screw/Weyl identity, Theorem 6.2 Hamiltonian recovery and regularity, or the
Winkler/Krein–Langer canonical-system theorems cited by the source. The RH
premise is explicit. A full proof-composition in Lean, a review of the
classical sources, and independent verification of all local positivity
arguments remain undone. Thus this is an independent algebraic and
hypothesis audit of the limit step, not an independent proof of the zeta
operator correspondence or a new construction.

## Consequence and next step

The main open operator barrier remains multiplicity, not a sign or endpoint
error in this global Weyl-limit argument: the scalar system has simple
eigenspaces and carries analytic multiplicities as spectral masses. Next
investigate the arithmetic local form itself for a genuinely larger channel
core, beginning with a precisely defined non-translation-invariant coupling
and a positivity/domain falsification test.
