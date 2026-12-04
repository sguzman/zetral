# HP-95.172 — Orthogonal three-channel splitting of the Sonine space

Date: 2026-12-04. Status: exact Hilbert-space decomposition derived from the
two-subspace geometry. On the generic projection set, the residue channel is
two-dimensional. The operator domain is not shown to split along these
channels.

## Question

Can HP-95.171's zero-residue domain test be expressed as a coupling question
between canonical orthogonal pieces of `K_a`?

## Decomposition

Write `H=L_a`, `K=K_a`, `P=P_a`,

    K0 = K intersect P,
    P1 = P orthogonal-complement K0 inside P,
    C = K intersect P^perp,
    U = P_K(P1),

where `P_K` is orthogonal projection onto `K`. Then

    K = K0 orthogonal-sum C orthogonal-sum U.                 (1)

Indeed, `K0` is orthogonal to both `C` and `U`. If `c in C` and `p in P1`,
then `<c,P_K p>=<c,p>=0`, so `C orthogonal U`. To see that the sum is all
of `K`, let `w in K` be orthogonal to all three summands. From `w orthogonal
U`, for every `p in P1`,

    0=<w,P_K p>=<w,p>.

Also `w orthogonal K0`; since `P=K0 orthogonal-sum P1`, this gives
`w orthogonal P`. Hence `w in C`, and `w orthogonal C` forces `w=0`. The
three closed orthogonal summands therefore span `K`. No density or
operator-domain claim enters (1).

Let `R=P_(P1)`. For `k in K`,

    Rk=0  iff  k in K0 orthogonal-sum C.                    (2)

For the forward direction, write `k=k0+k1` under
`K=K0 orthogonal-sum (K0^perp intersect K)`. Then `Rk=Rk1=0`, and `k1`
is orthogonal to `K0` and `P1`; hence it is orthogonal to all of `P` and
lies in `C`. Conversely both `K0` and `C` are orthogonal to `P1`.

On the common generic set of HP-95.120/.131, `R(D_K)=P1` and
`P_K|P1` is injective. Thus `dim U=dim P1=2`, and
`R|U:U -> P1` is an isomorphism. The nonzero residue coordinate therefore
records precisely the two-dimensional `U` component; its kernel is
`K0 orthogonal-sum C`.

## Domain-coupling form of the pure-Green test

Both `K0` and `C` are cosine-parity invariant. For a parity `epsilon`,
HP-95.171's full-block condition is equivalent to the existence of

    k0 in K0_epsilon,     c in C_epsilon,
    k0 notin Dom(S0),     c notin Dom(A0),
    k0+c in Dom(A0).                                        (3)

To verify this, a domain vector with `Rk=0` decomposes uniquely as
`k=k0+c` by (2), with `P0k=k0`. It has nonzero Green class exactly when
`k0 notin Dom(S0)`. Then `c` cannot belong to `Dom(A0)`, since `k-c=k0`
would belong to `Dom(S0)`. Conversely any pair satisfying (3) sums to an
actual vector of `D_K` with zero residue and nonzero Green class. Thus the
remaining issue is whether the closed graph domain of `A0|K` couples `K0`
to `C` across their separate domain intersections.

## Falsification and limits

- The decomposition (1) is verified by orthogonality and a zero orthogonal
  complement; it does not identify either `K0` or `C` with an operator
  domain.
- The generic two-dimensional assertion for `U` uses HP-95.120/.131. The
  Hilbert decomposition (1) and kernel identity (2) do not require that
  generic restriction.
- HP-95.115 is needed to turn `P0k notin Dom(S0)` into a nonzero Green
  class for the actual domain vector `k`.
- No pair satisfying (3) is constructed, and no theorem says the domain
  splits or fails to split. Therefore HP-95.170's slope-cancellation branch
  remains live if (3) fails in both parities.
- At `a=1/2`, the full Green interpretation still needs HP-95.168's density
  gate.
- This manual Hilbert-space proof is not Lean-checked or independently
  human-reviewed. It proves no symmetry, self-adjointness, spectral
  correspondence, or RH result.

## Backlog

- **Question:** does the zero-residue domain
  `Dom(A0) intersect K intersect (K0 orthogonal-sum C)` split as
  `(Dom(A0) intersect K0) orthogonal-sum (Dom(A0) intersect C)` in either
  parity, or can the graph domain contain a coupled pair as in (3)?
- **Hypothesis:** a coupled pair in either parity settles generic
  nonsymmetry; exact splitting leaves only the two Green slopes and their
  scalar cancellation condition.
- **Prerequisites:** HP-95.104/.115/.117/.120/.131/.169-.171 and a
  source- or Mellin-side description of the graph domain on `K0` and `C`.
- **Information gain:** a single coupled pair settles the symmetry branch;
  a splitting theorem rules out that shortcut and directs effort to the
  slope condition.
- **Design / falsification:** express `C=K intersect P^perp` in the
  evaluator/source model, then test graph-domain membership of its sums with
  `K0` vectors. Hilbert density of smooth co-Poisson sources in `K0` does
  not establish graph-domain splitting.
- **Acceptance:** exhibit a pair in (3), with verified domains and parity,
  or prove splitting of the zero-residue domain subspace. In the latter
  case, retain HP-95.170's separate exact slope-cancellation test; splitting
  alone does not settle quotient symmetry.
