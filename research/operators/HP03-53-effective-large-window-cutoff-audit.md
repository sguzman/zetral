# HP-03.53 — What an effective large-window cutoff requires

Date: 2026-11-30. Status: quantitative reduction proved; no explicit
remainder constants or numerical cutoff obtained.

## Question

Can the fixed-pair asymptotic in HP-03.50 be turned into a computable
pair-specific `T_0` after which the shifted-zeta Gram entry is rigorously
nonzero? Does the cited shifted-moment paper state enough explicit constants
to compute that cutoff directly?

## Quantitative reduction

Fix `d=alpha-beta != 0`, and define

    A_d = zeta(1+i d),
    B_d = zeta(1-i d)/(1-i d),
    delta_d = |A_d|-|B_d|
            = |zeta(1+i d)|(1-1/sqrt(1+d^2)) > 0.

Suppose one has a fully explicit bound, valid for every `T>=1`,

    |K_zeta(alpha,beta;T)-A_d-B_d (T/(2 pi))^(-i d)|
       <= C_1(d) T^(-1/4) + C_2(d) log(T)/T,

with explicit nonnegative constants `C_1(d), C_2(d)`. Since
`log(T)/T <= T^(-1/4)` for `T>=1`, the reverse triangle inequality gives

    |K_zeta(alpha,beta;T)|
       >= delta_d-(C_1(d)+C_2(d))T^(-1/4).

Consequently, with `C(d)=C_1(d)+C_2(d)`,

    T >= max(1,(2 C(d)/delta_d)^4)

implies `|K_zeta(alpha,beta;T)| >= delta_d/2 > 0`. The exponent `1/4`
matches the normalized Theorem 1.3 error when its epsilon parameter is fixed
at `1/12`; the `log(T)/T` term is the integrated Stirling remainder from
the chi ratio. If a different explicit power is established, the displayed
threshold changes accordingly.

For a numerical certificate, the threshold additionally requires a
certified positive lower bound for `|zeta(1+i d)|` and explicit bounds for
the asymptotic remainder constants. The zero-free theorem proves positivity
of this margin but is not itself a numerical lower bound for a particular
input `d`.

## Source audit

Dutta–Ghoshal–Rajkumar, arXiv:2408.04247v1, Theorem 1.3 states the shifted
moment with big-O errors
`O(T^(1/2)|a_I-b_I|^(1/2+2 epsilon)) + O(T^(1/2+3 epsilon))` and describes
the result as uniform in its shift region. Their proof of Proposition 2.3
and Theorem 1.3 also uses unquantified `O`, `\ll`, convexity and divisor
bounds, and a Riemann–Siegel remainder stated as `O(t^(-3/4))` (see the
displayed Eq. (13) and the estimates around Eqs. (33)–(47)). The published
statement therefore does not directly provide numerical `C_1,C_2` in the
form above.

This is not a proof that effective constants cannot be extracted: replacing
the implicit estimates by explicit versions is a possible project. It does
mean that the qualitative phrase “for all sufficiently large `T`” from the
current citation cannot yet serve as the upper endpoint of a reproducible
finite interval search. The proof chain requiring explicitification is now
identified rather than hidden inside the `o(1)` statement.

## Verification and disposition

The margin `delta_d` was independently recomputed from the two main-term
moduli, and the threshold follows by direct reverse-triangle comparison.
The exponent `1/4` follows from choosing `epsilon=1/12`; the DGR error is
normalized by `2T`. Inspection of the primary arXiv HTML confirms the
implicit error notation and the Riemann–Siegel/convexity/divisor estimates
listed above. No computation, Lean proof, human review or novelty claim.

This audit does not change HP-03.50's finite-exception theorem and does not
prove that any common exceptional window exists. Next attempt to make the
needed constants explicit, beginning with the Riemann–Siegel remainder and
the divisor-sum bounds in the cited proof; if an explicit constant chain is
not tractable, pivot to an analytic comparison of two pair-exception sets.

## Source

- P. Dutta, D. Ghoshal, K. Rajkumar, *Shifted second moment of the Riemann
  zeta function and a Fourier type kernel*, arXiv:2408.04247v1,
  Theorem 1.3, Proposition 2.3, Eqs. (13), (33)–(47):
  https://arxiv.org/html/2408.04247v1.
- HP-03.50, `research/operators/HP03-50-shifted-zeta-kernel-audit.md`.

