# HP-95.45 — A subcritical Sobolev source core

Date: 2026-12-02. Status: rigorous density result on a regularity subclass;
the full weighted source-domain core problem remains open.

## Theorem

Let `I` be a bounded interval and define

    q(h)=(1/(2 pi)) integral_R |zeta(1/2+i tau)|^2
                                      |Fh(tau)|^2 d tau.

For every `s>1/6`, there is a constant `C_{s,epsilon}` (for a suitable
`epsilon>0`) such that

    q(h) <= C_{s,epsilon} ||h||_(H^s(R))^2.

Consequently, if `h in H^s(R)` is supported in the closed interval
`I_bar`, then `h` is in the `q`-closure of `C_c^infinity(I)`. Thus every
such source is admissible and is approximable by smooth interior sources.
This applies for `1/6<s<1/2` to supported sources that need not be BV.

## Proof

Huxley and Ivić prove the classical critical-line bound

    |zeta(1/2+i tau)| <= C_epsilon (1+|tau|)^(1/6+epsilon).

Fix `s>1/6` and choose `epsilon>0` with `1/6+epsilon<s`. Squaring gives

    |zeta(1/2+i tau)|^2
      <= C_epsilon (1+|tau|)^(1/3+2 epsilon)
      <= C_{s,epsilon}(1+tau^2)^s.

Plancherel now gives the stated continuous embedding of `H^s(R)` into the
weighted source space.

For density, write `I=(c-r,c+r)`. For `0<lambda<1`, compress the supported
source by

    h_lambda(x)=h(c+(x-c)/lambda).

Its support lies in `[c-lambda*r,c+lambda*r]`, and dilation is strongly
continuous in `H^s(R)`, so `h_lambda -> h` in `H^s` as `lambda` increases
to one. For fixed `lambda<1`, convolve with a compactly supported smooth
approximate identity of radius smaller than `(1-lambda)r`. The convolution
lies in `C_c^infinity(I)` and converges to `h_lambda` in `H^s`. A diagonal
sequence therefore converges to `h` in `H^s`; continuity of the embedding
then gives convergence in `q`.

## Falsification and limitations

- The exponent is checked: the squared zeta bound costs
  `1/3+2 epsilon`, while the `H^s` Fourier weight has order `2s`; the
  condition is exactly `s>1/6+epsilon`.
- This is a sufficient regularity class, not a characterization of `D_a`.
  The weighted domain may contain sources outside every `H^s`, `s>1/6`,
  because `|zeta|` has zeros and the pointwise upper bound does not give a
  lower bound.
- It does not prove `C_c^infinity(I)` dense in all of `D_a`, nor the
  first-moment density, graph-core, symmetry, self-adjointness, spectral
  correspondence, or RH.
- The proof is a classical growth estimate plus Sobolev approximation; no
  novelty claim is made.

## Verification and source

The source bound is Huxley–Ivić, “Subconvexity for the Riemann zeta-function
and the divisor problem,” arXiv:math/0611809, which gives a simple proof of
`zeta(1/2+it) <<_epsilon t^(1/6+epsilon)`:
<https://arxiv.org/abs/math/0611809>.
The dilation/mollification argument was checked in the Fourier Sobolev
norm. No Lean proof, numerical experiment, independent human review, or RH
claim is supplied.

## Next investigation

Determine whether the weighted source domain `D_a` embeds in `H^s` for some
`s>1/6` on a dense subset large enough to be q-dense. Attempt to construct
weighted-admissible sources outside every such Sobolev class, or prove a
Paley–Wiener-specific lower regularity theorem. Do not infer full source
density from this regularity subspace.
