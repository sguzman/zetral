# HP-95.155 — The endpoint-cleared distribution is not an L2 Sonine function

Date: 2026-12-03. Status: exact all-scale obstruction to the L2 upgrade,
conditional only on the recorded HP-95.12, .136, and .139 operator facts.
Burnol's §7 zero-set theorems therefore cannot be applied directly.

## Question

Can Burnol's Theorems 7.7–7.9 be applied to

    g_a=(E^2-1/4)(y_0+E y_1),

the cosine-even Sonine distribution whose completed Mellin transform is
`Q(s)=s(s-1)H_0(s)`? If not, what regularity is still needed?

## Primary-source check

Burnol, “Two complete and minimal systems associated with the zeros of the
Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004), §7,
defines a Sonine function to be an element of `union_a K_a`, explicitly a
subset of `L2(0,infinity)` (p. 86). Theorem 7.7 assumes a nonzero Sonine
function; Theorem 7.8 uses the same defined class; Proposition 7.9 assumes
two nonzero Sonine functions (pp. 90–91). Thus the distributional support
conditions alone do not meet the stated hypotheses.

Remark 19 does mention explicit distributions having the Sonine property
(p. 91), but it does not say that the preceding §7 theorems apply to those
distributions. In the same remark Burnol justifies applying Theorem 7.7 to
`A_a(s)/(s-rho)` by identifying it as the completed Mellin transform of a
square-integrable even Sonine function. This confirms that an `L2` function
is part of the theorem's application, rather than an optional presentation
of its hypotheses.

## Exact failure of the L2 upgrade

HP-95.154 proves `g_a` is a distribution annihilated on `(0,a)` together
with its cosine transform, and that its completed Mellin transform is the
entire function `Q`. Since `y_0,y_1` are in `L_a subset L2(dt)`, applying
`E` and `D` gives at most a finite-order distribution in logarithmic
coordinates. It does not prove that this distribution is represented by an
`L2(dt)` function, much less an element of a particular `K_b`.

Under the unitary logarithmic-coordinate map
`Y(x)=exp(x/2)y(exp(x))`, `E` acts as `d/dx`. Therefore the missing
regularity can be stated more sharply. Set `Y_j(x)=exp(x/2)y_j(exp(x))`
and `H=Y_0+Y_1'`, so the log-coordinate representative of `g_a` is

    H'' - H/4.

The Fourier multiplier of `d²/dx²-1/4` is `-(tau²+1/4)`, bounded away
from zero. It is therefore an isomorphism from `H²(R)` onto `L²(R)`, and
`g_a in L²(dt)` is equivalent to `H in H²(R)` (for this tempered `H`).
Equivalently, with the unitary Fourier transform,

    integral_R (tau²+1/4)² |Yhat_0(tau)+i tau Yhat_1(tau)|² d tau < infinity.

Assume for contradiction that `g_a in L2(dt)`. The Fourier multiplier
above then gives `H in H²(R)`, so `h=y_0+E y_1` is an L² function. The
distributional local-constant and cosine identities from HP-95.154 show
that `h` and `F_+h` are constant on `(0,a)`, hence `h in L_a`. Therefore
`E y_1=h-y_0` is also in `L_a subset L2`. Since `y_1 in L2`, the
log-coordinate characterization of the ambient generator domain gives
`y_1 in Dom(A_0)`.

For every `f in Dom(S_L)=Dom(A_0) intersect L_a`, ambient self-adjointness
and the adjoint-chain identity from HP-95.139 give

    <f,A_0 y_1> = <A_0 f,y_1>
                 = <f,S_L^* y_1>
                 = <f,i y_0>.

Both `A_0 y_1` and `i y_0` belong to `L_a`, and `Dom(S_L)` is dense in
`L_a`; hence `A_0 y_1=i y_0`. With `A_0=-iE`, this says `E y_1=-y_0`,
so `h=y_0+E y_1=0`. But its completed Mellin value at the center is

    M(h;1/2)=M(y_0;1/2)=||y_0||² > 0,

a contradiction. Thus `h notin L2`, and ellipticity of
`d²/dx²-1/4` also implies `g_a notin L2(dt)`. This holds at every scale
where the HP-95 operator identities hold. In particular, no `K_b` upgrade
is possible. The failure is proved; it is not a failure of the support
identities in HP-95.154.

## Next bounded investigation

- **Question:** can Burnol's refined-order or zero-set arguments be extended
  from `L2` Sonine functions to this specific non-L2 Sonine distribution?
- **Prerequisites:** explicit or weak formulations of the Riesz equations
  for `y_0,y_1`; control of the finite-cosine transform at the window
  boundary; a proof that any distributional endpoint terms cancel.
- **Information gain:** a valid extension could yield a support/zero-set
  constraint on `H_0`; a proof that the distribution class is outside the
  theorem's growth assumptions would close this transfer route.
- **Experiment/design:** inspect the proof of Burnol Theorem 7.7 and isolate
  exactly where `L2` and Hardy-space membership enter; derive replacement
  growth bounds for the HP-95 Mellin transform from its evaluator/Fredholm
  formulas. Keep this distinct from any `L2` theorem.
- **Acceptance:** prove a distribution-level replacement with explicit
  growth hypotheses that `g_a` satisfies, or record a precise incompatibility
  that rules out the transfer. Do not invoke Burnol §7 as written.

## Verification and scope

This combines a primary-source hypothesis audit with a contradiction using
the recorded dense-domain and adjoint-chain identities. It is a manual
operator proof, not Lean-checked or independently human-reviewed. No
zero-set consequence, support threshold, RH result, or numerical result is
claimed.

Source: [Burnol, journal PDF](https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf).
