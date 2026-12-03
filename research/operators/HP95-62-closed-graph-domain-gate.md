# HP-95.62 — Closed-graph form of the maximal-domain gate

Date: 2026-12-02. Status: rigorous functional-analytic criterion; its
analytic inequality is unproved.

## Question

Can the inclusion gate in HP-95.61,
`D_zeta(I) subset H_log(I)`, be stated as a quantitative inequality on the
maximal zeta form domain, and do standard short-interval mean-square results
establish the separate local-mass gate?

## Closed-graph criterion

Use the HP-95.14 and HP-95.61 definitions of `q_zeta`, `r_log`,
`D_zeta(I)`, and `H_log(I)`. Assume the established HP-95.43 facts that
`D_zeta(I)` is complete in `q_zeta` and embeds continuously and injectively
into `L2(I)`. The logarithmic domain `H_log(I)` is a Hilbert space in
`r_log`; Plancherel gives its continuous injective embedding into `L2(I)`.
Then the following are equivalent:

1. `D_zeta(I) subset H_log(I)`;
2. there exists `C_I < infinity` such that
   `r_log(h) <= C_I q_zeta(h)` for every `h in D_zeta(I)`.

The second condition immediately implies the first. For the converse,
consider the identity map `J:D_zeta(I)->H_log(I)`. If `h_j->h` in the q norm
and `J h_j->g` in the r norm, both sequences converge in `L2(I)` to their
respective limits. The continuous q-to-L2 embedding identifies the first
limit with `h`; Plancherel identifies the second with `g`. Uniqueness of the
L2 limit gives `h=g`, so the graph is closed. The closed graph theorem makes
`J` bounded, proving condition 2.

Thus the domain-inclusion gate is exactly a reverse weighted
Paley–Wiener inequality on the *maximal* q domain. A bound only on
`C_c^infinity(I)` does not suffice unless density in that maximal domain has
already been proved; using that density here would assume the HP-95.15 target.

Combined with HP-95.61, the sufficient core route can now be stated as two
quantitative inequalities on the appropriate domains:

- reverse bound `r_log <= C q_zeta` on `D_zeta(I)`, which is equivalent to
  maximal-domain inclusion;
- forward bound `q_zeta <= C r_log` on `H_log(I)`, for which the uniform
  unit-interval mass condition in HP-95.61 is sufficient.

If both hold, HP-95.64 supplies the unconditional logarithmic smooth core;
the two norms are then equivalent on the common domain and the q-core
follows. Neither inequality is established by this criterion.

## Literature gate audit

The primary sources inspected do not supply the HP-95.61 uniform local-mass
hypothesis. Ivić's 2009 paper studies smoothed integrals `I_k(t,G)` and
their shifts; the stated main range has `T^epsilon <= G <= sqrt(T)/2` and
integrates over a long interval `[T,2T]`. Its short-interval discussion
imposes `T^epsilon <= H <= T` together with `HU >> T^(1+epsilon)` for the
averaged smoothed-shift quantity, not the unsmoothed integral of `|zeta|^2`
on every interval of length one. Ivić's 2013 paper gives short-interval
estimates for the error term `E*(t)` and its integral, with its principal
theorem requiring `H >= T^(2/3+epsilon)`; these are not estimates of the
required local zeta mass. These results therefore do not prove or disprove
the HP-95.61 condition. This is a bounded audit of these cited papers, not
an exhaustive claim about the entire literature.

Sources:

- A. Ivić, “On the mean square of the Riemann zeta-function in short
  intervals,” *Publ. Inst. Math.* 85(99) (2009),
  <https://doiserbia.nb.rs/img/doi/0350-1302/2009/0350-13020999001I.pdf>.
- A. Ivić, “On some mean square estimates for the zeta-function in short
  intervals,” *Ann. Univ. Sci. Budapest. Sect. Comput.* 40 (2013),
  <https://ac.inf.elte.hu/Vol_040_2013/321_40.pdf>.

## Verification and next step

The closed-graph proof was checked directly from the two continuous,
injective L2 embeddings. The source statements and parameter ranges above
were checked in the primary papers. No computation, Lean proof, numerical
experiment, independent human review, novelty claim, or RH result is
claimed.

Next seek a direct proof or a supported counterexample for the reverse
inequality `r_log <= C q_zeta` on `D_zeta(I)`. In parallel, search for
uniform fixed-length local mass bounds beyond the two audited sources, while
keeping the HP-95.61 sufficient local-mass condition clearly labeled as
unproved. Do not claim that failure to find a published estimate is
evidence that the estimate is false.
