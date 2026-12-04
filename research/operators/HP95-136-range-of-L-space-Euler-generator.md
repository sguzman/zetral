# HP-95.136 — The `L_a` Euler-generator range is the center-evaluation kernel

Date: 2026-12-03. Status: exact all-scale range theorem, conditional on the
Mellin continuation/evaluator facts and the generator identities already
recorded in HP-95.12/.18/.99. For
`S_L=A_0|_(Dom(A_0) intersect L_a)`,

    Ran(S_L) = {g in L_a : M(g;1/2)=0}.

Consequently `ker(S_L^*)` is exactly the one-dimensional Riesz line of
center Mellin evaluation. Via HP-95.135, the same is true on `K_a`, where
the Riesz vector is the projection of the `L_a` center evaluator. Combining
HP-95.121 and HP-95.128, the derivative-coordinate range obstruction is
exactly `P1 intersect K_a^perp`; hence the derivative coordinate is onto
`P1` at every scale where both parity residue projections into `K_a` are
nonzero. HP-95.131 gives this for an open dense, full-measure set of scales;
HP-95.166 verifies the condition at `a=1/2` as well.

## Log-coordinate inverse

Let `Wf(x)=e^(x/2)f(e^x)`, a unitary from `L2(dt)` to `L2(dx)`. Then

    W A_0 W^(-1) = -i d/dx.

With Fourier transform `H(tau)=integral h(x)e^(-i tau x)dx`, the operator
is multiplication by `tau`. For `g in L_a`, let `h=Wg` and
`H=Fh in L2(R)`. The uncompleted Mellin boundary value satisfies

    g_hat(1/2+i tau)=H(tau),
    M(g;1/2+i tau)=G(1/2+i tau)H(tau),

in the Mellin-Plancherel sense. Burnol's Proposition 4.1 (recorded in
HP-95.130) states that every right Mellin transform from `L_a` is the
critical-line restriction of a meromorphic function on the whole plane,
with at most a pole at `s=1`. The variable reversal between the right
Mellin transform and `g_hat(s)` gives the same local analyticity at
`s=1/2`. Since `G(s)` is nonzero near `1/2`, `H` has a holomorphic
representative near `tau=0`, agreeing almost everywhere with its
Mellin-Plancherel Fourier transform.

If `M(g;1/2)=0`, then `H(0)=0`, so `H(tau)/tau` is bounded near zero.
Define `U(tau)=H(tau)/tau` away from zero. For `|tau|>=1`, division by
`tau` preserves `L2`; near zero the holomorphic zero makes `U` bounded.
Therefore `U in L2` and `tau U=H in L2`, so `u=F^(-1)U` belongs to
`H1(R)`. Set `f=W^(-1)u`. Then `f in Dom(A_0)` and the Fourier multiplier
identity gives

    A_0 f = g.                                                  (1)

## Recovering both local-constant conditions

It remains to prove `f in L_a`, rather than merely in the ambient
generator domain. On `(0,a)`, write `g(t)=c`. Equation (1) is the
distributional ODE

    -i(t f'(t)+f(t)/2)=c.

Its local solutions are `f(t)=2ic+C t^(-1/2)`. Since `f in L2(0,a)`,
`C=0`, so `f` is constant on `(0,a)`. The cosine transform preserves the
generator domain and satisfies `A_0 F_+ = -F_+ A_0`. Hence
`A_0(F_+f)=-F_+g`; because `F_+g` is also constant on `(0,a)`, the same
ODE and `L2` argument shows `F_+f` is constant there. Thus `f in L_a`.
This proves every center-vanishing `g` lies in `Ran(S_L)`.

Conversely, if `g=A_0f` with `f in Dom(A_0) intersect L_a`, the Mellin
multiplier identity yields

    M(g;s)=-i(s-1/2)M(f;s),

and therefore `M(g;1/2)=0`. This proves the exact range identity.

## Adjoint kernel and transfer to `K_a`

The center evaluator is a nonzero continuous functional on `L_a` by
Burnol's evaluator theorem. Its Riesz vector `y_L` therefore satisfies

    Ran(S_L)^perp = span{y_L} = ker(S_L^*).

By HP-95.135, the boundary-corrected map from `ker(S_L^*)` to
`ker(S_K^*)` is exactly the orthogonal projection `P_K` onto `K_a`.
Therefore

    ker(S_K^*) = span{y_K},   y_K=P_K y_L,

where `y_K` is the Riesz vector of the center Mellin functional restricted
to `K_a`. HP-95.128 proves this functional is nonzero on `K0`, while every
vector in `P_K(P1)` is orthogonal to `K0`; hence

    span{y_K} intersect P_K(P1) = {0}.                          (2)

## Consequence for the derivative boundary coordinate

HP-95.121 gives

    (R A_0(D_K))^perp_(P1)
       = {p in P1 : P_K p in ker(S_K^*)}.

Using (2), the right-hand side reduces exactly to

    {p in P1 : P_Kp=0}=P1 intersect K_a^perp.                   (3)

Since `P1` is finite-dimensional, `R A_0(D_K)` is the orthogonal
complement of (3) in `P1`. It is all of `P1` iff neither parity line of
`P1` is annihilated by `P_K`, equivalently iff both `alpha_±<1`. By HP-95.86
the corresponding lower bounds `alpha_±>0` always hold; HP-95.131 proves
the strict upper bounds generically. Thus the derivative-coordinate map is
onto `P1` on an open dense, full-measure set of scales. HP-95.166 verifies
both strict inequalities at `a=1/2`, so the same conclusion holds there.

The same projection criterion also gives the zeroth-order residue image.
By HP-95.114, `D_K` is dense in `K_a`; continuity of `R` and finite
dimensionality of `P1` show

    R(D_K)^perp_(P1) = P1 intersect K_a^perp.

Combined with (3), this gives the exact all-scale identities

    R(D_K) = R A_0(D_K) = (P1 intersect K_a^perp)^perp_(P1).       (4)

Thus both individual coordinates are onto `P1` exactly when neither
parity line is annihilated by `P_K`, equivalently when both
`alpha_±<1`. HP-95.131 proves this generically and HP-95.166 verifies it at
`a=1/2`. Equality of the two marginal images does not prove the joint map
`k -> (Rk, R A_0k)` is onto `P1 direct-sum P1`, nor does it dispose of the
`K0` Green coordinate. The codimension of either marginal image in `P1`
is exactly the number of parity lines with `alpha_±=1`.

## Falsification checks, limits, and next step

- The division `H/tau` uses analyticity only near zero; for large `|tau|`
  it is controlled by the `L2` Mellin-Plancherel norm. No assumption that
  arbitrary `L2` Fourier transforms are pointwise-defined at zero is used.
- The inverse is checked in the physical variable to satisfy both local
  constant conditions; division alone would not imply membership in `L_a`.
- `S_L` and `S_K` have dense domains by HP-95.18 and .114. The range
  identity therefore determines their adjoint kernels through the exact
  Hilbert-space orthogonal-complement relation.
- At `a=1/2`, HP-95.166 now establishes `0<alpha_±<1`, so both individual
  residue coordinates are onto `P1` there as well as generically. The joint
  map and `K0` Green residual in HP-95.113 remain unresolved; no
  self-adjointness, spectral correspondence, or RH conclusion follows.

Next combine (3) with the actual `K0` Green boundary data and rank-two term
to test the quotient defect on genuine cross-parity domain vectors. The
half-scale marginal projection gate is resolved by HP-95.166; the joint
image and Green defect remain open.

This is a manual operator proof, not Lean-checked or independently
human-reviewed. Inputs: HP-95.12, .18, .86, .99, .113, .114, .121, .128,
.131, and .135. No numerical zero data are used in the range theorem.

Primary source for the Mellin continuation and fixed-line characterization:
J.-F. Burnol, “Two complete and minimal systems associated with the zeros
of the Riemann zeta function,” Proposition 4.1,
<https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
