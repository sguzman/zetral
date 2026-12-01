# HP-03.62.2 — Square-integrable feature maps are bounded and cannot be faithful

Date: 2026-11-30. Status: rigorous corollary for Bochner feature maps;
not a construction, no-go for arbitrary measurable features, or novelty claim.

## Question

Can a variable positive kernel on the Hedenmalm root-chain span evade the
bounded-form obstruction on `H_comp` while its feature map has finite total
`L^2` energy?

## Statement and proof

Let `K` be a Hilbert space and let `Phi:R->K` be strongly measurable with

    integral_R ||Phi(x)||_K^2 dx < infinity.

Define its positive kernel by `H(x,y)=<Phi(x),Phi(y)>_K`, with inner product
linear in the first slot. For each `f` in the root-chain span `V` for which
the integral is defined, set

    A_0 f = integral_R f(x) Phi(x) dx.

The vector-valued Cauchy–Schwarz inequality gives

    ||A_0 f||_K <= ||f||_(L^2(R)) ||Phi||_(L^2(R;K)).

Consequently, for `f,g in V`,

    q(f,g)=<A_0 f,A_0 g>_K,
    |q(f,g)| <= ||Phi||_2^2 ||f||_(L^2) ||g||_(L^2).

The zero-independent space `H_comp` from HP-03.26 is a closed subspace of
`L^2(R)`, with the same inherited norm. Thus `q` is bounded in the
`H_comp` norm. If `q` also satisfies the Hedenmalm pair identity, HP-03.47
implies it cannot be positive on every nonzero source root-chain vector.
Therefore no such square-integrable feature map yields a faithful
symmetrizing form on the full root-chain family.

The argument does not require finite-dimensional `K`; it rules out every
feature rank under the stated square-integrability hypothesis. The finite
rank statement HP-03.62.1 remains useful because its feature map need not be
bounded in the `H_comp` topology.

## Falsification attempt and limits

- The bound is a direct Bochner Cauchy–Schwarz estimate; it depends on
  `Phi in L^2(R;K)`, not merely local square-integrability or polynomial
  growth.
- If `Phi` is not square-integrable, this proof supplies no bounded
  extension and HP-03.47 does not apply automatically. That is a necessary
  escape condition, not evidence that any such feature map is orthogonal,
  faithful, closable, or complete.
- The root-chain functions lie in `H_comp subset L^2` by HP-03.26. The form
  integral is understood through the Bochner feature pairing; no claim is
  made for kernels whose double integral fails to represent that pairing.
- Full spectral correspondence still requires a dense domain, a closable
  feature operator, faithful root-chain images, and the exact self-adjoint
  closure. None follows from this obstruction.
- This is an internal corollary of HP-03.26 and HP-03.47, not an independent
  literature novelty claim, RH result, numerical result, or Lean theorem.

## Next exact test

For a theta-defined feature map outside `L^2(R;K)`, define `A_0` on the
algebraic root span and test whether `dom(A_0^*)` is dense in `K`. This is
exactly the criterion for closability of `A_0`; it must be established from
the fixed theta/prime-side definition of `Phi`, rather than from
zero-indexed feature weights. Then separately test pair orthogonality and
faithfulness.

## Sources

- Zetral HP-03.26, for `H_comp subset L^2(R)` and root-chain density.
- Zetral HP-03.47, for the bounded positive faithful symmetrizer obstruction.
- The Cauchy–Schwarz estimate above is derived directly; no external theorem
  beyond standard Bochner integration is needed.
