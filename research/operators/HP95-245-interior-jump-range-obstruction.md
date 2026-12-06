# HP-95.245 — Interior jump profiles fail the first paired range equation

Date: 2026-12-06. Status: almost-every-scale negative result for finite
interior-jump source profiles; it excludes the explicit HP-95.244 step
source from the paired range at almost every scale, but not general rough
sources.

## Question

Can the rough zero-moment source from HP-95.244 be matched by a complementary
Hardy channel? Its outer endpoint values vanish, so HP-95.243 does not
apply. The source instead has two interior jumps. Determine whether these
jumps create the same local `H^(1/2)` range obstruction.

## Setup and result

Fix distinct normalized jump positions

    0 < lambda_1 < ... < lambda_N < 2,

and at scale `L` let `g_L` be piecewise `C^2` on `[0,2L]`, vanish at the
outer endpoints, and have nonzero jumps `d_j(L)` at `x_j=lambda_j L`.
Assume the piecewise derivatives have finite one-sided endpoint limits, so
piecewise integration by parts gives a `O(tau^(-2))` remainder. Define

    Q_L(tau)=sum_(j=1)^N d_j(L) exp(-i lambda_j L tau).

For the HP-95.174 zero-residue application, additionally impose its two
source moments equal to zero. The obstruction below does not use those
moment conditions.

For almost every `L>0`, the first HP-95.217 range target associated with
this source's endpoint/jump tail is not in `H^(1/2)(0,2L)`. Thus no
`u in H0^1(0,infinity)` solves the first paired range equation. The
full-measure set depends on the finite list of normalized jump locations,
not on the jump coefficients. No Sonine condition is needed for this
negative conclusion. Intersecting with HP-95.104's common generic scales
still leaves a full-measure set.

In particular this excludes the HP-95.244 explicit even rough source,
whose centered step has jumps at `-L/2,+L/2`; after shifting to `(0,2L)`
the normalized positions are `1/2,3/2`. Its smooth moment correction has
rapidly decreasing Fourier transform and does not change the jump tail.

## Proof

Piecewise integration by parts gives

    Fg_L(tau)=Q_L(tau)/(i tau) + O(tau^(-2)),  |tau|>=1.

The endpoint terms vanish because `g_L(0)=g_L(2L)=0`; each interior
boundary contributes its jump. The remainder has the stated order by a
second integration by parts on each smooth piece. Since
`Z(tau)/tau in L2(|tau|>=1)` by critical-line convexity, the actual generator
condition

    tau [Z(tau) Fg_L(tau)+G(tau)] in L2(R)

is equivalent to

    tau G(tau)+Z(tau)Q_L(tau)/i in L2(R).                  (1)

The correction term from the Fourier remainder is `Z(tau)O(1/tau)` and
is in `L2` on `|tau|>=1`. The bounded-frequency portion is already in
`L2` and does not affect the affine Hardy classification.

The HP-95.213 pole-subtraction construction applies to the finite
exponential sum `Q_L`: in the lower half-plane it is bounded, and its value
at `z=-i/2` is

    c_L=Q_L(-i/2)=sum_j d_j(L) exp(-lambda_j L/2).

Thus a particular lower-Hardy solution of (1) is

    G0(z)=-[Z(z)Q_L(z)/i+c_L/(z+i/2)]/(z-i).

As in HP-95.214, all lower-Hardy solutions of (1) are
`G0+Fourier(u)` with `u in H0^1(0,infinity)`. The exact first-channel
defect is

    r0=1_(0,2L) Fourier^(-1)[conjugate(Z)G0].

Using `M(t)=|Z(t)|^2`, its high-frequency multiplier has leading part

    i M(t) Q_L(t)/t,

with an `L1(R)` remainder: the denominator replacement contributes
`O(M(t)/t^2)`, integrable by the classical second moment, and the pole
subtraction contributes `O(|Z(t)|/t^2)`, integrable by convexity. Compact
frequencies are also `L1`. Therefore the inverse-transform remainder is
bounded and its pairing with any shrinking test is `O(epsilon)`.

Choose the nonnegative bump `phi` and functions `H,C` of HP-95.243. Test
at the `j`th jump with

    phi_(epsilon,j)(x)=phi((x-x_j)/epsilon).

The `j`th exponential in `Q_L` cancels the test's translation phase; the
second-moment calculation of HP-95.243 gives its diagonal pairing as a
fixed nonzero constant times

    d_j(L) epsilon log(1/epsilon) + O(epsilon).

For `k != j`, the phase difference is
`omega_(jk)=(lambda_k-lambda_j)L`, which is a nonzero linear function of
`L`. The cross-pairing decomposes into the same two forms as HP-95.243:

    B_epsilon(omega)=epsilon integral_1^infinity
                       M(t) C(epsilon t) exp(i omega t)/t dt,
    E_epsilon(omega)=epsilon^2 integral_1^infinity
                       M(t) H(epsilon t) exp(i omega t)dt.

Their squared `L2(d omega)` norms are respectively
`O(epsilon^2)` and `O(epsilon^3 log^4(2/epsilon))`. Comparing with the
diagonal scale, the Chebyshev sums for the thresholds
`delta epsilon_n log(1/epsilon_n)` are respectively `O(delta^(-2)n^(-2))`
and `O(delta^(-2)epsilon_n log^2(2/epsilon_n))`. Both are summable.
Borel–Cantelli for `delta=1/m` shows that every cross-pairing is
`o(epsilon log(1/epsilon))` for almost every `omega_(jk)`. Since there are
finitely many pairs and each `omega_(jk)` is a nonzero linear rescaling of
`L`, this holds for almost every `L`. The exceptional set is independent
of the coefficients `d_j(L)`.

At least one jump coefficient is nonzero. Testing at that jump, all other
terms are `o(epsilon log(1/epsilon))` and the `L1` remainder is
`O(epsilon)`, leaving a
pairing bounded below by
`c epsilon log(1/epsilon)` along the dyadic sequence. But if `r0` were in
`H^(1/2)(0,2L)`, Sobolev extension and duality as in HP-95.243 would bound
the same pairing by `O(epsilon sqrt(log(1/epsilon)))`. Contradiction.
Every first-channel correction `T_Lu` lies in `H^(1/2)` by HP-95.216, so
`T_Lu=-r0` is impossible.

## Scope and limits

- The jump locations must be distinct and scale as fixed `lambda_j L`;
  the theorem does not cover infinitely many jumps, singular continuous
  sources, or arbitrary `L2` rough data.
- The result concerns the specific affine lower-Hardy class forced by the
  high-frequency source tail. It does not decide other possible source
  representations or HP-95.242 in full.
- The explicit HP-95.244 source is excluded from this route for almost
  every scale, despite having zero outer endpoint values. This is stronger
  than HP-95.243 for that candidate, but not a general source obstruction.
- All estimates are unconditional. The second and fourth moment inputs are
  classical; see HP-95.243. The argument is manually derived, not
  Lean-checked or independently human-reviewed. No novelty claim is made.

## Next question

Extend the localization argument to sources with infinitely many jumps or
other singular derivative measures, or identify a rough source regularity
class for which the exact paired-range obstruction still applies. The
remaining HP-95.242 problem requires a source outside these excluded
finite-singularity classes, or a proof that the coupled constraints force
such a class.
