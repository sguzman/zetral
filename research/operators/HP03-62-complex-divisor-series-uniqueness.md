# HP-03.62.136 — Complex divisor jet series cannot be common annihilators

Date: 2026-12-01. Status: proved for ordered strong-dual series with a
uniform finite jet-order bound. General non-tempered functionals and
unbounded-order series remain open.

## Question

Can an ordered strong-dual limit of exponential-polynomial modes supported
on the *complex* Xi divisor evade the all-divisor seed condition through
cancellation among infinitely many off-real frequencies?

## Theorem

Let `z_n=x_n+i y_n` enumerate distinct Xi zeros with `|x_n| -> infinity`.
The Xi divisor lies in the fixed strip `|y_n|<1/2`; use the harmless bound
`|y_n|<=b` with `b=1/2`. Fix `K<infinity` and put

    V_n(f) = sum_(k=0)^K c_(n,k) * widehat(f)^(k)(z_n),
    Lambda_N = sum_(n=1)^N V_n.

Assume `Lambda_N` converges strongly in `T_theta'`, and let
`phi in C_c^infinity` satisfy `widehat(phi)(z_n)!=0` for every Xi zero.
If

    lim_(N->infinity) Lambda_N(tau_t phi)=0 for every real t,

then every coefficient `c_(n,k)` is zero. Thus this class cannot contain
a nonzero common annihilator of the theta and seed translates. The result
does not assume RH; it uses the classical critical-strip location of Xi's
zeros.

## Coefficient control from strong convergence

Strong convergence implies `V_n -> 0` strongly. First show that the vectors
`c_n=(c_(n,0),...,c_(n,K))` grow at most polynomially in `|x_n|`.

For `y` in the compact interval `[-b,b]`, consider the moment map

    psi -> (integral_R (-ix)^k exp(y x) psi(x) dx)_(k=0)^K

on tests supported in one fixed compact interval with nonempty interior.
For each `y`, its coordinate functionals are linearly independent, so the
map is onto `C^(K+1)`. By continuity in `y` and compactness of `[-b,b]`, a
finite family `psi_1,...,psi_L` can be chosen so that its moment vectors
span `C^(K+1)` uniformly: there is `delta>0` such that for every coefficient
vector `c` and every `y` in the strip, some `psi_l` has moment pairing at
least `delta ||c||`.

If `c_n` had no polynomial bound, choose a subsequence `n_j` with
`||c_(n_j)|| >= (1+|x_(n_j)|)^j`. Select one of the finite tests `psi_l`
that gives the uniform moment lower bound at `y_(n_j)`, call the resulting
pairing `A_j`, and set

    f_j(x)=exp(i x_(n_j) x) psi_l(x)/A_j.

Then `V_(n_j)(f_j)=1`. Each fixed weighted derivative seminorm of `f_j` is
`O((1+|x_(n_j)|)^r/||c_(n_j)||)` at derivative order `r`; hence `{f_j}` is
bounded in one `T_a` step. The strong seminorm of `V_(n_j)` on this bounded
set is at least one, contradicting strong convergence to zero. Therefore
`||c_n||<=C(1+|x_n|)^M` for some `C,M`.

## Laplace-transform uniqueness

For a real translate, differentiate
`widehat(tau_t phi)(z)=exp(-izt)widehat(phi)(z)`. Write

    Lambda_N(tau_t phi) = sum_(n<=N) exp(-i z_n t) P_n(t),

where each polynomial `P_n` has degree at most `K`. Its coefficients are
finite linear combinations of `c_(n,k)widehat(phi)^(j)(z_n)`. Since `phi`
is compactly supported, integration by parts gives rapid decay of each
`widehat(phi)^(j)(x_n+i y_n)` uniformly for `|y_n|<=b`. The polynomial
coefficient bound and the Riemann–von Mangoldt count therefore imply that
the infinite series converges absolutely and locally uniformly on the real
`t` axis. Its Laplace transform converges for `Re s>b` and is

    G(s)=sum_n sum_(j=0)^K d_(n,j) j!/(s+i z_n)^(j+1),

where `d_(n,j)` are the coefficients of `P_n`. Rapid decay makes this
series locally uniformly convergent away from its isolated poles
`s=-i z_n`, so `G` is meromorphic on `C`. By hypothesis its defining
function vanishes for all real `t`, hence `G(s)=0` for `Re s>b`. The
identity theorem on the connected complement of the poles makes `G`
identically zero. At each isolated pole, all principal-part coefficients
`d_(n,j)` must vanish.

For fixed `n`, the transform from `c_(n,k)` to the polynomial coefficients
`d_(n,j)` is triangular, with diagonal entries
`(-i)^k widehat(phi)(z_n)`. They are nonzero by the seed condition, so
`d_(n,j)=0` for all `j` forces `c_(n,k)=0` for all `k`.

## Scope and verification

The proof covers ordered partial sums and a uniform finite bound on jet
order. It does not cover arbitrary elements of `T_theta'`, unbounded jet
orders, non-series dual limits, or conditional summation schemes that do
not converge strongly. The fixed-strip hypothesis follows from the
classical fact that Xi's zeros correspond to zeta zeros in `0<Re(s)<1`;
the zero count is used to justify absolute convergence of the meromorphic
series. No RH assumption, numerical computation, Lean proof, independent
human review, operator construction or novelty claim is made.

This extends HP-03.62.135 from real zeros to the full complex divisor and
strengthens HP-03.62.134 from finite sums to strongly convergent ordered
series, within the uniform-order class.

Inputs: HP-03.62.34 for the weighted steps, HP-03.62.132 for the density
criterion, HP-03.62.135 for the coefficient argument, and HP-03.62.90 for
the fixed strip of Xi zeros.
