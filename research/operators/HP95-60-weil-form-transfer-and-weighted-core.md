# HP-95.60 — The Suzuki form does not directly settle the co-Poisson core

Date: 2026-12-02. Status: transfer audit and precise next inequality; no
core theorem or counterexample.

## Question

Can Suzuki's local Weil-form core theorem be transferred to the HP-95.14
co-Poisson source domain, thereby proving density of `C_c^infinity(I)` in
the continuous zeta-weighted norm?

## The two forms

For a fixed bounded interval `I=(-a,a)` in logarithmic coordinates, HP-95.14
identifies the Burnol source norm as

    q_zeta(h) = (1/(2 pi)) integral_R
                  |zeta(1/2+i tau)|^2 |Fh(tau)|^2 d tau,
    h supported in I.

Suzuki arXiv:2610.32704v1 instead defines the Weil form on compactly
supported tests by

    Q_W(h) = sum_gamma m_gamma |Fh(gamma)|^2,

and under RH obtains its local form completion. Its local form domain is
identified with supported `L2` functions satisfying

    r_log(h) := integral_R (1+log^+|tau|)|Fh(tau)|^2 d tau < infinity.

Suzuki proves `C_c^infinity(I)` is a form core for that local Weil form.
These are different displayed norm formulas: one integrates the continuous
weight `|zeta|^2` over the critical line; the other samples the Fourier
transform at the discrete zero ordinates. Suzuki's paper does not mention
the Burnol co-Poisson map or state an identity between these norms. Thus
the theorem cannot be imported as a direct consequence of the cited
unitary `H_W -> H(E)`.

## Potential transfer criterion

A sufficient bridge would be a theorem identifying the maximal supported
domains and giving fixed-interval norm comparison, for example constants
`c_I,C_I>0` such that

    c_I r_log(h) <= q_zeta(h) <= C_I r_log(h)

on the full common maximal domain, together with proof that the two
maximal domains coincide. Comparison only on `C_c^infinity(I)` is
insufficient: it identifies the abstract completions but does not prove
that every HP-95.14 admissible source belongs to that completion, which is
exactly the core problem.

Under such a maximal-domain identification, Suzuki's core theorem would
imply the HP-95.15 density statement (at least under the RH assumptions
needed for the Weil form); it would not prove RH or remove those
hypotheses. Without it, HP-95.59's de Branges operator result is logically
separate from the unconditional critical-line multiplier domain.

## Falsification and design

- **Current evidence:** HP-95.43 gives only the order-zero lower bound
  `q_zeta >= c ||h||_2^2`; HP-95.45 gives continuity of `q_zeta` on
  supported `H^s` for `s>1/6`. Neither compares it to `r_log`.
- **Attempted direct transfer:** comparing the primary-source definitions
  reveals no identity; the continuous and discrete formulas cannot be
  equated termwise. This rules out the shortcut, not a bounded transform or
  norm-equivalence theorem.
- **Analytical test:** view `Fh` as a fixed-bandwidth Paley–Wiener function
  and ask for upper and reverse weighted embeddings from `r_log` to
  `|zeta|^2 d tau`. Local interval masses of `|zeta|^2` are natural tests,
  but a precise weighted embedding criterion and zeta estimates sufficient
  for it must first be established. Broad modulation averages such as
  HP-95.50 do not supply uniform fixed-location interval bounds.
- **Falsification:** seek supported packets whose ratio
  `q_zeta(h)/r_log(h)` tends to zero or infinity, with exact parameters and
  rigorous bounds. Finite numerical sampling alone cannot decide the
  domain equality.

## Acceptance and verification

Accept either (i) equality of the two maximal supported domains plus a
continuous norm comparison sufficient to transfer the core, with RH
assumptions stated, or (ii) an explicit admissible source sequence
separating the domains or disproving the comparison. Independently audit
all support endpoints, Fourier normalization, form completion and RH
dependence. Do not infer HP-95 density from Suzuki's global spectral
unitary alone.

This is a source-level transfer audit and a sharpened open question. No
norm comparison, density theorem, computation, Lean proof, independent
human review, novelty claim or RH result is asserted.

## Sources

- HP-95.14 exact source characterization:
  `research/operators/HP95-14-admissible-copoisson-domain.md`.
- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, §§2–3:
  <https://jtnb.centre-mersenne.org/item/10.5802/jtnb.434.pdf>.
- M. Suzuki, *Spectral convergence associated with Weil's quadratic form*,
  arXiv:2610.32704v1, §2.2, equations (2.3)–(2.4), and §2.3:
  <https://arxiv.org/html/2610.32704>.
