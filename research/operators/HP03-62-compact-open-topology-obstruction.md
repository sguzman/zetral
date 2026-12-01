# HP-03.62.60 — Compact-open Laplace convergence does not control the theta-test topology

Date: 2026-12-01. Status: exact topology obstruction; it rules out a direct
upgrade from compact-open analytic approximation to the `T_theta` closure,
but does not rule out a theorem with additional weighted estimates.

## Question

Can spectral-synthesis results formulated in compact-open or bounded-domain
analytic topologies be transferred directly to the `T_theta` predual
criterion by applying the bilateral Laplace transform?

## Result

No direct topological transfer is possible: the Laplace map

    L:T_theta -> H(C),   L(phi)(lambda)=integral phi(x) exp(lambda*x) dx,

is continuous for compact-open convergence, but the topology it inherits
from `T_theta` is strictly stronger. There exists a sequence
`phi_n in C_c^infinity(R) subset T_theta` such that `L(phi_n)->0` uniformly
on every compact subset of `C`, while a continuous seminorm of `T_theta`
is constant and positive on that sequence.

## Construction and proof

Fix a nonzero `chi in C_c^infinity((-1/4,1/4))`, and let

    phi_n(x)=exp(-n) exp(i exp(n^2) x) chi(x-n).

For any compact `K subset C`, put `R=max_(lambda in K) |Re lambda|`. Changing
variables `x=n+y` gives

    L(phi_n)(lambda)
      = exp(-n) exp((lambda+i exp(n^2))*n)
          integral chi(y) exp((lambda+i exp(n^2))*y) dy.

Since `chi` is smooth and compactly supported, integration by parts `N`
times in `y` yields, uniformly for `lambda in K`,

    |integral chi(y) exp((lambda+i exp(n^2))*y)dy|
      <= C_(K,N) exp(R/4) |lambda+i exp(n^2)|^(-N).

For all sufficiently large `n`, the denominator is at least
`exp(n^2)/2`. Taking `N=1` therefore gives

    sup_(lambda in K)|L(phi_n)(lambda)|
       <= C_K exp((R-1)n-n^2) -> 0.

Now define the seminorm

    q(phi)=sup_x exp(|x|)|phi(x)|.

For each fixed step `T_a`,

    q(phi) <= p_(a,0)(phi) sup_x exp(|x|-a exp(2|x|))
            = C_a p_(a,0)(phi),

with `C_a<infinity`. Hence `q` is continuous on each step and therefore on
the locally convex inductive limit `T_theta`. Since the support of `chi(x-n)`
lies at positive `x` for large `n`,

    q(phi_n)=sup_y exp(y)|chi(y)|>0,

independently of `n`. Thus compact-open convergence of Laplace transforms
does not imply convergence in `T_theta`.

Continuity of `L` itself follows directly: on a compact `K`, with
`R=max_K |Re lambda|` and any fixed step coefficient `a>0`,

    sup_(lambda in K)|L(phi)(lambda)|
      <= p_(a,0)(phi) integral exp(R|x|-a exp(2|x|)) dx,

and the displayed integral is finite.

## Literature scope and implication

Yulmukhametov proves spectral synthesis for convolution kernels in weighted
spaces of analytic functions on a bounded convex domain, with the topology
defined by weighted sup seminorms [MathNet abstract](https://www.mathnet.ru/php/archive.phtml?jrnid=aa&option_lang=eng&paperid=1012&wshow=paper).
Classical synthesis in `H(C)` is stated in the analytic-invariant-subspace
survey [Krasichkov-Ternovskii, Russian Math. Surveys 58 (2003), §2](https://www.mathnet.ru/links/fa71e0a96efcfa6f3f6ebb35cd12315c/rm593_eng.pdf).
These are relevant prior art, but the sequence above shows that compact-open
control alone cannot supply the required `T_theta` closure. A transfer would
need additional weighted tail estimates uniform in the approximants, and
must identify the transformed convolution operator and its topology; neither
has been established here. This is a limitation of the direct route, not a
counterexample to spectral synthesis.

No non-divisor annihilator, general division theorem, Hilbert-Pólya operator,
or RH implication is obtained. The proof is elementary and exact; it has not
been formalized or reviewed independently by another mathematician.
