# HP-95.21 — Fourier symmetry gives equal quotient deficiency indices

Date: 2026-12-02. Status: conditional on the unresolved symmetry of the
quotient operator, its closed graph closure has equal deficiency indices
and admits a self-adjoint extension selected by the induced Fourier
involution. This does not resolve the defect form or provide a zero
correspondence for the extension.

## Fourier action on the quotient

Let `H=L_a`, `P=P_a=Y_a^perp`, `Q=H/P`, and let `T` be the densely defined
Euler quotient operator from HP-95.18–20. Burnol's cosine transform
`F_+` is a unitary involution on `L_a`: the defining local-constant
conditions for `L_a` exchange under `F_+`. Its Mellin functional equation
is

    M(F_+ f)(s)=M(f)(1-s).

If `f in P_a`, its completed Mellin transform vanishes at every
nontrivial zeta zero with the full multiplicity. The functional equation
of zeta pairs `rho` with `1-rho` with equal multiplicity. The displayed
transform identity therefore shows `F_+f in P_a`; involutivity gives
`F_+P_a=P_a`. Thus `F_+` induces a unitary involution `J` on `Q`.

The scale generator satisfies

    F_+ A_0 F_+ = -A_0

on its natural domain. Both `L_a` and `Dom(A_0)` are preserved, so the
quotient domain is `J`-invariant and

    J T J = -T.                                               (1)

Since `T` is closable (HP-95.20) and `J` is bounded unitary, (1) passes to
its closure `S=closure(T)`: `J S J=-S`.

## Conditional deficiency-index conclusion

Assume the actual symmetry defect from HP-95.20 vanishes, so `S` is closed
and symmetric. Then the adjoint also anticommutes with `J`. For

    N_+(S)=ker(S^*-i),  N_-(S)=ker(S^*+i),

if `u in N_+(S)`, then

    S^*(Ju) = -J S^*u = -i Ju,

so `J` maps `N_+(S)` unitarily onto `N_-(S)`. Therefore the deficiency
indices are equal. Von Neumann's theorem gives self-adjoint extensions.
In particular, the unitary parameter

    V=J|_{N_+(S)} : N_+(S) -> N_-(S)

defines one such extension through

    Dom(S_V)=Dom(S) direct-sum {u+Vu : u in N_+(S)},
    S_V=(S^*) restricted to Dom(S_V).

This extension is explicit only conditionally: the premise that `S` is
symmetric is precisely the unresolved HP-95.20 defect identity. No claim is
made that `S_V` contains the zero-evaluator Riesz vectors, has discrete
spectrum, or has spectrum equal to the zero ordinates. If the premise fails,
von Neumann's symmetric-extension theorem does not apply to this quotient
operator.

## Verification level and sources

The Mellin/Fourier relation is Burnol, “Two complete and minimal systems
associated with the zeros of the Riemann zeta function,” *J. Théor. Nombres
Bordeaux* 16 (2004), Proposition 2.2; evaluator and co-Poisson spaces are
Definitions 3–4 and Theorem 3.1:
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.

The quotient invariance and anticommutation were checked from the displayed
Mellin and dilation identities. The equal-index and extension statements
are standard von Neumann theory applied conditionally. No Lean/numerical
work, independent human review, novelty claim, or RH implication.

## Next step

Resolve the actual defect form
`<P f,A_0g>-<A_0f,Pg>` on `Dom(A_0) intersect L_a`. Only after it vanishes
should the extension above be treated as an operator candidate; then test
evaluator-domain inclusion and spectral completeness independently.
