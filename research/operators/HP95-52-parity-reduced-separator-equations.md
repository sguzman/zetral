# HP-95.52 — Parity reduction to cosine and sine separator equations

Date: 2026-12-02. Status: exact equivalent reductions of the dual equation;
no density or nonexistence result.

## Setup

For the co-Poisson interval `I=(log(a),log(1/a))`, write `I=(-L,L)` with
`L=log(1/a)>0`. Let

    m(t)=|zeta(1/2+i*t)|^2,
    T_m h=F^(-1)[m*Fh],
    q(h)=integral_R m(t)|Fh(t)|^2 dt.

The multiplier `m` is real and even. The source domain is

    D_I={h in L2(R): supp(h) subset [-L,L], q(h)<infinity}.

The dual separator condition is `T_m h=0` distributionally on `(-L,L)`.

## Proposition (a separator can be chosen real and of definite parity)

If there is a nonzero complex separator `h in D_I`, then there is a nonzero
real even separator or a nonzero real odd separator in `D_I`.

### Proof

Reflection `Rh(x)=h(-x)` satisfies `F(Rh)(t)=Fh(-t)`. Since `m` is even,
`q(Rh)=q(h)` and `T_m R=R T_m`. Thus both

    h_e=(h+Rh)/2,   h_o=(h-Rh)/2

belong to `D_I` and satisfy the separator equation; at least one is
nonzero. Complex conjugation also preserves `D_I` and commutes with `T_m`,
because `m` is real and even. Taking the real and imaginary parts of a
nonzero parity component gives a nonzero real separator of that parity.

## Exact half-interval equations

For a real even source, let `u=h|_(0,L)` and define its cosine transform

    C_u(t)=integral_0^L u(y)cos(t*y)dy.

Then `Fh(t)=2 C_u(t)`, and the separator condition is equivalent to

    (2/pi) integral_0^infinity m(t)C_u(t)cos(t*x)dt=0,
       0<x<L,                                                     (E)

in the distributional sense on `(0,L)`. Its source norm is exactly

    q(h)=8 integral_0^infinity m(t)|C_u(t)|^2dt.                 (E-norm)

For a real odd source, with `u=h|_(0,L)`, define

    S_u(t)=integral_0^L u(y)sin(t*y)dy.

Then `Fh(t)=-2i S_u(t)`, and the equivalent equation and norm are

    (2/pi) integral_0^infinity m(t)S_u(t)sin(t*x)dt=0,
       0<x<L,                                                     (O)

    q(h)=8 integral_0^infinity m(t)|S_u(t)|^2dt.                 (O-norm)

All integrals in (E) and (O) are distributional; `m C_u` or `m S_u` need
not be ordinary integrable functions. The constants follow from the
Fourier convention `Fh(t)=integral h(x)e^(-itx)dx` and inverse factor
`1/(2*pi)`.

Equivalently, with the even kernel `K=F^(-1)m`, the two equations use the
compressed distribution kernels

    K_e(x,y)=K(x-y)+K(x+y),
    K_o(x,y)=K(x-y)-K(x+y),       0<x,y<L.

These are the cosine and sine parity blocks of the same truncated
translation-invariant operator.

## Exterior transform factorization

The support reduction in HP-95.51 sharpens further in a parity sector.
Split `f=T_m h` into its left- and right-supported pieces using a smooth
cutoff with transition inside the gap. Let `v` be the right-supported
piece, so `supp(v) subset [L,infinity)` and `v in H^(-1/4)`. If `f` is even,
then `f=v+Rv`, where `Rv(x)=v(-x)`. If `f` is odd, then `f=v-Rv`.

Define `C_v` and `S_v` distributionally from these extensions by

    F(v+Rv)=2*C_v,
    F(v-Rv)=-2i*S_v.

These agree with the ordinary half-line cosine and sine transforms when
`v` is an integrable function. The separator identities are exactly

    m(t) C_u(t) = C_v(t)       (even sector),
    m(t) S_u(t) = S_v(t)       (odd sector),

as tempered distributions in frequency. The factors of two and `-2i` in
the full Fourier transforms cancel on both sides. Thus the unresolved
condition can be stated as follows: can multiplication by `m=|zeta|^2`
send the cosine (or sine) transform of a nonzero source supported in
`[0,L]` to the corresponding transform of an `H^(-1/4)` distribution
supported in `[L,infinity)`?

This is an exact reformulation, not an obstruction theorem. The exterior
distribution need not be a function or finite measure, and its support may
touch `L` through one-sided singularities. The equality does not justify
pairing it with the interior source.

## Scope and significance

This reduction proves that a counterexample to source-core density must
already occur in one real parity sector. It gives two scalar half-interval
equations suitable for analytic factorization and exact operator study.
Positivity of `m` only rules out a kernel for the full multiplier on its
operator domain; the equations here concern the form-domain separator, so
the same endpoint-pairing gap remains. The reduction does not prove either
parity core dense, produce a separator, or settle graph density,
self-adjointness, spectral correspondence, or RH.

## Verification record

Reflection, conjugation, Fourier constants, and the kernel sign in the odd
block were checked directly. The equations are distributions on the open
half-interval, with no pointwise-integral interpretation asserted. No
numerical or Lean verification, independent human review, or novelty claim.
