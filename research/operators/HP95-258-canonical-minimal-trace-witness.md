# HP-95.258 — Canonical minimal graph-norm Green-trace witness

Date: 2026-12-06. Status: exact abstract construction on the common generic
scale set; no source-coordinate formula or spectral correspondence.

## Question

Can HP-95.257's nonvanishing Green trace be represented by a canonical
actual-domain vector, rather than only by the assertion that some vector
exists?

## Setup and graph projection

Fix a scale where HP-95.173, .210, .254, and .257 apply. Write
`H0=E0`, `T=T0`, `D=Dom(T)`, and let `q=q_a=P_(K0)phi_a`, viewed as a
vector in `E0`. Equip `D` with the graph inner product, linear in the first
argument,

    (k,l)_G = <k,l>_(E0) + <Tk,Tl>_(E0).

Since `T` is closed, its graph `G(T)={(k,Tk):k in D}` is a closed subspace
of `E0 direct-sum E0`. Set `z=(-i q,q)` and let

    P_(G(T)) z = (w,Tw).

This defines a unique `w in D`. For every `k in D`, the linear-first
convention gives

    (k,w)_G
      = <(k,Tk),P_(G(T))z>
      = <(k,Tk),z>
      = i<k,q> + <Tk,q>
      = gamma_+(k),

where `gamma_+` is the scalar Green coordinate from HP-95.210. In particular,
`w` is its graph-Riesz representative.

HP-95.257 proves `gamma_+` is not identically zero on `D`; hence `w!=0`.
Define

    k_* = w / ||w||_G^2.

Then `k_* in D` and `gamma_+(k_*)=1`. It is the unique vector of least graph
norm among all `k in D` satisfying `gamma_+(k)=1`: Cauchy–Schwarz gives
`||k||_G >= 1/||w||_G`, and `k_*` attains equality. Equivalently,
`||gamma_+||_(D,G)' = ||w||_G = ||P_(G(T))z||`.

## What is gained and what is not

This supplies a canonical exact witness in the actual coupled domain and a
variational normalization. It also identifies the trace magnitude with a
distance/projection quantity in the ambient product space, so a future
controlled approximation may target `P_(G(T))z` directly. The result does
not evaluate that projection, provide a positive lower bound for its norm,
identify a particular Mellin zero jet, or give a computable source profile.
It therefore does not replace the remaining explicit-witness objective and
does not advance a zeta-zero spectral correspondence by itself.

## Independent checks and scope

- The vector `q_a` is the same nonzero projected power vector used in
  HP-95.210/.254. The identity uses exactly HP-95.210's convention
  `gamma_+(k)=<Tk,q_a>+i<k,q_a>`; in the product inner product,
  `<k,-iq_a>=i<k,q_a>`.
- The projection exists because `T` is closed, not because its domain is
  finite-dimensional or has a known basis.
- Nonzero of the projection is exactly HP-95.257's generic trace result;
  this construction makes no additional scale claim.
- The minimum-norm assertion follows from the Riesz representation and
  equality in Cauchy–Schwarz. No numerical calculation, Lean proof, human
  review, or new literature claim is involved.
- There is no assertion that `k_*` is computable from a finite list of
  zero-evaluator data. No Hilbert–Pólya spectral correspondence or RH result
  follows.

## Backlog

- **Disposition:** HP-95.259 derives the exact weighted-frequency
  variational projection target. The approximation and error-bound problem
  remains open; a specific indexed zero-jet witness is an alternative.
- **Question:** construct a graph-norm dense, controlled approximation to
  the exact coupled projection, or identify a specific indexed zero-jet
  witness.
- **Prerequisites:** HP-95.174's coupled source/domain characterization,
  HP-95.183's projection formula, and HP-95.254/.257's generic operator
  hypotheses.
- **Information gain:** a controlled graph projection would turn generic
  nonvanishing into an explicit domain vector and possibly a quantitative
  trace bound; a proved obstruction would expose the remaining effective
  barrier.
- **Design/falsification:** use HP-95.259's weighted-frequency equation;
  check exact domain and annihilator constraints, and test whether
  finite-section approximants converge in graph norm rather than only
  Hilbert norm.
- **Acceptance:** an evaluated exact vector or certified convergent
  approximation with nonzero trace; finite projections without a remainder
  bound do not qualify.
