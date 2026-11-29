# B3-199 — The semilocal mixed-range kernel

Date: 2026-11-29. Status: injectivity theorem for the finite semilocal
gamma-times-prime block, by extending a published non-Blaschke pole argument.
The extension is an explicit deduction from prior art, not a novelty claim.

Primary sources checked: Andrews--Connes--La Gatta, [arXiv:2611.13129v1,
§§8.1 and 8.3, equations (53), (60), and Lemma 8.6](https://arxiv.org/abs/2611.13129v1);
Connes--Consani, [arXiv:2008.10974v1, Remark 2.1, Proposition 3.11, and
Theorem 4.15](https://arxiv.org/abs/2008.10974v1). The former fixes ACG's
Mellin convention and scale symbol; the latter supplies the non-Blaschke
pole kernel argument and local-factor residue calculation.

## Question

Does the mixed subspace

    Range(P_t) intersect Ker(P_hat_t)

vanish for ACG's semilocal pair when the place set includes infinity and at
least one finite prime? It does: the proof below extends the published
non-Blaschke pole argument to the finite gamma-times-prime product. The pair
eigenvectors therefore span all of `Range(P_t)` at each scale.

## Exact kernel reduction

ACG defines the compact block

    Gamma_t = (1-P_(1/t)) U P_t

and proves

    P_t P_hat_t P_t = Gamma_t^* Gamma_t.

Thus, on `Range(P_t)`,

    Ker(Gamma_t) = Range(P_t) intersect Ker(P_hat_t).

After the unitary scale identification, `Gamma_t` is the Hardy off-diagonal
block `(1-P) U P` for ACG's full semilocal symbol. In the variable convention
of Connes--Consani this is
`u_S(z)=rho_infinity(z) product_(p in S) rho_p(z)`; ACG writes
`u_infinity(s)=rho_infinity(1/2-s)`. Compactness or a singular-value upper
bound alone would not imply injectivity; the pole argument below does.

## Source audit and falsification of factorwise inference

ACG's Halmos decomposition (61) retains both mixed subspaces and defines
the pair eigenvectors as a basis of `Range(P_t)` modulo `Ker(P_hat_t)`;
Proposition 8.12 retains the corresponding primed terms in its general
transported expansion. Section 8.8 leaves quantitative identification of
the semilocal near-self-dual directions with the archimedean prolate
directions open. The paper does not state the mixed-space vanishing proved
here.

Connes--Consani, *Quasi-inner functions and local factors*,
[arXiv:2008.10974v1](https://arxiv.org/abs/2008.10974), gives two distinct
factor results: the archimedean Hankel block is injective with dense range
(§2), whereas the block for an individual prime has kernel `B_p H^2`
(Proposition 3.11), an infinite-dimensional space. These facts do not decide
the kernel of the full product block. The off-diagonal Hankel block of a
product is not the product of the off-diagonal blocks; mixed Hardy-projection
terms remain. Hence neither injectivity of the gamma block nor the local
prime kernel can be multiplied through to infer the semilocal kernel.

This audit establishes a gap in factorwise inference, not that the semilocal
kernel is nonzero. A different argument decides the kernel by using the
poles of the full product directly.

## Injectivity of the full finite product

Let `S` be any finite set of rational primes and

    u_S(z) = rho_infinity(z) product_(p in S) rho_p(z).

At each `z_n=-2n`, `n>=1`, `rho_infinity` has a simple pole. Equivalently,
in ACG's variable `s=1/2-z`, this is `s_n=1/2+2n`. For every prime
`p in S`,

    rho_p(-2n) = (1-p^(-(2n+1)))/(1-p^(2n))

is finite and nonzero. Thus no local factor cancels the archimedean pole;
`u_S` has a pole at every `z_n`. Connes--Consani compute this same
nonzero multiplier of the archimedean residue for one prime in their proof
of Theorem 4.15; the finite-product statement follows by multiplication.

Under Connes--Consani's Cayley map

    psi(v) = 1/2 + (v+1)/(v-1),

the poles (z_n=-2n) map to

    x_n = (4n-1)/(4n+3) = 1 - 4/(4n+3).

Consequently `sum_n(1-|x_n|)=infinity`. The pullback symbol
`kappa_S=u_S composed with psi` has a non-Blaschke sequence of poles in the
disk. If `F in H^2(D)` lies in the kernel of `(1-P) M_(kappa_S) P`, then
`kappa_S F in H^2(D)`. As in Connes--Consani, Remark 2.1, this forces
`F(x_n)=0` at every pole. The Blaschke zero condition for a nonzero `H^2`
function then forces `F=0`.
Hence the full finite-product Hankel block is injective. This uses the
published meromorphic-pole implication in Remark 2.1 and extends its pole
calculation to the finite product; it does not infer product-block
injectivity by multiplying individual Hankel blocks.

At ACG scale `t`, equation (60) identifies the mixed space with the
kernel of `Gamma_t=(1-P_(1/t)) U P_t`. Write the Mellin transform of
`g in Range(P_t)` as `M g(s)=t^s F(s)`, with `F in H^2_+`. The condition
`g in Ker(P_hat_t)` is `Ug in Range(P_(1/t))`, hence
`M(Ug)(s)=t^(-s)G(s)` for some `G in H^2_+`. Since `U` is multiplication by
`u_S(s)`, this is exactly

    phi_t(s) F(s) = G(s) in H^2_+,
    phi_t(s) = t^(2s) u_S(s).

Thus the mixed space is the Hardy kernel for the full product symbol, in
the same sense used in Connes--Consani's Remark 2.1. In ACG's notation the
archimedean factor is `u_infinity(s)=rho_infinity(1/2-s)`. Therefore the
poles occur at `s_n=1/2+2n`, and the scale factor `t^(2s)` is entire and
nowhere zero there. Under `z=1/2-s`, this is precisely the disk pullback
and non-Blaschke sequence above. Therefore

    Range(P_t) intersect Ker(P_hat_t) = Ker(Gamma_t) = {0}

for every `t>0`, for ACG's finite semilocal set containing infinity.
This eliminates the mixed summand in decomposition (61). It does not
establish the weighted-form core needed to transfer B3-198 into the
scale-varying selected Gram frames, nor does it give a decay rate.

## Next test

Continue B3-182 by proving or refuting weighted-form approximation of
Hardy-kernel test vectors by ACG's selected prolate spans. The unresolved
issue is the weighted form domain, not completeness modulo an
uncharacterized mixed space.
