# HP-95.176 — Deficiency coordinates for the zero-residue Green trace

Date: 2026-12-04. Status: exact scalar criterion for the HP-95.173 trace,
conditional on the same generic hypotheses and HP-95.117's deficiency
indices `(1,1)`. It does not determine whether either scalar is nonzero on
the actual zero-residue domain.

## Question

Can the class `gamma(k)=[P0 k]` from HP-95.173 be tested by explicit scalar
functionals on actual domain vectors, rather than only by membership in
`Dom(S0)`?

## Deficiency coordinates

Fix a generic scale covered by HP-95.173 and .117. Then `S0` is closed,
dense, symmetric, and has deficiency indices `(1,1)`. Choose unit vectors

    y_+ in ker(S0* - i),       y_- in ker(S0* + i).

Von Neumann's decomposition gives every `p in Dom(S0*)` a unique
decomposition

    p=u + c_+ y_+ + c_- y_-,       u in Dom(S0).

With the repository's linear-first inner-product convention, the
coefficients are

    c_+ = <(S0*+i)p,y_+>/(2i),
    c_- = -<(S0*-i)p,y_->/(2i).                            (1)

Indeed, the first displayed pairing vanishes on `Dom(S0)` by the adjoint
identity and on `y_-`; on `y_+` it equals `2i`. The second vanishes on
`Dom(S0)` and `y_+`, and equals `-2i` on `y_-`. Thus `[p]=0` exactly when
both coefficients vanish.

For `k in D_E=Dom(A0) intersect E0`, HP-95.115 gives
`S0*P0k=P0A0k`. Since `y_± in K0`, orthogonal projection can be removed
inside the pairings. Hence the trace coordinates are

    c_+(k) = <A0 k+i k,y_+>/(2i),
    c_-(k) = -<A0 k-i k,y_->/(2i).                         (2)

Consequently

    gamma(k)=0 iff <A0k+i k,y_+>=0
                  and <A0k-i k,y_->=0.                     (3)

This is an exact test on actual `Dom(A0)` vectors. It has no graph-core
assumption and keeps the two parity boundary coordinates explicit.

## Parity consistency check

Let `J` be the cosine involution. It preserves `Dom(S0)`, anticommutes
with `S0`, and exchanges the two one-dimensional deficiency spaces. Choose
`y_-=J y_+`. If `p=P0k` has parity `epsilon` (where `epsilon` is `+1` or
`-1`), uniqueness of the von Neumann decomposition and `Jp=epsilon p`
force

    c_-=epsilon c_+.

Thus each parity trace lies on its expected one-dimensional boundary line.
In the coordinates (2), this requires

    <A0k-i k,y_-> = -epsilon <A0k+i k,y_+>.                 (4)

The sign follows both from the linear-first convention in (1) and from
`JA0=-A0J`. Equation (4) is an internal consistency identity; it does not
show either side is nonzero.

## Consequences and limits

- The open trace-range question is now equivalent, in either parity, to
  whether the single scalar in (2) vanishes for every actual
  `k in Dom(A0) intersect E0` of that parity.
- A vector with a nonzero scalar is an immediate pure-Green witness for
  HP-95.171. If the scalar always vanishes, the parity trace range is zero
  and the remaining HP-95.170 graph-slope condition still has to be checked.
- The deficiency vector is known to exist abstractly from HP-95.117, but
  no explicit weighted-source formula for its normalized representative or
  for the range of (2) is supplied here.
- The argument uses the standard von Neumann decomposition for a closed,
  densely defined symmetric operator with equal finite deficiency indices.
  It does not claim a Zetral domain coupling, quotient symmetry result,
  self-adjoint Hilbert–Pólya correspondence, numerical verification, Lean
  proof, or RH consequence.

## Backlog

- **Question:** does the functional `k -> <A0k+i k,y_+>` vanish on the
  actual zero-residue domain in each parity, or can it be nonzero?
- **Prerequisites:** HP-95.104/.115/.117/.169/.173 and the fixed generic
  parameter set; no half-scale claim until HP-95.168 is resolved.
- **Information gain:** a nonzero value proves the full parity Green block
  and nonsymmetry; universal vanishing leaves only the scalar slope test.
- **Design:** obtain a source-coordinate representation of `y_+` from the
  HP-95.109 local equation and the HP-95.117 finite-dimensional correction,
  then evaluate (2) against the exact cancellation system in HP-95.174.
- **Acceptance:** either exhibit an actual admissible vector with a
  nonzero scalar, or prove the functional vanishes on the whole actual
  parity domain. Approximation alone is insufficient.
