# B3-148 — Dyadic-window density and trace-limit audit

Date: 2026-11-28/29. Status: conditional analytic proof independently
rederived; no gap found in the finite-window density or trace-power limit.

## Precise question

Under RH, do the explicit mean-zero, dyadic piecewise-linear test spaces
`V_N` have dense sampled image in Suzuki's multiplicity-weighted global Weil
Hilbert space, and does that density suffice for Hilbert–Schmidt convergence
of the compressed inverse and trace-norm convergence of its even powers?

## Assumptions and source statements

Assume every nontrivial zero has ordinate `gamma` real, `Xi(0) != 0`, and
`sigma = sum_gamma m_gamma/gamma^2 < infinity`. The last summability follows
from order one of xi and is stated by Suzuki at arXiv:2610.32704v1, §2.1,
(2.2). Set

`H = ell^2(Gamma,m)`, `||c||^2 = sum_gamma m_gamma |c_gamma|^2`,
`(Su)_gamma = int_R u(x) exp(i gamma x) dx`, and
`(Cc)_gamma = c_gamma/gamma`.

The deposited WB-0009 v1 note states the spline density as Lemma 6 and uses
Suzuki's inverse-compression Hilbert–Schmidt convergence. Suzuki's primary
paper proves the sampling-space model in §2.3, (2.8), and the compression
identity/convergence in §4, (4.1). References:

- [WB-0009 v1 note](https://hexagonmath.org/pdf/2611.00996v1), Lemmas 5–6 and §4.
- [Suzuki, arXiv:2610.32704v1](https://arxiv.org/abs/2610.32704), §§2.1–2.3 and §4.

## Independent derivation

### 1. Sampling is continuous on compactly supported H1 functions

For `u in H1(R)` supported in `[-a,a]`, integration by parts gives
`|hat u(gamma)| <= ||u'||_1/|gamma|`. Hence

`||Su||_H^2 <= 2a sigma ||u'||_2^2`.

Thus convergence in H1 on a common compact support implies convergence in
sampled Hilbert norm.

### 2. The sampled smooth tests have dense range

Let `c in H` be orthogonal to `S(C_c^infty(R))`. Define the discrete
distribution `mu_c = sum_gamma m_gamma conjugate(c_gamma) delta_gamma`.
For every `c` in H, Cauchy–Schwarz gives

`sum_gamma m_gamma |c_gamma|/(1+gamma^2)
 <= ||c||_H (sum_gamma m_gamma/(1+gamma^2)^2)^(1/2)
 <= ||c||_H sigma^(1/2)`.

Therefore `mu_c` is tempered. Orthogonality says its Fourier transform
(equivalently, the distribution `sum_gamma m_gamma conjugate(c_gamma)
exp(i gamma x)`) vanishes on all compactly supported smooth tests. Since
`C_c^infty` is dense in the Schwartz space and Fourier transform is an
automorphism of that space, `mu_c=0`. Its atoms are at distinct ordinates, so
each coefficient `m_gamma conjugate(c_gamma)` vanishes and `c=0`. The
orthogonal-complement criterion proves density of `S(C_c^infty)` in H.

### 3. Removing the integral constraint costs no sampled norm

Choose `psi in C_c^infty` with integral one and put
`psi_R(x)=R^-1 psi(x/R)`. For every nonzero ordinate,
`hat psi_R(gamma)=hat psi(R gamma) -> 0`. Smooth compact support gives
`|hat psi(R gamma)| <= C |gamma|^-2` for `R>=1`; since the nonzero zero set
is bounded away from zero and `sum m_gamma/gamma^2 < infinity`, dominated
convergence in H yields `||S psi_R|| -> 0`. Thus any `f in C_c^infty` is a
sampled-norm limit of the mean-zero tests
`f-(integral f) psi_R`.

### 4. Mean-zero smooth tests are approximated by the dyadic splines

For a fixed mean-zero `f in C_c^infty` supported in `[-a,a]`, let
`h=2^-N`, and let `I_N f` be its continuous piecewise-linear interpolant on
`h Z`. For `N>=a+1`, it is supported inside `(-N,N)`. On each cell the
derivative error `(f-I_N f)'` has mean zero, so the cellwise Wirtinger bound
gives

`||(f-I_N f)'||_2 <= (h/pi)||f''||_2`.

The composite trapezoid error gives
`|integral I_N f| = O_f(h^2)`. With `t_0` the central height-one hat, define
`v_N=I_N f-h^-1(integral I_N f)t_0`. Since `integral t_0=h`, `v_N` has mean
zero; and `||t_0'||_2=sqrt(2/h)` shows the correction's derivative norm is
`O_f(h^(1/2))`. Therefore `v_N -> f` in H1 on a common compact support.
The sampling estimate from step 1 gives `Sv_N -> Sf` in H. Each `v_N` lies
in `V_N`, proving `union_N S(V_N)` is dense. Refinement of the dyadic mesh
and increasing support give `V_N subset V_(N+1)`.

This also checks the finite basis: if `M=N 2^N`, the interior hats are
`t_j`, `-M<j<M`; for `f=sum_j f(jh)t_j`, the trapezoid rule gives
`integral f=h sum_j f(jh)`. On the mean-zero subspace,
`f=sum_(j != 0) f(jh)(t_j-t_0)`. The nodal values show linear independence,
so `b_j=t_j-t_0` for `0<|j|<M` is a basis and
`dim V_N=2M-2=2N2^N-2`.

### 5. Density yields convergence of compression traces

Let `P_N` project onto `S(V_N)` and `C_N=P_N C P_N`. The spaces are increasing
and dense, hence `P_N -> I` strongly. Since
`||C||_2^2=sum_(distinct gamma) gamma^-2 <= sigma`, `C` is Hilbert–Schmidt.
The identity

`C-P_N C P_N = (I-P_N)C + P_N C(I-P_N)`

and dominated convergence on an orthonormal eigenbasis of C imply
`||C-C_N||_2 -> 0`. For `p=2k>=2`, telescope

`C^p-C_N^p = sum_(j=0)^(p-1) C^j(C-C_N)C_N^(p-1-j)`.

In each summand, one of the outside powers has positive exponent. Pairing
that Hilbert–Schmidt factor with `C-C_N` and using bounded operator norms
shows convergence to zero in trace norm. Consequently

`tr(C_N^(2k)) -> tr(C^(2k)) = 2 sum_(gamma>0 distinct) gamma^(-2k)`.

Combining with the paired Hadamard Taylor moment
`S_k=2 sum_(gamma>0) m_gamma gamma^(-2k)` gives

`lim_N D_(N,k)=2 sum_(gamma>0)(m_gamma-1)gamma^(-2k)`.

This is conditional on RH for self-adjointness and positivity; the Hilbert-
space approximation argument itself uses only the stated summability and
nonzero ordinates. No numerical data or zero ordinates enter the finite
arithmetic matrices.

## Falsification attempts and disposition

- Checked that distinct ordinates, rather than signed/multiplicity copies,
  index the atoms of `mu_c`; the orthogonal-complement argument forces every
  coordinate to vanish.
- Checked the mean-removal majorant at small ordinates; `Xi(0) != 0` and
  discreteness give a positive minimum ordinate, so `sum m_gamma gamma^-4`
  is controlled by sigma.
- Checked the correction coefficient `h^-1 integral I_Nf`, the spline's
  integral `h`, and the derivative norm scaling; the corrected sequence
  converges in H1.
- Checked the trace-norm telescoping also for `k=1`, where the nonzero outside
  power is one and remains Hilbert–Schmidt.

No gap was found in this bounded density/trace-limit audit. These arguments
are standard Fourier-distribution, interpolation, and Schatten ideal facts;
this is not a novelty claim, human peer review, Lean formalization, proof of
the source's full manuscript, or proof of RH. It validates the analytic limit
used by the trace-defect proposal only under the explicit RH/summability
assumptions. The 97.632 computation remains a finite, program-verified
certificate, not all-zero simplicity.

## Next investigation

With finite-window density and the six reported interval rows checked at the
stated levels, return to the Hilbert–Pólya gap: can any arithmetic-defined
construction promote the scalar Weyl atom weight `m_gamma` to a geometric
eigenspace of dimension `m_gamma` without using the zeros as input? Require a
matrix-valued prime-side form and an explicit spectral measure/rank theorem;
first test finite-rank perturbations of the Suzuki model and attempt an
obstruction from scalar spectral-measure data alone. Compare against the
matrix Herglotz and multiplicity results already in B3-58–64 before claiming
new information.
