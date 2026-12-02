# HP-95.35 — A simple multiplier zero does not obstruct source-density

Date: 2026-12-02. Status: exact one-dimensional comparison model; no
conclusion for the zeta multiplier.

## Model and source domain

Let `I=(alpha,beta)` have length `ell`, fix `gamma in R`, extend sources by
zero outside `I`, and use `hhat(tau)=integral h(x)e^(-i tau x) dx`. Define

    D_gamma={h in L2(I):(tau-gamma) hhat(tau) in L2(R)},
    q_gamma(h)=1/(2 pi) integral |tau-gamma|^2 |hhat(tau)|^2 d tau.

By Plancherel, `D_gamma` is exactly `H1_0(I)`: the weighted condition is
equivalent to `tau*hhat in L2`, hence to the zero extension belonging to
`H1(R)`, whose endpoint traces must vanish. Moreover

    q_gamma(h)=||-i h'-gamma h||_2^2.

Writing `h(x)=e^(i gamma x)u(x)` gives
`-i h'-gamma h=e^(i gamma x)(-i u')`. Thus
`q_gamma(h)=||u'||_2^2`, and the Dirichlet Poincare inequality gives
`||h||_2 <= (ell/pi) q_gamma(h)^(1/2)`. Consequently `q_gamma^(1/2)` is
equivalent to the ordinary `H1_0(I)` norm.

## First-moment domain

The analogue of the HP-95.32 source gate is

    D_gamma^(1)={h in D_gamma:tau(tau-gamma)hhat(tau) in L2(R)}.

Since `tau(tau-gamma)` is comparable to `tau^2` for large `|tau|`, while
the low-frequency part is controlled by `h in L2`, this is exactly
`H2(R)` zero extensions supported in `[alpha,beta]`, equivalently
`H2_0(I)` with both `h` and `h'` traces zero at the endpoints. The inclusion
`C_c^infty(I) subset D_gamma^(1)` holds, and `C_c^infty(I)` is dense in
`H1_0(I)` in its `H1` norm. By norm equivalence, it follows that

    closure_(q_gamma)(D_gamma^(1))=D_gamma.

So a simple real zero in the multiplier, by itself, need not cause failure
of the first-moment source-density gate. The comparison has a polynomial
symbol and a coercive Dirichlet form; neither property has been shown for
`|zeta(1/2+i tau)|^2` on the supported Fourier range.

## Relevance and limitations

This model falsifies the heuristic that zeros of the weight automatically
make the generator-domain source class nondense. It does not approximate
zeta by a polynomial, control its infinitely many critical-line zeros or
growth, solve the actual weighted Paley-Wiener core problem, establish
graph-density of the HP-95.30 split domain, or compute its symmetry defect.

Verification: direct Plancherel, gauge transform, endpoint trace
characterization and Poincare inequality. No Lean, numerical computation,
independent human review, novelty claim, or RH conclusion.
