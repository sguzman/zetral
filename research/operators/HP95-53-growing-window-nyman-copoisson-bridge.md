# HP-95.53 — Growing-window bridge from Nyman–Beurling generators to the weighted source space

Date: 2026-12-02. Status: exact source-side approximation for each fixed
Nyman–Beurling generator as the logarithmic window grows. This is a
one-directional bridge; it does not solve the fixed-window core problem or
construct a Hilbert–Pólya operator.

## Literature trigger and scope

Manzur and Quintero's November 2026 arXiv preprint, *A Hardy space
approximation supporting zero-free half-planes for the zeta-function*,
studies the Bagchi Hardy-space formulation. It records that
`E(s)=1/s` lies in the closed span of

    G_k(s) = zeta(s) (k^(-s)-k^(-1))/s,  k >= 2,

in `H^2(Re(s)>1/2)` if and only if RH, and gives a zero-evaluation lower
bound for best approximation when a zero lies in the half-plane. This is
an alternate RH criterion and quantitative obstruction, not an operator
construction. The paper also identifies `G_k` as Mellin transforms of the
classical Nyman–Beurling functions.

The question here is whether these generators have a concrete
interpretation in Zetral's weighted source model

    q(h) = integral_R |zeta(1/2+i*t)|^2 |Fh(t)|^2 dt,
    Fh(t) = integral_R h(y) exp(-i*t*y) dy,

and, if so, whether the connection transfers the Hardy closure criterion
to a fixed co-Poisson interval. The first part has an exact answer; the
second does not follow.

## Exact factor source for `G_k`

For `k >= 2`, define on `(0,infinity)`

    b_k(x) = (1-1/k) 1_(0,1/k)(x) - (1/k) 1_(1/k,1)(x).

It vanishes for `x>1`. Direct integration, for `Re(s)>0`, gives

    Mellin(b_k)(s)
      = ((1-1/k) k^(-s) - (1/k)(1-k^(-s)))/s
      = (k^(-s)-k^(-1))/s.

Thus `G_k(s)=zeta(s) Mellin(b_k)(s)` wherever the product is defined,
including its boundary values on `Re(s)=1/2` in the `L2` sense.

Put

    h_k(y) = exp(-y/2) b_k(exp(-y))  for y >= 0,
             0                        for y < 0.

The substitution `x=exp(-y)` shows exactly that

    Fh_k(t) = Mellin(b_k)(1/2+i*t),
    zeta(1/2+i*t) Fh_k(t) = G_k(1/2+i*t).

So the Hardy generator is a zeta-weighted Fourier image of a source on the
positive log half-line. This source is not supported in any one finite
interval, which is the key obstruction to a direct fixed-window transfer.

## Quantitative truncation to a finite log window

Fix `L > log(k)` and truncate `h_k` to `h_(k,L)=1_[0,L] h_k`. Its support
is contained in the symmetric interval `I_L=(-L,L)`. On `y>L`,
`b_k(exp(-y))=1-1/k`, so the discarded tail has the exact Fourier transform

    F(h_k-h_(k,L))(t)
      = (1-1/k) exp(-(1/2+i*t)L)/(1/2+i*t).

Consequently

    q(h_k-h_(k,L))
      = (1-1/k)^2 exp(-L) C_zeta,
    C_zeta = integral_R |zeta(1/2+i*t)|^2/(1/4+t^2) dt < infinity.

Finiteness follows from local boundedness on bounded `t` intervals and the
classical second-moment estimate
`integral_T^(2T) |zeta(1/2+i*t)|^2 dt = O(T log T)` on dyadic intervals;
the weighted dyadic series is `sum_j O(j 2^(-j))`. Thus each fixed
`G_k` is approximated in the weighted boundary norm by images of
admissible sources supported in `I_L`, with an explicit squared error
decaying as `exp(-L)`. By the exact source/image norm identity in HP-95.14,
the same convergence holds for the corresponding co-Poisson images, up to
the fixed `1/(2*pi)` norm factor.

For every finite linear combination of the `G_k`, a common sufficiently
large `L` works by the triangle inequality. Therefore

    closure(span{G_k : k>=2}) in boundary L2
      is contained in closure(union_(L>0) T_(I_L)(D_(I_L))).

In particular, Bagchi's criterion implies the conditional one-way
statement: **if RH holds, the boundary function `1/(1/2+i*t)` belongs to
the closure of these growing-window weighted co-Poisson image spaces**.
The half-plane Hardy norm and boundary `L2` norm use the same normalization
up to their standard fixed Plancherel factor.

## Falsification and limits

- This does not imply the fixed-window smooth-core statement for any one
  `I_L`: the tail error only tends to zero as `L -> infinity`.
- No converse was proved. Membership of `E` in the closure of the union of
  these weighted image spaces is not shown to imply RH.
- The individual weighted images need not belong to the analytic Hardy
  space: the zeta pole at `s=1` requires a separate cancellation condition.
  The boundary `L2` comparison above makes no such Hardy-space claim.
- The recent paper's evaluation obstruction is useful for the Hardy span,
  but no bounded evaluation or intertwining map to the fixed-interval
  separator has been established.
- This is an exact comparison/reduction, not a claim of novelty, a
  numerical result, a Lean theorem, a source-core solution, or an RH proof.

## Verification and next question

The Mellin identity, logarithmic Fourier sign, truncation transform, and
exact error constant were rederived directly. The second-moment dyadic
argument verifies finiteness of `C_zeta`. No software computation or Lean
check was needed or run. The primary literature checked was Manzur–Quintero,
arXiv:2611.03924 (2026-11-02), especially its introduction, §3.3 and the
Mellin correspondence in §4; the repository's HP-95.14 source/image identity
was also used.

Next determine whether the growing-window implication has any useful
converse under a pole-cancellation constraint, and whether the finite-window
truncation estimate can be combined with the HP-95.52 parity equations to
yield a fixed-scale statement. Acceptance requires an explicit bounded
intertwiner or a theorem in both directions; a growing-window approximation
alone does not pass the fixed-window separator gate.
