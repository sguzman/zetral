# HP-03.45 — Finite multipoint Mellin jets are unbounded in the image norm

Date: 2026-11-30. Status: manual theorem for every nonzero finite jet
functional on Burnol's `L_1`; it concerns the gamma-image norm only.

## Question

Does the Mellin-dilation obstruction for one-point derivative combinations
extend to a finite linear combination of derivatives at several distinct
points? Such combinations include the dual data that can arise when one
tests several zero blocks at once.

## Theorem

Let `w_1,...,w_n` be distinct points of `C` outside `{0,1}` and let `m_j` be
nonnegative integers. Define the continuous functional on Burnol's `L_1`

    Lambda(f) = sum_(j=1)^n sum_(k=0)^(m_j) c_(j,k) M f^(k)(w_j),

where `M f` is the completed Mellin transform. If `Lambda` is not the zero
functional on `L_1`, then it is unbounded in the HP-03.34 image norm `N`.
Consequently its Riesz vector is outside `Ran(T*)`.

The nonzero-functional qualification is essential. The completed Mellin
transforms in this space obey reflection symmetries, so coefficient lists at
reflected points can represent the zero functional. The theorem makes no
claim for those identically vanishing lists.

## Proof

By Burnol Proposition 4.6, `union_(b>1) L_b` is dense in `L_1`. Since
`Lambda` is continuous in Burnol's original norm and is nonzero, choose
`b>1` and `f in L_b` with `Lambda(f) != 0`. For
`x in I=(-log b,log b)`, the dilation

    f_x(t) = exp(-x/2) f(t exp(-x))

belongs to `L_1`: its physical constant interval has length `b exp(x)` and
its cosine-transform constant interval has length `b exp(-x)`, both greater
than one. Its completed Mellin transform is

    M f_x(s) = exp((1/2-s)x) M f(s).

Differentiation at each `w_j` therefore gives

    Lambda(f_x) = sum_j exp((1/2-w_j)x) P_j(x),

where each `P_j` is a polynomial of degree at most `m_j`. This exponential
polynomial is nonzero because its value at `x=0` is `Lambda(f) != 0`.

Suppose `|Lambda(g)| <= C N(g)` on `L_1`. For a finite exponential
polynomial `p(t)=sum_l a_l exp(-it x_l)` with `x_l in I`, set
`g=sum_l a_l f_(x_l)`. As in HP-03.40,

    N(g) = ||p||_(L2(mu_f)),

where `d mu_f(t)=(1/(8 pi))(t^2+1/4)^2 |M f(1/2+it)|^2 dt`. The assumed
bound makes the character functional `exp(-itx) -> Lambda(f_x)` bounded
on this span. Riesz representation gives `q in L2(mu_f)` such that

    Lambda(f_x) = integral exp(-itx) conjugate(q(t)) d mu_f(t)

for every `x in I`. The exponential moment of `mu_f` established in HP-03.40
makes the right side holomorphic in a strip about the real axis. The identity
theorem extends equality to every real `x`. Moreover,
`conjugate(q) d mu_f` has an L1 density with respect to Lebesgue measure:
`mu_f` is absolutely continuous and `q in L2(mu_f)` implies
`q in L1(mu_f)` by Cauchy–Schwarz. The Riemann–Lebesgue lemma then says this
Fourier transform tends to zero as `x -> +/- infinity`.

That is impossible for a nonzero finite exponential polynomial. To see this,
write its distinct exponents as `a_j=1/2-w_j` and group terms by real part.
At `+infinity`, the group with largest real part dominates after division
by its exponential and highest polynomial power. Its leading coefficient is
a nonzero finite trigonometric polynomial, which has positive long-interval
mean square and hence cannot tend to zero. If that dominant real part is
negative, apply the same argument at `-infinity` to the group with smallest
real part. Thus the exponential polynomial cannot decay at both ends. This
contradiction proves unboundedness. The adjoint-range conclusion follows
from HP-03.39's exact weighted-norm criterion.

## Falsification and limits

- The test orbit uses both reciprocal Sonine gaps and lies in the exact
  `L_1` domain; no ambient-space bump is used.
- Reflection-related coefficient lists that vanish on all of `L_1` are
  excluded by the theorem's explicit nonzero-functional hypothesis.
- This extends HP-03.44 from jets at one point to finite combinations at
  several points. It does not prove that any particular metric outside
  `H_comp` fails, and does not establish RH.
- Manual analysis only: no numerical computation, Lean proof, or independent
  human review. This is a scope extension, not a novelty claim.

## Sources

- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, arXiv:math/0203120v7, Proposition 2.2
  (continuity of point evaluators) and Proposition 4.6 (density of larger-gap
  spaces): https://arxiv.org/abs/math/0203120v7.
- Zetral HP-03.34, HP-03.39, HP-03.40, HP-03.43 and HP-03.44.
