# HP-95.165 — Analytic determinant and discrete center-mode exception set

Date: 2026-12-04. Status: analytic discreteness theorem for a necessary
candidate obstruction; the actual exceptional scales are not determined.
It does not settle membership at `a=1/2`, the full annihilator, or quotient
symmetry.

## Question and result

For the two fixed distinct critical-line zeros selected in HP-95.164, is the
necessary determinant `Delta(a)` real-analytic on `0<a<1`? The original
exterior Mellin integral is not obviously analytic by direct differentiation:
complexifying the scale makes its oscillatory cosine grow exponentially in
the tail. Rewriting it as a full Mellin transform minus a compact-interval
integral avoids this problem.

**Result.** `Delta(a)` is real-analytic on `(0,1)`. HP-95.164 proves it is
not identically zero by a nonzero small-window leading exponential
polynomial. Its zero set is therefore discrete in `(0,1)`. Since center-mode
membership implies `Delta(a)=0`, the scales where `Q1 y0 in U` form a subset
of a discrete set. In particular, this candidate is absent on an open dense,
full-measure set of scales. The exceptional set may still contain `a=1/2`.

## Fixed-space Fredholm family

For `u in [0,1]`, put

    (T_a u)(x)=2a integral_0^1 u(v) cos(2 pi a^2 x v) dv,
    b_a(x)=2 cos(2 pi a^2 x).

The restrictions of Burnol's two finite cosine solutions are the unique
solutions

    (I+T_a)u_+(a)=b_a,       (I-T_a)u_-(a)=b_a.             (1)

As an operator on `C([0,1])`, `T_a` is compact and depends holomorphically
on complex `a` in operator norm, as does `b_a`. For each real `0<a<1`,
`T_a` is the unitary dilation of the compression of the unitary cosine
transform to `(0,a)`. That compression is compact, self-adjoint, and has
norm strictly less than one: if its norm were one, compactness would give an
eigenvector with eigenvalue `+1` or `-1`; equality in the compression norm
would make both the function and its cosine transform supported in `(0,a)`.
The cosine transform of a compactly supported function is entire, so
vanishing outside `(0,a)` forces it to vanish identically, hence the
function is zero, a contradiction. Thus `I±T_a` are invertible on `L2`.
Their continuous-kernel nullspaces on `C` and `L2` agree; the Fredholm
alternative gives invertibility on `C` as well. The analytic inverse theorem
now makes `u_±(a)` locally holomorphic as `C([0,1])`-valued functions near
each real `a` in `(0,1)`.

Let `h_a=u_+(a)+u_-(a)` and

    H_a(t)=integral_0^a [psi_+^a(u)+psi_-^a(u)] cos(2 pi t u) du
          =a integral_0^1 h_a(v) cos(2 pi a t v) dv.

Burnol's exterior equations give
`psi_+^a(t)-psi_-^a(t)=-2 H_a(t)` for `t>=a`. Hence the correction term
from HP-95.24 is

    I_a(s)=-2 integral_a^infinity t^(-s) H_a(t) dt.       (2)

## Mellin representation and analyticity

For `0<Re(s)<1`, set

    C_s=Gamma(1-s) sin(pi s/2) (2 pi)^(s-1),
    J_s(a)=integral_0^1 h_a(v) v^(s-1) dv,
    K_s(a)=integral_0^1 x^(-s)
               integral_0^1 h_a(v) cos(2 pi a^2 x v) dv dx.

The cosine Mellin identity

    integral_0^infinity t^(-s) cos(2 pi u t) dt=C_s u^(s-1)

and dilation on the finite interval yield

    I_a(s)=-2 [ C_s a^s J_s(a) - a^(2-s) K_s(a) ].       (3)

For rigor in the interchange, first insert `exp(-epsilon t)`. Fubini then
applies absolutely. After scaling `z=ut`, the damped inner Mellin integrals
are uniformly bounded by a constant times `u^(Re(s)-1)` for
`epsilon/u>=0`; this is integrable at `u=0` because `Re(s)>0`. Dominated
convergence gives the full Mellin identity. Also `H_a(t)=O_a(t^(-1))` by
integration by parts, so its full `t`-integral is absolutely convergent at
infinity for `Re(s)>0`; it is integrable at zero for `Re(s)<1`. Subtracting
the compact piece `0<t<a` gives (3). In that compact term, `t=ax` and
`u=av` give the factor `a^(2-s)` and the displayed `K_s(a)`.

The functionals defining `J_s` and `K_s` are bounded on `C([0,1])`:
`v^(s-1)` is integrable at zero for `Re(s)>0`, and `x^(-s)` is integrable
there for `Re(s)<1`. Their kernels are analytic in `a` on the finite square.
Thus both are real-analytic in `a`; the powers `a^s` and `a^(2-s)` are
locally holomorphic after choosing the logarithm near any positive scale.
Equation (3) proves real-analyticity of `I_a(s)`. Burnol's explicit formula

    E_a(s)=pi^(-s/2) Gamma(s/2) [a^(1/2-s)+sqrt(a) I_a(s)/2]

therefore makes `E_a(s)` real-analytic for each fixed `0<Re(s)<1`.

By HP-95.27, `K_Ea(c,rho_j)` is an algebraic combination of
`E_a(c),E_a(rho_j),E_a(1-rho_j)` with fixed nonzero denominator. These are
all in the open critical strip, so this kernel value is real-analytic.
HP-95.131 proves the same for `F_+(a,rho_j)`. Therefore `Delta(a)` is
real-analytic on `(0,1)`.

## Exceptional-scale conclusion

HP-95.164 proves `Delta(exp(-L))=exp(L/2)P(L)+O(exp(-L/2))`, where the
coefficient of the highest frequency of `P` is nonzero. In particular,
`Delta` is nonzero at arbitrarily small positive scales and is not the zero
analytic function. The identity theorem gives a discrete zero set in the
connected interval `(0,1)`. By the exact implication in HP-95.164,

    {a : Q1 y0 in U} subset {a : Delta(a)=0}.

So the center-mode candidate fails at all scales outside a discrete,
measure-zero set. This does not identify the exceptional points, decide
whether `1/2` is one of them, or exclude a different adjoint mode.

## Verification and limits

The Fredholm invertibility, dilation factors, cosine Mellin constant,
`a^(2-s)` compact term, and implication from membership to `Delta=0` were
checked independently against HP-95.24, .27, .129, .131, .144, and .164.
Direct differentiation of (2) under the infinite integral was rejected as
an unjustified route; (3) supplies a compact-parameter analytic proof.
No numerical evaluation, Lean proof, independent human review, or
Hilbert–Pólya correspondence is claimed.

## Backlog

- **Question:** is `a=1/2` exceptional, and can the full six-coordinate
  annihilator be nonzero when the center mode is absent?
- **Hypothesis:** the center-mode exception set is discrete but may be
  nonempty; other adjoint modes may survive independently.
- **Prerequisites:** HP-95.160–.164; exact Fredholm data and weighted-source
  range criterion; Green form on the actual image.
- **Information gain:** deciding the half-scale settles this one candidate
  there; finding another mode would establish a proper data image but still
  require the Green-form symmetry test.
- **Design/falsification:** first obtain a rigorous fixed-scale enclosure
  for `Delta(1/2)` from the Fredholm formula, or prove a symbolic inequality.
  Independently seek noncentral adjoint modes in HP-95.160's exact range
  equations; do not infer full image codimension from this scalar determinant.
- **Acceptance:** certify `Delta(1/2) != 0` or an exact vanishing and its
  meaning; separately solve the full annihilator and evaluate the Green form.
- **Verification:** audit the interval error if used, validate all Fredholm
  tails and source normalization, and keep candidate-specific exclusion
  distinct from symmetry, essential self-adjointness, and RH.
