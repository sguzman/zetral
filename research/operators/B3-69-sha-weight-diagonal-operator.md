# B3-69 — Positive diagonal operator from the Sha-length summability bound

Date: 2026-11-28. Status: elementary conditional construction; no RH
correspondence established.

## Question

What operator-level consequence follows exactly from the `HypV` arithmetic
bound used by the pinned formal zero-free proof, without adding spectral
claims not present in that proof?

## Source inputs

At commit
[`9110120cdc195ee8d2fb08d2adac8b1747912d8f`](https://github.com/tamnd/riemann-lean/tree/9110120cdc195ee8d2fb08d2adac8b1747912d8f),
`Formalism/SharpRestriction/GlobalTheoremInputs.lean` defines
\[
 v_D(n)=\begin{cases}
 \log n\displaystyle\left(\sum_{e\in\{1,\ldots,t_D-1\}}\operatorname{shaLen}_D(n,e)\right),&n\text{ prime},\\
 0,&n\text{ not prime},
 \end{cases}
\]
with the index range exactly `Finset.Ico 1 t_D` and `what₂.shaLen` rational
values cast to the reals. The `vvRecord` proof
identifies these with finite natural Sha lengths from the `LData` input.
Hence `v_D(n) ≥ 0`. The theorem
`UpperTheory.Top.vvRecord` in
`Development/AutomorphicArithmetic/CharacterBoxes/DivinNOfHypV.lean`
proves from `VVle D.R.t B` that `Summable (vvTerm D)` and
`∑' n, vvTerm D n ≤ B`. The bound `VVle` in
`CharacterBoxes/ExistsPageN.lean` states finite prime-sum bounds for weighted
Sha lengths and finiteness of the listed Sha lengths.

The source result gives an arithmetic nonnegative summable sequence. It does
not mention zeta-zero ordinates or a spectral parameter.

## Construction and proof

Let \(H=\ell^2(\mathbb N;\mathbb C)\), with standard basis \((e_n)\), and set
\(T_D e_n=v_D(n)e_n\). For any vector \(x=(x_n)\),
\[
 \|T_Dx\|^2=\sum_n v_D(n)^2|x_n|^2
 \le \bigl(\sum_n v_D(n)\bigr)^2\|x\|^2,
\]
so \(T_D\) is bounded. Its diagonal entries are real and nonnegative, hence
it is self-adjoint and positive. Since \(\sum_n v_D(n)<\infty\), the entries
tend to zero, so finite-coordinate truncations converge to \(T_D\) in
operator norm; therefore \(T_D\) is compact. The positive diagonal
eigenvalues are summable, so \(T_D\) is trace class and
\[
 \operatorname{Tr}(T_D)=\sum_n v_D(n)\le B.
\]
Its nonzero eigenvalues are precisely the positive weights \(v_D(n)\), with
repetitions according to their prime indices. This is a direct standard
diagonal-operator consequence of the source summability theorem.

## Falsification and scope

This construction is positive and zero-independent, but does not meet the
Hilbert–Pólya acceptance criterion. Its eigenvalues are nonnegative weights
tending to zero, not the signed, unbounded zero ordinates. The Fredholm
determinant \(\det(I-zT_D)=\prod_n(1-zv_D(n))\) has its nontrivial zeros at
positive real reciprocals \(z=1/v_D(n)\); no reviewed theorem identifies
this determinant with \(\xi\), a completed \(L\)-function, or a zero-counting
measure. Inverting or symmetrizing the diagonal entries would require a new
domain and a new spectral map; the arithmetic bound supplies neither.

This is not a counterexample to extraction from the full arithmetic data:
the exact weights may carry structure beyond their summability bound. It
does falsify the direct proposal “the `vvTerm` diagonal itself is the
Hilbert–Pólya operator” and isolates the missing step as an explicit
zero-sensitive identity or intertwiner. No novelty claim is made; the
operator construction is elementary and standard.

## Verification and next step

Independently checked the implication by hand: nonnegative `ℓ¹` diagonal
entries give a positive trace-class compact self-adjoint operator with trace
equal to their sum. The source declarations were read at the pinned commit;
Zetral did not compile the external Lean archive. Next determine whether any
arithmetic higher moments or transforms of these Sha weights have an exact
explicit-formula identity involving zero ordinates. Reject determinant
matching if it requires inserting zero data or an unproved transform.

Exact sources: [pinned `GlobalTheoremInputs.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Formalism/SharpRestriction/GlobalTheoremInputs.lean), [pinned `ExistsPageN.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Development/AutomorphicArithmetic/CharacterBoxes/ExistsPageN.lean), and [pinned `DivinNOfHypV.lean`](https://github.com/tamnd/riemann-lean/blob/9110120cdc195ee8d2fb08d2adac8b1747912d8f/lean/src/Development/AutomorphicArithmetic/CharacterBoxes/DivinNOfHypV.lean).
