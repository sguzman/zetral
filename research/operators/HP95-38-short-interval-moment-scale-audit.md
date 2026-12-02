# HP-95.38 — Short-interval moment scale does not pass the zeta core gate

Date: 2026-12-02. Status: literature-based obstruction to one proposed
proof input; no conclusion on the density question itself.

## Question

Does the classical unconditional lower bound for critical-line zeta moments
provide the unit-band lower bound needed to compare
`integral |zeta(1/2+i tau)|^2 |hhat(tau)|^2 d tau` with a simpler source
norm?

## Verified literature input

Ivić's survey *On Mean Value Results for the Riemann Zeta-Function in Short
Intervals* (2009), Theorem 2, quotes the Balasubramanian–Ramachandra lower
bound: for each fixed integer `k>=1`, and `H` satisfying

    C(epsilon,k) log log T <= H <= T/2,

one has, for sufficiently small positive `epsilon`,

    integral_[T-H,T+H] |zeta(1/2+i t)|^(2k) dt
      >= (C'_k - 2 epsilon) H (log H)^k.

For `k=1`, this gives a positive lower bound on the total zeta-square mass
on intervals whose radius grows at least as `log log T`. The theorem is
unconditional. The original reference identified by Ivić is
K. Ramachandra, *Some Problems of Analytic Number Theory I*, Lecture Notes
in Mathematics 85 (TIFR, 1995), Remark 2, p. 45. Ivić's survey is available
at <https://hrj.episciences.org/164/pdf>.

## Transfer audit

The HP-95 experimental design called for a lower bound on individual
frequency bands `[n,n+1]`, combined with Bernstein control of a fixed
exponential-type Fourier transform. The cited theorem is at a growing
interval scale. A lower bound on the integral of a nonnegative function
over `[T-H,T+H]` does not imply a lower bound on each unit subinterval:
the mass could be concentrated on a smaller subset. Nor does the theorem
control the integral against the variable factor `|hhat(t)|^2` for every
supported source. Consequently it cannot be inserted as the needed
unit-band estimate without an additional argument.

This is a limitation of that proposed proof input, not evidence that a
unit-band estimate is false, and not a counterexample to source density.
No numerical experiment was performed.

## Recent adjacent result checked

Bui, Florea, and Heycock, *Small Values of the Riemann Zeta-Function Near
the Critical Line*, arXiv:2610.27591 (posted 2026-10-20), prove under RH
negative-moment results for positive shifts and a typical-height estimate
for the minimum over intervals of length two when the shift `alpha>0`
satisfies their stated shrinking-shift conditions. Their result concerns
the line `Re(s)=1/2+alpha`, is conditional on RH, and is probabilistic in
height. At `alpha=0`, any interval containing a critical-line zero has
minimum zero. Thus this result does not give a uniform lower bound for the
unshifted zeta weight or resolve the HP-95.32 density gate.
Preprint: <https://arxiv.org/abs/2610.27591>.

## Updated next experiment

The required estimate must retain the actual source transform. A precise
target is to find a scale function `w(tau)>0` and constants depending only
on the fixed source interval such that

    integral |zeta(1/2+i tau)|^2 |hhat(tau)|^2 d tau
      >= c integral w(tau) |hhat(tau)|^2 d tau

for every `h` in the source class, or to construct a continuous separator
showing that no such useful comparison can hold. The proof must handle the
critical-line zero neighborhoods and high-frequency tails. Even an
affirmative source-density result still requires the independent
HP-95.34 boundary-coupling analysis before it implies split graph density.

## Verification record

The theorem statement and its interval range were checked in Ivić's
published survey, Theorem 2; the survey explicitly attributes it to
Balasubramanian–Ramachandra and points to Ramachandra's monograph. The
2026 preprint abstract and minimum theorem scope were checked directly on
arXiv. No novelty claim, Lean formalization, numerical verification, RH
result, or human review is asserted.
