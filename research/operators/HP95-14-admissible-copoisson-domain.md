# HP-95.14 — Exact admissible source domain for the co-Poisson image

Date: 2026-12-02. Status: source-domain characterization derived from
Burnol's stated theorems and definitions. The smooth-image density question
is reduced exactly to a weighted Fourier core question; that core question
remains open.

## Theorem (weighted Mellin image description)

Fix `0<a<1`, put `A=1/a`, `I=(log a,log A)`, and define for
`h in L2(I)` the Fourier transform

    Fh(tau) = integral_I h(x) exp(-i tau x) dx.

Let

    D_a = {h in L2(I): zeta(1/2+i tau) Fh(tau) belongs to L2(R)}

and

    T_a h = W^(-1) F^(-1)[zeta(1/2+i .) Fh(.)],
    Wf(x)=exp(x/2) f(exp(x)),

where Fourier transforms use `Fh(tau)=integral h(x)e^(-i tau x)dx` and
inverse factor `1/(2 pi)`. Then the Burnol co-Poisson subspace is exactly

    P_a = T_a(D_a),

and

    ||T_a h||^2_(L2(dt)) = (1/(2 pi)) integral_R
           |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau.               (1)

The map `T_a` is injective, since zeta has a discrete zero set on the
critical line and hence is nonzero almost everywhere. Consequently smooth
co-Poisson images are dense in `P_a` exactly when `C_c^infty(I)` is dense
in `D_a` for the norm on the right of (1). No stronger source norm is
required in this equivalence.

### Proof

If `F in P_a`, Burnol's Definition 4 represents it as the co-Poisson sum
of an `L1(a,A)` source and places it in `L_a`. His note after Definition 4
states that a compactly supported integrable source whose co-Poisson sum
belongs to `L_a` must be supported in `[a,A]` and is itself `L2`. Passing
to log coordinates gives an `L2(I)` source `h`.

To apply Burnol 2007, Theorem 3.17, set `f(x)=g(1/x)/x`. This inversion is
unitary on `L2(dt)` and preserves `[a,A]` because `A=1/a`. Burnol's
distribution `D_f` is the modified Poisson sum. Its transformed co-Poisson
distribution is `C_g(t)=D_f(1/t)/t`; changing variables `x=1/t` identifies
the right Mellin transform of `C_g` with the left Mellin transform of
`D_f`. Theorem 3.17 proves

    right-Mellin(C_g)(1/2+i tau)
      = zeta(1/2+i tau) right-Mellin(g)(1/2+i tau)

in the distributional sense. For compactly supported `g`, the left Mellin
transform of `f` is the right Mellin transform of `g`, which is the ordinary
Fourier transform of `h`. Since the represented
co-Poisson sum `F` is in `L2`, Plancherel implies the product belongs to
`L2`, and `F=T_a h`.

Conversely, let `h in D_a` and let `g(t)=t^(-1/2)h(log t)`, extended by
zero outside `[a,A]`. Then `g in L2` and, because `[a,A]` is compact away
from zero, `g in L1`. Apply the inversion `f(x)=g(1/x)/x` and Theorem 3.17
as above. It identifies the distributional co-Poisson transform with the
inverse Mellin transform of the `L2` product
`zeta Fh`; thus that co-Poisson transform is an `L2` function. Burnol 2004,
§2, states that for an integrable source supported in `[a,A]`, whenever
the co-Poisson sum is in `K=L2`, it is constant on `(0,a)` and its cosine
transform is also constant on `(0,a)`, so it belongs to `L_a`. Definition
4 then places it in `P_a`. This proves surjectivity onto `P_a` and formula
(1) follows from Mellin-Plancherel.

## Consequence for the density gate

This closes the concern in HP-95.13 that the admissible boundary Mellin
identity might need a new proof: Burnol's Theorem 3.17, after this inversion,
supplies it at the distribution level for all `L2` sources. The target
question is now a precise weighted support problem. Let
`w(tau)=|zeta(1/2+i tau)|^2`. The
desired statement is

    closure_{L2(w d tau)} {Fh : h in C_c^infty(I)}
      = {Fh : h in L2(I), Fh in L2(w d tau)}.                  (2)

This is not ordinary `L2` density because (2) demands convergence in the
zeta-weighted norm while retaining support in `I` after inverse Fourier
transform. The proof above does not establish (2), nor does it produce a
nonzero separator. The weighted Fourier range should be studied as such;
no abstract weighted-Sobolev core theorem has yet been shown to apply.

## Literature and verification

- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004),
  65–94, §§2–3; Definition 4, Theorem 3.1 and the note following Definition
  4: <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
- J.-F. Burnol, “Entrelacement de co-Poisson,” *Ann. Inst. Fourier* 57
  (2007), 525–602, Theorem 3.17 for the Mellin multiplier identity;
  Proposition 3.21 and Remark 3.23 for the reciprocal cosine-transform
  relation used after inversion:
  <https://numdam.org/articles/10.5802/aif.2268/>.

The two cited primary sources were inspected directly at the indicated
passages. The transform, support conversion, and implication both ways were
checked manually. No Lean formalization, numerical work, independent human
review, or novelty claim. This is an application/reorganization of Burnol's
results, not a claim that the underlying co-Poisson theory is new.

## Next question

Resolve (2), preferably by (i) a weighted inward-approximation theorem or
(ii) an explicit nonzero annihilator in `P_a`. Independently determine
whether the Euler operator induced on `L_a/P_a` is symmetric and whether its
domain has equal deficiency indices. Keep these logically separate from the
conditional zero-evaluator spectral argument in HP-95.12.
