# HP-95.99 — Boundary evaluators have exact Sonine support endpoint

Date: 2026-12-03. Status: derived from Burnol's projection formula and
de Branges kernel continuity. This is an exact support statement for finite
evaluator combinations; its application to HP-95.98 remains conditional on
the rank-two premise.

## Result

Fix `a > 0`. Let `X_w^a in K_a` represent Mellin evaluation at `w`, with
the convention of Burnol's 2002 note. If `w_1, ..., w_n` are distinct
points on `Re(w) = 1/2`, and `c_1, ..., c_n` are not all zero, then

    D(t)=sum_j c_j X^a_{w_j}(t)

has lower support endpoint exactly `a`. Its cosine transform is, up to
nonzero scalar factors, another nonzero finite combination of evaluators
at the reflected points (1-w_j), so it too has lower support endpoint
`a`. Consequently the Sonine parameter

    a(D)=sqrt(lambda_D mu_D)

is exactly `a`.

In HP-95.98, the relevant kernel sections are precisely such evaluator
vectors (with the usual conjugation of the evaluation parameter). Thus the
conditional quotient Θ=D_S/G_S has both half-plane mean types equal to
`log(1/a)`, and its entire exponential type is exactly `log(1/a)`. This is
compatible with the kernel formula and does not refute essential
self-adjointness.

## Boundary extension of the tail formula

Burnol's Theorem 4 gives the orthogonal projection onto `K_a`. For

    f_w(t)=1_(t>a) t^(-w),

chosen with the conjugation convention matching evaluation, `f_w` belongs
to `L^2` when `Re(w) > 1/2`, and its projection is `X_w^a`. Writing
`F_+ = 2 integral_0^infinity cos(2 pi x y) (.) dy`, Burnol's formula and
`P_a f_w = 0` show, for `t > a`,

    X_w^a(t) = t^(-w) - F_+ u_w(t),
    u_w = (1-D_a)^(-1) q_w,
    q_w = P_a F_+ f_w,

where `D_a = F_a^2` is the finite-interval sinc-kernel operator. The other
term in the projection correction is supported in `[-a,a]`, so it
vanishes on this tail. Since `u_w` is supported in `[-a,a]`,
`H_w = -F_+u_w` is entire in its argument. This recovers Burnol's stated
tail formula `X_w^a(t) - t^(-w) = H_w(t)` for `Re(w) > 1/2`.

The same representation extends to the critical line. For `0 < Re(w) < 1`,
the restriction of `F_+ f_w` to `0 < y < a` is the oscillatory integral

    2 (2 pi y)^(w-1) integral_(2 pi a y)^infinity u^(-w) cos(u) du.

Using

    integral_0^infinity u^(-w) cos(u) du
      = Gamma(1-w) sin(pi*w/2),

its local form at `y = 0` is

    2 (2 pi)^(w-1) Gamma(1-w) sin(pi*w/2) y^(w-1)
      - 2 sum_(k>=0) (-1)^k (2 pi)^(2k) a^(2k+1-w) y^(2k)
          / ((2k)! (2k+1-w)).

The singular term `y^(w-1)` is locally integrable for `Re(w) > 0` and
depends holomorphically on `w` as a compactly supported distribution.
Thus `q_w` has a holomorphic distribution-valued continuation across
`Re(w) = 1/2`, locally bounded in distribution seminorms.

The sinc kernel makes `D_a` smoothing on distributions supported in
`[-a,a]`. Burnol's Lemma 2 gives `||D_a||_(L2) < 1`. Define the inverse on
compactly supported distributions by

    (1-D_a)^(-1)q = q + (1-D_a)^(-1)_(L2) D_a q.

Here `D_a q` is smooth and in `L^2`; the formula solves
`(1 - D_a)u = q` and depends continuously and holomorphically on `q`.
Therefore `u_w`, and its compact-support Fourier transform `H_w`, continue
holomorphically through the critical line, with `H_w(z)` locally uniform
for `z in C`.

Burnol's explicit de Branges kernel makes `X_w^a` norm-continuous in `w`
at every point. Letting `Re(w) downarrow 1/2` in the Hilbert-space
projection identity and in the locally uniform tail formula proves

    X_w^a(t)=t^(-w)+H_w(t)  (t>a)

for `w` on the critical line, as an equality almost everywhere and hence
pointwise for the analytic representatives on the open tail. This is the
boundary step missing from a direct use of Burnol's published statement.

## Monodromy forces the endpoint

Suppose a finite combination `D` vanished on some interval
`(a, a + epsilon)`. The tail formula gives there

    sum_j c_j t^(-w_j) = -sum_j c_j H_(w_j)(t),

whose right side is the restriction of an entire single-valued function.
Continue the identity once around `0` on the logarithmic cover of
`C minus {0}`, then subtract the original identity:

    sum_j c_j (exp(-2 pi i w_j)-1) z^(-w_j)=0.

The functions `z^(-w_j)` for distinct `w_j` are linearly independent
(on the positive axis, set `x = log(z)` and use independence of distinct
exponentials). Also `exp(-2 pi i w_j) != 1` when `Re(w_j) = 1/2`.
Therefore every `c_j = 0`, a contradiction. This proves the endpoint is
exactly `a`, not merely at least `a`.

Finally, the cosine-transform functional equation maps `X_w^a` to a
nonzero scalar multiple of `X_(1-w)^a`; the scalar is a ratio of
completed Mellin factors and is nonzero on the critical line. The reflected
parameters remain distinct, so the same argument proves the transformed
endpoint is `a`. This establishes `a(D) = a`.

## Scope and next test

This result closes the exact-support subquestion in HP-95.98. Under the
conditional rank-two premise, the quotient type is now fixed at
`log(1/a)`; no contradiction follows because the kernel sections themselves
have that same endpoint scale. The next investigation is to compare the
two-sided indicator/leading terms of `D_S/G_S` from the explicit
de Branges kernel formula, looking for a coefficient or phase constraint
that cannot hold for a nonzero null vector. Accept either a genuine
contradiction, a certified nonzero kernel minor, or a precise compatible
model explanation. Independently audit the projection-to-evaluator
conjugation and the distribution inverse above before upgrading this to an
operator conclusion.

## Provenance and verification

- Burnol, “Sur les « espaces de Sonine » associés par de Branges à la
  transformation de Fourier,” C. R. Acad. Sci.
  Paris 335 (2002), Theorem 4 and Lemmas 2–3 give the Sonine projection,
  finite sinc operator, and norm bound `||D_a|| < 1`. [Primary source](https://www.numdam.org/item/CRMATH_2002__335_8_689_0.pdf).
- The same note, equations (1)–(2) and Theorems 8–9, gives the reproducing
  kernel, completed transform, and evaluator jump. It explicitly states the
  tail-entire identity for `Re(w)>1/2`; the distribution argument above
  supplies the boundary passage.
- The cosine-transform reflection uses Burnol's Theorem 1 functional
  equation for Sonine Mellin transforms.
- This is an analytic derivation from published formulas, not a Lean proof,
  numerical computation, independent human review, novelty/priority claim,
  RH proof, or completed Hilbert–Pólya construction.
