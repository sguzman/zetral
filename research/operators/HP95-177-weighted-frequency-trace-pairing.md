# HP-95.177 — Weighted-frequency formula for the Green-trace scalar

Date: 2026-12-04. Status: exact source/Fourier expression for the scalar
from HP-95.176 on actual domain vectors. The local deficiency equation does
not determine its global value, so no trace-range conclusion follows.

## Question

Can HP-95.176's deficiency pairing be expressed directly in the weighted
source variables `(h,c)` of HP-95.174, and does the local deficiency ODE
already determine that pairing?

## Source representation of the deficiency vector

Fix a common generic scale. Let `y_+` be a unit vector in
`ker(S0* - i)`, and write `y_+=T_a h_+`, with `h_+ in D_a`. Since
`y_+ in K0`, its two source moments vanish. Define

    C_+(tau)=Z(tau) Fh_+(tau),
    g_+=F^(-1)[w Fh_+],       w=|Z|^2.

Then `C_+=F(W y_+)` is in `L2`, and `g_+` is a tempered distribution.
HP-95.116's adjoint equation and HP-95.117's exact one-dimensional index
give, on `I`,

    g_+(x)=a0 exp(-x)+a+ exp(x/2)+a- exp(-x/2),       a0 != 0.  (1)

The nonzero `a0` follows from the injectivity argument in HP-95.116:
if it vanished, the profile would be only in the two moment directions,
and generic density would force `y_+=0`. The coefficients depend on the
chosen unit normalization and parameter. Equation (1) specifies only the restriction of `g_+` to
`I`; it does not give the global weighted source `h_+` or its transform
`C_+` explicitly.

## Exact trace pairing

Let `k=k0+c in Dom(A0) intersect E0` be a zero-residue domain vector, with
source/evaluator data as in HP-95.174:

    H(tau)=F(Wk)(tau)=Z(tau)Fh(tau)+C_c(tau).

Because `A0=-i d/dx` in log coordinates, its Fourier multiplier is
`tau`. Plancherel and HP-95.176 therefore give the plus deficiency
coefficient of `gamma(k)` as

    c_+(k) = 1/(4 pi i) integral_R
                (tau+i) H(tau) conjugate(C_+(tau)) d tau.    (2)

The integral is absolutely convergent by Cauchy–Schwarz: `tau H` and `H`
are in `L2` because `k in Dom(A0)`, while `C_+ in L2` because `y_+` is a
Hilbert-space vector. The normalization factor uses the repository's
`1/(2 pi)` Plancherel convention and the unit norm of `y_+`.

For the opposite deficiency vector chosen as `y_-=J y_+`, the analogous
formula is

    c_-(k) = -1/(4 pi i) integral_R
                (tau-i) H(tau) conjugate(C_-(tau)) d tau.    (3)

Equations (2)–(3) evaluate the actual Green class, not an approximate
source solution. In a fixed parity sector, HP-95.176's relation reduces
them to one scalar.

## What the local equation does and does not settle

The local profile (1) controls the distribution `F^(-1)(w Fh_+)` on the
source interval. The trace integral (2), however, depends on the global
Fourier transform `C_+=Z Fh_+` and on the actual cancellation sum `H`.
Replacing `h_+` by a formal inverse of `w`, or using (1) outside `I`, is
not justified: `w` has real zeros and the local ODE supplies no global
extension formula. So this converts the trace-range problem into a
convergent weighted-frequency pairing but does not solve it.

## Backlog and acceptance

- **Question:** can an explicit global formula for `h_+` be extracted from
  the weighted reproducing kernel, beyond its unique characterization by
  the adjoint equation and unit normalization?
- **Hypothesis:** the deficiency coefficient map from HP-95.116 already
  makes the local profile's leading coefficient a complete coordinate on
  this one-dimensional space, while explicit evaluation still requires
  global weighted Paley–Wiener information.
- **Design:** derive the representer using the weighted reproducing kernel
  of `D_a`, or prove uniqueness/existence of a source with the prescribed
  local weighted transform. Keep the real zeros of `Z` explicit.
- **Acceptance:** an exact global `h_+` or a rigorous obstruction, followed
  by evaluation of (2) on the full admissible cancellation domain. Finite
  discretizations do not establish a trace value.
- **Limits:** no such representer, nonzero scalar, domain coupling,
  quotient symmetry result, spectral correspondence, Lean proof, or RH
  conclusion is established here.
