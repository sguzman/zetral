# HP-95.238 — Weakly null approximate eigenvectors for the Sonine Toeplitz operator

Date: 2026-12-05. Status: full-Hardy-space non-Fredholm result for the
second-channel Toeplitz operator; it does not settle the coupled map on its
Sobolev domain.

## Question

The unimodular symbol `m_L=exp(i theta_L)` has an unbounded phase. Can this
be turned into a direct obstruction to Fredholm methods for its Toeplitz
compression

    T_(m_L)h=Pi_+(m_L h),  h in H2_+?

## Hardy packets

For `T>0` and `b>0`, define the normalized upper-Hardy boundary function

    h_(T,b)(tau)=sqrt(2b^3/pi)/(b-i(tau-T))^2.

It is the Fourier transform of a constant multiple of
`(-x)exp(bx)exp(iTx) 1_(x<0)`, so it belongs to the reflection of
`H0^1(0,infinity)`. Direct integration gives

    ||h_(T,b)||_2=1,
    ||(tau-T)h_(T,b)||_2=b.

For `T>tau_L`, set `s_T=theta_L'(T)>0`. The trigamma asymptotic gives
`s_T~log(T/(2pi))-2L`, and

    sup_(xi in [T/2,3T/2]) |theta_L''(xi)| <= C_L/T

for sufficiently large `T`. Taylor's theorem therefore gives, for
`|delta|<=T/2`,

    |theta_L(T+delta)-theta_L(T)-s_T delta| <= C_L delta^2/T.

Using `|exp(iu)-1|<=min(2,|u|)`, the packet's centered second moment, and
its `O(b^3/T^3)` squared tail outside `|tau-T|<=T/2`, one obtains

    ||(m_L-m_L(T))h_(T,b)||_2
      <= s_T b + C_L b^(3/2)/sqrt(T) + C b^(3/2)/T^(3/2).     (1)

The middle term follows from
`integral_(|delta|<=T/2) delta^4 |h_(T,b)|^2 ddelta <= C b^3 T`.

## Essential approximate spectrum

Fix any `lambda` with `|lambda|=1`. Since `theta_L` is strictly increasing
and unbounded after `tau_L`, choose `T_n -> infinity` with
`m_L(T_n)=lambda`. Put `b_n=s_(T_n)^(-2)`. Equation (1) implies

    ||(T_(m_L)-lambda I)h_(T_n,b_n)||_2 -> 0.

The unit vectors are weakly null: their mass concentrates near positive
frequency `T_n`, and the squared mass in `|tau-T_n|>T_n/2` is
`O(b_n^3/T_n^3)`. Thus every point of the unit circle has a weakly-null
singular sequence. In particular `T_(m_L)-lambda I` is not Fredholm: a
Fredholm operator is bounded below on the orthogonal complement of its
finite-dimensional kernel, contradicting these normalized weakly-null
approximate eigenvectors.

## Scope and obstruction

This strengthens HP-95.236's warning: the full Hardy-space Toeplitz
compression is non-Fredholm at every unit-modulus spectral parameter. Each
packet is individually in the reflected `H0^1` class, but its Sobolev norm
grows with `T_n`; the sequence is not bounded in the actual correction
norm. Moreover, the compact interval annihilator is a coupled first output
of `A_L` and is not controlled by (1). Therefore this is not a
non-Fredholm result for `A_L`, not a counterexample to exact range
membership, and not an operator construction. Plancherel and the packet
moments give `||f_(T,b)'||_2/||f_(T,b)||_2=sqrt(T^2+b^2)` for the associated
negative-support profile, so the correction-domain norms indeed diverge
like `T_n`; the weakly-null sequence has no uniform `H0^1` bound.

## Verification

Packet norms and moments are direct integrals. The phase-curvature estimate
follows from `theta_L''(tau)=-1/2 Im psi'(1/4+i tau/2)` and the trigamma
asymptotic; see NIST DLMF §5.15:
[https://dlmf.nist.gov/5.15](https://dlmf.nist.gov/5.15). The
non-Fredholm conclusion is the standard weakly-null singular-sequence
criterion, with its short contradiction included above. Manual derivation;
no Lean or independent human review. No novelty claim is made.

## Next question

Test whether the compact interval channel suppresses these high-frequency
packets or instead has a controlled asymptotic on them. The reflected
Sobolev norm must be included; full-Hardy approximate spectrum alone does
not decide the exact paired range problem.
