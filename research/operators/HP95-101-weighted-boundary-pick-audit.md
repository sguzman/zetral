# HP-95.101 — The two weighted boundary evaluations are bounded and independent

Date: 2026-12-03. Status: independent manual audit of the Riesz-coordinate
existence used in HP-95.88/.89, with explicit norm bounds. The Pick matrix
and the quotient symmetry defect remain unevaluated.

## Question

Are the source evaluations at `z=+/-i/2` genuinely bounded in the full
zeta-weighted, fixed-support source norm, or did HP-95.88 assume this when
introducing their Riesz representatives?

## Exact source formulas

Let `I=(log(a),-log(a))`, `0<a<1`,

    Fh(z) = integral_I h(x) exp(-i z x) dx,
    ||h||_w^2 = (1/(2 pi)) integral_R
                  |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau,

and let `p=T_a h` be the corresponding co-Poisson vector in `P_a`. The
HP-95.14 isometry gives `||p||_(L2(dt))=||h||_w`. Direct substitution
`u=exp(x)`, `h(x)=exp(x/2)g(exp(x))` gives

    g_hat(1) = Fh(-i/2),
    g_hat(0) = Fh(+i/2).

For every `h in D_a`, the associated source `g(t)=t^(-1/2)h(log t)` is
compactly supported in `[a,1/a]` and lies in `L1`. By HP-95.14 its
co-Poisson sum is an `L2` vector in `P_a`. Burnol 2004 §2 states that for
such a source the co-Poisson sum is constant `-g_hat(1)` on `(0,a)`, and its
cosine transform is constant there as well. Thus the local-constant
identities hold on the full admissible source space, without assuming
weighted density of smooth sources. They agree with the smooth calculation
in HP-95.86:

    c_p   = -Fh(-i/2),
    c_Fp  = -Fh(+i/2).

Since `p,Fp in L_a` are constant on `(0,a)`,

    sqrt(a) |c_p|  <= ||p||_2,
    sqrt(a) |c_Fp| <= ||Fp||_2 = ||p||_2.

The Mellin-residue signs give a second check: `Lambda(s) zeta(s) g_hat(s)`
has residue `g_hat(1)` at `s=1`, while its residue at `s=0` is
`zeta(0)*2*g_hat(0)=-g_hat(0)`. With HP-95.25's conventions these are
exactly `-c_p` and `c_Fp`, respectively.

Consequently both evaluation functionals are bounded on the complete
weighted source space, with operator norm at most `a^(-1/2)`. This proves
the Riesz representatives in HP-95.88 exist on the full admissible space;
the argument does not assume an ordinary Paley–Wiener norm controls the
weighted norm.

## Independence and Gram bounds

If a linear combination of the two evaluations vanished on the full source
space, it would vanish in particular for every `h in C_c^infinity(I)`:

    integral_I h(x) [alpha exp(-x/2)+beta exp(x/2)] dx = 0.

The bracket must vanish throughout the open interval. Multiplying by
`exp(x/2)` gives `alpha+beta exp(x)=0` for all `x in I`, hence
`alpha=beta=0`. Thus the two Riesz representatives are independent and
their 2-by-2 Gram matrix is strictly positive definite.

In HP-95.89's parity-symmetric coordinates, write the Gram matrix as

    G_P = [[d,c],[c,d]].

The functional bounds give `d<=1/a`. Independence gives `d>|c|`, so its
parity eigenvalues satisfy

    0 < d+c <= 2/a,    0 < d-c <= 2/a.

Equivalently, the unnormalized parity Riesz vectors have squared norms at
most `4/a`. These bounds are exact inequalities, not numerical estimates;
they give no positive lower bound and do not identify `d` or `c`.

## Consequences and limits

This removes a possible hidden existence gap in the HP-95.88 weighted
Pick-matrix formulation and independently confirms the signs and
imaginary evaluation points used by HP-95.86/.88. It supplies the upper
scale for the two-dimensional metric channel, but the normalized parity
vectors still depend on the unknown values `d,c`. Pairings with `A_0 k`
for `k in Dom(A_0) intersect K_a` are not determined by these local
constant inequalities. Thus no vanishing or nonvanishing of HP-95.20's
cross-parity defect follows.

Next use the source formulas to seek a genuine lower bound or a Fredholm
representation for `G_P`, then evaluate the weak generator pairings with
domain limits justified in the weighted norm. A finite-dimensional
diagnostic alone cannot establish symmetry on the full domain.

## Verification and provenance

- HP-95.14 supplies the exact isometry from the complete weighted source
  space onto `P_a`; Burnol 2004 §2 supplies the local-constant statement for
  any integrable co-Poisson source whose sum lies in `L2`.
- Burnol 2007 Theorem 3.17 is the relevant distributional Mellin multiplier
  result. The earlier HP-95.14/88 drafts called this “Theorem 3.23”; the
  primary article labels 3.23 a remark, while the multiplier is Theorem 3.17
  and the reciprocal cosine identity is Proposition 3.21, derived in
  Remark 3.23. The repository citations have been corrected.
- The residue signs use HP-95.25; the change of variables and local norm
  bounds were rederived here.
- HP-95.89 supplies the parity-symmetric Gram form `[[d,c],[c,d]]`.
- The change of variables, local-constant norm bounds, and test-function
  independence were rederived here. This is a manual audit, not Lean proof,
  numerical work, independent human review, novelty claim, or decision of
  the operator question.
