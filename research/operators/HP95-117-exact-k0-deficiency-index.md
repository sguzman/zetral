# HP-95.117 — Exact generic deficiency index for the `K0` restriction

Date: 2026-12-03. Status: for every scale outside the HP-95.104 exceptional
set, the densely defined symmetric restriction

    S0=A_0|_(Dom(A_0) intersect K0),   K0=K_a intersect P_a,

has deficiency indices `(1,1)`. This is an exact operator-domain argument:
the adjoint defect of a `K0` deficiency vector factors through the two
moment constraints, and the two Riesz directions correcting that defect
form an invariant two-dimensional subspace of the larger co-Poisson
adjoint. On that subspace `S_P^*-i` is invertible. The result gives
self-adjoint extensions of `S0`; it does not show that any one cancels the
full quotient defect or gives zeta-zero spectral correspondence.

## Spaces and inputs

Fix a generic `a` from HP-95.104 and write `P=P_a`,
`D=Dom(A_0) intersect P`, `K0=K_a intersect P`, and
`D0=D intersect K0`. Let

    S_P=A_0|D on P,       S0=A_0|D0 on K0.

HP-95.104 gives density of `D` in `P`; HP-95.115 gives density of `D0`
in `K0`. Both restrictions are symmetric. Let

    Gamma:P -> C^2,    Gamma(f)=(c_f,c_(F_+ f)).

Its kernel is `K0`, and HP-95.86 supplies two smooth vectors in `D` whose
Gamma values span `C^2`. Thus `Gamma|D` is onto and `D0=ker(Gamma|D)`.
The Hilbert orthogonal complement `M=K0^perp intersect P` is exactly
two-dimensional, spanned by the Riesz representatives of the two
coordinates of Gamma.

HP-95.90 identifies a cosine-parity basis `r_+,r_-` of `M` satisfying

    S_P^* r_+ = (i/2) r_-,      S_P^* r_- = (i/2) r_+.

Consequently `M subset Dom(S_P^*)`, it is invariant under `S_P^*`, and
the eigenvalues of `S_P^*|M` are `+i/2` and `-i/2`. In particular,
`S_P^*-i` is invertible on `M`.

## Lift every `K0` deficiency vector to the larger space

Take arbitrary `y in ker(S0^*-i)`. Define on `D`

    ell_y(h) = <S_P h,y> - <h,i y>.

For `h in D0`, the defining adjoint identity for `S0^*y=i y` gives
`ell_y(h)=0`. Since `D0=ker(Gamma|D)` and `Gamma|D` is onto `C^2`,
`ell_y` factors through Gamma. The two coordinate functionals of Gamma have
Riesz representatives in `M`; hence there is an `m_y in M` with

    ell_y(h)=<h,m_y>   for every h in D.                       (1)

Choose the unique `z_y in M` solving

    (S_P^*-i) z_y = -m_y.                                    (2)

It exists because `S_P^*-i` is invertible on `M`. For every `h in D`,
(1) and (2) give

    <S_P h,y+z_y>
      = <h,i y+m_y+S_P^*z_y>
      = <h,i(y+z_y)>.

By the definition of the adjoint, `y+z_y` belongs to `Dom(S_P^*)` and
`S_P^*(y+z_y)=i(y+z_y)`. Since `z_y in M` and `y in K0`, its orthogonal
projection onto `K0` is `y`. The map

    ker(S0^*-i) -> ker(S_P^*-i),   y |-> y+z_y

is linear and injective: projecting its value onto `K0` recovers `y`.
Therefore

    dim ker(S0^*-i) <= dim ker(S_P^*-i) = 1,                   (3)

where the last equality is HP-95.109.

## Nonzero index and the lower half-plane

HP-95.116 gives the complementary lower bound without relying on the
removed residue directions. Take nonzero `q in ker(S_P^*-i)` and project
it onto `K0`. For `x in D0`, `A_0x in K0`, so

    <S0 x,P0 q> = <S_P x,q> = <x,i q> = <x,i P0 q>.

The projection cannot vanish: if `P0q=0`, then `q in M`, but the
restriction of `S_P^*` to `M` has eigenvalues only `+/- i/2`, not `i`.
Thus `P0q` is a nonzero vector in `ker(S0^*-i)`, proving the reverse
inequality in (3). Hence `dim ker(S0^*-i)=1`.

Cosine preserves `K0` and anticommutes with `A_0`; it therefore maps the
upper deficiency space unitarily onto the lower one. The indices are

    n_+(S0)=n_-(S0)=1.

## Audit, scope, and next step

- The lift uses the actual domains `D` and `D0`; it does not assume a
  weighted graph core. The factorization in (1) follows from exact
  codimension two and surjectivity on `D`.
- Invertibility in (2) is explicit from the HP-95.90 matrix: the eigenvalues
  of `S_P^*|M` are `+/- i/2`, so neither equals `i`.
- This proof sharpens HP-95.116's constrained-test bound `1<=n_+<=3`.
  That independent distributional bound remains a useful check, but the
  finite-dimensional lift proves the exact index more directly.
- The result is conditional on generic density from HP-95.104. It does not
  identify the exceptional set, settle a prescribed parameter, or repair
  the full quotient symmetry defect in HP-95.113.
- The proof is a manual derivation and has not been Lean-formalized or
  independently human-reviewed. No RH conclusion or novelty claim is made.

Next calculate the Green form on this one-dimensional deficiency boundary
and compare it with HP-95.113's rank-two quotient channel. Determine whether
the total quotient defect vanishes for the actual operator domain before
proposing any self-adjoint quotient realization.
