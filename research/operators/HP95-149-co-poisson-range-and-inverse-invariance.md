# HP-95.149 — Generic co-Poisson range closure and inverse invariance

Date: 2026-12-03. Status: conditional theorem for every scale outside the
countable exceptional set in HP-95.104. The adjoint-kernel bound in
HP-95.109 determines the closure of the restricted generator range exactly.
Consequently the bounded inverse from HP-95.142 preserves the entire
center-vanishing co-Poisson slice. Invariance of the full co-Poisson space
reduces to one remaining vector condition. No zero/eigenvalue correspondence
is established.

## Question

Let `P=P_a` be Burnol's co-Poisson subspace of `L_a`, and let

    S_P=A_0|_(Dom(A_0) intersect P),   A_0=-i(t d/dt+1/2).

For generic `a`, can the inverse `B=S_L^(-1)` from HP-95.142 preserve `P`?
This would make the bounded self-adjoint completions `T_d` preserve at
least a large part of `P` and give a route to an operator on the
zero-evaluator subspace.

## Generic range closure

Fix `a` outside the countable exceptional set of HP-95.104. Then
`Dom(S_P)` is dense in `P`; it is a closed symmetric restriction because
`A_0` is closed, `P` is closed, and HP-95.12 proves invariance of `P` on
the ambient generator domain.

Let `y_0` be the Riesz vector in `L_a` of completed Mellin evaluation at
`1/2`, let `e=y_0/||y_0||`, and let `p_0=P_P y_0`. HP-95.128 supplies a
vector in `K_a intersect P` on which the center functional is nonzero;
therefore `p_0 != 0`. For `f in Dom(S_P)`, invariance gives `A_0 f in P`,
and the adjoint identity `S_L^*y_0=0` gives

    <S_P f,p_0> = <A_0 f,y_0> = <f,S_L^* y_0> = 0.

Thus `p_0 in ker(S_P^*)`. HP-95.109 proves every eigenspace of `S_P^*`
has dimension at most one at these same generic scales. Applying its
zero-eigenvalue case yields

    ker(S_P^*)=span{p_0}.

The Hilbert-space range/adjoint identity now gives

    closure_P(Ran(S_P)) = ker(S_P^*)^perp_P
                        = P intersect y_0^perp
                        = P intersect J_1,                     (1)

where `J_1=y_0^perp=Ran(S_L)` by HP-95.136. This is a closure result;
it does not assert `Ran(S_P)=P intersect J_1` or closed range.

## The bounded inverse preserves the closed slice

The inverse `B:J_1 -> L_a` is bounded by HP-95.136/.142. If
`r=S_P f`, then `B r=f`, hence `B r in P`. For any `q in P intersect
J_1`, (1) supplies `r_n in Ran(S_P)` with `r_n -> q` in `L_a`. Boundedness
of `B` implies `B r_n -> Bq`; since `P` is closed and every `B r_n`
belongs to `P`,

    B(P intersect J_1) subset P.                             (2)

Each `T_d` extends `B` on `J_1`, so (2) also holds with `T_d` in place
of `B`. This proves invariance on the full codimension-one center-vanishing
slice without needing the stronger, unproved closed-range claim.

## Exact remaining condition for invariance of all `P`

Since `<p_0,e>=||p_0||^2/||y_0|| != 0`, every `p in P` has a unique
decomposition `p=q+alpha p_0` with `q in P intersect J_1`. Therefore

    T_d(P) subset P  iff  T_d p_0 in P.                        (3)

Using the block definition of `T_d` in HP-95.142, write
`p_0=x+c e` with `x in J_1` and `c=<p_0,e> != 0`. The remaining condition
is the explicit vector equation

    (I-P_P)[C x+c v+(<x,v>+d c)e]=0,                           (4)

with `C=P_(J_1)B|_(J_1)` and `v=B^*e`. It is affine in the single real
parameter `d`. If `e notin P`, its coefficient `c(I-P_P)e` is nonzero,
so at most one real `d` can work. If `e in P`, the equation is independent
of `d`; it either holds for the whole family or for none. Neither case is
decided by the current results.

## Falsification and limits

- The one-dimensional adjoint-kernel conclusion uses both generic domain
  density (HP-95.104) and the all-complex-parameter eigenspace bound
  (HP-95.109). It cannot be specialized to a named scale without proving
  that the scale lies outside the exceptional set.
- `closure Ran(S_P)=P intersect J_1` does not imply the range itself is
  closed. The proof of (2) deliberately uses only strong convergence and
  boundedness of `B`.
- `T_d` preserving `P` would still not prove that its inverse or the
  unbounded extension `A_d` restricts to a self-adjoint operator on `P`;
  one must additionally analyze the range/domain and the orthogonal
  complement. Nor would it establish evaluator eigenvectors or spectral
  completeness.
- The derivation uses the previously recorded manual results HP-95.12,
  .104, .109, .128, .136, and .142. No new numerical computation,
  Lean proof, independent human review, or novelty claim is supplied.

## Backlog

- **Question:** does the explicit obstruction (4) vanish for any real `d`
  (or identically), at generic scales? Then does the resulting invariant
  bounded operator yield a reducing, self-adjoint restriction with the
  desired evaluator action?
- **Prerequisites:** exact projection coordinates of `y_0`, `B^*e`, and
  `C`; genericity hypotheses of HP-95.104/.109; HP-95.142 block formula.
- **Information gain:** a solution gives an invariant co-Poisson channel;
  impossibility rules out this inverse-completion route to that channel.
- **Design/falsification:** evaluate `(I-P_P)T_d p_0` through the
  co-Poisson/Fredholm kernels, first test whether its fixed and `d`-linear
  components are parallel. A numerical finite-section calculation may
  suggest failure but cannot prove nonvanishing. Keep the alternatives
  `e in P` and `e notin P` separate until decided.
- **Acceptance:** prove the exact vector equation solvable/unsolvable, with
  all projection and domain assumptions explicit; independently audit the
  use of HP-95.104 and HP-95.109.
