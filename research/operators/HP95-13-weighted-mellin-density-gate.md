# HP-95.13 — The co-Poisson density question as a weighted Mellin core problem

Date: 2026-12-02. Status: exact reduction for smooth sources; the density
claim remains open. This checkpoint invalidates two tempting approximation
arguments but proves neither density nor its failure.

## Setup and exact norm

Fix `0<a<1`, let `I=(log a,log(1/a))`, and take
`g in C_c^infty(a,1/a)`. Write

    h_g(x) = exp(x/2) g(exp(x)),
    (F h)(tau) = integral_R h(x) exp(-i tau x) dx.

Then `h_g` is smooth and compactly supported in `I`. For the co-Poisson
sum

    C_a g(t) = sum_{n>=1} g(t/n)/n - integral_0^infinity g(u) du/u,

Burnol's Mellin identity on `Re(s)=1/2` gives

    Mellin(C_a g)(1/2+i tau)
      = zeta(1/2+i tau) (F h_g)(tau).

The unitary log-coordinate map `Wf(x)=exp(x/2)f(exp(x))` and Fourier
Plancherel therefore give the exact output norm

    ||C_a g||^2_{L2(dt)}
      = (1/(2 pi)) integral_R |zeta(1/2+i tau)|^2
                                  |(F h_g)(tau)|^2 d tau.       (1)

The source norm is `||g||^2_{L2(dt)}=||h_g||^2_{L2(dx)}`. Thus source
approximation in ordinary `L2` is not the target topology: the co-Poisson
output norm is the zeta-weighted Fourier norm (1).

Burnol defines `P_a` as the square-integrable co-Poisson sums from
`L1(a,1/a)` sources and proves `P_a=Y_a^perp`, hence `P_a` is closed.
He also states that if a compactly supported integrable source has its
co-Poisson sum in `L_a`, then that source is in `L2`. These facts do not
state that smooth-source images are dense in `P_a` in (1).

## Precise core problem

Let `D_a` be the source class in `L1(a,1/a)` whose co-Poisson sums lie in
`L_a`, and `D_a^sm=C_c^infty(a,1/a)`. The open question is whether

    closure_{||C_a(.)||_2} C_a(D_a^sm) = P_a.                  (2)

For smooth sources the output seminorm is a norm: if `C_a g=0` in `L2`,
the Mellin identity implies `zeta(1/2+i tau) Fh_g(tau)=0` almost
everywhere; since zeta has only a discrete zero set on this line,
`Fh_g=0` almost everywhere and `g=0`. Extending this injectivity argument
to the full admissible source class requires the corresponding boundary
Mellin identity, which should be cited precisely in any proof of (2).

Equivalently, a dual-annihilator proof would have to show that if `F in P_a`
and `<F,C_a phi>_{L2}=0` for every smooth `phi` supported in `(a,1/a)`,
then `F=0`. By (1), for smooth test sources this is a distributional
vanishing condition on the interval `I` for the inverse Fourier transform
of `|zeta(1/2+i tau)|^2` times the Mellin-side source for `F`. Justifying
that product and testing it against the source of `F` is an additional
domain/regularity step; it cannot be skipped.

## Falsification of shortcut arguments

1. Approximating an admissible source in ordinary `L1` or `L2` does not
   establish convergence of the co-Poisson sums. The norm to control is
   (1), and no boundedness estimate from either source norm into (1) has
   been supplied here.
2. Convolving in `x=log(t)` with a smooth approximate identity makes the
   source smooth but enlarges its support beyond `I`. No bounded inward
   compression estimate in the zeta-weighted norm is known here. So this
   does not prove (2).
3. The equation `P_a=Y_a^perp` proves closedness of the target, not density
   of a selected generating family. Burnol's completeness theorem for the
   zero-evaluator system cannot be silently upgraded to this graph/range
   core assertion.

These checks do not produce a nonzero separator and are not a counterexample
to (2). No RH implication, self-adjoint quotient realization, Lean proof,
numerical evidence, or novelty claim is established.

## Next discriminating steps

- Prove the full boundary Mellin identity for every admissible source in
  `D_a`, and characterize the image norm/domain exactly.
- Either prove a zeta-weighted inward-approximation theorem for sources
  supported in `I`, or derive the dual distribution equation and prove its
  only `P_a` solution is zero. Try to construct a separator before claiming
  density.
- Independently of (2), determine whether the induced quotient operator is
  symmetric. Invariance of `P_a` under the ambient symmetric generator is
  not by itself a reducing-subspace argument.

## Sources and verification level

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  65–94, formula (6), Definition 4 and Theorem 3.1:
  <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
- J.-F. Burnol, “Entrelacement de co-Poisson,” *Ann. Inst. Fourier* 57
  (2007), 525–602, especially the square-integrability sections:
  <https://numdam.org/articles/10.5802/aif.2268/>.

The source formulas and definitions were checked against primary-source
search excerpts; the Plancherel normalization in (1) was independently
derived from the stated unitary log-coordinate map. The 2007 paper's
square-integrability discussion was located but not yet audited theorem by
theorem. No independent human or machine verification.
