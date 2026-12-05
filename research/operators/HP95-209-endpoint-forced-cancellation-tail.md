# HP-95.209 — Endpoint values force a cancellation tail in the orthogonal channel

Date: 2026-12-05. Status: exact necessary and sufficient high-frequency
reformulation for smooth source profiles; no admissible cancelling channel
vector is constructed.

## Question

What does HP-95.174's coupled domain condition require from the orthogonal
channel when the source profile is smooth up to the support endpoints but
does not vanish there?

## Fourier endpoint expansion

Fix `I=(-L,L)` and `h in C^2([-L,L])`, extended by zero, with endpoint
values `alpha=h(-L)` and `beta=h(L)`. Under the convention

    Fh(tau)=integral_I h(x) exp(-i tau x) dx,

integration by parts twice gives, for `|tau|>=1`,

    Fh(tau) = B_L(tau)/(i tau) + O_h(tau^(-2)),
    B_L(tau) = alpha exp(i L tau)-beta exp(-i L tau).       (1)

The sign follows directly from the boundary term
`[h(x)exp(-i tau x)]_{-L}^L/(i tau)`.

Assume also `h in D_a`, so `Z Fh in L2`, where
`Z(tau)=zeta(1/2+i tau)`. The classical critical-line bound
`Z(tau)=O(|tau|^(1/6) log |tau|)` implies `Z(tau)/tau in L2(|tau|>=1)`.
Multiplying (1) by `tau Z(tau)` therefore yields

    tau Z(tau) Fh(tau) = Z(tau) B_L(tau)/i + R_h(tau),
    R_h in L2(|tau|>=1).                                  (2)

For `c in L2(0,infinity)`, let `C_c=F(Wc)`, with `W` and the Fourier
normalization of HP-95.14/.174. The coupled operator-domain condition

    tau [Z Fh + C_c] in L2(R)

is consequently equivalent, on the high-frequency region, to

    tau C_c(tau) + Z(tau) B_L(tau)/i in L2(|tau|>=1).       (3)

Low frequencies cause no additional obstruction: `Z` is locally bounded,
`Fh` is bounded, and `C_c` is locally L2. Thus (3) is equivalent to the
full condition (4) in HP-95.174 for this smooth source class.

## Consequences and limits

- If either endpoint value is nonzero, `h` fails `H^1_0(I)`. Any coupled
  vector satisfying HP-95.174(4) must therefore have an orthogonal-channel
  transform `C_c` whose derivative tail cancels the explicit oscillatory
  term `Z B_L/i` modulo an L2 remainder.
- This is a characterization of the required cancellation, not a proof
  that the required `c` lies in `K_a intersect P_a^perp`, satisfies the
  distributional annihilator equation, or lies outside `Dom(A0)`.
- For `c=0`, the condition reduces to `Z B_L in L2`. HP-95.79 proves its
  failure when `|alpha| != |beta|`; HP-95.80 proves failure for every
  nonzero endpoint pair for almost every `L`; HP-95.84/.85 independently
  settle the countable resonant family `2L=log(p/q)` for coprime `p>q`.
  HP-95.83 refines the general exceptional set to Hausdorff dimension
  zero. Any possible remaining exceptions after HP-95.84 have irrational
  `exp(2L)`. This note adds no conclusion about those fixed-frequency
  twisted moments.
- The condition does not decide whether a successful cancellation forces
  `h` back into `H^1_0` or forces `c` into `Dom(A0)`. The actual Green-trace
  range and Hilbert–Pólya correspondence remain open.

## Falsification and verification

Checked the Fourier boundary sign by direct integration by parts. The
remainder in (2) is square-integrable because it is
`O_h(|Z(tau)|/|tau|)` and the cited pointwise bound gives an integrable
majorant `O_h(|tau|^(-5/3) log^2|tau|)` after squaring. The converse
equivalence follows by subtracting this L2 remainder; no asymptotic
noncancellation assumption is used. This is a manual analytic derivation,
not a Lean proof or independent human review. No numerical evidence or
novelty claim is made.

A possible sign-based shortcut was also checked and rejected: the vector
`k` in HP-95.174 lies in the larger domain `D_E`, whereas `S0` acts only on
`K0`. Therefore `P0(A0+i)k` is not generally in `Ran(S0+i)`, and the
orthogonality of that range to `ker(S0^*-i)` does not force the trace scalar
to vanish. This is the domain coupling under investigation, not a sign
contradiction.

## Next question

Determine whether the exact annihilator constraint
`F^(-1)[conjugate(Z) C_c]|_I=0`, together with (3), permits a non-domain
`c` for any endpoint-bearing zero-moment source `h`. A valid positive result
must construct an exact pair satisfying all HP-95.174 conditions; a valid
negative result must derive separate domain regularity from the coupled
equations. Approximate cancellation does not pass acceptance.
