# HP-95.36 — A conditional weighted Fourier core theorem

Date: 2026-12-02. Status: proved sufficient criterion; it does not apply to
the unregularized zeta weight because that weight has real zeros.

## The theorem

Let `I=(c-r,c+r)` be a bounded interval and let `W` be a nonnegative,
locally integrable weight on `R`. Assume that there is `C<infinity` such
that, for every `lambda in [1/2,2]`,

    W(lambda*tau) <= C W(tau) and W(tau) <= C W(lambda*tau)

for almost every `tau`. Define

    X_W(I)={h in L2(R): supp(h) subset [c-r,c+r],
             integral W(tau)|hhat(tau)|^2 d tau < infinity},

with the seminorm induced by the displayed integral (or its quotient by the
zero seminorm subspace). Then `C_c^infty(I)` is dense in `X_W(I)`.

## Proof

Work first in the ambient space `L2(W(tau)d tau)`. The two scale bounds
make the Fourier dilation maps `F(tau) -> lambda F(lambda*tau)` uniformly
bounded for `lambda in [1/2,2]`, by change of variables. They are strongly
continuous at `lambda=1`: this holds directly for continuous compactly
supported `F`, which are dense in this weighted L2 space because `W d tau`
is locally finite and absolutely continuous, and then follows for all `F`
from the uniform operator bound. Multiplication by the phase
`exp(-i(1-lambda)c tau)` is also strongly continuous, by dominated
convergence.

For `h` supported in the closed interval, set

    h_lambda(x)=lambda^(-1) h(c+(x-c)/lambda),  0<lambda<1.

Its support is contained in the strictly smaller interval
`[c-lambda*r,c+lambda*r]`, and
`hhat_lambda(tau)=exp(-i(1-lambda)c tau) hhat(lambda*tau)`. Hence
`h_lambda -> h` in the weighted Fourier seminorm as `lambda -> 1` from below.

Choose `phi in C_c^infty((-1,1))` with integral one and put
`phi_epsilon(x)=epsilon^(-1)phi(x/epsilon)`. For fixed `lambda<1` and
`epsilon<(1-lambda)r`, the convolution `h_lambda*phi_epsilon` belongs to
`C_c^infty(I)`. Its Fourier transform is
`hhat_lambda(tau) phihat(epsilon*tau)`, and `phihat(epsilon*tau)->1` with a
uniform bound `|phihat|<=||phi||_1`; dominated convergence gives convergence
to `h_lambda` in the weighted seminorm. Choosing first `lambda` close to one
and then `epsilon` small proves the claim.

## Application test and failed transfer

For a multiplier `m`, this applies to the source norm
`integral |m(tau)hhat(tau)|^2 d tau` only when `W=|m|^2` satisfies the stated
two-sided scale condition (and the weighted space is interpreted modulo its
null space). It is a sufficient criterion, not a necessary one.

For `m(tau)=zeta(1/2+i*tau)`, this criterion fails: at a real zero `gamma`,
`W(gamma)=0`, while `W(lambda*gamma)` is nonzero for generic `lambda` near
one. Continuity and the simple-zero local expansion then make the ratio
`W(lambda*tau)/W(tau)` unbounded near `gamma` for such a fixed `lambda`.
This remains true under RH because the critical-line zeros are still zeros
of the weight. The theorem therefore does not establish HP-95.32's density
gate. Adding a positive floor to `W` changes the source norm and cannot be
substituted without proving norm equivalence on the supported Fourier
subspace.

Falsification attempt: the proof was checked at the three operations where
support or norm could fail—compression, Fourier dilation, and interior
mollification. The scale hypotheses control dilation in both directions;
the support margin controls convolution. The zeta zero test explicitly
rejects the direct application. No conclusion is drawn from polynomial
growth alone.

## Relevance and limits

This isolates a concrete sufficient hypothesis for a smooth source core and
explains why the elementary compression proof cannot be transferred across
the zeta zeros. It does not refute density: a weaker, zero-compatible
condition may suffice. Even a proof of HP-95.32 would only pass the necessary
gate; HP-95.34 shows that endpoint boundary coupling must still be handled
before inferring split graph density. No zeta-specific density result,
Burnol graph-core conclusion, self-adjoint operator, RH result, numerical
work, Lean formalization, independent human review, or novelty claim is
made.
