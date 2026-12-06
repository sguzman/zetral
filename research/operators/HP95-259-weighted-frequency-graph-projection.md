# HP-95.259 — Weighted-frequency formula for the canonical trace witness

Date: 2026-12-06. Status: exact variational reformulation on the common
generic scale set; the coupled projection is still unevaluated.

## Question

Can HP-95.258's graph projection be written in the weighted Mellin-source
coordinates of HP-95.174, in a form that identifies the exact approximation
problem?

## The graph space in frequency coordinates

Fix a scale satisfying HP-95.104/.169/.173/.174/.210/.254/.257. For an
admissible pair `(h,c)`, define

    H_(h,c)(tau) = Z(tau) Fh(tau) + C_c(tau),
    Z(tau)=zeta(1/2+i tau).

Here `h` has the two zero moments from HP-95.174, `c` lies in
`C=K_a intersect P_a^perp` and obeys its exact distributional evaluator
annihilator, and the pair is admitted only when its sum is in the actual
zero-residue generator domain. In particular `tau H_(h,c)` is in `L2`; the
common generic joint-residue condition ensures `A0(T_a h+c)` lies in `E0`.
Let `V_a` be the set of all such `H_(h,c)`.

Under the unitary log-Fourier representation of `E0`, `V_a` is precisely
the image of `Dom(T0)`. The graph norm is

    ||T_a h+c||^2 + ||T0(T_a h+c)||^2
      = (1/(2 pi)) integral_R (1+tau^2)|H_(h,c)(tau)|^2 d tau.

Since `T0` is closed, `V_a` is a closed subspace of the weighted Hilbert
space `L2(R,(1+tau^2)d tau/(2 pi))`. This closedness is inherited from the
actual coupled graph; it does not say that finite source/evaluator sections
are dense in `V_a` in its weighted norm.

## Exact variational projection

Let `q=q_a=P_(K0)phi_a`. Since `q in K0 subset P_a`, write its exact source
representation as `q=T_a h_q`, with `h_q` in the zero-moment source class,
and set

    H_q(tau)=Z(tau)Fh_q(tau).

For a test pair `(h,c)` in the exact domain image and `k=T_a h+c`, the
linear-first convention and the Euler multiplier `A0 <-> tau` give

    gamma_+(k)
      = <T0 k,q> + i<k,q>
      = (1/(2 pi)) integral_R (tau+i)H_(h,c)(tau)
                                      overline(H_q(tau)) d tau.

Define

    f_q(tau) = ((tau-i)/(1+tau^2)) H_q(tau).

It belongs to the weighted space because
`(1+tau^2)|f_q|^2=|H_q|^2`. The preceding identity is exactly

    gamma_+(k) = ( H_(h,c), f_q )_(weighted).

Therefore HP-95.258's graph-Riesz representative `w` is characterized by

    H_w = P_(V_a) f_q,
    ||gamma_+||_(Dom(T0),graph)' = ||H_w||_(weighted).

HP-95.257 implies this projection is nonzero on the common generic scale
set. The minimum-norm unit-trace vector remains `k_*=w/||w||_graph^2`.

## Consequence for computation and falsification

The exact object to approximate is a weighted orthogonal projection onto the
closed *coupled* image `V_a`, not the finite Sonine projector alone and not
an unconstrained finite evaluator Gram solve. Any valid approximation scheme
must control the distance in `L2((1+tau^2)d tau)` to the actual domain image.
Approximating `H_q`, dropping evaluator-tail constraints, or proving only
ordinary `L2` convergence does not establish convergence of `H_w` or a
nonzero trace enclosure.

This formulation also supplies a falsification check: if a proposed source
normal equation omits the factor `(1+tau^2)` on the graph side, uses `Z`
instead of `conjugate(Z)` in the evaluator annihilator, or uses `tau+i`
instead of the conjugated target factor `tau-i` in `f_q`, it is not the
orthogonal projection in the stated linear-first convention.

## Limits and verification status

- The multiplier sign follows `A0=-i d/dx` with Fourier kernel
  `exp(-i tau x)`, so `A0` acts as multiplication by `tau`.
- The `tau-i` factor is forced by the linear-first weighted inner product:
  `(1+tau^2) overline{f_q}=(tau+i) overline{H_q}`.
- The closedness assertion uses the exact generic-domain correspondence in
  HP-95.169/.173/.174. It does not establish graph-core density for any
  proposed finite family.
- No finite section, numerical projection, lower bound, source profile,
  Lean check, or independent human review is supplied. The Hilbert–Pólya
  spectral correspondence and RH remain open.

## Backlog

- **Question:** construct a graph-norm dense, quantitatively controlled
  approximation to `V_a`, or prove that the evaluator annihilator/coupled
  domain prevents such a scheme in the candidate finite sections.
- **Hypothesis:** a stable source/evaluator frame could give certified
  enclosures of `P_(V_a)f_q`; no frame or stability estimate is known.
- **Prerequisites/dependencies:** HP-95.104/.169/.174/.183/.254/.257, exact
  Mellin conventions, and a graph-core theorem or replacement with explicit
  tail bounds.
- **Information gain:** a norm lower bound for the projection makes the
  Green witness effective; a counterexample to candidate core convergence
  prevents false finite-section certificates.
- **Design/falsification:** derive finite constrained trial spaces from
  source moments plus evaluator annihilators, compare their weighted
  projections, and bound the orthogonal residual against the full `V_a`.
  Try to falsify convergence by locating graph-bounded directions missed by
  the finite sections.
- **Acceptance/verification:** prove weighted graph-norm convergence with a
  rigorous residual bound and nonzero lower enclosure, or document a
  counterexample to the proposed approximation family. Check the domain,
  joint residue relation, transform normalizations, and all evaluator tails.
