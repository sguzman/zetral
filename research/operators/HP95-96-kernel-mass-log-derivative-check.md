# HP-95.96 — The `2i` kernel mass equals a logarithmic derivative of `xi`

Date: 2026-12-03. Status: exact consistency identity for the HP-95.95
cyclic vector, derived independently from Hadamard factorization and the
de Branges kernel formula. No numerical approximation is used.

## Identity

Under RH, let `Gamma_+` be the distinct positive ordinates of
`A(z)=xi(1/2-i z)`, with zero multiplicity `m_gamma`. Since `A` is even,
entire of order one, and `A(0) != 0`, its paired Hadamard product is

    A(z)=A(0) product_(gamma in Gamma_+)
                       (1-z^2/gamma^2)^(m_gamma).

The paired product converges locally uniformly because
`sum_(gamma>0) m_gamma/gamma^2 < infinity`. Its logarithmic derivative is

    A'(z)/A(z) = sum_(gamma in Gamma_+)
                   2 z m_gamma/(z^2-gamma^2).

At `z=2i`, absolute convergence gives

    A'(2i)/A(2i) = -4i sum_(gamma in Gamma_+)
                               m_gamma/(gamma^2+4).

Since `A'(2i)=-i xi'(5/2)` and `A(2i)=xi(5/2)`, we obtain the full signed
zero sum

    sum_(gamma in Gamma)
      m_gamma/(gamma^2+4)
        = (1/2) xi'(5/2)/xi(5/2).                         (1)

Here `Gamma` contains both signs and `m_{-gamma}=m_gamma`; `xi'` denotes
derivative in its complex argument. In particular the right side is
positive, as also follows from the positive sum.

## Kernel norm normalization check

For the HP-95.95 kernel vector `k_(2i)` in `H(E)`, the spectral mass at
`gamma` is

    |xi(5/2)|^2 m_gamma/(pi (gamma^2+4)).

Summing and applying (1) yields

    ||k_(2i)||^2 = xi(5/2) xi'(5/2)/(2 pi),                (2)

because `xi(5/2)>0`. This agrees with the de Branges reproducing-kernel
diagonal directly. With `E=A+iA'` and

    K_E(z,z) = (|E(z)|^2-|E^sharp(z)|^2)/(4 pi Im z),

we have at `z=2i`

    A(2i)=xi(5/2)=:x,     A'(2i)=-i xi'(5/2)=-i y,
    E(2i)=x+y,            E^sharp(2i)=x-y,

and hence `K_E(2i,2i)=((x+y)^2-(x-y)^2)/(8 pi)=xy/(2 pi)`, exactly (2).
This independently checks the factor `1/pi`, the denominator `gamma^2+4`,
and the use of both signed ordinates in the total mass.

## Verification and limits

The product differentiation is justified locally uniformly away from zeros
by the convergent paired canonical product. The conversion from positive to
signed ordinates uses the functional-equation symmetry. The kernel formula
is Suzuki's de Branges reproducing-kernel identity (the global version of
the displayed formula in §2.2). The identities are exact; no finite-zero
truncation is involved. This is an elementary corollary/check of Suzuki's
model, not a novelty claim and not a new RH proof.

The derivation assumes the RH-activated Suzuki model and does not construct
the kernel vector from finite prime data. The vector encodes multiplicity
through its scalar spectral measure, while every eigenspace remains
one-dimensional.

## Sources and dependencies

- M. Suzuki, “Spectral convergence associated with Weil's quadratic form,”
  arXiv:2610.32704v1, equations (2.2), (2.7), (2.10)–(2.13):
  <https://arxiv.org/html/2610.32704>.
- HP-95.74–.75 and HP-95.95 for the conditional operator, local norming
  measure, and kernel-vector spectral weights.

## Next step

Use (1)–(2) as an exact checksum in any exposition of the weighted divisor
measure. The main research frontier remains independent constructions such
as the Burnol quotient operator and the distinction between spectral-measure
weights and geometric multiplicities.
