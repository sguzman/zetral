# HP-95.212 — Half-line Hardy normalization of the coupled domain system

Date: 2026-12-05. Status: exact coordinate reformulation of HP-95.174 for
each generic scale; it does not solve the coupled range problem.

## Question

Can the source interval and the complementary-channel support gap be
translated to a common half-line so the annihilator and cancellation
conditions have a standard Hardy-space form?

## Translation of the source

Write `a=exp(-L)`, so `I=(-L,L)`. Given a source `h` on `I`, define

    g(y)=h(y-L),       0<y<2L.

Then `g` is supported in `(0,2L)` and, with the HP-95.14 Fourier convention,

    Fh(tau)=exp(i L tau) Fg(tau).                            (1)

Thus the zero-moment conditions `Fh(+-i/2)=0` are equivalent to
`Fg(+-i/2)=0`, since the exponential factors are nonzero. Also
`h in H0^1((-L,L))` iff `g in H0^1((0,2L))`, and translation preserves the
weighted source-space membership when it is interpreted through (1).

## Translation of the complementary channel

For `c in K_a`, put `w(x)=Wc(x)` and define

    v(y)=w(y-L),       y>0,
    G(tau)=Fv(tau).

The support gap `w(x)=0` for `x<-L` gives `v in L2(0,infinity)`. Hence
`G` is the boundary value of an `H2` function in the lower half-plane,
with the Fourier convention `Fv(tau)=integral_0^infinity
v(y)exp(-i tau y)dy`. The full transform is

    C_c(tau)=F(Wc)(tau)=exp(i L tau)G(tau).                  (2)

The lower-Hardy condition records only the physical support gap; it does
not by itself imply `c in K_a`.

If `q_c=F^(-1)[conjugate(Z) C_c]` and
`r_G=F^(-1)[conjugate(Z)G]`, multiplication by `exp(iLtau)` translates
the inverse transform by `L`:

    q_c(x)=r_G(x+L).

Therefore the exact generic annihilator condition `q_c|_I=0` is
equivalent to

    r_G|_(0,2L)=0 in D'((0,2L)).                             (3)

## Coupled domain condition in the normalized coordinates

Combining (1) and (2), the total Fourier transform is

    Z Fh+C_c = exp(iLtau)[Z Fg+G].

Consequently the ambient generator-domain condition is exactly

    tau [Z(tau) Fg(tau)+G(tau)] in L2(R).                  (4)

For a `C^2` source on `[0,2L]` with endpoint values
`alpha=g(0)` and `beta=g(2L)`, integration by parts gives

    Fg(tau)=(alpha-beta exp(-2iLtau))/(i tau)+O_g(tau^-2).

The HP-95.209 estimate `Z(tau)/tau in L2(|tau|>=1)` then makes (4)
equivalent at high frequencies to

    tau G(tau) + Z(tau)(alpha-beta exp(-2iLtau))/i
       in L2(|tau|>=1).                                    (5)

Equations (3) and (5) place the annihilator interval and the source
endpoint interval on the same positive half-line. The full admissibility
conditions still include `c in K_a`, the source's zero moments, parity,
`c notin Dom(A0)`, and failure of the separate source-domain condition.

## Verification and limitations

- Equation (1) follows from `y=x+L`; equation (2) follows from the same
  change of variables in the unitary log map. These fix the phase signs.
- For any tempered `r_G`,
  `F^(-1)[exp(iLtau)F r_G](x)=r_G(x+L)`. Therefore `(-L,L)` maps to
  `(0,2L)` with no reflection or conjugation.
- The domain multiplier `tau` is unchanged by the unit-modulus phase.
  The endpoint remainder after multiplying by `tau Z` is
  `O_g(Z/tau)`, square-integrable by the same critical-line bound as
  HP-95.209.
- The transform `G` being lower-Hardy is only a support statement. No
  Hardy projection argument has yet enforced the Sonine constraint
  `c in K_a` or the annihilator equation (3); no existence or obstruction
  follows from this coordinate change.
- This is a manual Fourier-coordinate calculation, not a Lean proof,
  independent human review, numerical experiment, operator construction,
  spectral correspondence, or RH result. No novelty claim is made.

## Next question

In the half-line model, determine whether a lower-Hardy `G` satisfying the
Sonine condition and (3) can meet (5) for a source `g` with a nonzero
endpoint. Seek a Wiener–Hopf or support argument that resolves the exact
annihilator, and test first whether the simpler Hardy quotient
`G in H2_-` permits the required high-frequency defect at all. Any result
must retain the additional `K_a` condition.
