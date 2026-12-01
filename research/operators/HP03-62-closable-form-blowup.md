# HP-03.62.3 — Closable faithful forms must blow up on root approximants

Date: 2026-11-30. Status: conditional theorem under RH and simple zeros,
memberwise nonminimality from HP-03.44; no no-go for all unbounded forms.

## Question

Does nonminimality of the theta root family constrain a closable positive
form that makes distinct roots orthogonal, even when the form is unbounded
on `H_comp`?

## Theorem

Assume all Xi zeros are real and simple. Let `V` be the finite linear span of
the source root vectors in `H_comp`, and let `q` be a positive closable
sesquilinear form on `V`. Suppose:

1. the Hedenmalm pair identity holds on `V`, so distinct root vectors are
   `q`-orthogonal;
2. `q[u_alpha]>0` for every source root vector.

Fix a root `alpha`. For **every** sequence `v_n` in the span of the other
root vectors with `v_n -> u_alpha` in `H_comp`,

    q[v_n] -> infinity.

Such approximating sequences exist memberwise by HP-03.44 in the
simple-real case.

## Proof

Let `qbar` be the closed extension and give its domain `Q` the Hilbert norm

    ||v||_Q^2 = ||v||_(H_comp)^2 + qbar[v].

Suppose, toward a contradiction, that `q[v_n]` does not tend to infinity.
Then some subsequence has bounded `q`-values. Its `H_comp` norms are bounded
because `v_n -> u_alpha`, so this subsequence is bounded in `Q`. By weak
sequential compactness in the Hilbert space `Q`, a further subsequence
converges weakly in `Q` to a vector `v`. The continuous inclusion
`Q -> H_comp` sends this weak convergence to weak convergence in `H_comp`,
while the original strong convergence gives the same limit `u_alpha`.
Therefore `v=u_alpha` as an element of `H_comp` and of `Q`.

For fixed `u_alpha in Q`, the map `z -> qbar(u_alpha,z)` is continuous on
`Q`, since the form Cauchy–Schwarz inequality gives

    |qbar(u_alpha,z)| <= qbar[u_alpha]^(1/2) ||z||_Q.

Weak `Q` convergence therefore implies
`qbar(u_alpha,v_n) -> qbar[u_alpha,u_alpha] > 0` along that further
subsequence. But every `v_n` is a finite combination of distinct roots, so
pair symmetry gives `q(u_alpha,v_n)=0`. This contradiction proves that no
subsequence can have bounded form values; equivalently `q[v_n] -> infinity`.

## Falsification checks and scope

- Faithfulness is used only at the fixed root: `q[u_alpha]>0`.
- Pair symmetry is used to make the cross form vanish for every approximant;
  no estimates on the coefficients of `v_n` are needed.
- Closability is essential to obtain the closed form-domain Hilbert space
  and its weak compactness argument. The result says nothing about
  nonclosable forms.
- Nonminimality is essential to supply the approximating sequences. The
  complete minimal-family example in HP-03.33 has no such sequence and is
  therefore not contradicted.
- The theorem is compatible with an unbounded closable symmetrizer: it
  demands divergence along every root-omitting approximation, rather than
  ruling one out. It does not show a theta-defined form can meet this demand.
- The deduction uses HP-03.44's memberwise nonminimality for the actual
  gamma-image root family under RH and simplicity. It makes no claim that
  these assumptions hold unconditionally, and proves neither RH nor a
  Hilbert–Pólya construction.

## Next exact test

For a proposed theta/prime-defined positive form, identify explicit
root-omitting approximants from HP-03.44 and estimate their form norms. If
any such approximating sequence has bounded form norm, closability and
faithfulness cannot both hold. A viable unbounded candidate must exhibit the
required divergence while still having a dense form domain and exact pair
symmetry.

## Sources

- Zetral HP-03.26 and HP-03.44, for the zero-independent `H_comp` norm and
  memberwise nonminimality of the image root family.
- Zetral HP-03.33, for why closability alone on a complete minimal family
  does not impose this type of growth.
- The closed-form weak compactness argument is derived here directly.
