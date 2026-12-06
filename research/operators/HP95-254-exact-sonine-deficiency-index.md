# HP-95.254 — Exact generic deficiency indices of the Sonine restriction

Date: 2026-12-06. Status: exact common-generic-scale deficiency index and a
sharper Green-trace dichotomy; the remaining projection is not evaluated.

## Question

Can the deficiency multiplicity of the Sonine Euler restriction `S_K` be
computed from its two local-constant conditions, and what does this imply
for the Green trace of `T0`?

## Resolvent range on `L_a`

Write `S_L=A0|_(Dom(A0) intersect L_a)`, `A0=-i(t d/dt+1/2)`, and use the
meromorphic uncompleted Mellin transform

    Mhat(g;s)=integral_0^infinity g(t)t^(-s)dt.

For `g in L_a` with local constant `c_g` on `(0,a)`, its continuation to
`Re(s)>1/2`, away from the pole at `s=1`, is represented by

    Mhat(g;s)= integral_a^infinity g(t)t^(-s)dt
                  + c_g a^(1-s)/(1-s).

In particular the continuous functional at `s=3/2` is

    ell_+(g)=Mhat(g;3/2)
           = integral_a^infinity g(t)t^(-3/2)dt - 2 c_g a^(-1/2).

Continuity follows from Cauchy–Schwarz on `(a,infinity)` and continuity of
the local-constant functional on `L_a`.

Then

    Ran(S_L+i)=ker(ell_+).                                  (1)

For necessity, the Mellin multiplier identity on `1/2<Re(s)<1`, extended
meromorphically to `s=3/2`, is
`Mhat((A0+i)f;s)=i(3/2-s)Mhat(f;s)`. Since `Mhat(f;s)` is regular at
`s=3/2`, the value in (1) vanishes.

For sufficiency, let `g in L_a` and `ell_+(g)=0`. In log coordinates put
`G(x)=e^(x/2)g(e^x)` and solve the ambient resolvent equation using

    F(x)=e^(x/2)f(e^x)
        = -i e^x integral_x^infinity e^(-y)G(y)dy.

This is `(A0+i)^(-1)g`, so `f in Dom(A0)`. For `x<log(a)`, write
`G(x)=c_g e^(x/2)`. Direct integration gives

    F(x)=-2i c_g e^(x/2) - i ell_+(g)e^x.

Thus `ell_+(g)=0` makes `f` constant on `(0,a)`. Applying the cosine
transform to `(A0+i)f=g` gives
`(A0-i)F_+f=-F_+g`. On `(0,a)`, `F_+g` is constant; the local ODE for
`F_+f` has a constant particular solution and a homogeneous term
proportional to `t^(-3/2)`. The latter is excluded by `F_+f in L2` near zero,
so `F_+f` is constant there. Hence `f in L_a`, proving (1).

The functional `ell_+` is nonzero on `L_a`: HP-95.182 supplies an element
of `K0 subset L_a` on which its tail integral is nonzero. Therefore (1) has
codimension one. HP-95.18 gives dense domain, and cosine conjugation maps
the `+i` and `-i` deficiency spaces onto one another. Consequently

    n_+(S_L)=n_-(S_L)=1.                                   (2)

## Separate resolvent audit (2026-12-06)

I rederived the inverse and local-mode test from `W A0 W^(-1)=-i d/dx`.
For `G=Wg`, solving `(-i d/dx+i)F=G` with the square-integrable condition
at `+infinity` gives

    F(x)=-i e^x integral_x^infinity e^(-y)G(y)dy.

If `G(x)=c_g e^(x/2)` for `x<log(a)`, splitting the integral at `log(a)`
gives

    F(x)=-2i c_g e^(x/2)-i ell_+(g)e^x.

The second term is exactly the nonconstant `t^(1/2)` mode of `f`; it
vanishes iff the regularized value includes the subtraction
`-2c_g a^(-1/2)`. On the cosine side, anti-commutation gives
`(A0-i)F_+f=-F_+g`; the local homogeneous solution is `t^(-3/2)`, which
is excluded by `F_+f in L2` near zero. These checks reproduce both support
conditions and the sign of the resolvent functional. The codimension-one
range and the second balanced-codimension transfer then give the stated
indices under the generic density and rank hypotheses already cited. No
discrepancy was found. This is a separate manual derivation by the lead, not
Lean or independent human verification.

## Transfer to `S_K` and `T0`

The local-constant map `Gamma:L_a->C^2` is bounded, has kernel `K_a`, and
is onto on `Dom(S_L)` by HP-95.86. Also `S_L(Dom(S_L) intersect K_a)` lies
in `K_a`, and this restricted domain is dense in `K_a` on the common
generic set by HP-95.114. The balanced-codimension lemma HP-95.253, with
`m=2`, transfers (2) to

    n_+(S_K)=n_-(S_K)=1.

On the same generic set, `R(Dom(S_K))=P1` and `dim(P1)=2` by HP-95.136/.172.
The zero-residue restriction `T0` has dense domain in `E0=ker(R|K_a)` and
maps into `E0` by HP-95.169/.173. A second application of HP-95.253 gives

    n_+(T0)=n_-(T0)=1.                                    (3)

This sharpens HP-95.241, which had established only equal nonzero indices.

## Consequence for the Green-trace decision

Let `phi_a=1_(a,infinity)t^(-3/2)`, and decompose its exact projection from
HP-95.241 as

    p_a=P_(E0)phi_a=q_a+r_a,
    q_a=P_(K0)phi_a != 0,       r_a=P_C phi_a.

HP-95.241 gives `p_a in ker(T0* - i)`. By (3), this defect space is the
single line spanned by `p_a`. Since `q_a` and `r_a` are orthogonal,

    q_a in ker(T0* - i)  iff  r_a=0.                       (4)

HP-95.210 identifies membership of `q_a` in that defect space with
universal vanishing of the corresponding Green trace on `Dom(T0)`.
Therefore at each common generic scale the trace is nonzero exactly when
`P_C phi_a` is nonzero. This reduces the remaining HP-95.242 question to
one exact complementary projection test. The vector `r_a` has not been
shown nonzero or zero; no trace value is yet decided.

## Checks and limits

- The regularized Mellin value includes the local constant subtraction
  `-2c_g a^(-1/2)`; omitting it would give the wrong resolvent coefficient.
- The converse uses the full ambient resolvent and checks both local
  constants. The cosine-side singular homogeneous solution is excluded by
  square integrability, while the original-side `t^(1/2)` mode is removed
  precisely by `ell_+(g)=0`.
- Both transfers require the two-dimensional generic residue images and
  domain density. No assertion is made at exceptional scales without those
  hypotheses.
- The argument is manual, not Lean-checked or independently human-reviewed.
  It constructs no eigenvalues and no zeta-zero spectral correspondence.

## Next question

Decide whether `P_C phi_a` vanishes on the common generic scale set. Use the
two-stage projection formula HP-95.183: a compact Sonine projection is
available, but the remaining projection against the full projected-zero
evaluator span must be controlled. A finite evaluator truncation alone
cannot decide (4).
