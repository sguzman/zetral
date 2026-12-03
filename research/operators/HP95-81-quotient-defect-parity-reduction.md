# HP-95.81 — The quotient symmetry defect is purely cross-parity

Date: 2026-12-03. Status: exact reduction from HP-95.20 and HP-95.21;
the remaining cross-parity defect is unevaluated.

## Setup

Let `Q=L_a/P_a`, and let `T[f]=[A_0 f]` on the dense quotient domain
`D=pi(Dom(A_0) intersect L_a)`. HP-95.20 defines

    delta(x,y) = <T x,y>_Q - <x,T y>_Q.

HP-95.21 proves that the cosine transform induces a unitary involution `J`
on `Q`, preserves `D`, and satisfies

    J T J = -T,   equivalently T J = -J T.

## Theorem

Define the parity projections `R_+=(I+J)/2` and `R_-=(I-J)/2`. They preserve
`D`, and for any `x,y in D`,

    delta(R_+x,R_+y)=0,
    delta(R_-x,R_-y)=0.

Consequently `delta` is determined entirely by the two cross-parity blocks.
Since every `x in D` decomposes as `R_+x+R_-x`,

    delta(x,y) = delta(R_+x,R_-y)+delta(R_-x,R_+y).

With the linear-first inner-product convention,
`delta(y,x)=-conjugate(delta(x,y))`; thus one cross-parity block determines
the other. The quotient operator is symmetric iff

    delta(x_+,y_-)=0

for all `x_+=R_+x`, `y_-=R_-y` in the corresponding parity domains.

## Proof

Because `J` is a unitary involution, its `+1` and `-1` eigenspaces are
orthogonal. The parity projections preserve `D` since `J(D)=D`. From
`TJ=-JT`, `T` sends each parity eigenspace into the opposite eigenspace:
if `Jx_+=x_+`, then `J(Tx_+)=-Tx_+`, and similarly with signs reversed.
Therefore, for same-parity `x,y`, both inner products in `delta(x,y)` pair
orthogonal parity spaces and vanish. Sesquilinearity gives the displayed
cross-parity decomposition. The anti-Hermitian identity follows directly
from conjugate symmetry of the inner product.

Equivalently, under `Q=Q_+ direct-sum Q_-`, `T` has only off-diagonal
blocks. Symmetry reduces to checking that those two densely defined blocks
are mutual adjoints on their actual domains; parity alone does not supply
that domain equality.

More explicitly, put

    D_+ = D intersect Q_+,   D_- = D intersect Q_-,
    A = T|_(D_+):D_+ -> Q_-,
    B = T|_(D_-):D_- -> Q_+.

Both `D_+` and `D_-` are dense in their parity spaces, since the bounded
parity projections preserve the dense domain `D`. The full operator is
symmetric exactly when

    A subset B^*,    B subset A^*.

These are domain inclusions as well as action equalities. For example,
`A subset B^*` means every `x_+ in D_+` belongs to `D(B^*)` and
`B^* x_+ = A x_+`. This is a direct route to the acceptance criterion: prove
the two block inclusions or find a cross-parity pair violating one of the
corresponding inner-product identities.

## Consequences for the explicit projection defect

HP-95.20's formula

    delta([f],[g]) = <P_a f,A_0 g> - <A_0 f,P_a g>

therefore needs evaluation only for one even and one odd quotient class.
Because the cosine transform preserves `P_a`, its orthogonal projection
commutes with `J`; the same parity reduction holds directly in that formula.
This can simplify a future Mellin or Fredholm calculation by avoiding
same-parity pairings. It gives neither a nonzero defect pair nor a proof of
symmetry.

## Verification and limits

- The result is an algebraic consequence of HP-95.21's unitary involution,
  domain invariance and anticommutation, plus HP-95.20's defect definition.
- Checked the sign `delta(Jx,Jy)=-delta(x,y)` and the linear-first
  anti-Hermitian convention. The parity projections preserve the quotient
  domain because both `x` and `Jx` do.
- No cross-parity matrix element has been computed. Equal deficiency indices,
  self-adjoint extension, evaluator-domain inclusion and spectral
  correspondence remain separate unresolved gates. No computation, Lean
  proof, independent human review, or novelty claim is supplied.

## Sources and next step

- Internal prerequisites:
  `research/operators/HP95-20-closability-and-quotient-defect.md` and
  `research/operators/HP95-21-fourier-symmetry-of-quotient.md`.
- Next evaluate the cross-parity block using an explicit pair in
  `Dom(A_0) intersect L_a`; use the rank-two residue/Fredholm representation
  only after verifying the domain and convergence of its evaluator expansion.
