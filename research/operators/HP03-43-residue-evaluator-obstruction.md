# HP-03.43 — Endpoint residue evaluators are unbounded in the image norm

Date: 2026-11-30. Status: manual proof for both endpoint residues on `L_1`;
the restrictions to `K_1` vanish identically.

## Question

For Burnol's two continuous residue functionals

    R_0(f)=Res_(s=0) M f(s),
    R_1(f)=Res_(s=1) M f(s),

are they bounded on `L_1` in the weaker HP-03.34 norm

    N(f)^2 = (1/(8 pi)) integral_R (t^2+1/4)^2
                             |M f(1/2+it)|^2 dt?

## Source facts

Burnol's `L_a` consists of L2 functions that are constant on `(0,a)` and
whose cosine transforms are also constant on `(0,a)`. `K_a` is the
subspace where both constants are zero. Proposition 2.2 says the completed
Mellin transform of `L_a` is meromorphic with at most simple poles at 0 and
1, and its residues are continuous functionals. Proposition 4.5 says the
two residue evaluators are linearly independent and `dim(L_a/K_a)=2`.
Proposition 4.6 says the union of `L_b`, `b>1`, is dense in `L_1`.

Since each residue functional is nonzero on `L_1` and continuous, density
implies: for each `j in {0,1}`, there are `b>1` and `f in L_b` with
`R_j(f) != 0`. Otherwise the functional would vanish on the dense union
and hence on all `L_1`.

## Theorem and proof

Neither `R_0` nor `R_1` is bounded by `N` on `L_1`. Fix `j` and choose
`b,f` as above. For `x in I=(-log b,log b)`, define

    f_x = U_(exp x) f,
    U_lambda f(t)=lambda^(-1/2) f(t/lambda).

The physical constant interval of `f_x` has length `exp(x)b`; the cosine
constant interval has length `exp(-x)b`. Both exceed 1 on I, so `f_x in
L_1`. The completed Mellin dilation identity is

    M f_x(s)=exp((1/2-s)x) M f(s).

Taking residues gives

    R_0(f_x)=exp(x/2) R_0(f),
    R_1(f_x)=exp(-x/2) R_1(f).

On the critical line the same dilation multiplies `M f(1/2+it)` by
`exp(-itx)`. Thus, for every finite exponential polynomial

    p(t)=sum_k a_k exp(-it x_k),  x_k in I,

the finite sum `g=sum_k a_k f_(x_k)` belongs to `L_1`, and
`N(g)=||p||_(L2(mu_f))`, where

    d mu_f(t)=(1/(8 pi))(t^2+1/4)^2
                           |M f(1/2+it)|^2 dt.

As in HP-03.40, Mellin Plancherel and Stirling give
`integral exp(eta |t|) d mu_f(t)<infinity` for every `eta<pi/2`.

If `R_j` were bounded by `C N` on `L_1`, then the character functional
`L_j(exp(-itx))=exp((1/2-j)x)` would be bounded on their span in
`L2(mu_f)`, after division by the nonzero scalar `R_j(f)`. Riesz
representation would give `q in L2(mu_f)` such that

    exp((1/2-j)x)=integral exp(-itx) conjugate(q(t)) d mu_f(t)

for every `x in I`. Exponential moments make the right side holomorphic on a
strip containing the real axis. The measure `conjugate(q) mu_f` has an
L1(R) density, so its Fourier transform tends to zero at both real
infinities. By the identity theorem the equality extends through the strip,
but the left side `exp(x/2)` for j=0 or `exp(-x/2)` for j=1 does not tend to
zero in both directions. Contradiction.

Consequently there are sequences `f_n^(j) in L_1` with
`R_j(f_n^(j))=1` and `N(f_n^(j))->0` for each endpoint j.

## Range and quotient consequences

By the unrestricted adjoint-range criterion in HP-03.39, neither residue
Riesz vector belongs to `Ran(T*)`. In contrast, each residue vanishes on
`K_1`, because both defining constants are zero there. Hence its Riesz
vector lies in `K_1^perp`; the restricted/compressed criterion on `K_1` is
trivially satisfied with compressed vector zero. This cleanly separates the
full `L_1` failure from the two-dimensional quotient correction.

Together with HP-03.40, every point-evaluator range test at `w!=0,1` and
both endpoint residue range tests are now decided negatively for the full
L_1 weighted image norm. The K_1 point evaluators are unbounded at all
complex points; the two L_1 residues instead vanish on K_1.

## Checks and limits

- **Admissibility:** the two constant intervals scale reciprocally, and
  `|x|<log b` keeps both strictly larger than 1. Thus the orbit belongs to
  the exact L_1 subspace, not merely an ambient weighted space.
- **Endpoint scaling:** residues scale by the multiplier evaluated at the
  pole; the analytic dilation factor contributes no derivative term to the
  residue coefficient.
- **Fourier sign:** critical-line dilation gives `exp(-itx)`, matching the
  HP-03.40 measure norm and character convention.
- **Source input:** Burnol Proposition 4.6 supplies density of `union L_b`
  in L_1; Proposition 4.5 ensures both residue functionals are nonzero.
- The argument is manual; it uses no finite zero data, numerical evidence,
  or Lean theorem. Independent human review remains outstanding. It proves
  no RH result and no alternative Hilbert–Pólya construction.

## Sources

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 2.2,
  Proposition 4.5 and Proposition 4.6:
  https://arxiv.org/abs/math/0203120v7.
- Zetral HP-03.34, HP-03.39 and HP-03.40.
