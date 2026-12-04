# HP-95.138 — Exact annihilator of the joint residue/derivative image

Date: 2026-12-03. Status: exact adjoint characterization, all scales;
generic consequence excludes separate-coordinate obstructions but leaves
possible coupled obstructions unresolved.

## Question

For `D_K=Dom(A_0) intersect K_a`, determine when the joint finite boundary
map

    J_D:D_K -> P1 direct-sum P1,   k |-> (Rk, R A_0 k)

is onto. HP-95.136 proves that each marginal coordinate is onto for generic
scales, but that does not imply their joint map is onto.

## Adjoint characterization

Let `S_K=A_0|D_K` on `K_a`, which is densely defined by HP-95.114 and maps
`D_K` into `K_a` by HP-95.12. For `p,q in P1`, use `R= P_(P1)` and let
`P_K` be the orthogonal projection from `L_a` to `K_a`. Then

    <J_D k,(p,q)>_(P1 direct-sum P1)
      = <k,P_K p>_(K_a) + <S_K k,P_K q>_(K_a).

Therefore

    (Ran J_D)^perp
      = {(p,q) in P1 direct-sum P1 :
          P_K q in Dom(S_K^*) and S_K^* P_K q = -P_K p}.       (1)

Indeed, the displayed functional vanishes for every `k in D_K` exactly
when the second term has a representing vector and the adjoint identity
holds with representing vector `-P_Kp`. Since the target is four-dimensional,
`J_D` is onto exactly when the set in (1) is `{(0,0)}`.

## Generic-scale consequence and limits

At scales with `alpha_±<1`, HP-95.120 and .123 imply `P_K` is injective on
`P1`. If `(p,0)` satisfies (1), then `P_Kp=0`, so `p=0`. If `(0,q)`
satisfies (1), then `P_Kq` lies in `ker(S_K^*)`; HP-95.136 identifies this
kernel with the center-evaluator line, and HP-95.128 shows that line has
zero intersection with `P_K(P1)`. Thus `q=0`. Consequently any failure of
joint surjectivity at a generic scale must be a genuinely coupled
annihilator with both `p` and `q` nonzero. This is stronger than merely
knowing both marginals are onto, but it does not rule out such a coupled
pair.

Cosine parity sharpens this further. The involution preserves `K_a` and
`P1`, while `S_K^*` anticommutes with it. Write `P1=P1_+ direct-sum P1_-`
and `q=q_++q_-`. Then `S_K^*P_Kq_+` is odd and
`S_K^*P_Kq_-` is even. At generic scales, where `P_K|P1` is injective, a
nonzero annihilator exists exactly when at least one of the following
one-dimensional tests succeeds:

P_K q_+ in Dom(S_L^*) and P_K S_L^*P_K q_+ in P_K(P1_-),
P_K q_- in Dom(S_L^*) and P_K S_L^*P_K q_- in P_K(P1_+).

For any such vector the opposite-parity component of `p` is uniquely fixed
by `S_K^*P_Kq=-P_Kp`. Conversely, parity orthogonality forces each
component of a coupled solution to satisfy its own test. Thus joint
surjectivity reduces to checking two explicit projected residue vectors in
the adjoint domain and testing their images against the opposite parity
line. HP-95.140 proves this equivalent ambient-adjoint formulation. The
notes do not yet establish either domain membership or image condition.

The criterion characterizes only `(Rk, R A_0k)`. It does not include the
`[P0k]` Green-boundary coordinate in HP-95.118, prove vanishing of the full
quotient defect, or establish self-adjointness or spectral correspondence.
HP-95.166 now verifies injectivity of `P_K|P1` at `a=1/2`; a remaining
joint obstruction would still have to couple the two residue coordinates,
and the Green-coordinate equation remains to be included.

## Falsification and verification status

The identity is checked directly from the linear-first adjoint convention
used in HP-95.121/.135. Both terms are defined on the actual operator
domain; no graph-core or boundedness assumption on `A_0` is used. The
generic axis exclusion uses the full kernel classification in HP-95.136
and the orthogonality in HP-95.128. This is a manual operator argument,
not Lean-checked or independently human-reviewed. No numerical zero data
are used, and no novelty claim is made.

Next determine whether a nonzero coupled pair can satisfy (1), and then
include the Green class `[P0k]` to test HP-95.118's full six-coordinate
defect form on actual domain data.
