# HP-95.168 — Parameter-specific density gate for the half-scale defect model

Date: 2026-12-04. Status: scope audit; the full quotient-defect framework at
`a=1/2` is not justified by the current generic-density theorem. This is a
missing prerequisite, not evidence that density fails.

## Question

May the generic six-coordinate annihilator and Green-boundary analysis
HP-95.115/.117/.118/.160 be specialized to `a=1/2` using the established
half-scale marginal results?

## Source and repository evidence

HP-95.104 proves that

    closure_(P_a)(Dom(A_0) intersect P_a)=P_a

outside an at-most-countable exceptional parameter set `E`. It does not
identify `E` or exclude any prescribed parameter. Burnol's primary source,
*On Fourier and Zeta(s)*, Theorem 6.28 (numbered 6.14 in the earlier
version), states that `W_lambda` is contained in `W'_lambda` and that strict
inclusion occurs for at most countably many `lambda`; its proof identifies
`W'_lambda` using entire functions of exponential type at most
`log(1/lambda)`, while `W_lambda` is the closure of the strict-type class.
Burnol explicitly describes whether strict inclusion occurs as a subtle
question. The source makes no exception for `lambda=1/2`.

The local source-density argument in HP-95.104 then transfers this generic
equality to density of `Dom(A_0) intersect P_a`. HP-95.115 transfers that
density to `Dom(A_0) intersect K0`, and HP-95.117 uses it to define the
dense symmetric restriction whose two-dimensional Green quotient underlies
HP-95.118. A repository search found no separate proof that `1/2` lies
outside `E`.

## Consequence and falsification attempt

HP-95.166/.167 establish both residue marginals at `a=1/2`, and HP-95.167's
derivative marginal argument only needs the separately established dense
domain `D_K` in `K_a`. Those facts do not imply the different density
condition on `P_a` or on `K0`. Since a countable exceptional set may contain
any specified point, genericity alone cannot justify applying the
six-coordinate boundary quotient at `a=1/2`.

I tested the tempting direct endpoint approximation route. In Burnol's
weighted entire-function model it would require approximating every
exponential-type-`<=log 2` element in the `|zeta|^2` critical-line norm by
strict-type elements. This is exactly the endpoint equality `W_(1/2)=W'_(1/2)`;
the theorem only proves it away from a countable set. No dilation or
dominated-convergence argument was found that controls the weighted norm, so
this route remains open. This is not a counterexample and gives no evidence
that `1/2` is exceptional.

## Literature

J.-F. Burnol, “On Fourier and Zeta(s),” final Forum Mathematicum version,
Theorem 6.28 (restating Theorem 6.14), especially its strict-inclusion
statement and proof; [arXiv:math/0112254](https://arxiv.org/abs/math/0112254).
The scanned theorem and lines 3181–3209 of the checked final-version text
were inspected. The identification `W'_a=P_a intersect K_a` is also
recorded in Burnol's 2004 JTNB paper and HP-95.104. No newer result about
this exact endpoint parameter was found in the repository's sources during
this bounded check; no novelty claim is made.

## Backlog

- **Question:** does `Dom(A_0) intersect P_(1/2)` have dense closure in
  `P_(1/2)`; equivalently, does the endpoint equality needed by HP-95.104
  hold at `lambda=1/2`?
- **Hypothesis:** the exceptional set may or may not contain `1/2`; current
  evidence does not distinguish these cases.
- **Prerequisites:** Burnol's weighted Paley-Wiener model, HP-95.104/.115,
  and the precise topology of `W_lambda` versus `W'_lambda`.
- **Information gain:** a positive result licenses the full HP-95.118 Green
  quotient at the distinguished scale; a counterexample would force the
  operator analysis to use a nondense-domain or different quotient model.
- **Design/falsification:** prove weighted endpoint-type approximation at
  `T=log 2`, or construct a nonzero continuous functional separating the
  strict-type closure from the endpoint-type space. Any scaling argument
  must establish boundedness/convergence in the actual `|zeta|^2` norm.
- **Acceptance:** an exact proof of equality or a rigorously specified
  separating vector at this parameter. A generic theorem or numerical
  approximation alone is insufficient.
- **Verification:** check equivalence to Burnol's `W_(1/2)=W'_(1/2)`, source
  moment constraints, weighted norm convergence, and all downstream domain
  density implications. Keep HP-95.166/.167 marginal conclusions separate.

## Post-HP-95.257 extension audit (2026-12-06)

The generic no-reducing-subspace proof does not presently settle the trace at
`a=1/2`. HP-95.166/.167 give `R(D_K)=P1` and `R A0(D_K)=P1`, but these are
only the two marginal images. To transfer the HP-95.257 contradiction one
also needs the zero-residue restriction `T0=A0|_(D_K intersect E0)` to map
into `E0` and be a densely defined symmetric operator with deficiency index
one. The density of its domain in `E0` follows from the residue marginal;
the invariance `R A0(D_K intersect E0)=0` is the missing step. HP-95.169
derives that joint relation using density of `Dom(A0) intersect P_a`, which
may fail at the endpoint parameter and is exactly what HP-95.168 leaves
open. The two marginal surjectivities alone do not imply the needed joint
graph relation. Therefore no half-scale trace conclusion is recorded from
HP-95.257.
