# HP-95.194 — Zeta derivative moments do not close the fixed-witness frame bound

Date: 2026-12-04. Status: the displayed fixed-witness exponents (1)–(3)
are withdrawn because they depend on HP-95.193's incorrect kernel
diagonal. HP-95.233 supplies the corrected estimate: the separated-family
dyadic contribution is `O(T^(2M-5/2+epsilon) log T)`, still growing even
for the optimistic `M=2+eta` source bound. Thus the route still fails to
give a global frame bound, now for the corrected reason. The published
negative-moment theorem and its separated-family scope are unchanged.
See `research/operators/HP95-233-corrected-critical-line-evaluator-scale.md`.

## Question

Does the HP-95.193 fixed-profile biorthogonal witness yield a uniform
normalized frame bound after summing over zeta zeros, using the available
upper bounds for negative discrete moments of `zeta'(rho)`?

## Input from HP-95.193

For a simple critical-line zero `rho=1/2+i gamma`, that calculation gives

    ||z_rho|| ||b_rho|| <= C gamma^(M-5/2)/|zeta'(rho)|,

where `M` is a fixed exponent in the polynomial bound for the uncompleted
source norm. Thus a block `T < gamma <= 2T` contributes at most

    C T^(2M-5) sum_{T<gamma<=2T} |zeta'(rho)|^(-2)             (1)

to the squared dual-norm criterion. This estimate concerns only simple
zeros and the stated witness family.

## Literature audit and conditional block estimate

Bui, Florea and Milinovich's 2024 paper proves, assuming RH, that for the
subfamily

    F_T = {gamma in (T,2T] : |gamma-gamma'| >= c/log(T)
           for every other zero ordinate gamma'},

and each `delta>0`,

    sum_{gamma in F_T} |zeta'(1/2+i gamma)|^(-2)
       <<_delta T^(3/2+delta).                                 (2)

Combining (1) and (2) gives the explicit conditional consequence

    sum_{gamma in F_T} ||z_rho||^2 ||b_rho||^2
       << T^(2M-7/2+delta).                                    (3)

Even granting the optimistic RH-derived Lindelof-scale estimate
`||h_rho||_2 <<_epsilon T^(2+epsilon)` (so `M=2+epsilon`), (3) is only
`O(T^(1/2+epsilon))` per dyadic block. It does not sum to a finite global
dual norm and hence does not establish a uniform lower frame bound. The
unconditional convexity-scale polynomial estimate is weaker still.

The same paper explicitly distinguishes this separated family from the
full zero family: under RH and simplicity alone, no upper bound is known
there for `J_{-1}(T)=sum_{0<gamma<=T}|zeta'(rho)|^(-2)`. Its Theorem 1.1
does not control the omitted close-pair ordinates. Therefore it cannot be
used to claim a frame estimate for all zeros. This is the key scope
limitation, not a numerical issue.

## Conclusion and falsification attempt

This tests and fails the proposed route “combine HP-95.193 with known
negative moments to obtain a global frame bound.” The failure is precise:
the known separated-family upper bound leaves a dyadic contribution that
grows even under the optimistic `M=2+epsilon` input; the full-family upper
bound is not known under RH plus simplicity. It does not disprove a frame
bound, RH, or other witnesses. It shows the current fixed-profile estimate
is quantitatively insufficient by itself.

Next productive options are to optimize the test profile so the source norm
has stronger ordinate decay, derive a direct evaluator/witness pairing that
avoids reciprocal derivatives, or investigate an operator model not based
on a global zeta-evaluator frame. Close-pair zeros and multiplicity jets
must remain explicit in any claimed full-family result.

## Backlog record

- **Hypothesis tested:** known negative-moment bounds can close the
  HP-95.193 global normalized frame criterion.
- **Prerequisites:** HP-95.188/.189/.190/.191/.193; Bui–Florea–Gonek,
  Theorems 1.1–1.2 and §1.2.
- **Information gain:** separates a failed all-zero application from the
  valid RH-conditional estimate on well-separated zeros.
- **Design:** combine the exact HP-95.193 scaling with published discrete
  moment bounds and check the dyadic exponent, including the omitted close
  pairs.
- **Acceptance:** an explicit bound with hypotheses and a conclusion
  respecting the subfamily scope; reject any inference of a full frame.
- **Verification:** independently recheck the moment theorem's exponent,
  spacing condition, RH assumption, and our scale multiplication.

## Source

H. M. Bui, A. Florea and M. B. Milinovich, “Negative discrete moments of the
derivative of the Riemann zeta-function,” *Bull. Lond. Math. Soc.* (2024),
Theorem 1.1 and §1.2, <https://doi.org/10.1112/blms.13092>.
The paper states the well-spaced-family bound and explains why a full-family
upper bound is not known under RH and simplicity alone.
