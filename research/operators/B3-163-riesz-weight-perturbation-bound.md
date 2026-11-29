# B3-163 — A conditional perturbation bound for local multiplicity weights

Date: 2026-11-29. Status: first analytic reduction; no effective arithmetic
certificate yet.

## Question

What explicit perturbation data would turn the qualitative local spectral
weight limit into a finite-parameter bound for a fixed zero multiplicity?

## Setup and assumptions

Use the RH case so the global zero-indexed comparison space is a Hilbert
space and the compact inverse `C` is diagonal normal. This avoids the
unresolved complex-pair notation issue recorded in B3-162. Let `gamma>0` be
a distinct zero ordinate of analytic multiplicity `m_gamma`, let
`mu=1/gamma` be the corresponding simple eigenvalue of `C`, and let
`C_a=Pi_a C Pi_a` be the extended finite-window compression. Set
`epsilon_a=||C_a-C||` in operator norm. The qualitative source convergence
implies `epsilon_a -> 0`, but gives no explicit bound for it.

There is a one-sided bridge to Zetral's existing raw trace-defect
certificates. For an orthogonal projection `P=Pi_N`, put `Q=I-P` and
`C_N=PCP`.
Relative to `P H direct-sum Q H`, write

`C = [[A, B*], [B, D]]`.

Since `C` is self-adjoint and Hilbert--Schmidt,

`tr(C^2)-tr(C_N^2) = 2||B||_2^2+||D||_2^2 = ||C-C_N||_2^2`.

This follows by orthogonality of the three Hilbert--Schmidt blocks in
`C-C_N=[[0,B*],[B,D]]`; it uses neither eigenvalue approximations nor a
numerical fit. Therefore the actual compression error in B3-148's
distinct-coordinate space is

`||C-C_N|| <= ||C-C_N||_2`
`= sqrt(tr(C^2)-tr(C_N^2))`.

The WB-0009 raw defect is instead `D_(N,1)=S_1-tr(C_N^2)`, whereas
B3-148's operator has one coordinate per distinct ordinate and
`tr(C^2)=2 sum_(gamma>0 distinct) gamma^(-2)`. Thus

`D_(N,1) = d_1 + ||C-C_N||_2^2`,
`d_1 = 2 sum_(gamma>0 distinct)(m_gamma-1) gamma^(-2) >= 0`.

So `sqrt(D_(N,1))` is an upper bound for the operator-norm error, but need
not converge to zero: its limit is `sqrt(d_1)`. This is the multiplicity
excess the campaign aims to detect. Equivalently, `S_1` is the trace of a
multiplicity-expanded operator with `m_gamma` copies per ordinate; that
expanded space differs from B3-148's weighted one-coordinate space. The
positive trace-defect argument in B3-150 can use that expanded operator,
but its ambient space must not be silently identified with the rank-one
global operator used for the weight limit.

The raw defect therefore bounds compression error from above but its unknown
limiting excess prevents it from supplying a vanishing modulus by itself.

There is a sharper obstruction for using this particular bound to certify a
multiple zero. If `m_gamma>=2`, then
`d_1>=2/gamma^2`; hence every `N` satisfies
`sqrt(D_(N,1))>=sqrt(d_1)>=sqrt(2)/gamma`. The target eigenvalue has
`|mu|=1/gamma`, and any Riesz contour isolating it from `0` must have radius
`r<|mu|`. Thus this raw-defect upper bound is larger than every admissible
isolation radius and can never meet the Neumann condition
`epsilon_N<r/2`. This rules out the first-moment defect bound as a route to a
finite Riesz-projection certificate at a multiple zero. It does not rule out
other ways of bounding the distinct-coordinate compression error, or a
different moment/resolvent method.

For the already certified `N=1` Arb enclosure in B3-156,
`D_(1,1)<0.001`, hence `||C-C_1||<0.032`. This does not isolate the
reported compression singular value: its square is between `0.00049788`
and `0.00049790`, so the singular value is about `0.0223`, smaller than
this upper error bound. Moreover the unknown `d_1` term is included in the
raw defect. The N=1 certificate therefore gives a genuine but too coarse
operator-level upper bound for multiplicity recovery.

Let
`delta_gamma=dist(mu, sigma(C)\{mu}) > 0`, where `0` is included in the
remaining spectrum, and choose `0<r<delta_gamma`. Write `P` for the Riesz
projection of `C` at `mu`. If `epsilon_a<r/2`, resolvent perturbation on the
circle `|z-mu|=r` gives one simple eigenvalue `mu_a` of `C_a` in that circle
and a Riesz projection `P_a` of rank one with

`||P_a-P|| <= epsilon_a/(r-epsilon_a)`.

Indeed, normality of `C` gives `||(z-C)^(-1)||=1/r` on the contour. The
Neumann resolvent identity gives `||(z-C_a)^(-1)|| <= 1/(r-epsilon_a)` and
`||(z-C_a)^(-1)-(z-C)^(-1)|| <= epsilon_a/(r(r-epsilon_a))`; integrating
over the contour gives the displayed projection bound. Since it is less
than one, the two projections have equal rank. Normal spectral inclusion
also gives `|mu_a-mu|<=epsilon_a`. If `epsilon_a<|mu|/2`, then

`|t_a-gamma| <= epsilon_a/(|mu|(|mu|-epsilon_a))`, where `t_a=1/mu_a`.

## Weight inequality

Take a real even `u in C_c^infty(-a_0,a_0)` with
`phi(x)=hat u(x)` nonzero near `gamma`. For `a>=a_0`, identify `Su` with
its image in the compression space. The simple-eigenvalue projection
identity and the limiting coordinate projection give

`w_a |phi(t_a)|^2 = <P_a Su,Su>`,
`m_gamma |phi(gamma)|^2 = <P Su,Su>`,

where `w_a=1/J_a(t_a,t_a)` is the source's local spectral weight and
`||Su||^2=Q_W(u)` under RH. Therefore

`|w_a-m_gamma| <= [||P_a-P|| Q_W(u)
   + 2 m_gamma M_0 M_1 |t_a-gamma|] / c_0^2`,

provided `|phi(x)|>=c_0>0` on the interval containing `t_a,gamma`, where
`M_0=sup |phi|` and `M_1=sup |phi'|` on that interval. Substitution gives
the explicit conditional bound

`|w_a-m_gamma| <= {epsilon_a Q_W(u)/(r-epsilon_a)
   + 2 m_gamma M_0 M_1 epsilon_a/[|mu|(|mu|-epsilon_a)]}/c_0^2`.

## Finite arithmetic version of the contour test

The WB-0009 matrix directly represents the finite spline compression
`C_N=P_N C P_N`, not Skelly's continuous-window operator. Let a simple
nonzero eigenvalue `mu_N` of this finite matrix have certified separation
`g_N=dist(mu_N, sigma(C_N)\{mu_N})`, including the eigenvalue `0`. An
Arb-certified upper bound `eta_N` for `sqrt(D_(N,1))` bounds
`||C_N-C||` from above by the decomposition above. If
`eta_N<g_N/4`, choose a contour of radius `r_N=g_N/2`. Then the global
operator `C` has exactly one eigenvalue `mu` inside this contour,
`|mu-mu_N|<=eta_N`, and its rank-one Riesz projection `P_gamma` obeys

`||Q_N-P_gamma|| <= eta_N/(g_N/2-eta_N)`,

where `Q_N` is the finite matrix's Riesz projection at `mu_N`. These
conditions use only finite spectral intervals and the arithmetic trace
defect. If `gamma=1/mu` and `t_N=1/mu_N`, then

`|gamma-t_N| <= eta_N/(|mu_N|(|mu_N|-eta_N))`.

For a fixed real-even test `u` with `phi=hat u` nonzero near `gamma`, define
the finite test-vector weight

`omega_N(u)=<Q_N Su,Su>/|phi(t_N)|^2`.

Its numerator can be obtained by pairing the finite eigenprojection with
the arithmetic cross-Gram vector of `u` against the spline basis; no zero
ordinate is an input. With `c_0<=|phi|` on the interval between `gamma`
and `t_N`, `M_0=sup|phi|`, `M_1=sup|phi'|`, and
`delta_N=eta_N/(|mu_N|(|mu_N|-eta_N))`, the same argument gives

`|omega_N(u)-m_gamma| <= A_N+B_N m_gamma`,

`A_N=eta_N Q_W(u)/((g_N/2-eta_N)c_0^2)`,
`B_N=2 M_0 M_1 delta_N/c_0^2`.

If `B_N<1`, then the computed nonnegative `omega_N` implies
`m_gamma<=(omega_N+A_N)/(1-B_N)`, and substituting this into
`A_N+B_N m_gamma` yields a fully finite upper bound for the weight error.
An error bound strictly below `1/2` would identify the integer
multiplicity. This is a rigorous certificate design conditional on RH,
B3-148's compression identification, and the interval inputs; it has not
yet been implemented or run. Because `eta_N` is based on the raw defect,
the multiple-zero obstruction below shows this design can only pass at a
simple target. It could still give finite arithmetic simplicity certificates.

All steps are standard Riesz-projection perturbation and the real-axis
rank-one identity. This inequality is conditional on the source's
identification of `C_a` with the arithmetic local extension and on its
qualitative convergence assumptions; Zetral has not independently proved
the whole local operator construction.

## What prevents a certificate

The trace defect supplies a zero-free but one-sided upper bound for
`epsilon_a`; its unknown multiplicity-excess term prevents this bound alone
from becoming effective as `a` grows. The remaining bottlenecks are (1) a
vanishing/useful-scale compression bound; (2) an
isolation radius controlled by the gap between the finite compression
eigenvalue and other spectral points; (3) the target `mu` and `m_gamma` in
the weight-error right-hand side; and (4) a test function with a certified
lower bound `c_0` near the target. The Weil value `Q_W(u)` and derivatives
of `phi` can be computed or enclosed from explicit-formula arithmetic data,
but that alone does not bound (1)–(3). Even if an arithmetic interval
computation certifies `t_a` and `w_a`, proximity to an integer does not
identify which zero's multiplicity it approximates unless an
isolation/correspondence bound is supplied.

This is a real reduction of PWPB-03.163 to an effective compression-tail
bound plus a zero-free isolation mechanism. It is not a no-go theorem:
arithmetic characteristic functions may provide such an isolation
certificate, and the current argument has not ruled that out. The
qualitative Hilbert--Schmidt convergence proof in Skelly Proposition 5.7
uses dominated convergence and gives no modulus in `a`; it cannot by itself
certify any finite window. Related effective trace recovery remains parked
in PWPB-03.161.

## Verification status

- **Derived:** contour-resolvent inequality and propagation to the real
  spectral-weight error under the stated assumptions.
- **Imported:** local Weil compression identity, the sampling embedding,
  and qualitative `C_a -> C` convergence.
- **Derived from existing arithmetic trace data:**
  `D_(N,1)=d_1+||C-C_N||_2^2` for B3-148's distinct-coordinate operator;
  hence `epsilon_N<=sqrt(D_(N,1))`. The unknown limit term `d_1` means this
  is not a vanishing rate unless simplicity is already known.
- **Not established:** useful-scale effective `epsilon_a`; zero-free
  isolation/rate;
  finite-parameter multiplicity certification; any RH consequence.
- **No computation:** this is an analytic reduction, not numerical evidence.
