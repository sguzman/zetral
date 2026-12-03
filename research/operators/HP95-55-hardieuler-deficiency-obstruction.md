# HP-95.55 — Hardy-source Euler operator and a deficiency obstruction

Date: 2026-12-02. Status: a natural symmetric operator on the
pole-cancelled Hardy-source closure is defined, and essential
self-adjointness is ruled out. Equality of deficiency indices, existence
of self-adjoint extensions, and any zeta-zero spectral correspondence
remain unresolved. The differential expression is the same Euler
generator already studied in HP-95.12, not a new operator construction.

## Hilbert space and operator

Use HP-95.54 notation. For `h in C_c^infinity((0,infinity))` with
`B_h(1)=0`, set `Z_h(s)=zeta(s)B_h(s)`, and let

    K = closure_H2 { Z_h : B_h(1)=0 }.

On the dense domain `A={Z_h}` in `K`, define

    S_0 Z_h = Z_(-i h').

The source-to-image map is injective: zeta is nonzero almost everywhere on
the boundary, and Fourier uniqueness then identifies `h`. Integration by
parts, with no boundary terms because `h` is compactly supported inside
the positive half-line, gives

    B_(h')(s) = (s-1/2) B_h(s),
    B_(-i h')(s) = -i(s-1/2) B_h(s).

At `s=1`, the second identity gives
`B_(-i h')(1)=-(i/2)B_h(1)=0`; hence `S_0` maps `A` into itself. On the
critical-line boundary `s=1/2+i*t`, its action is multiplication by the
real coordinate `t`:

    (S_0 Z_h)(1/2+i*t) = t Z_h(1/2+i*t).

The `H^2` inner product is the boundary `L2(dt/(2*pi))` inner product.
Since `t` is real and both products belong to `H^2`,

    <S_0 F,G> = <F,S_0 G>    (F,G in A).

Thus `S_0` is densely defined and symmetric in `K`, and is closable.

## Nonzero deficiency space

Evaluation at `s_0=3/2` is bounded on the ambient Hardy space and hence on
`K`. It is nonzero on `A`. To see this, choose two nonnegative smooth
bumps `psi_1,psi_2` with small disjoint supports near distinct positive
points `y_1,y_2`, and put

    h = psi_1 - (B_psi1(1)/B_psi2(1))*psi_2.

Then `B_h(1)=0`. For sufficiently small bump supports, the ratios
`B_psij(3/2)/B_psij(1)` are distinct because they approach `exp(-y_j)`;
therefore `B_h(3/2) != 0`. Since `zeta(3/2)>0`,
`Z_h(3/2) != 0`. The restricted evaluation functional on `K` has a
nonzero Riesz representer `k_(3/2)`.

For every `F in A`, the multiplier identity gives

    (S_0 F)(3/2) = -i F(3/2).

With the inner product linear in its first argument and
`F(3/2)=<F,k_(3/2)>`, this says

    S_0^* k_(3/2) = i k_(3/2).

Consequently the positive deficiency index of the closure satisfies
`n_+ = dim ker(S_0^*-i) >= 1`. Thus this canonical symmetric operator is
not essentially self-adjoint, unconditionally. This does **not** rule out
self-adjoint extensions: von Neumann's criterion also requires the
negative deficiency index, which has not been computed.

## Spectral-correspondence audit

- The operator is the log-coordinate form of HP-95.12's Euler generator:
  `-i(u d/du+1/2)` becomes `-i d/dy`, with the same Mellin multiplier
  `-i(s-1/2)`. This is an alternate domain calculation for an existing
  operator, not a new candidate.
- The exhibited adjoint eigenvalue `i` comes from ordinary Hardy point
  evaluation at `3/2`; it is not a zeta zero. In general, at a zero `rho`
  of zeta in the half-plane, every `Z_h(rho)=0`, so evaluation at `rho`
  vanishes on `A` and gives no nonzero reproducing vector in `K`. Thus the
  zeta zeros are not eigenvalues of this adjoint by the same argument.
- No value for `n_-`, no self-adjoint extension, no complete spectral
  family, and no two-way correspondence between spectrum and zeta zeros is
  established. The positive deficiency result blocks essential
  self-adjointness as the route for this source domain.
- The criterion `1/s in K` remains equivalent to RH by HP-95.54; that
  membership alone says nothing about the spectrum or whether `1/s` lies
  in the operator domain.

## Verification record and next investigation

The source derivative identity, pole-moment invariance, real-boundary
symmetry, and `s_0=3/2` deficiency sign were checked directly. The two-bump
argument verifies that the evaluation is nonzero after imposing the moment
constraint. The exact differential expression coincides with HP-95.12.
No numerical or Lean computation, independent human audit, or novelty
claim was made.

Next determine whether `n_-` equals `n_+` and whether any self-adjoint
extension can retain useful zero-evaluator data. If this fails, investigate
a two-sided/doubled Hardy or de Branges-type space; if it succeeds, prove
the extension's domain and spectral correspondence. Keep this operator
separate from HP-95.12's Burnol quotient until a unitary intertwiner is
proved.
