# HP-03.62.63 — Strictly subcritical quotient indicators imply synthesis

Date: 2026-12-01. Status: conditional synthesis criterion proved for every
zero-jet transform whose quotient has strict vertical exponential indicator
below the theta strip boundary. The saturated boundary case remains open.

**Erratum (2026-12-02):** In the central upper-half-strip paragraph below,
the displayed conformal map omitted a factor `i`. The map as printed is not
injective on that strip and does not have the stated image. Replace it by
`zeta=exp(i*pi*lambda/(2*c))`; the corrected map and growth check are given
in `HP03-62-subcritical-quotient-audit.md`. The conclusion survives this
correction under the stated global growth bound, but the original mapping
argument was invalid as written.

## Question

If `phi` belongs to a theta-test step and its Laplace transform vanishes on
the Xi divisor with multiplicities, how large can the entire quotient
`Q=L_phi/L_w` grow? Does a strict bound below the critical vertical growth
force `phi` into the closure of real translates of `w`?

## Theorem

Fix `0<a<pi`, let `phi in T_a`, and set

    F=L_phi,  L_w(lambda)=Xi(i*lambda)/sqrt(2*pi).

Assume `F` vanishes at every zero of `L_w` with at least its multiplicity,
so that `Q=F/L_w` is entire. Define the two vertical indicators

    h_+(Q)=limsup_(t->infinity) log|Q(i*t)|/t,
    h_-(Q)=limsup_(t->infinity) log|Q(-i*t)|/t.

Then `h_+(Q)<=pi/4` and `h_-(Q)<=pi/4`. If both inequalities are strict,
then

    phi in closure_(T_theta) span{w(.-t):t in R}.

Thus any failure of the predual synthesis criterion in this class must
produce a quotient saturating the critical indicator `pi/4` in at least one
vertical direction. This does not determine whether such a quotient exists.

## Proof

### Growth order of the quotient

The step bound from HP-03.62.61 gives

    log M(r,F) <= (r/2)log r + O_(a,phi)(r).

The same bound applies to `L_w`, since `w in T_b` for any fixed `b<pi`.
Hence their Nevanlinna characteristics satisfy
`T(r,F)+T(r,L_w)=O(r log r)`. From `Q=F/L_w`, the characteristic
inequalities give

    T(r,Q) <= T(r,F)+T(r,1/L_w)
            = O(r log r),

using `T(r,1/L_w)=T(r,L_w)+O(1)`. The standard maximum-modulus estimate
then gives `log M(r,Q)=O(r log r)`. In particular, `Q` has entire-function
order at most one (possibly infinite type).

### Critical vertical indicator bound

Choose any fixed `c>3/2`. On `Re(lambda)=c` and `Re(lambda)=-c`,
HP-03.62.62 gives

    |L_w(+-c+i*t)| >= C_c (1+|t|)^(7/4+c/2) exp(-pi|t|/4).

For `phi in T_a`, the restrictions `F(+-c+i*t)` are Schwartz functions of
`t`, since they are Fourier transforms of `exp(+-c*x)phi(x)`. Therefore

    |Q(+-c+i*t)| <= C exp(pi|t|/4)

on both zero-free vertical lines. On the real axis, the comparison in
HP-03.62.43 gives

    |Q(s)| <= C(1+|s|)^m exp(R_a |s|),
    R_a=(1/2)log(pi/a).

We record the Phragmen-Lindelof step because it is the crucial passage from
these noncoincident boundaries to the imaginary-axis indicator. The four
quadrants outside `|Re(lambda)|<=c` have one real-axis ray and one
zero-free vertical ray as boundary. Multiplying `Q` by a suitable linear
exponential removes the boundary growth; order at most one is strictly
below the sector threshold `pi/(pi/2)=2`, so the quadrant
Phragmen-Lindelof theorem gives

    |Q(x+i*t)| <= C exp(A|x|+(pi/4)|t|),   |x|>=c,

for any fixed `A>R_a`.

For the central upper half-strip `|x|<c`, `t>0`, apply the same principle
to `Q(lambda) exp(i*pi*lambda/4)`. This function is bounded on the two
vertical edges by the preceding line estimate, and on the bottom segment
by continuity and compactness. Under the corrected map
`zeta=exp(i*pi*lambda/(2*c))`, the upper half-strip maps to a right
half-disk punctured at zero. The growth `log M(r,Q)=O(r log r)` becomes
`log|Q|=O(log(1/|zeta|) loglog(1/|zeta|))` near zero. After inversion this
is order zero in a sector of opening `pi`, so the sector
Phragmen-Lindelof theorem makes the weighted function bounded there. The
lower half-strip is identical with the conjugate exponential factor.
Consequently

    |Q(x+i*t)| <= C exp(A|x|+(pi/4)|t|)

on the whole plane. This proves both vertical indicator bounds.

### Strict-indicator synthesis

Suppose `max(h_+(Q),h_-(Q))<pi/4`, and choose `B<pi/4` strictly above
both indicators. Then `|Q(i*t)|<=C exp(B|t|)` for all real `t`. The real-axis
bound above and quadrant Phragmen-Lindelof, now using the real and imaginary
axes as the four boundaries, give for every `A>R_a`

    |Q(x+i*t)| <= C_A exp(A|x|+B|t|).

Let `K=[-A,A]+i[-B,B]`. Its support function is
`H_K(x+i*t)=A|x|+B|t|`; hence `Q` lies in the Fourier-Borel class
`Exp(C,K)`. The Fourier-Borel theorem for convex compact carriers gives an
analytic functional `T` carried by `K` such that

    Q(lambda)=<T_z, exp(lambda*z)>.

Since `K` is a compact subset of the open strip `|Im z|<pi/4`, choose a
relatively compact neighborhood `V` with `K subset V` and `closure(V)` still
inside that strip. By the definition of carrier, `T` is bounded by a
constant times the sup norm on `closure(V)`. Hahn-Banach and the Riesz
representation theorem therefore represent `T` on entire functions by a
finite complex measure supported in `closure(V)`.

The complex-shift averaging theorem HP-03.62.46 applies to this measure:

    psi(x)=integral w(x-z)dT(z)

belongs to the `T_theta`-closure of real translates. Applying the continuous
Laplace transform gives `L_psi=L_w Q=F=L_phi`. Both functions are in `L1`,
so Fourier-transform injectivity implies `psi=phi`. This proves the claim.

## Remaining critical case and falsification status

The argument leaves only quotients with `h_+=pi/4` or `h_-=pi/4`. The
zero-free contour estimate is sharp at the level of available bounds: the
theta transform decays as `exp(-pi|t|/4)`, while the step transform is known
only to be Schwartz on those vertical lines. No example of an actual
zero-jet transform `F=L_phi` in the saturated case has been constructed,
and the theorem does not say that saturation prevents synthesis. The simple
boundary multiplier `Q(lambda)=exp(i*pi*lambda/4)` has one vertical
indicator equal to `pi/4`, but its product with `L_w` is not accepted as a
counterexample: membership of that product in the exact `T_a` transform
image has not been proved. Multiplying by a Fourier transform of a smooth
compactly supported real density can improve its imaginary-axis decay, but
the resulting inverse weighted-tail seminorms have not been controlled.
The remaining task is to decide whether those seminorms exclude saturation
or whether a boundary-carried analytic functional can produce a genuine
non-synthesized `phi`.

This is a manual theorem conditional only on the stated zero-jet hypothesis
and the cited prior results; it uses no RH assumption, zero table or
numerical input. It is not Lean-checked or independently reviewed by a
second mathematician. No novelty claim, Hilbert-Pólya operator or RH proof
is asserted.

## Literature

Fourier-Borel transform and convex-carrier correspondence are recorded in
R. Supper, “Entire Functions of Exponential Type and Uniqueness Conditions
on Their Real Part,” *Rocky Mountain Journal of Mathematics* 33 (2003),
§2.4, [Project Euclid](https://projecteuclid.org/journals/rocky-mountain-journal-of-mathematics/volume-33/issue-3/Entire-Functions-of-Exponential-Type-and-Uniqueness-Conditions-on-Their/10.1216/rmjm/1181069948.pdf).
The underlying transform theorem is attributed there to Pólya in one
variable and Martineau–Ehrenpreis in several variables. The Phragmen-Lindelof
steps are classical sector and strip forms; the precise growth hypotheses
used above are stated in the proof.
