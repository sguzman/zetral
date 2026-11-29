# B3-169 — Smooth-window Ingham interpolation and spline transfer

Date: 2026-11-29. Status: conditional estimate derived and parked after a
scale audit; the required minimum-gap hypothesis for the actual zeta
ordinates is not established, and the coarse out-of-band estimate does not
yield a vanishing rate at the natural growing cutoff.
This is an alternate low-band route to B3-168, replacing Lagrange
coefficient products by a finite-band frame bound.

## Question

Can a quantitative nonharmonic Fourier frame inequality produce a bound for
the actual dyadic spline projection tail, after transferring smooth compactly
supported interpolants into the mean-zero spline spaces?

## Conditional setup

Let `h=2^(-N)`, and take a threshold `T>0`. Let `Lambda_T` consist of zero
frequency together with all distinct signed nontrivial zero ordinates
`gamma` satisfying `|gamma|<=T`. For nonzero `gamma`, let `m_gamma` be its
analytic multiplicity; put `m_0=1`. Define the minimum separation

  delta_T = min{|lambda-lambda'| : lambda,lambda' in Lambda_T, lambda!=lambda'}.

Assume RH and the B3-148 sampling model. Impose the additional quantitative
condition

  delta_T > pi/N.

This ensures that the interval `(-N,N)`, of length `2N`, is longer than
`2 pi/delta_T`, the Ingham threshold. More generally the argument only
requires a subinterval `I` of `(-N,N)` with `|I|>2 pi/delta_T`.

Let `w in C_c^infinity((-N,N))` be real, `0<=w<=1`, and satisfy `w>=c_w>0`
on such an interval `I` of length `L`. Explicit Ingham constants are
available. With `alpha=L delta_T-2 pi>0`, Jaffard--Micu's Theorem 1 gives

  A_I = [2 alpha(4 pi+alpha)/(pi(2 pi+alpha)^2)] L,

and their Theorem 2 gives the upper constant on `(-N,N)` as

  B_N = 20 N / min{pi,2N delta_T}.

The same bounds apply to a finite frequency set by extending the ordered
frequencies on either side with artificial `delta_T`-spaced frequencies and
setting their coefficients to zero. Thus for finite coefficient vectors `a`
indexed by `Lambda_T`,

  A_I sum |a_lambda|^2
    <= integral_I |sum a_lambda exp(-i lambda x)|^2 dx,
  integral_(-N,N) |sum a_lambda exp(-i lambda x)|^2 dx
    <= B_N sum |a_lambda|^2.

The constants depend on the gap and interval lengths, not on the number of
frequencies. Set `A=c_w A_I` and `B=||w||_infinity B_N`.

## Weighted finite-band right inverse

Define the weighted finite Gram matrix

  G_(r,s)=sqrt(m_r m_s) integral w(x)exp(i(lambda_r-lambda_s)x) dx.

The weighted lower bound gives `G >= A D`, where
`D=diag(m_lambda)>=I`. Thus `G` is invertible. For a target nonzero
ordinate `gamma_l`, let `c=G^(-1)e_l`, and define

  f_l(x)=w(x) sum_(s in Lambda_T) c_s sqrt(m_s)exp(-i lambda_s x).

Then the weighted sample vector satisfies
`sqrt(m_r) hat(f_l)(lambda_r)=delta_(r,l)` for all `lambda_r in Lambda_T`.
In particular its zero-frequency coordinate is zero, so `integral f_l=0`.
Moreover,

  ||D^(1/2)c||_2 <= A^(-1).

For each derivative order `j=0,1,2`, Ingham's upper bound on `(-N,N)` and
the product rule give

  ||f_l^(j)||_2 <= (sqrt(B)/A)
       sum_(q=0)^j binom(j,q)||w^(j-q)||_infinity T^q
       =: C_j.

The constants are uniform over `gamma_l in Lambda_T` but depend on the
minimum gap through `A_I,B_N`.

## Transfer to the sampled splines

Let `I_N f_l` be the continuous piecewise-linear interpolant on the mesh
`h Z`. For `f_l` supported in `(-N,N)`, the B3-148 interpolation argument
and the composite trapezoid error give a corrected mean-zero spline

  v_l=I_N f_l - h^(-1)(integral I_N f_l)t_0 in V_N

with

  ||(f_l-v_l)'||_2
     <= (h/pi + sqrt(N h)/6) C_2 =: d_N.

The B3-148 sampling continuity estimate then yields
`||S(f_l-v_l)||_H^2 <= 2N sigma d_N^2`, where
`sigma=sum_gamma m_gamma/gamma^2<infinity`.

For `|gamma|>T`, two integrations by parts give
`|hat(f_l)(gamma)|<=||f_l''||_1/gamma^2`. Hence, with

  R_4(T)=sum_(|gamma|>T, with multiplicity) gamma^(-4),

we have `||S_(>T)f_l||_H^2 <= 2N C_2^2 R_4(T)`. The vector `S f_l` agrees
with `e_l` on the low band, so the triangle inequality gives

  ||(I-P_N)e_l||^2
    <= 4N C_2^2 R_4(T) + 4N sigma d_N^2.

Summing over the distinct low ordinates with weights `gamma^(-2)`, and using
`sum_(low distinct) gamma^(-2)<=sigma`, proves the conditional aggregate
bound

  E_N^(<=T) <= 4N sigma C_2^2 R_4(T)
                + 4N sigma^2 d_N^2.

The high band obeys the B3-168 estimate
`E_N^(>T)<=R_2(T)`, where
`R_2(T)=sum_(|gamma|>T, with multiplicity) gamma^(-2)`. Therefore

  E_N <= R_2(T) + 4N sigma C_2^2 R_4(T) + 4N sigma^2 d_N^2.

Every step after the Ingham bounds is a direct Hilbert-space or spline
estimate; the `m_gamma` weights are retained in the sampling norm. This
bound is explicit once one supplies a certified lower bound for the gap, an
interval `I`, and a cutoff window with specified derivative norms. It is
not currently zero-independent because no lower bound `delta_T>pi/N` for
all distinct zeta ordinates in the growing band has been established here.
Nor has this route produced a lower bound for the actual projection error.

## Scale check and attempted falsification

At the full B3-168 cutoff `T=2^N`, the mean spacing near height `T` is
asymptotic to `2 pi/(N log 2)`. The sufficient Ingham gap `pi/N` is about
`log(2)/2` of that mean. The current unconditional positive-proportion
small-gap theorem at threshold `0.7892` times mean spacing does not contradict
this sufficient threshold; it is an upper bound on some gaps, not a lower
bound on the minimum. It also counts ordinates with multiplicity. Thus the
recent small-gap result neither validates nor falsifies the needed distinct
ordinate condition. If a distinct gap falls below `pi/N`, this particular
Ingham route fails, but that alone says nothing about the spline projection
tail or alternative clustered-frequency inequalities.

The gap condition is deliberately a sufficient condition, not asserted to
be necessary. Even if it held, the window and spline constants might be too
large to give a useful rate. The next falsification step is to compare the
explicit bound with `T=T_N` choices below `2^N`; if the required gap becomes
stronger than available zero-spacing results, retain this as a conditional
lemma and pivot to cluster/divided-difference frames.

## Prior art and scope

The exponential Riesz-sequence inequality is Ingham's classical theorem,
*Some trigonometrical inequalities with applications to the theory of
series*, Math. Z. 41 (1936), 367–379,
[DOI 10.1007/BF01180426](https://doi.org/10.1007/BF01180426). The smooth-window
explicit lower and upper constants used here are from Jaffard--Micu, *Estimates of
the constants in generalized Ingham's inequality and applications to the
control of the wave equation*, Asymptotic Analysis 28 (2001), Theorems 1–2,
[DOI 10.3233/ASY-2001-464](https://doi.org/10.3233/ASY-2001-464). The
smooth-window matrix argument and spline transfer above specialize that
established frame method to B3-148's weighted sampling map. No novelty claim
is made for Ingham's inequality or for a zeta-specific rate. The argument is
a manual derivation, not Lean checked or independently reviewed.

## Scale audit and disposition

Take `delta_T=d/N` with fixed `d>pi`, choose a fixed-shape window
`w_N(x)=phi(x/N)`, and let its positive plateau have length `kappa N` with
`kappa d>2 pi`. The explicit Ingham constants then scale as
`A=c N` and `B=C N` for positive constants depending on `d,kappa,phi`.
Since `||w_N'||_infinity=O(N^(-1))` and
`||w_N''||_infinity=O(N^(-2))`, the derivative bound above has
`C_2=O(T^2/sqrt(N))`. Riemann--von Mangoldt partial summation gives
`R_4(T)=O(log(T)/T^3)`, so the high-sample term in the displayed estimate
scales as

  N C_2^2 R_4(T) = O(T log(T)).

It grows rather than decays. Using `q` integrations by parts instead gives
`||f^(q)||_2=O(T^q/sqrt(N))` and
`R_(2q)(T)=O(log(T)/T^(2q-1))`, leaving the same `O(T log(T))` loss. The
separate spline-transfer term is `O(N h T^4)` and does decay for
`T=2^(alpha N)` with `alpha<1/4`, but this does not repair the first term.
Thus the conditional estimate is valid but quantitatively insufficient.

The failure is in the uniform derivative tail bound, not a demonstrated
lower bound for the true out-of-band leakage. A more precise route is to
exploit frequency localization of the inverse smooth-window Gram matrix and
sum errors according to each target's distance from the cutoff. That is
tracked as B3-170. B3-169 is parked; it is not a zeta-specific obstruction
and does not rule out a zero-independent aggregate rate.
