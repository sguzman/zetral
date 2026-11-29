# B3-158 — Prime resolvent and the center continuation barrier

Date: 2026-11-29. Status: conditional identity derived; ordinary absolutely
convergent prime-power expansion reaches only a shifted half-plane. The
center moments require analytic continuation or a separately justified
regularization. No novelty claim.

## Question

Can the Taylor moments `S_k=2 sum_(gamma>0) m_gamma gamma^(-2k)` in B3-151 be
written as an absolutely convergent prime-power formula, with the
archimedean and pole terms explicit?

## Resolvent identity under RH

Assume RH. Let

`Xi(z)=xi(1/2+i z)=Xi(0) product_(gamma>0)(1-z^2/gamma^2)^(m_gamma)`

be the paired Hadamard product. For real `a>0`, define

`F(a)=sum_(gamma>0) m_gamma/(gamma^2+a^2)`.

The sum converges locally uniformly near `a=0`, since the first positive
ordinate is nonzero and the zero-counting law gives
`sum m_gamma gamma^-2<infinity`. Logarithmic differentiation of the paired
product at `z=-ia` gives

`xi'(1/2+a)/xi(1/2+a)=2a F(a)`.

For `a>1/2`, put `s=1/2+a>1`. The Euler-series identity for `zeta'/zeta`
then yields the exact prime-power resolvent

`F(a) = (1/(2a)) * [1/s + 1/(s-1) - (log pi)/2`
`                       + psi(s/2)/2 - sum_(n>=2) Lambda(n)n^(-s)]`.

The prime-power series converges absolutely in this range. The pole term
`1/(s-1)` and the zeta logarithmic derivative cancel their singularities at
`s=1` when combined; the displayed identity is asserted only for `s>1`.
Equivalently, the Guinand--Weil formula applied to
`h_a(t)=(t^2+a^2)^(-1)` is admissible for `a>1/2`: this function is
holomorphic in a strip wider than the required half-strip, and its Fourier
transform is `pi*a^(-1) exp(-a|u|)`, giving the same absolute prime-side
decay. This identifies the precise range in which the direct prime sum is
valid.

## Recovery of the center moments

Set `u=a^2`. For `|u|<gamma_1^2`, where `gamma_1` is the first positive
ordinate, normal convergence gives

`F(sqrt(u)) = (1/2) sum_(j>=0) (-1)^j S_(j+1) u^j`.

Hence

`S_k = 2 (-1)^(k-1)/(k-1)! * (d/du)^(k-1)F(sqrt(u))|_(u=0)`.

This is a direct resolvent reformulation of the B3-153 Taylor moments. It
does not yet make them an ordinarily convergent prime sum: the Euler series
in the displayed prime resolvent only converges for `s>1`, while the Taylor
center is `s=1/2`. In the prime resolvent, the terms are positive for real
`s`, and `sum Lambda(n)n^(-s)` diverges for `s<=1`; taking a termwise limit
to the center is therefore impossible. The usual test-function strip also
fails as `a` drops to `1/2` because `h_a` develops poles at `t=+-ia` inside
the required strip. Analytic continuation of the *combined* expression is
available from the completed zeta function, but that is continuation, not a
convergent prime-power expansion. Any Riesz/Abel/Euler regularization must
specify its summation procedure and prove it recovers these derivatives,
including cancellation with the pole and gamma-factor terms.

This is a limitation of the straightforward resolvent route, not a no-go
theorem against every possible prime-side formula. It supplies no new
operator or spectral correspondence.

## Prior art and scope

The Guinand--Weil explicit formula is the established framework for
relating admissible zero tests to prime powers and archimedean/pole terms;
see Guinand (1948), Bombieri (2000, §V), and the exact normalization used by
Suzuki (2026, (1.2)--(1.3)). Redmond--Ryavec's 2022 preprint *A Prime Power
Equation* constructs a transform whose factorization annihilates the
nontrivial-zero sum and obtains prime-power equations. It is adjacent prior
art, but it does not give these inverse-ordinate moments: the authors note
that the infinite linear system does not yet identify the prime powers
uniquely. No priority claim is made.

## Disposition and next question

PWPB-03.158 is complete at the stated bounded scope: a prime-side resolvent
identity is rigorous for `a>1/2`, and its center-moment continuation gap is
explicit. The next HP-relevant question is to audit the limiting spectral
correspondence in Suzuki's 2026 canonical-system construction: determine
exactly which conclusions follow from the prime-defined local Hamiltonian,
the RH-conditional Weyl identity, and the limiting local spectral weights,
and whether any step identifies those weights with geometric eigenspace
dimensions. The expected outcome may be a sharp obstruction rather than a
new construction. See PWPB-03.159 in the backlog.

## Verification limits

The derivation is a manual consequence of the paired Hadamard product, the
Euler product in `Re(s)>1`, and the standard Guinand--Weil test class. It is
not Lean-checked or independently human reviewed. It does not audit the
source derivation of Suzuki's global canonical system and assumes RH for the
real-ordinate resolvent expansion.
