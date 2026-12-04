# HP-95.191 — Scale-invariant conditioning for evaluator blocks

Date: 2026-12-04. Status: exact rescaling of the HP-95.188 finite-block
criterion. This corrects the interpretation of large biorthogonal witness
norms: raw witness growth alone does not show normalized evaluators are
nearly dependent.

## Question

Does the witness-norm growth in HP-95.189 obstruct stable finite evaluator
systems, or can it come only from the scale of the evaluation functionals?

## Exact diagonal scaling

Let `z_j` be a finite set of nonzero projected evaluator vectors, let
`d_j=||z_j||`, and let `G_ij=<z_i,z_j>` be their linear-first Gram matrix.
Set `u_j=z_j/d_j`, so the normalized Gram is

    Ghat_ij = G_ij/(d_i d_j).

Suppose `b_j` is a global biorthogonal family with
`<z_i,b_j>=delta_(i,j)`. Then

    bhat_j=d_j b_j

is biorthogonal to the normalized vectors: `<u_i,bhat_j>=delta_(i,j)`.
Applying the HP-95.188 Cauchy–Schwarz argument gives the scale-invariant
bound

    lambda_min(Ghat) >= 1/sum_j d_j^2 ||b_j||^2.             (1)

The unnormalized estimate is
`lambda_min(G)>=1/sum_j||b_j||^2`; it is mathematically valid but depends
on arbitrary per-vector scaling. Since `Ghat` is unchanged by rescaling
the evaluator vectors, (1) is the appropriate criterion for a uniform
frame or near-dependence question.

## Consequence for HP-95.189

HP-95.189's fixed-profile calculation shows that its unnormalized global
biorthogonal witnesses `b_rho` have exponentially large norms along any
unbounded simple-zero sequence. This makes the raw bound for `G` weak.
However, the scale-invariant term is

    ||z_rho||^2 ||b_rho||^2,

and HP-95.189 does not estimate `||z_rho||`. The Gamma completion appears
in the evaluator normalization and in the witness's normalizing value;
their exponential factors may cancel after rescaling. Therefore HP-95.189
does **not** rule out a stable normalized evaluator family and should not
be read as a conditioning obstruction.

HP-95.186 gives the exact finite formula for `||z_rho||^2` and cross-Gram
entries from the Sonine Fredholm projector. Combining those entries with
(1) is an effective finite diagnostic, but a uniform theorem still needs
control as the evaluator block grows.

## Falsification and scope

- Formula (1) is exact for any finite nonzero vectors and any global
  biorthogonal witnesses. It requires no zeta-specific assumption.
- The witness-norm explosion in HP-95.189 remains a valid raw-scale
  statement; only its interpretation as a stability obstruction is
  withdrawn.
- No asymptotic for `||z_rho||`, normalized Gram eigenvalue, or full
  evaluator-frame bound has been established.
- This is a scaling correction, not a novelty claim; no RH or spectral
  result follows.

## Backlog

- **Question:** Does the scale-invariant quantity
  `||z_rho||^2||b_rho||^2` remain bounded, or how does it grow for the
  HP-95.189 witnesses and for optimally chosen witnesses?
- **Prerequisites:** HP-95.186/.188/.189 and the corrected Mellin norm in
  HP-95.190.
- **Expected information gain:** A uniform block bound would support a
  Riesz-sequence/frame route; divergence would quantify failure of these
  biorthogonal witnesses after natural normalization.
- **Experimental design:** Compute `||z_rho||^2` from HP-95.186's exact
  Fredholm Gram diagonal and combine with (3) of HP-95.188; use interval
  arithmetic only on explicitly frozen finite zero sets. Then seek analytic
  bounds independent of the finite data.
- **Dependencies:** evaluator diagonal asymptotics, zeta derivatives and
  support-constrained Mellin norm estimates.
- **Acceptance:** a rigorous uniform/blockwise bound or lower-growth
  theorem for the normalized quantity; finite numerical blocks alone do
  not suffice.
- **Verification:** check scalar rescaling under the linear-first inner
  product and keep raw Gram scaling separate from normalized conditioning.
