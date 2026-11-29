# B3-168 — Effective tail for the dyadic sampling projections

Date: 2026-11-29. Status: partial result; the Lagrange route is parked. The high-ordinate part of
the weighted projection error has an explicit asymptotic bound from the
classical zero-counting law. The low-ordinate projection error, and hence a
rate for the actual dyadic spaces, remain open.

## Precise question

For the B3-148 Hilbert space and its orthogonal projections P_N onto the
sampled mean-zero dyadic spline spaces, can one bound

  E_N = sum_(gamma!=0 distinct signed) gamma^(-2)
        ||(I-P_N)e_gamma||^2

with explicit dependence on N, using the actual finite Gram matrices rather
than qualitative density alone? Here e_gamma is the normalized coordinate
at a distinct signed ordinate. Multiplicity weights are incorporated in
the sampling-space norm as in B3-148.

Assume RH and B3-148's sampling model. This note gives only a bound on the
part of E_N above a freely chosen threshold T.

## High-frequency tail

Let N_+(t) count positive nontrivial zero ordinates up to t with analytic
multiplicity. The Riemann--von Mangoldt formula is

  N_+(t) = t/(2 pi) log(t/(2 pi)) - t/(2 pi) + O(log t).

Let N_dist(t) count distinct positive ordinates. Since
N_dist(t)<=N_+(t), and P_N is an orthogonal projection,

  E_N^(>T) <= 2 sum_(gamma>T distinct) gamma^(-2)
            <= 2 sum_(gamma>T with multiplicity) gamma^(-2).

For T not itself an ordinate, Stieltjes partial summation gives

  sum_(gamma>T with multiplicity) gamma^(-2)
    = -N_+(T)/T^2 + 2 integral_T^infinity N_+(t)t^(-3)dt.

Substitution of the main term and integration yield

  2 sum_(gamma>T with multiplicity) gamma^(-2)
    = (log(T/(2 pi))+1)/(pi T) + O(log(T)/T^2).

There is also an explicit version. Brent, Platt, and Trudgian's Lehman-tail
bound (Theorem 1, Example 1) applies to phi(t)=t^(-2): for T>=2 pi e that is
not a zero ordinate,

  | sum_(gamma>T with multiplicity) gamma^(-2)
       - (log(T/(2 pi))+1)/(2 pi T) |
    <= (0.14+0.56 log(T))/T^2.

Consequently the signed high-frequency part obeys the same right-hand main
term doubled, with error at most `(0.28+1.12 log(T))/T^2`. This yields an
explicit numerical tail once a nonzero boundary is selected. If T is itself
a zero ordinate, use a one-sided threshold or add the endpoint multiplicity
correction; the asymptotic O(log(T)/T^2) absorbs that correction because
the Riemann--von Mangoldt formula bounds a single ordinate's multiplicity by
O(log(T)).

The identity and asymptotic can be extended across ordinate values by the
usual one-sided convention; changing T across a single zero contributes
O(T^(-2)) per multiplicity. In particular,

  E_N^(>T) = O(log(T)/T),

uniformly in N, because the projection error of a unit vector is at most
one. Taking T=2^N gives E_N^(>2^N)=O(N 2^(-N)). This controls only the
discarded high-frequency part. It says nothing quantitative about
|| (I-P_N)e_gamma || for |gamma|<=T.

There is an exact relation to the compression error. Put Q_N=I-P_N and
C_N=P_N C P_N. Since C is self-adjoint Hilbert--Schmidt,

  C-C_N = Q_N C + P_N C Q_N,

and the two terms are Hilbert--Schmidt orthogonal. Also
`E_N=||C Q_N||_2^2=||Q_N C||_2^2`, while
`||P_N C Q_N||_2<=||C Q_N||_2`. Therefore

  E_N <= ||C-C_N||_2^2 <= 2 E_N.

This makes E_N equivalent, within a factor of two, to the distinct-coordinate
compression error. The zero-free raw defect satisfies
`D_(N,1)=d_1+||C-C_N||_2^2`; the unknown excess-multiplicity term d_1 is
exactly why D_(N,1) is not itself a vanishing zero-free rate for E_N.

As an algebraic check on the constants, take the B3-149 model
C=diag(1,1/2), with P projecting onto (1,1)/sqrt(2). Then
E=||C(I-P)||_2^2=5/8, while ||C-PCP||_2^2=11/16, and
5/8 <= 11/16 <= 10/8. This tests the block decomposition on a noncommuting
compression, but is not zeta-specific evidence.

## Exact finite-Gram leverage formula

This identifies the unresolved low-frequency quantity more concretely. Let
h=2^(-N), M=N 2^N, t_j(x)=t_0(x-jh), and b_j=t_j-t_0 for
0<|j|<M, the basis used in B3-148. With Fourier convention
`hat f(gamma)=integral f(x)exp(i gamma x)dx`,

  hat b_j(gamma) = h sinc^2(gamma h/2)(exp(i j h gamma)-1),
  sinc(z)=sin(z)/z.

Put a_gamma=(hat b_j(gamma))_j as a row and define the weighted sampling
matrix A by A_(gamma,j)=sqrt(m_gamma) hat b_j(gamma). Its Gram matrix is
G=A* A, which is the finite Weil Gram matrix from the explicit formula.
Because the basis is independent, G is positive definite and the orthogonal
projection onto the sampled spline space is A G^(-1) A*. Consequently the
coordinate leverage and projection error are exactly

  ell_gamma = m_gamma a_gamma G^(-1) a_gamma*,
  ||(I-P_N)e_gamma||^2 = 1-ell_gamma,
  E_N = sum_(gamma!=0 distinct signed) gamma^(-2)(1-ell_gamma).

The low-frequency problem is therefore uniform control of these leverage
scores for |gamma|<=T. The dimension comparison only says there is enough
rank in principle; it does not force individual ell_gamma close to one.
Moreover, a_gamma and m_gamma use the zeros themselves, whereas the finite
arithmetic computation supplies G through an explicit-formula identity.
Thus this formula diagnoses the missing estimate but is not a zero-free
certificate. No quantitative lower bound for ell_gamma, uniform over this
low band and derived from the arithmetic Gram alone, is currently known.

The source zero-counting asymptotic is classical; see Titchmarsh,
*The Theory of the Riemann Zeta-Function*, 2nd ed., §9.3, and the NIST
[DLMF §25.10](https://dlmf.nist.gov/25.10) for zero-counting context. The
explicit reciprocal-square tail estimate above is a direct specialization
of Brent, Platt, and Trudgian, *Accurate Estimation of Sums over Zeros of the
Riemann Zeta-Function*, Math. Comp. 90 (2021), [Theorem 1 and Example
1](https://doi.org/10.1090/mcom/3652). Its use here is only an upper bound;
no zero values are supplied to the projection construction.

## Dimension check and remaining barrier

For the B3-148 spaces, dim(V_N)=2N 2^N-2. The multiplicity-counted number
of signed ordinates with |gamma|<=T is asymptotic to
(T/pi)log(T/(2pi)); the number of distinct coordinates is no larger. At
T=2^N, the spline dimension is therefore at least a constant-factor larger
than this upper bound on the coordinate count (the ratio tends to
2pi/log(2)). This is only a dimension count: it gives no lower bound for
the smallest singular value of the sampling matrix or its dual Gram matrix.
Near dependence among sample rows could still make coordinate interpolation
very ill-conditioned.

An explicit bound for the low-frequency part

  E_N^(<=T)=sum_(0<|gamma|<=T distinct) gamma^(-2)
             ||(I-P_N)e_gamma||^2

requires a quantitative dual-Gram/interpolation estimate for the concrete
dyadic spline samples. B3-161's abstract slowly convergent projection model
does not settle that question. No lower eigenvalue bound, effective
interpolation estimate, zero-separation theorem, or finite-N rate for E_N
has been established here.

## Low-band Lagrange construction and its conditioning dependence

There is a direct interpolation construction that makes the missing datum
explicit. Fix `T=1/h`, and let `Lambda_T` be all distinct signed ordinates
with `0<|gamma|<=T`; write its size as `K`. Assume `K<=M-1`, where
`M=N 2^N`. For `gamma_l` in this set put

  z_l=exp(i h gamma_l),  w_l=h sinc^2(h gamma_l/2).

The nodes are distinct: for two ordinates in this band,
`|h(gamma_l-gamma_r)|<=2<2 pi`, and equality of phases would require their
difference to be a nonzero multiple of `2 pi/h`. Also `z_l!=1` and `w_l!=0`.
Define the degree-K polynomial

  L_l(z)=((z-1)/(z_l-1)) product_(r!=l) ((z-z_r)/(z_l-z_r)),
  q_l(z)=L_l(z)/(sqrt(m_l) w_l).

Since `L_l(1)=0`, write `q_l(z)=sum_(j=1)^K c_j(z^j-1)`. These are available
positive-index hat coordinates because `K<=M-1`. The exact sampling rows
then give

  (A c)_r = sqrt(m_r) w_r q_l(z_r) = 1 if r=l, 0 otherwise

for every `gamma_r` in `Lambda_T`. Thus the low-band residual of the unit
coordinate `e_l` is zero for this trial vector; its full residual consists
only of samples at `|gamma|>T`. If
`R_4(T)=sum_(|gamma|>T, distinct) m_gamma gamma^(-4)`, then
`|w_gamma|<=4/(h gamma^2)` on that tail and
`|sum c_j(exp(i j h gamma)-1)|<=2 sum|c_j|`. Hence

  ||(I-P_N)e_l||^2
    <= ||e_l-Ac||^2
    <= 16 ||c||_1^2 h^(-2) R_4(T).

The coefficient norm itself has the explicit, but potentially very poor,
bound

  ||c||_1 <= 2^K /
    (sqrt(m_l) |w_l| |z_l-1| product_(r!=l)|z_l-z_r|).

Indeed, the coefficient `l1` norm of a product is at most the product of
the coefficient `l1` norms of its factors, and each factor `z-z_r` or
`z-1` has norm 2. Summing the displayed residual bound with weights
`gamma_l^(-2)` gives a valid conditional bound on the low part of `E_N`.
It is not a zero-independent certificate: the interpolation nodes and
multiplicities are the zeros, and the coefficient bound requires their
phase-separation product. The Riemann--von Mangoldt count supports
`K<M-1` eventually at `T=2^N` (the asymptotic ratio is
`K/M <= log(2)/pi < 1`), but gives no positive lower bound for any of the
products `product_(r!=l)|z_l-z_r|`.

This conditioning issue is real for the interpolation method, not an
obstruction theorem for the actual zeta zeros. Already for two arbitrary
unit-circle nodes, the coefficient of the degree-two Lagrange polynomial
contains `(z_1-z_2)^(-1)` and is unbounded as the nodes coalesce. That
falsifies any estimate based only on dimension and band width for this
construction; it does not show that actual zeta ordinates have such a
cluster or that their projection error is large. No lower bound for `E_N`
or counterexample to a zero-free bound for the concrete zeta sampling
spaces follows.

## Literature check: small-gap results do not supply the needed separation

The 2026-11-10 preprint by Lamzouri, arXiv:2611.14486v1, proves
unconditionally that a positive proportion of consecutive ordinates counted
with multiplicity have gap at most `2 pi*0.7892/log(gamma)`; see Theorem 1.1
and the paper's definitions. This is a new explicit upper bound on a positive
proportion of gaps, not a lower bound on the minimum gap. Since the sequence
is counted with multiplicity, some zero gaps can also represent multiple
zeros at the same ordinate. It therefore gives no positive lower bound for
the phase-separation product in the Lagrange estimate, nor does it show that
the actual distinct ordinates produce a large projection error. Source:
[arXiv:2611.14486v1](https://arxiv.org/abs/2611.14486v1).

## Disposition

The high-frequency tail is reduced to O(log(T)/T), with an explicit leading
asymptotic from zero counting. This polynomial interpolation route is parked
with a conditional bound; the actual projection-rate problem remains open
and continues in B3-169 via a smooth-window frame. This standard partial-summation
consequence is not a novelty claim, does not produce a multiplicity
certificate, and does not improve the conditional operator's spectral
correspondence. The Lagrange construction is a rigorous conditional
low-band bound whose separation dependence is explicit; the missing
zero-independent quantitative control remains the unresolved barrier.
