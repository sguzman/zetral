# HP-95.210 — Trace vanishing as survival of an adjoint eigenvector

Date: 2026-12-05. Status: exact dual criterion for the generic Green-trace
range; it reformulates but does not decide the range.

## Question

Can HP-95.180's Mellin trace functional on the projected generator range be
expressed as an adjoint-domain condition for the larger zero-residue
operator?

## Setup

Fix a generic scale for HP-95.173/.180/.182. Let

    E0=K0 orthogonal-sum C,
    D_E=Dom(A0) intersect E0,
    T0=A0 restricted to D_E acting in E0,
    S0=A0 restricted to Dom(A0) intersect K0 acting in K0.

HP-95.173 proves `T0` is closed, densely defined, and symmetric on `E0`.
The domain of `S0` is contained in `D_E`, and the two operators agree
there, but `Dom(S0)` need not be dense in `E0` when `C` is nonzero. No
same-Hilbert-space extension theorem is assumed below.

Let

    phi_a(t)=1_(a,infinity)(t)t^(-3/2),
    q_a=P0 phi_a in K0,

as in HP-95.182. There `q_a` is nonzero and spans
`ker(S0^*-i)`. For `v in K0`,

    ell(v)=integral_a^infinity v(t)t^(-3/2)dt=<v,q_a>.

For `k in D_E`, define the actual projected range vector

    v_k=P0(A0+i)k=P0(T0+i)k in K0.

The scalar trace functional from HP-95.180 is a nonzero constant times
`ell(v_k)`.

## Exact criterion

For every `k in D_E`, orthogonality of `P0` and `q_a in K0` gives

    ell(v_k)
      = <T0 k,q_a> + i<k,q_a>.                            (1)

Since the inner product is linear in its first argument, equation (1)
vanishes for every `k in D_E` if and only if

    <T0 k,q_a>=-i<k,q_a>=<k,i q_a>   for every k in D_E.

By the definition of the Hilbert-space adjoint of the densely defined
operator `T0` on `E0`, this is equivalent to

    q_a in Dom(T0^*),       T0^*q_a=i q_a.                 (2)

Consequently, on the common generic set, the `+i` Green coordinate
vanishes on all actual zero-residue domain vectors exactly when the
projected power vector `q_a` survives as a `+i` eigenvector of `T0^*`.
If it does not satisfy (2), some actual `k in D_E` has nonzero scalar
trace. With the parity relation of HP-95.176/.181, this tests the full
Green-trace alternative.

## Falsification and scope

- The sign in (2) was checked using the linear-first convention: for
  `T0^*q_a=i q_a`, one has
  `<T0k,q_a>=<k,i q_a>=-i<k,q_a>`, canceling the second term in (1).
- A model check confirms the criterion detects genuine domain coupling.
  Take `E0=L2(0,2)`, `K0=L2(0,1)`, `C=L2(1,2)`, and let `T0=-i d/dx`
  on periodic `H1(0,2)`. Its restriction `S0` to zero-extended
  `H0^1(0,1)` has `q(x)=exp(-x)1_(0,1)` in `ker(S0^*-i)`. Since `T0`
  is self-adjoint, `q` is not in `ker(T0^*-i)`. For the actual domain
  vector `k(x)=1`,

      <P0(T0+i)k,q> = i integral_0^1 exp(-x)dx = i(1-exp(-1)) != 0.

  Here the two zero-extended pieces separately fail `H1`, while their sum
  is periodic `H1`. This verifies the dual criterion in an elementary
  coupled-domain model only; it says nothing about the zeta-constrained
  channels.
- The implication uses density of `D_E` only to define `T0^*`, already
  supplied by HP-95.173. The criterion itself is the adjoint definition;
  no graph-core approximation is invoked.
- Although `S0` and `T0` agree on `Dom(S0)`, `S0` acts in `K0` while
  `T0` acts in `E0`. The domain `Dom(S0)` need not be dense in `E0`.
  Therefore no standard theorem about densely defined symmetric
  extensions in a fixed Hilbert space can decide (2) without additional
  work.
- This does not compute `q_a`, establish (2) or its failure, produce an
  operator spectrum, prove a spectral correspondence, or imply RH. It is
  a manual functional-analytic reduction, not a Lean proof or independent
  human review.

## Next investigation

Use the source and evaluator models to test the precise condition (2):
either prove `q_a` is in `Dom(T0^*)` with eigenvalue `i`, or find an actual
domain vector violating the adjoint identity. The equivalent frequency
form is HP-95.174's exact annihilator-plus-cancellation system; finite
approximations do not settle adjoint-domain membership.
