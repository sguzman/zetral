# HP-95.160 — Adjoint characterization of the full defect-data image

Date: 2026-12-04. Status: exact annihilator criterion at generic scales
covered by HP-95.104/.115/.117. It includes the Green-boundary coordinate
omitted by the earlier joint residue/derivative criterion. The criterion
does not determine whether a nonzero annihilator exists.

## Question

HP-95.118 compresses the quotient defect through the six-dimensional data
map

    Phi(k)=([P0 k], Rk, R A0 k),   k in D_K.

Can the span of its actual domain image be characterized by an adjoint
equation, including the `K0` Green coordinate?

## Boundary-functional representation

Use `K0=K_a intersect P_a`, `P1=P_a orthogonal-complement K0`,
`R=P_(P1)`, `P0=P_(K0)`, `S0=A0|_(Dom(A0) intersect K0)`, and
`S_K=A0|D_K` on `K_a`, where `D_K=Dom(A0) intersect K_a`. At the generic
scales in HP-95.115/.117,

    B0=Dom(S0*)/Dom(S0),    dim(B0)=2,

and its Green form is

    G([x],[b])=<x,S0* b>-<S0* x,b>.

The Green form is nondegenerate on `B0`. Consequently every complex-linear
functional `ell` on `B0` has a representation

    ell([x])=G([x],[b])

for some boundary class `[b]`; choose any representative
`b in Dom(S0*)`.

Every complex-linear functional on the full data space
`B0 direct-sum P1 direct-sum P1` therefore has the form

    Lambda(Phi(k))
      = G([P0 k],[b]) + <Rk,p> + <R A0 k,q>,

for `p,q in P1`. This uses the Riesz identification on the two Hilbert
space factors and the Green pairing on `B0`.

## Exact criterion

HP-95.115 gives `P0 k in Dom(S0*)` and `S0* P0 k=P0 A0 k` for `k in D_K`.
Expanding the preceding functional and using `P0 b=b`, `Rp=p`, and `Rq=q`
gives

    Lambda(Phi(k))
      = <k, S0* b+p> + <S_K k, q-b>.                       (1)

Since `k,S_K k` lie in `K_a`, let `P_K` denote orthogonal projection onto
`K_a` and set

    y=P_K(q-b),       u=P_K(S0* b+p).

Then (1) becomes `<k,u>+<S_K k,y>`. It vanishes for every `k in D_K` iff

    y in Dom(S_K*),       S_K* y=-u.                        (2)

Thus the annihilator of `span(Phi(D_K))` is exactly the set of triples
`(ell,p,q)` for which (2) holds, with `[b]` representing `ell` through the
Green form. In particular, the actual data span is all six dimensions iff
the only such triple is zero. This is a finite-dimensional image question
reduced to a weak adjoint-domain equation; it is not solved here.

The criterion is independent of the chosen representative `b`. Replacing
`b` by `b+d`, `d in Dom(S0)`, changes `y` to `y-d` and `u` to
`u+S_K d`; because `S_K* d=S_K d`, equation (2) is unchanged.

HP-95.140 converts (2) to an ambient-domain test:

    y=P_K(q-b) in Dom(S_L*),
    P_K S_L* y = -P_K(S0* b+p).                            (3)

HP-95.141 gives an equivalent bounded-inverse equation. Let `B=S_L^(-1)`
on `J1=Ran(S_L)=y0^perp`, where `y0` is the center-evaluator Riesz vector.
Its exact adjoint-domain formula is

    Dom(S_L*)=Ran(B*) direct-sum span{y0},
    S_L*(B*h+c y0)=h.

Therefore (3) is equivalent to the existence of `h in L_a` and `c in C`
such that

    P_K(q-b)=B*h+c y0,
    P_K h=-P_K(S0* b+p).                                    (4)

The decomposition is unique if it exists. This removes the unbounded-domain
notation but leaves the explicit bounded inverse-adjoint range equation.

Cosine parity further splits (4). The center vector `y0` is even, and `B*`
reverses parity because `S_L` anticommutes with cosine. Writing subscripts
`+` and `-` for the even and odd components, the coupled conditions become

    P_K(q_--b_-)=B* h_+,
    P_K h_+=-P_K(S0* b_-+p_+),

    P_K(q_+-b_+)=B* h_-+c y0,
    P_K h_-=-P_K(S0* b_++p_-).                              (5)

Each parity equation couples one Green-boundary coordinate and one
`P1` coordinate on each side. This is a bounded-operator form of the full
six-coordinate annihilator, though the range equation for `B*` is not yet
solved.

## Checks against previous reductions

- Setting the Green functional `ell=0` allows `b=0`; (2) becomes
  `P_K q in Dom(S_K*)` and `S_K*P_Kq=-P_Kp`, exactly HP-95.138.
- The Green term is retained rather than assumed to vanish or cancel the
  finite-rank residue channel.
- Surjectivity of each marginal map `k -> Rk` and `k -> R A0k` does not
  settle (2) for coupled triples. Nor does a nonzero form on all abstract
  boundary coordinates prove nonsymmetry unless those coordinates occur in
  the actual image.

All signs were rederived using the repository's linear-first inner product
convention. The identity uses the generic density/domain facts explicitly
listed above; no graph-core approximation, numerical calculation, Lean
formalization, independent human review, or quotient-symmetry conclusion is
claimed.

## Backlog

- **Question:** does the coupled adjoint equation (2) have a nonzero
  solution at a generic scale, and what is the resulting restricted Green
  pairing on `span(Phi(D_K))`?
- **Hypothesis:** the six-coordinate image may be proper because of coupled
  adjoint solutions; ruling them out would show the image is full, while a
  nonzero solution would identify an exact constraint but would not alone
  decide symmetry.
- **Prerequisites:** HP-95.104/.115/.117/.118/.138/.140; the actual domains
  of `S_K*` and the Green quotient; no numerical zero input.
- **Expected information gain:** determines whether the generic data image
  fills its six-dimensional ambient boundary space and isolates every
  possible domain constraint.
- **Design / falsification:** analyze the bounded parity equations (5) and
  the `Ran(B*)` condition from HP-95.141; attempt exact range membership or
  a contradiction from Mellin transforms. A formal finite-dimensional rank
  count is insufficient.
- **Acceptance:** a proof that (2) has only the zero solution, or an exact
  nonzero solution together with its induced restriction on the defect
  form. Neither conclusion by itself proves quotient symmetry.
- **Verification:** check Green-form nondegeneracy, representative
  independence, adjoint signs, projection identities, parity, and the
  reduction to HP-95.138 when `ell=0`.
