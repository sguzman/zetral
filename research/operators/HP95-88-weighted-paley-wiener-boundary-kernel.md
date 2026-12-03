# HP-95.88 — The quotient boundary channel is a weighted Paley–Wiener Pick matrix

Date: 2026-12-03. Status: exact source-space reformulation of the two
projected residue vectors. The resulting two-point reproducing-kernel matrix
is characterized but not evaluated.

## Precise question

Can the two-dimensional space `P1` from HP-95.87 be computed in Burnol's
co-Poisson Mellin model, and can its generator pairings be reduced to a
weighted reproducing-kernel problem?

## Source-space translation

Set `I=(log a,-log a)` and, for a co-Poisson source `g` supported in
`(a,1/a)`, define

    h(x)=exp(x/2) g(exp(x)),
    Fh(z)=integral_I h(x) exp(-i z x) dx.

The Mellin change of variables gives

    g_hat(1/2+i tau)=Fh(tau),
    ||C_a g||^2=(1/(2 pi)) integral_R
       |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau.

Moreover

    g_hat(1)=Fh(-i/2),
    g_hat(0)=Fh(i/2).

By HP-95.86, the two local-constant functionals on the co-Poisson space
therefore become

    c_(C_a g)=-Fh(-i/2),
    c_(F_+ C_a g)=-Fh(i/2).                                (1)

Let `D_a` be HP-95.14's full admissible source space, with Hilbert norm

    ||h||_w^2=(1/(2 pi)) integral_R w(tau)|Fh(tau)|^2 d tau,
    w(tau)=|zeta(1/2+i tau)|^2.

HP-95.14 identifies this space isometrically with `P_a` through the
co-Poisson map. The map is injective and onto the closed space `P_a`, so
`D_a` is complete in this norm. Since the two functionals in (1) are
bounded, they have unique Riesz representatives `h_- , h_+ in D_a`:

    <h,h_->_w = -Fh(-i/2),
    <h,h_+>_w = -Fh(i/2)       for every h in D_a.            (2)

Their co-Poisson images are precisely the vectors `r_1,r_0` spanning
`P1` in HP-95.87. Consequently `B^*B` in the formula
`R=B(B^*B)^(-1)B^*` is the Gram matrix of these two weighted
Paley–Wiener Riesz vectors. Equivalently, it is the two-point Pick matrix
for evaluation at `-i/2` and `i/2` in the completed, zeta-weighted Fourier
range with support interval `I`.

## Generator pairing

Under the logarithmic Mellin model, `A_0` acts on a source image by
multiplication by `tau` on the critical line, with the Fourier sign fixed
by HP-95.12. The desired terms in HP-95.87 are therefore weighted pairings
of the Riesz vectors with the source multiplier corresponding to
`A_0`. These are not obtained by simply multiplying a reproducing-kernel
function by `tau`: the resulting vector must belong to the correct
operator domain, and the pairings with `A_0 k` must be justified there.
No such domain theorem is presently available from the weighted norm alone.

## Information and limits

- This identifies exactly which two evaluations control the rank-two
  quotient metric and converts projection onto `P_a` into a weighted
  two-point reproducing-kernel problem.
- It does not give a closed form or certified bounds for the Pick matrix,
  nor does it calculate the weak generator pairings. Zeta zeros in `w` and
  the support constraint prevent replacing this space by the ordinary
  Paley–Wiener space without proof.
- The Riesz existence statement is functional analysis using the exact
  HP-95.14 isometry and bounded local-constant functionals. It is not a new
  closed-form construction and makes no novelty claim.

## Falsification and verification plan

First verify the two imaginary evaluation points and signs directly from
`u=exp(x)` and the residues at `s=0,1`; the map would fail if either source
moment were assigned to the wrong sign. Then characterize the weighted
evaluation kernel on the full admissible space, not only on smooth sources.
Any proposed kernel must reproduce (2), have a positive-definite 2x2 Pick
matrix, and agree with the norm of the two local-constant functionals.
Finally prove the multiplier/domain statement needed in HP-95.87 before
using the matrix to claim symmetry or a counterexample.

## Sources

- Zetral HP-95.14, exact admissible co-Poisson source domain and weighted
  Fourier norm.
- Zetral HP-95.25, ambient residue Riesz vectors and Sonine Fredholm model.
- Zetral HP-95.86–.87, residue signs, Sonine representative reduction, and
  exact finite-rank defect formula.
- Burnol, “Entrelacement de co-Poisson,” Theorem 3.17 for the Mellin
  multiplier identity and Proposition 3.21/Remark 3.23 for cosine
  reciprocity, and “Two complete and minimal systems associated with the
  zeros of the Riemann zeta function,” §§2–4; exact links are retained in
  HP-95.14 and HP-95.25.

## Next step

Try to compute or bound the two-point Pick matrix for `D_a` using a
weighted-support duality argument. In parallel, test whether the closed
operator multiplier `tau*zeta(1/2+i tau)` induces a bounded form on the two
Riesz vectors. If neither can be justified, retain this as a precise
reformulation and pivot to an independent operator construction or the
Jensen–Pólya alternative-criterion campaign.
