# HP-95.54 — Pole-cancelled growing-window source criterion for RH

Date: 2026-12-02. Status: exact reformulation derived from Bagchi's Hardy
criterion plus a weighted source approximation. It is a consolidation of
known RH equivalences into the co-Poisson source model, not a claimed new
RH criterion or a solution of the fixed-window core problem.

## Statement

For `h in C_c^infinity((0,infinity))`, define the entire Laplace/Mellin
factor

    B_h(s) = integral_0^infinity h(y) exp(-(s-1/2)y) dy,

and impose the pole-cancellation condition `B_h(1)=0`. Set

    Z_h(s) = zeta(s) B_h(s).

Each `Z_h` belongs to the Hardy space `H^2(Re(s)>1/2)`. Let

    A = { Z_h : h in C_c^infinity((0,infinity)), B_h(1)=0 }.

Then

    RH  iff  1/s belongs to closure(A) in H^2(Re(s)>1/2).       (1)

The set `A` is a linear space. If `supp(h) subset (0,L)`, its boundary
value on `s=1/2+i*t` is

    Z_h(1/2+i*t) = zeta(1/2+i*t) Fh(t),

so these are exactly the analytic Hardy representatives of pole-cancelled
smooth-source co-Poisson images from the growing symmetric windows
`I_L=(-L,L)`. Thus (1) states RH as a closure problem in the union of
those growing-window image spaces, with the pole cancellation made explicit.

## Proof

### Hardy membership

Write `supp(h) subset [delta,L]` with `delta>0`. The function `B_h` is
entire. Since zeta has a simple pole at `s=1` with residue one and
`B_h(1)=0`, `Z_h` is holomorphic throughout `Re(s)>1/2`.

On each bounded strip `1/2 <= sigma <= 2`, repeated integration by parts
in `y` gives, uniformly in `sigma`,

    B_h(s) = O_{h,N}((1+|Im(s)|)^(-N))

away from bounded `Im(s)`. The standard polynomial growth bound for zeta on
this strip therefore gives a uniformly square-integrable product at large
height when `N` is chosen large enough. Near `s=1` the zero of `B_h`
cancels the simple pole, leaving a bounded holomorphic product. On
`sigma >= 2`, integration by parts gives

    |B_h(s)| <= C_{h,N} exp(-delta*(sigma-1/2))
                          / |s-1/2|^N,

while zeta is bounded there. Hence

    sup_(sigma>1/2) integral_R |Z_h(sigma+i*t)|^2 dt < infinity,

which is the half-plane `H^2` condition.

### Every Bagchi generator is approximated by `A`

For each `k>=2`, use the HP-95.53 source

    h_k(y)=exp(-y/2)b_k(exp(-y)),  y>=0,
    b_k(x)=(1-1/k)1_(0,1/k)(x)-(1/k)1_(1/k,1)(x).

Then `zeta(s)B_(h_k)(s)=G_k(s)` on the boundary `Re(s)=1/2`, and
`B_(h_k)(1)=Mellin(b_k)(1)=0`. For `L>max(log(k),2)`, its truncation
`h_(k,L)=1_[0,L]h_k` is BV and supported in `[0,L]`. Its discarded tail
has exact weighted squared norm

    q(h_k-h_(k,L))=(1-1/k)^2 exp(-L) C_zeta,
    C_zeta=integral_R |zeta(1/2+i*t)|^2/(1/4+t^2) dt < infinity.

The full source has `B_(h_k)(1)=0`; the tail has Mellin moment
`(1-1/k)exp(-L)`. Therefore

    B_(h_(k,L))(1)=-(1-1/k)exp(-L).

Choose once and for all a nonnegative `psi in C_c^infinity((0,2))` with
`B_psi(1)>0`. The corrected truncation

    h'_(k,L) = h_(k,L)
              + ((1-1/k)exp(-L)/B_psi(1))*psi

has `B_(h'_(k,L))(1)=0`, is BV, and its q-distance from `h_k` tends to
zero: the tail norm is `O(exp(-L/2))` and the correction norm is
`O(exp(-L))`.

For each fixed `L`, apply HP-95.44 on the interval `(0,L)` to approximate
this BV source in q by smooth sources supported strictly inside `(0,L)`;
these sources are also supported in the symmetric co-Poisson window
`I_L=(-L,L)`. The moment functional

    Lambda_L(g)=integral_0^L g(y)exp(-y/2)dy = B_g(1)

is continuous in q on `D_(I_L)`: Cauchy–Schwarz bounds it by a finite
multiple of `||g||_2`, and HP-95.43 bounds `||g||_2` by a finite
interval-dependent multiple of `sqrt(q(g))`. Correct each smooth
approximant `g` by subtracting
`Lambda_L(g)/B_psi(1) * psi`. The correction tends to zero in q and makes
the moment exactly zero. Thus, for every `k`, there is a sequence
`g_j in C_c^infinity((0,L_j))` with `B_(g_j)(1)=0` and

    || zeta(1/2+i*.)(F(g_j)-F(h_k)) ||_2 -> 0.

For these corrected sources `Z_(g_j) in H^2` by the first part. Hardy
boundary Plancherel identifies this convergence with convergence in
`H^2`, up to its fixed normalization. Hence every `G_k` belongs to
`closure(A)`.

### RH equivalence

Bagchi's theorem says that RH is equivalent to `1/s` belonging to the
`H^2(Re(s)>1/2)` closure of the span of the `G_k`. Since every `G_k` is in
`closure(A)`, RH implies `1/s in closure(A)`.

Conversely, every member of `A` vanishes at every zero `rho` of zeta in
`Re(s)>1/2`, because `B_h` is entire. Evaluation at `rho` is a bounded
functional on this Hardy space. If `1/s` belonged to `closure(A)`, it
would therefore vanish at `rho`; but `1/rho != 0`. Thus zeta has no zeros
in `Re(s)>1/2`. The functional equation and the usual symmetry of
nontrivial zeros then imply RH. This proves (1).

## Scope audit and falsification

- The reverse implication uses only bounded point evaluation and the
  zeta factor. It also checks that no zero-evaluation argument was applied
  to the larger weighted boundary space without Hardy membership.
- The pole condition is necessary for `zeta(s)B_h(s)` to be holomorphic at
  `s=1`; without it, the product generally has a pole and is not in this
  Hardy space.
- The equivalence ranges over all finite positive log windows. It does
  not assert density or an RH criterion for any fixed `I_L`, and the
  truncation error is not uniform in `k`.
- It constructs no self-adjoint operator and proves no spectral
  correspondence. The equivalence is inherited from Bagchi, rather than a
  novelty claim.
- Analytic estimates use standard polynomial growth of zeta on fixed
  vertical strips and boundedness for `Re(s)>=2`; the source approximation
  uses HP-95.43/.44 and the mean-square finiteness audit in HP-95.53.

## Literature and verification record

Primary criterion: B. Bagchi, “On Nyman, Beurling and Baez-Duarte's Hilbert
space reformulation of the Riemann hypothesis,” *Proc. Indian Acad. Sci.
(Math. Sci.)* 116 (2006), 137–146, Theorem 2
(https://repository.ias.ac.in/968/1/307.pdf). Its §2 also records the
uniform zeta growth estimate used for Hardy membership. Recent review and
the zero-evaluation lower bound: J. Manzur and G. Quintero,
arXiv:2611.03924 (2026-11-02), §§3.2–3.3
(https://arxiv.org/abs/2611.03924). The Mellin identity, pole moment,
truncation error, and both directions of (1) were rederived. The source
approximation uses the repository's HP-95.43/.44 results; no new code,
numerical work, Lean proof, independent human audit, or RH proof was
produced.

Next examine whether this growing-window equivalence provides a useful
operator/domain model or only repackages the classical criterion. In
parallel, return to the fixed-window parity separator; this result does
not relax its acceptance criterion.
