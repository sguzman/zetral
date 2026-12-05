# HP-95.236 — Toeplitz form of the shifted Sonine channel

Date: 2026-12-05. Status: exact operator reformulation plus a limitation on
the standard continuous-symbol Fredholm route; no range or index theorem.

## Question

Can HP-95.217's second Hardy projection be recognized as a familiar
compression, and do standard continuous-symbol Toeplitz results directly
decide the exact paired range problem?

## Exact Toeplitz representation

Use the boundary Hardy convention of HP-95.217, and let

    (R G)(tau)=G(-tau),
    m_L(tau)=exp(-2iL tau) chi(1/2-i tau).

If `G=Fourier(u)` for `u in H0^1(0,infinity)`, then `G` is lower-Hardy and
`h=R G` is upper-Hardy. HP-95.217's Sonine channel is exactly

    Pi_+ J_L G = Pi_+(m_L h) = T_(m_L) h,
    T_(m_L): H2_+ -> H2_+,  T_(m_L)h=Pi_+(m_L h).

Reflection is unitary on boundary `L2`, and `h` is the Fourier boundary of
the reflected function `u(-x)`, supported on the negative half-line. Thus
the actual correction class is the reflected `H0^1` subspace, dense in but
smaller than the full upper-Hardy space.

On the critical line `|chi(1/2-i tau)|=1`; hence `|m_L(tau)|=1` almost
everywhere. The Toeplitz compression is a contraction and obeys the exact
identity

    ||T_(m_L)h||_2^2 + ||Pi_-(m_L h)||_2^2 = ||h||_2^2.

In particular its kernel consists of the upper-Hardy `h` for which `m_L h`
is lower-Hardy. This is the same two-channel Sonine condition already
expressed in HP-95.217, now as a Toeplitz kernel.

## Why the elementary Fredholm shortcut does not apply

With the standard zeta factor

    chi(s)=pi^(s-1/2) Gamma((1-s)/2)/Gamma(s/2),

the symbol for positive `tau` is

    m_L(tau)=exp(-2iLtau) pi^(-i tau)
             Gamma(1/4+i tau/2)/Gamma(1/4-i tau/2).

Stirling's formula gives a continuous phase lift

    arg m_L(tau)
      = tau log(tau/(2 pi)) - (1+2L)tau - pi/4 + O(1/tau)
      as tau -> +infinity.

This phase is eventually increasing and unbounded, so `m_L(tau)` has no
limit at infinity. Therefore the classical Fredholm index criterion for a
continuous Toeplitz symbol on the compactified line cannot be applied
directly. This does not rule out generalized Toeplitz, Wiener–Hopf, or
oscillatory-symbol methods; it only blocks that immediate shortcut. The
compact first component `T_L` remains coupled to this Toeplitz channel, and
the actual correction subspace carries the `H0^1` norm.

## Verification and limits

The compression identity follows from the definitions and orthogonality of
the two Hardy projections. The symbol modulus follows from the zeta
functional equation on `Re(s)=1/2`; the phase asymptotic follows from
Stirling's formula for the displayed gamma ratio. The transform and shift
conventions are those derived in HP-95.217 from Burnol, Proposition 4.1.
Manual derivation; no Fredholm property, exact preimage, or spectral
correspondence is proved. No novelty claim is made.

## Next question

Determine whether `T_(m_L)` on the reflected Sobolev correction space has a
useful range or defect-space description, and how the compact interval
annihilator channel changes it. Any application of a generalized
Toeplitz/Wiener–Hopf theorem must check its symbol and domain hypotheses
against the unbounded gamma phase and the coupled first component.
