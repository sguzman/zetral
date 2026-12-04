# HP-95.170 — Green-cancellation dichotomy for the generic parity images

Date: 2026-12-04. Status: exact reduction of generic quotient symmetry to
the dimensions and slopes of two actual parity data images. It does not
determine those dimensions or slopes.

## Question

After HP-95.169 determines the generic residue/derivative image as a graph,
what additional information about the Green coordinate is needed to decide
whether the full quotient defect vanishes?

## Actual parity image subspaces

Work on the common generic set where the six-coordinate model in
HP-95.118 is valid and HP-95.169 applies. Let

    V_+ = span{Phi(k): k in D_K, F_+ k = k},
    V_- = span{Phi(k): k in D_K, F_+ k = -k}.

HP-95.119 decomposes the ambient data as

    E_+ = B_+ direct-sum P1_+ direct-sum P1_-,
    E_- = B_- direct-sum P1_- direct-sum P1_+,

where `B_±` are one-dimensional Green-boundary parity lines. HP-95.169
shows that the last two coordinates of an even data vector have the form
`(x s_+, T(x s_+))`, and those of an odd vector have the form
`(y s_-, T(y s_-))`, with both scalar projections onto `x` and `y`
surjective. Thus, after suppressing the determined derivative coordinate,
each actual parity image is a subspace of

    B_+ direct-sum C,       B_- direct-sum C

whose projection onto its scalar residue coordinate is onto. Each such
subspace has dimension either one or two:

1. Dimension one: it is a graph `b_+=alpha x` or `b_-=beta y`.
2. Dimension two: it is the entire `B_± direct-sum C` block.

Here `b_±` are coefficients in arbitrary fixed nonzero bases `e_±` of
`B_±`, and `G(e_+,e_-)=g != 0` by nondegeneracy of the Green form.

## Rank-two defect on the residue graph

Use HP-95.169's Riesz basis `s_+,s_-` and write
`N_±=||s_±||^2`. For an even datum with `Rk=x s_+`, its derivative
coordinate is

    R A_0 k = -(i/2)(N_+/N_-) x s_-.

For an odd datum with `Rl=y s_-`,

    R A_0 l = -(i/2)(N_-/N_+) y s_+.

Substitution into HP-95.118's rank-two pairing gives

    <Rk,R A_0 l> - <R A_0 k,Rl>
       = (i/2)(N_+ + N_-) x conjugate(y).                 (1)

The coefficient `c=(i/2)(N_++N_-)` is nonzero. Same-parity total
defects vanish by HP-95.81/.119, so only the cross-parity block matters.

## Exact symmetry dichotomy

If `V_+` has dimension two, fix any vector in `V_-` with `y != 0`, which
exists because the residue projection is onto. Vary the independent Green
coefficient `b_+` while holding `x` fixed. The Green contribution
`g b_+ conjugate(b_-)` cannot cancel the fixed rank term for every such
variation; if `b_-=0`, the nonzero coefficient in (1) already prevents
cancellation. Thus the full defect cannot vanish. The same argument with
parities exchanged applies if `V_-` has dimension two. Therefore symmetry
forces both actual parity images to be one-dimensional graphs.

If both are graphs, `b_+=alpha x` and `b_-=beta y`. The full cross defect
is exactly

    [g alpha conjugate(beta) + (i/2)(N_+ + N_-)]
      x conjugate(y).                                      (2)

Since `x` and `y` independently range over `C`, the generic quotient is
symmetric if and only if

    dim(V_+)=dim(V_-)=1,
    g alpha conjugate(beta)=-(i/2)(N_+ + N_-).             (3)

In particular both Green slopes must be nonzero and satisfy a fixed product
condition. This conclusion is invariant under rescaling the chosen bases
of `B_±`.

## Falsification and scope

- The onto scalar projection of each `V_±` follows from
  `R(D_K)=P1` and parity invariance, not from an approximate domain core.
- The coefficient in (1) follows directly from HP-95.169's `T` and the
  linear-first inner-product convention.
- Nondegeneracy gives `g != 0`; the argument does not assume a value or sign
  for `g`.
- The dichotomy does not determine whether either `V_±` has dimension one
  or two, nor the actual `alpha,beta` when they are graphs.
- Generic density is essential. At `a=1/2`, HP-95.168's density gate is
  still open, despite HP-95.166/.167's marginal results.

This is an exact finite-dimensional reduction of the actual domain-image
symmetry test, not a proof of symmetry or nonsymmetry. It establishes no
self-adjoint realization, spectral correspondence, or RH result. The
derivation is manual and not independently human- or Lean-verified.

## Backlog

- **Question:** do actual admissible domain vectors make either `V_±` the
  full two-dimensional block, or are both graph lines; if graph lines, do
  their Green slopes satisfy (3)?
- **Hypothesis:** a single exact vector pair violating (2) would disprove
  generic quotient symmetry; otherwise graph-line cancellation remains
  the only possible symmetric case.
- **Prerequisites:** HP-95.113, .117-.119, .169 and exact control of
  `P0(D_K)` modulo `Dom(S0)`.
- **Information gain:** determining `dim(V_±)` may settle nonsymmetry
  immediately; determining the two slopes reduces the remaining symmetric
  case to one scalar equality.
- **Design/falsification:** find actual `k_± in D_K` that realize
  independent Green and residue coordinates, or derive the Green trace as
  a bounded functional of the residue parameter. Do not use arbitrary
  vectors in `E_±` as domain data.
- **Acceptance:** prove a full-block dimension and hence nonsymmetry, or
  prove both graph descriptions and evaluate (3) exactly.
- **Verification:** recalculate (1) with the stated inner-product
  convention, use nondegeneracy only where stated, and retain actual-domain
  image constraints.
