# HP-95.173 — Dense zero-residue domain and Green trace

Date: 2026-12-04. Status: on the common generic parameter set, the
zero-residue domain is Hilbert-dense in its natural closed subspace, and its
Green coordinate is a continuous graph-norm trace. The trace range is not
computed.

## Setup and question

Use `K=K_a`, `P=P_a`, `K0=K intersect P`, `P1=P orthogonal-complement K0`
inside `P`, `C=K intersect P^perp`, `U=P_K(P1)`, and
`R=P_(P1)`. HP-95.172 gives `E0=ker(R|K)=K0 orthogonal-sum C`.
On the common generic set, HP-95.114 gives density of
`D_K=Dom(A0) intersect K` in `K`, and HP-95.120/.131 give
`R(D_K)=P1`.

Can the zero-residue part of the actual operator domain be studied as a
closed symmetric operator on `E0`, with the unresolved Green class as a
continuous boundary trace?

## Density and closed restriction

Choose a basis `e1,e2` of `P1` and `h1,h2 in D_K` with `R h_j=e_j`.
Define the finite-dimensional right inverse

    L:P1 -> D_K,       L(z1 e1+z2 e2)=z1 h1+z2 h2.

It is bounded in the Hilbert norm and satisfies `R L=I`. For `x in E0`,
choose `k_n in D_K` with `k_n -> x`. Since `R x=0`, `R k_n ->0`, and

    k_n^0 = k_n - L(R k_n)

lies in `D_K intersect E0` and converges to `x`. Therefore

    closure_K(D_K intersect E0)=E0.                           (1)

Because `D_K` and `R` preserve cosine parity, the same finite-dimensional
correction can be chosen parity by parity; (1) holds separately on each
parity subspace.

Define

    T0 = A0 restricted to D_E=D_K intersect E0, acting in E0.

It really maps into `E0`: for `k in D_E`, HP-95.12 gives `A0k in K`, while
HP-95.169 gives `R A0k=T(Rk)=0`. It is then symmetric as a restriction of
the ambient symmetric generator. It is closed: if `k_n -> k` in `E0` and
`A0 k_n -> g` in `E0`, closedness of `A0` gives `k in Dom(A0)` and
`A0 k=g`; since `k in E0 subset K`, this is an element of `D_E`. By (1),
`T0` is densely defined. This is Hilbert density only; no graph-core claim
follows.

## Green trace

For `k in D_E`, HP-95.115 gives

    P0 k in Dom(S0*),       S0* P0 k=P0 A0 k,

where `P0` projects onto `K0` and `S0=A0|_(Dom(A0) intersect K0)`.
Consequently the map

    gamma:D_E -> B0=Dom(S0*)/Dom(S0),       gamma(k)=[P0 k]

is well-defined. Equip `Dom(S0*)` with its graph norm and `B0` with the
quotient graph norm. Then

    ||P0 k||_(S0*) <= ||k|| + ||A0 k||,

so `gamma` is continuous for the graph norm of `T0`.

Its kernel has an exact domain interpretation:

    gamma(k)=0
      iff P0 k in Dom(S0)
      iff k=(P0 k)+(k-P0 k) belongs to
          (Dom(A0) intersect K0) orthogonal-sum (Dom(A0) intersect C).

The second component lies in `C` by HP-95.172; if `P0 k` belongs to
`Dom(S0)`, then `k-P0 k` is in `Dom(A0)` by subtraction. Conversely a
domain-split vector has zero trace. Therefore the trace is nonzero exactly
when a graph-domain coupling pair from HP-95.172 exists. Since each parity
part of `B0` is one-dimensional, `gamma(D_E)` in either parity is either
zero or the full parity boundary line.

## Consequences, falsification, and limits

- This makes the remaining HP-95.170 dichotomy a range question for a
  continuous trace on a concrete closed symmetric operator domain. It does
  not determine whether that trace vanishes.
- The density proof uses a finite-dimensional section of `R|D_K`, not
  graph-norm approximation. It does not imply `gamma(D_E)` is closed for
  any stronger topology than the finite-dimensional target, nor that
  `D_E` is a core for a larger restriction.
- `T0` has dense domain only on the generic set satisfying the
  HP-95.104/.114 and HP-95.120/.131 prerequisites. The Green quotient
  interpretation also uses HP-95.115/.117. No half-scale claim is made.
- No trace value, graph-domain coupling pair, quotient symmetry result,
  self-adjoint realization, spectral correspondence, Lean proof or
  independent human review is supplied.
- The density correction and closedness argument were checked directly;
  this is a manual functional-analytic derivation.

## Backlog

- **Question:** is `gamma(D_E)` zero or nonzero in either parity?
- **Hypothesis:** a nonzero trace range immediately gives a full parity
  block and generic nonsymmetry by HP-95.170; zero trace leaves the graph
  slope cancellation condition.
- **Prerequisites:** HP-95.104/.114/.115/.117/.120/.131/.169-.172.
- **Design:** characterize `Dom(T0)` in the weighted Mellin source and
  evaluator models; calculate its projection onto `Dom(S0*)/Dom(S0)`.
  Attempt an explicit domain-coupling pair and a graph-norm obstruction.
- **Acceptance:** prove `gamma=0` on `D_E`, or exhibit one parity vector
  with nonzero trace and verify its operator-domain membership. Keep the
  subsequent slope test separate if the trace vanishes.
- **Falsification:** check parity preservation, the right-inverse correction,
  graph-norm bound, and equivalence between zero trace and domain splitting.
