# HP-03.62.139 — A Laplace summability gate handles variable jet orders

Date: 2026-12-02. Status: conditional uniqueness theorem for ordered
strong-dual jet series; the summability condition is not derived from strong
convergence alone.

## Question

Can the meromorphic-pole argument of HP-03.62.136 be extended to unbounded
jet orders under a checkable coefficient condition that ensures both
termwise Laplace transformation and normal convergence away from poles?

## Theorem

Let `z_n=x_n+i y_n` be distinct Xi zeros with `|x_n| -> infinity` and
`|y_n|<=b`. Let

    V_n(f)=sum_(k=0)^(r_n) c_(n,k) * widehat(f)^(k)(z_n),
    Lambda_N=sum_(n=1)^N V_n,

with finite but not uniformly bounded `r_n`. Fix
`phi in C_c^infinity(R)` with `widehat(phi)(z_n)!=0` for every n. Define
the polynomial `P_n` by

    V_n(tau_t phi)=exp(-i z_n t) P_n(t),
    P_n(t)=sum_(j=0)^(r_n) d_(n,j) t^j.

Explicitly,

    d_(n,j)=(-i)^j sum_(k=j)^(r_n)
             c_(n,k) binom(k,j) widehat(phi)^(k-j)(z_n).

Assume there is a real `sigma>b` such that

    sum_(n=1)^infinity sum_(j=0)^(r_n)
      |d_(n,j)| j!/(sigma-b)^(j+1) < infinity.                 (LS)

If `Lambda_N` converges strongly in `T_theta'` and
`lim_N Lambda_N(tau_t phi)=0` for every real `t`, then every
`c_(n,k)=0`. No uniform upper bound on the jet orders is required.

## Proof

Put `D=sigma-b>0`. For `t>=0`,

    sum_(n,j) |d_(n,j)| t^j exp(y_n t)
      <= D exp((b+D)t) * sum_(n,j)|d_(n,j)|j!/D^(j+1).

Thus the exponential-polynomial series converges absolutely on the positive
real axis and is bounded by a constant times `exp(sigma*t)`. For
`Re(s)>sigma`, Tonelli's theorem permits termwise Laplace transformation,
giving

    G(s)=sum_n sum_(j=0)^(r_n) d_(n,j) j!/(s+i z_n)^(j+1).

The seed pairing is zero for all real translates, so `G(s)=0` on
`Re(s)>sigma`.

The pole set `{-i z_n}` is discrete and has no finite accumulation because
`|x_n|->infinity`. On any compact set avoiding those poles, all sufficiently
large n satisfy `|s+i z_n|>=D`. The tail of the displayed rational series
is then bounded uniformly by the tail of (LS). Hence it converges normally
off its poles and defines a meromorphic function on `C`. The complement of
the discrete pole set is connected, so the identity theorem gives `G=0`
there. Near each pole, the other terms are holomorphic by normal convergence;
therefore every principal-part coefficient `d_(n,j) j!` vanishes.

For each n, the triangular map from `(c_(n,k))` to `(d_(n,j))` has diagonal
entries `(-i)^k widehat(phi)(z_n)`, all nonzero. Thus every `c_(n,k)` is
zero.

## Falsification checks and limits

- Distinct Xi zeros give distinct poles; local finiteness follows from
  `|x_n|->infinity`.
- The same weighted sum (LS) controls both the Laplace integral on a right
  half-plane and the rational-series tail on compact sets away from poles.
- The result does not show that strong convergence in `T_theta'` implies
  (LS). High-order derivatives of the seed transform may grow rapidly, and
  this is the unresolved bridge to the full unbounded-order case.
- No theta-annihilation hypothesis is needed for this seed-translate
  uniqueness statement. No RH assumption, operator, RH proof, novelty
  claim, Lean proof or independent human review is supplied.

This extends HP-03.62.136 from a uniform jet-order bound to arbitrary finite
orders subject to (LS). It is a sufficient summability criterion, not the
full-dual acceptance result.
