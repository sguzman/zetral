# HP-95.169 — Exact generic image of the joint residue/derivative map

Date: 2026-12-04. Status: exact generic-scale image of
`k -> (Rk, R A_0 k)` derived from the parity adjoint pair. This gives a
nonzero annihilator of the full six-coordinate defect data, but does not
decide quotient symmetry.

## Question

Can the coupled adjoint tests in HP-95.138 be solved directly using the
parity Riesz vectors already identified in HP-95.90, without computing the
nonclosed `Ran(B*)` membership in HP-95.141?

## Generic-scale hypotheses and notation

Let `D_P=Dom(A_0) intersect P_a`, `D_K=Dom(A_0) intersect K_a`, and
`S_P=A_0|D_P`, `S_K=A_0|D_K`. Work at a scale outside the HP-95.104
countable density-exception set, so `D_P` is dense and the ordinary adjoint
`S_P*` exists. Also assume `alpha_±<1`, as holds outside the discrete
exceptional sets in HP-95.131. Then HP-95.120 gives `R(D_K)=P1`.

Let `s_+` and `s_-` denote the exact Riesz representatives in `P_a` of
`ell_+(f)=c_f+c_(F_+f)` and `ell_-(f)=c_f-c_(F_+f)`. They are nonzero,
opposite-parity vectors spanning the HP-95.89 lines `P1_+` and `P1_-`;
they differ from HP-95.89's normalized `r_±` by the same factor `sqrt(2)`.
HP-95.90's domain identities, with the linear-first inner product, give

    s_± in Dom(S_P*),
    S_P* s_+ = (i/2) s_-,       S_P* s_- = (i/2) s_+.

Put `z_±=P_K s_±`. Since `K_a subset P_a`, `D_K subset D_P`, and
`A_0(D_K) subset K_a` by HP-95.12. For `k in D_K`,

    <S_K k,z_+> = <A_0 k,s_+>
                 = <k,S_P* s_+>
                 = <k,(i/2)s_->
                 = <k,(i/2)z_->.

The scalar in the second slot is conjugated in this convention; the final
equality is why the adjoint image is `+(i/2)z_-`. Interchanging signs gives

    z_± in Dom(S_K*),
    S_K* z_+ = (i/2)z_-,       S_K* z_- = (i/2)z_+.

This derives exact coupled solutions to HP-95.138. The two nonzero
functionals on `P1 direct-sum P1` represented by

    (p_-,q_+)=(-(i/2)s_-, s_+),
    (p_+,q_-)=(-(i/2)s_+, s_-)

annihilate the range. Directly, for every `k in D_K`,

    <Rk,-(i/2)s_-> + <R A_0k,s_+> = 0,
    <Rk,-(i/2)s_+> + <R A_0k,s_-> = 0.                    (1)

The sign in (1) is independently checked from the adjoint identity:
`<A_0k,s_+>=-(i/2)<k,s_->`, while
`<k,-(i/2)s_->=+(i/2)<k,s_->`.

## Exact rank and the full defect data

The two constraints in (1) are independent because they occupy opposite
parity blocks. They place the joint image in a two-dimensional subspace.
Conversely, `R(D_K)=P1` and parity invariance imply the even and odd
zeroth-order images each span their parity line, so the joint image has
dimension at least two. Therefore

    dim span{(Rk,R A_0k):k in D_K}=2,

and the image is exactly the simultaneous kernel of (1). In particular both
individual marginals are onto `P1`, but their joint image is a two-plane,
not the four-dimensional product.

In the orthogonal basis `s_+,s_-`, write `N_±=||s_±||^2`. The constraints
give an equivalent graph description:

    R A_0 k = T(Rk),
    T s_+ = -(i/2)(N_+/N_-)s_-,
    T s_- = -(i/2)(N_-/N_+)s_+.

Thus `T^2=-(1/4)I` on `P1`, and since `R(D_K)=P1`, the joint image is
exactly `graph(T)`. This is a finite-dimensional identity for the two
compressed boundary coordinates; it does not assert that `T` is the
operator induced by `A_0` on the quotient Hilbert space or that the quotient
operator is symmetric.

At the same generic scales HP-95.118's ambient data space has dimension six.
The two independent annihilators in (1), extended by the zero Green
functional on `Dom(S0*)/Dom(S0)`, annihilate its full image
`([P0k],Rk,R A_0k)`. Thus the six-coordinate image has codimension at
least two. This is an actual domain-image constraint, not merely a
constraint on abstract residue coordinates.

## Falsification and scope

- `D_K subset D_P` follows from `K_a subset P_a`; no graph-core or
  projection-preserves-domain assumption is used.
- The identity `A_0(D_K) subset K_a` is HP-95.12's invariance result.
- The HP-95.90 adjoint formulas require density of `D_P`, which is why the
  conclusion is asserted only off HP-95.104's exceptional set.
- The rank-two conclusion additionally uses `alpha_±<1` to obtain
  `R(D_K)=P1`; HP-95.131 supplies this on an open dense full-measure set.
- The exact scalar signs were checked in the linear-first convention. A
  sign reversal would fail the direct cancellation in (1).

No value of the Green form on the actual image is computed. The two
annihilators do not prove nonsymmetry: the Green residual may cancel the
rank-two terms on the resulting two-dimensional parity data images. The
result does not specialize to `a=1/2` until HP-95.168's density gate is
resolved, and it gives no self-adjoint operator, spectral correspondence,
or RH conclusion. This is a manual derivation, not Lean or independent
human verification.

## Backlog

- **Question:** does the full quotient defect vanish on the two-dimensional
  parity graph image identified here, or can an admissible cross-parity
  pair have nonzero total Green-plus-residue pairing?
- **Hypothesis:** the explicit image constraints may let the Green form be
  evaluated with two scalar parameters per parity; cancellation is possible
  and must be tested on actual domain vectors.
- **Prerequisites:** HP-95.113, .118, .119, .138, .160; the HP-95.104
  generic density condition and HP-95.131 strict projection bounds.
- **Information gain:** proving vanishing establishes generic quotient
  symmetry; one exact nonzero pairing disproves it on this scale set.
- **Design/falsification:** express the Green class `[P0k]` as a function of
  the parity graph coordinates, or construct actual domain vectors that
  realize a basis of each image line. Never evaluate the form on abstract
  coordinates not shown to occur.
- **Acceptance:** exact restriction of the full Green-plus-rank-two form to
  the actual image, with either a vanishing proof or admissible nonzero pair.
- **Verification:** reproduce (1), the image rank, both marginal ranges,
  and the two independent zero-Green annihilators; retain the parameter
  qualification and the possibility of cancellation.
