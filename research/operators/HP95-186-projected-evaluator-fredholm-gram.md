# HP-95.186 — Fredholm Gram formula for projected evaluators

Date: 2026-12-04. Status: exact finite Gram and target-pairing formulas,
with an explicit small-scale truncation bound for each projected vector.
No bound on the remaining infinite evaluator span is obtained.

## Question

Can HP-95.183's first-stage projector turn a finite family of projected
zero evaluators into an explicit Gram system suitable for later frame
estimates?

## Block resolvent

Let `H_a=L2(0,a)`, `A(x,y)=x+Fy`, and `B=P_(H_a)F|_(H_a)`, as in
HP-95.183. Set `J=[[0,B],[B,0]]`, so `A*A=I+J`. Since `B` is compact and
`||B||<1`, put `R=(I-B^2)^(-1)`. Direct multiplication gives

    (A*A)^(-1) = [[R,-BR],[-BR,R]].

For any `y` in the ambient space, write

    u_y=P_(H_a)y,   v_y=P_(H_a)Fy,
    w_y=(u_y,v_y),
    (p_y,q_y)=(A*A)^(-1)w_y
              =(R u_y-BR v_y, -BR u_y+R v_y).

Then the exact Sonine projection is

    Pi_K y = y-A(p_y,q_y).                                (1)

For any finite family `(y_j)`, its projected Gram entries are therefore

    <Pi_K y_i,Pi_K y_j>
       = <y_i,y_j>-<u_i,p_j>-<v_i,q_j>.                   (2)

All pairings use the repository's linear-first convention. For
`phi_a=1_(a,infinity)t^(-3/2)`, one has `u_phi=0` and
`v_phi=r_a=P_(H_a)F phi_a`; hence its target pairing is

    <Pi_K phi_a,Pi_K y_j>
       = <phi_a,y_j>-<r_a,q_j>.                            (3)

These identities require no zero-specific simplification and apply to
Burnol's projected evaluators `y_j` whenever they are represented in the
ambient Hilbert space. For arbitrary choices, the finite Gram matrix may
be singular if the chosen vectors are dependent; no inversion is presumed.
For distinct zeta-evaluator indices at `a<1`, Burnol's minimality theorem
does imply finite linear independence and strict positive definiteness;
it gives no uniform conditioning estimate. See HP-95.187.

## Explicit truncation at small scale

For `0<a<1/2`, let `q=||B||<=2a` and

    M_N=sum_(m=0)^(N-1)(-J)^m,   N>=1.

The remainder satisfies

    ||(I+J)^(-1)-M_N|| <= q^N/(1-q).

Since `||A||^2=||I+J||<=1+q` and `||A*y||<=||A|| ||y||`,

    ||Pi_K y - (y-A M_N A*y)||
       <= (1+q)q^N/(1-q) ||y||.                            (4)

Thus every finite projected Gram/target entry can be approximated with
certified error by applying Cauchy–Schwarz to (4) for its two vectors.
More explicitly, if `g_(j,N)=y_j-A M_N A*y_j` and `e_j` is the right-hand
side of (4), then

    |<Pi_K y_i,Pi_K y_j>-<g_(i,N),g_(j,N)>|
       <= e_i ||y_j|| + (||y_i||+e_i)e_j.

The bound is uniform over any specified finite family after its ambient
norms are supplied. It does not control the projection onto the closure of
the entire zero-evaluator family; that requires a separate frame or tail
estimate as HP-95.185 explains.

## Verification and limits

- The block inverse follows by multiplying the displayed matrix by
  `[[I,B],[B,I]]`; `R` commutes with `B` because it is a norm limit of
  polynomials in `B^2`.
- Formula (2) follows from `Pi_K=I-A(A*A)^(-1)A*` and self-adjointness of
  the orthogonal projector. Formula (3) uses `A*phi_a=(0,r_a)`.
- The truncation error uses the norm-convergent Neumann series for `J` and
  `||A||^2=||A*A||`; it is valid when `q<1`, with the explicit bound
  `q<=2a` in the stated small-scale range.
- This is a direct block-operator derivation, not a novelty claim. No
  numerical computation, interval certificate, actual evaluator values,
  infinite-span error bound, trace witness, operator correspondence or RH
  result is established.

## Backlog

- **Question:** Do the actual zero-evaluator Gram matrices from (2), with
  target vector (3), satisfy a quantitative lower frame bound after the
  finite `U` channel is separated?
- **Prerequisites:** HP-95.12, HP-95.172, HP-95.183, HP-95.185; exact
  ambient formulas and norms for an enumerated evaluator family.
- **Expected information gain:** A bound would convert finite systems into
  a controlled approximation to the full deficiency vector; failure of a
  proposed bound would quantify the evaluator instability.
- **Experimental design:** First derive symbolic evaluator pairings in
  (2)–(3); use (4) for certified Fredholm truncations, then test candidate
  frame constants on finite blocks. Numerical failures falsify candidates
  only; a proof must handle the full family.
- **Dependencies:** Effective zero/evaluator spacing and lower singular
  value estimates. The small-scale Fredholm tail alone is insufficient.
- **Acceptance:** A rigorous explicit infinite-family remainder/frame
  estimate, or a rigorous counterexample to a stated candidate bound.
- **Verification:** Independently audit block signs, linear-first Gram
  orientation, and truncation constants; reproduce any interval arithmetic
  and report exact precision and enclosure.
