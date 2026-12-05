# HP-95.213 — The support-only Hardy tail is always solvable

Date: 2026-12-05. Status: exact support-only construction; the Sonine and
annihilator conditions are not addressed.

## Question

For the half-line model in HP-95.212, does the lower-Hardy support condition
alone obstruct the endpoint cancellation requirement

    tau G(tau) + Z(tau)(alpha-beta exp(-2iLtau))/i in L2(R)?

Here `L>0`, `Z(z)=zeta(1/2+iz)`, and `G` must be the Fourier boundary of an
`L2(0,infinity)` function. The source endpoint values `alpha,beta` are
arbitrary complex numbers.

## Pole subtraction and construction

Put

    Q(z)=alpha-beta exp(-2iLz),
    F(z)=Z(z)Q(z)/i,                         Im z<0.

In the lower `z` half-plane, `Z` has a single pole, at `z0=-i/2`. Since
`Res_(z=z0) Z(z)=1/i=-i` and `Q(z0)=alpha-exp(-L)beta`, the residue of `F`
is `-(alpha-exp(-L)beta)`. Define

    c=alpha-exp(-L)beta,
    Fp(z)=-c/(z+i/2),
    Fa(z)=F(z)-Fp(z)=F(z)+c/(z+i/2),
    G(z)=-Fa(z)/(z-i).

The pole of `Fa` at `z0` is removable, so `G` is holomorphic throughout
`Im z<0`. The denominator has its zero at `i`, outside that half-plane.

## Hardy-space verification

We verify the horizontal-line bound, rather than infer Hardy membership
from a boundary estimate. Write `z=t+i eta` with `eta<0`, so the zeta
argument has real part `sigma=1/2-eta>=1/2`. Also

    |Q(t+i eta)| <= |alpha|+|beta|,
    |t+i eta-i| >= |t|.

The convexity estimate for zeta, uniformly on the fixed strip
`1/2<=sigma<=5/4`, gives
`zeta(sigma+it) << (1+|t|)^(3/8)` for `|t|>=1`. This is the standard
Phragmen-Lindelof convexity estimate with epsilon `1/4`; see
[Koukoulopoulos, *The Distribution of Prime Numbers*, author preliminary
version, Chapter 6, Theorems 6.2–6.3](https://dms.umontreal.ca/~koukoulo/documents/publications/primes.pdf#page=76).
For `sigma>=5/4`, absolute convergence
gives `|zeta(sigma+it)|<=zeta(5/4)`. When `|t|>=1`, the subtracted pole term
is `O_c(1/|t|)`, uniformly in `eta`. It follows that

    |G(t+i eta)| <= C_(L,alpha,beta) (|t|^(-5/8)+|t|^(-2))

for `|t|>=1`, uniformly in `eta<0`; the second term also covers the pole
subtraction. Its square is integrable, since the leading square is
`O(|t|^(-5/4))`.

For `|t|<=1` and `-2<=eta<0`, `Fa` is continuous on the compact closed
rectangle after its removable pole is filled in, while `|z-i|>=1`.
For `eta<-2`, the zeta argument has real part greater than `5/2`, so zeta
and `Q` are uniformly bounded and `|z-i|>=|eta-1|`; this portion of the
line integral is uniformly bounded as well. Therefore

    sup_(eta<0) integral_R |G(t+i eta)|^2 dt < infinity.

The half-plane Paley–Wiener theorem now gives `G in H2(C_-)`, hence a
`v in L2(0,infinity)` with boundary transform
`G(tau)=integral_0^infinity v(y)exp(-i tau y)dy` (up to the fixed Fourier
normalization).

## Exact tail identity

On the real axis, `F=Fa+Fp` and `tau/(tau-i)=1+i/(tau-i)`, so

    tau G(tau)+F(tau)
      = -tau Fa(tau)/(tau-i)+Fa(tau)+Fp(tau)
      = Fp(tau)-i Fa(tau)/(tau-i).

Both terms on the right belong to `L2(R)`: `Fp` is a simple-pole boundary
function with no real pole, and `Fa(tau)/(tau-i)=-G(tau)` is in `L2` by the
Hardy bound. Thus the high-frequency endpoint defect has an exact
lower-Hardy cancellation for every endpoint pair.

## Falsification and limits

- The residue was recalculated in the `z` variable: `ds/dz=i`, hence the
  zeta residue is `1/i`; the additional division by `i` makes the residue
  of `F` equal to `-Q(z0)`. This fixes the subtraction sign.
- The convexity exponent only needs to be below `1/2`; `3/8` gives an
  integrable squared quotient after division by `z-i`. No Lindelof or RH
  assumption is used.
- This solves only the support-only Hardy quotient problem. HP-95.215
  subsequently proves that this particular baseline has
  `conjugate(Z)G in L2`; that still does not show the inverse channel
  corresponds to `c in K_a`, that the product's inverse transform vanishes
  on `(0,2L)`, or that the channel meets the remaining HP-95.174 domain and
  parity conditions.
- Therefore the cancellation condition alone is not an obstruction, but
  no Green-trace witness, self-adjoint operator, spectral correspondence,
  or RH result follows. This is a manual analytic derivation, not a Lean
  proof, independent human review, or numerical computation. No novelty
  claim is made.

## Next question

Impose the interval annihilator on the constructed support class: determine
whether a multiplier-domain-safe `H0^1` perturbation can cancel the baseline
defect on `(0,2L)` with nonzero `(alpha,beta)`. The full Sonine condition
`c in K_a` remains mandatory. A positive result needs an exact HP-95.174
domain vector; a negative result needs a support or regularity theorem, not
merely failure of this particular quotient construction.
