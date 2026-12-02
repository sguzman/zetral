# HP-95.37 — Finite polynomial weights pass the first-moment core gate

Date: 2026-12-02. Status: proved comparison theorem; no conclusion for the
zeta multiplier.

## Question

Does the first-moment source class remain dense when the Fourier weight has
finitely many real zeros, including arbitrary multiplicities? This tests
whether the simple-zero benchmark HP-95.35 depended on its special gauge
transform.

## Theorem

Let `I=(alpha,beta)` be a bounded interval and let `P` be any nonzero
polynomial of degree `m>=0` with complex coefficients. For zero-extended
`h in L2(I)`, put

    q_P(h)=integral_R |P(tau)|^2 |hhat(tau)|^2 d tau/(2 pi),
    D_P={h in L2(I): P(tau) hhat(tau) in L2(R)},
    D_P^(1)={h in D_P: tau P(tau) hhat(tau) in L2(R)}.

Then `D_P=H_0^m(I)` (with `H_0^0(I)=L2(I)`), and `q_P^(1/2)` is an
equivalent norm to `H^m(I)` on this space. Moreover,

    D_P^(1)=H_0^(m+1)(I),
    closure_(q_P)(D_P^(1))=D_P.

No restriction is imposed on the locations or multiplicities of the roots
of `P`.

## Proof

For large real `tau`, polynomial asymptotics give
`|P(tau)| comparable to |tau|^m`; on bounded frequency sets, `hhat` is
square-integrable because `h in L2(R)`. Thus `P hhat in L2` is equivalent
to `hhat in L2((1+|tau|)^(2m) d tau)`, which by Plancherel is exactly
`h in H^m(R)`. Since the zero extension is supported in `[alpha,beta]`,
this is `H_0^m(I)` for an interval (the zero traces through order `m-1`).
Applying the same comparison to `tau P(tau)` gives the asserted
`H_0^(m+1)(I)` description.

The full graph norm `||h||_2+||P(-i d/dx)h||_2` is equivalent to `H^m`
by the same symbol comparison. For `m>=1`, to show the seminorm `q_P^(1/2)`
alone controls `||h||_2`, suppose otherwise. There would be `h_n` supported in
`[alpha,beta]` with `||h_n||_2=1` and `||P(-i d/dx)h_n||_2 -> 0`.
The elliptic estimate bounds `h_n` in `H^m(R)`; compactness on the fixed
interval gives a subsequence converging in `L2` to `h` of norm one. In
distributions, `P(-i d/dx)h=0`. Solutions of a nonzero constant-coefficient
ODE are exponential polynomials; none except zero has compact support.
Contradiction. This proves coercivity and hence norm equivalence. For `m=0`,
`P` is a nonzero constant and
`||P(-i d/dx)h||_2=|P| ||h||_2` directly.

Finally, `C_c^infty(I)` is dense in `H_0^m(I)` and is contained in
`H_0^(m+1)(I)`. The equivalent `q_P` norm therefore gives the density
claim.

## Falsification and scope

The proof uses only polynomial behavior at infinity and compact support;
real zeros, their multiplicity, and complex roots do not affect the symbol
comparison at high frequency. This rules out finite polynomial root
geometry by itself as an obstruction to the HP-95.32 first-moment source
density gate. It does not transfer to `|zeta(1/2+i tau)|^2`: that weight
has infinitely many real zeros and is not a polynomial, and no suitable
global symbol comparison or source norm equivalence has been proved.
Even the zeta source-density gate, if proved, would not settle the separate
HP-95.34 boundary-coupling obstruction to split graph density.

## Evidence and verification

This is a direct Fourier/Sobolev and compactness argument. No numerical
experiment or Lean formalization was needed or performed. No independent
human review or literature novelty claim is made. It is a comparison model,
not a result about RH or a self-adjoint operator.
