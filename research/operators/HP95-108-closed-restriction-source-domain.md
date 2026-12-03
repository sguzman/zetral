# HP-95.108 — The co-Poisson restriction is already closed

Date: 2026-12-04. Status: exact closedness and source-domain
characterization. This removes a redundant closure operation from the
generic deficiency-space construction; it does not determine the
deficiency indices or extension spectrum.

## Closedness in the ambient Hilbert space

Let `H=L^2((0,infinity),dt)`, let `P_a` be the closed co-Poisson
subspace, and let `A_0` be the closed ambient dilation generator from
HP-95.12. Define

    D_0=Dom(A_0) intersect P_a,
    S_0=A_0|_(D_0),

where HP-95.12 establishes `A_0(D_0) subset P_a`. Then `S_0` is closed
as an operator in `P_a`. If `p_n in D_0`, `p_n -> p` in `P_a`, and
`S_0p_n -> q` in `P_a`, the same limits hold in `H`. Closedness of `A_0`
gives `p in Dom(A_0)` and `A_0p=q`. Since `P_a` is closed and
`p,q in P_a`, we have `p in D_0` and `S_0p=q`.

For every scale at which HP-95.104 gives density, this is therefore a
dense closed symmetric operator. Its graph closure adds no vectors:

    closure(S_0)=S_0.                                          (1)

The `S=closure(S_0)` notation in HP-95.105 is harmless, but unnecessary.

## Exact weighted source-domain description

Use HP-95.14's isometry `T_a:D_a -> P_a`, with

    ||h||_(D_a)^2 = (1/(2 pi)) integral_R
                    |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau.

For `h in D_a`, let `h'` denote the distributional derivative of its zero
extension to the real line. Then

    T_a h in D_0  iff  h' is an L2 function supported in [-L,L]
                         and belongs to D_a,                  (2)

and under this correspondence

    T_a^(-1) A_0 T_a h = -i h'.                               (3)

For the forward implication, the graph multiplier gives
`zeta(1/2+i tau) tau Fh(tau) in L2`. Burnol's Theorem 6.24 applied to
`(s-1/2)F_h(s)` implies `tau Fh in L2`; Paley–Wiener and distributional
uniqueness identify this with the zero-extension derivative. Thus
`h in H^1_0((-L,L))`. The weighted condition for `h'` is the original
graph-domain condition, up to the unit scalar in (3).

Conversely, if the zero-extension derivative `h'` belongs to `D_a`, its
Fourier transform is `i tau Fh`. Therefore `tau zeta Fh` is in `L2`; the
Mellin multiplier criterion places `T_a h` in `Dom(A_0)`, and (3) follows
from the Fourier sign. The graph norm is exactly

    ||T_a h||^2 + ||A_0 T_a h||^2
       = ||h||_(D_a)^2 + ||h'||_(D_a)^2.                       (4)

Equation (2) does not assert that every `H^1_0` source is admissible for
this graph domain: the derivative must also satisfy the zeta-weighted
source condition.

## Relation to compactness and extension results

HP-95.106 proves compactness of the inclusion `D_0 -> P_a` in the graph
norm. Since `S_0` is closed, there is no separate graph-closure step. The
von Neumann deficiency spaces and boundary criterion in HP-95.105–.107
apply directly to this restriction.

## Verification limits

- Closedness uses only closedness of the ambient generator and of `P_a`;
  it does not depend on the generic density theorem.
- The converse in (2) uses the full Mellin multiplier characterization
  from HP-95.14; the forward implication uses Burnol's weighted-to-
  unweighted theorem as in HP-95.106.
- The source derivative is interpreted distributionally on the full line.
  The forward implication proves it is an `L2` function, excluding
  endpoint delta masses.
- No deficiency dimension, boundary-map compactness, compact resolvent,
  zero/eigenvalue correspondence, numerical result, or Lean proof follows.
  This is a standard closed-operator consequence and makes no novelty
  claim.

## Next question

Use the exact weighted derivative domain (2) to characterize
`ker(S_0^*-i)` in source coordinates. The key difficulty is the nonlocal
zeta-weighted inner product: formal differentiation of a source does not
by itself identify the adjoint domain. Prove the adjoint equation against
the actual weighted graph domain, including endpoint behavior, before
inferring any deficiency dimension or evaluating the compression in
HP-95.107.
