# B3-199 — The semilocal mixed-range kernel

Date: 2026-11-29. Status: source-level reduction and prior-art audit;
injectivity of the full semilocal block remains unresolved. No novelty claim.

## Question

Does the mixed subspace

    Range(P_t) intersect Ker(P_hat_t)

vanish for ACG's semilocal pair when the place set includes infinity and at
least one finite prime? If it does, the pair eigenvectors span all of
`Range(P_t)`; if it does not, the full-cutoff Hardy collapse in B3-198 cannot
be transferred through those eigenvectors without estimating the mixed part.

## Exact kernel reduction

ACG defines the compact block

    Gamma_t = (1-P_(1/t)) U P_t

and proves

    P_t P_hat_t P_t = Gamma_t^* Gamma_t.

Thus, on `Range(P_t)`,

    Ker(Gamma_t) = Range(P_t) intersect Ker(P_hat_t).

After the unitary scale identification, `Gamma_t` is the Hardy off-diagonal
Hankel block `(1-P) U P` for the full semilocal multiplier
`U = rho_infinity product_(p in S) rho_p`. This is the precise missing
injectivity question; compactness or a singular-value upper bound alone does
not imply that its kernel is zero.

## Source audit and falsification of factorwise inference

ACG's Halmos decomposition (61) explicitly retains both mixed subspaces,
and defines the pair eigenvectors as a basis of `Range(P_t)` *modulo*
`Ker(P_hat_t)`. Proposition 8.12 retains the corresponding primed terms in
the transported expansion. Section 8.8 also leaves identification of the
semilocal near-self-dual directions with the archimedean prolate directions
open. Therefore the source does not establish the required mixed-space
vanishing.

Connes--Consani, *Quasi-inner functions and local factors*,
[arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974), gives two distinct
factor results: the archimedean Hankel block is injective with dense range
(§2), whereas the block for an individual prime has kernel `B_p H^2`
(Proposition 3.11), an infinite-dimensional space. These facts do not decide
the kernel of the full product block. The off-diagonal Hankel block of a
product is not the product of the off-diagonal blocks; mixed Hardy-projection
terms remain. Hence neither injectivity of the gamma block nor the local
prime kernel can be multiplied through to infer the semilocal kernel.

This audit establishes a gap in that inference, not that the semilocal
kernel is nonzero. No explicit vector in the full semilocal mixed space,
kernel dimension, or ACG Gram counterexample has been produced.

## Next test

For the full finite-prime product, factor the analytic and coanalytic parts
of `U` and characterize `Ker((1-P)UP)` by the resulting zero/pole
conditions. If this does not decide injectivity, directly construct or rule
out a nonzero Hardy boundary function `F` such that `UF` is also Hardy.
Then estimate the mixed component's weighted Gram contribution before
transferring B3-198 to ACG's selected frame.
