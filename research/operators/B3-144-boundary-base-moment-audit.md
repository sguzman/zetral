# B3-144 — Signed base moment and logarithmic-integral identity

Date: 2026-11-28. Status: hand-verified identity and sign bound; reported
numerical interval not independently replayed.

## Exact identity

Use the definitions in pinned `XiBoundaryResolventMeasure.md`, commit
`9db814aa2693ce25870b1f9a05aeffc0a0df98cd`. At `z=i`, the subtraction
`M(i)-Q_xi(i)` gives

    u_0-C_0 = B'(i)/(i B(i)),
    u_0=M(i)/i,  C_0=xi'(3/2)/xi(3/2).

The sign and constant in the boundary-integral formula follow directly from
(1). Since `log|g(t)|` is even and
`(t-i)^(-2)=(t^2-1+2it)/(1+t^2)^2`, the odd imaginary part integrates to
zero, giving

    u_0 = k'(3/2)/k(3/2)
          + (1/pi) integral K(t) log|g(t)| dt,
    K(t)=(t^2-1)/(1+t^2)^2.

Here the derivative on `k` is with respect to `s`. Also
`C_0=k'/k+g'/g` at `s=3/2`. For `c>0`,

    (1/pi) integral K(t) * (1/2)log(t^2+c^2) dt = 1/(1+c).

Indeed `K/pi` is the derivative at `y=1` of the Poisson kernel
`y/(pi(t^2+y^2))`, and the Poisson extension of
`(1/2)log(t^2+c^2)` at `iy` is `log(c+y)`. Applying this to
`|s-1|` (`c=1/2`) and `|s+2|` (`c=5/2`) gives respectively `2/3` and
`-16/7`, with the latter multiplied by the exponent `8`. Meanwhile

    g'(3/2)/g(3/2) = 2 + zeta'(3/2)/zeta(3/2) - 16/7.

Combining the constants yields the exact identity

    u_0-C_0 = (1/pi) integral K(t) log|zeta(1/2+it)| dt
              + sum_{n>=2} Lambda(n)/n^(3/2) - 4/3.          (4)

The Euler series is absolutely convergent at `3/2` and equals
`-zeta'(3/2)/zeta(3/2)`. The integral converges: `K(t)=O(t^-2)`, while the
boundary logarithm is locally integrable at zeros and has at most logarithmic
growth in the standard critical-strip estimates.

## Positivity and the interval claim

Pairing opposite ordinates in the Blaschke derivative gives the source's
positive sum

    u_0-C_0 = 2 sum_p m_p sigma_p
        (r_p^2-1) / ((r_p^2-1)^2+4 gamma_p^2).

Every term is positive when an off-line zero exists, since `r_p>T>1`. It is
at most `2m_p sigma_p/r_p^2`: after cross multiplication the denominator
margin is

    (r_p^2-1)^2+4 gamma_p^2 - r_p^2(r_p^2-1)
      = 1+3 gamma_p^2-sigma_p^2 > 0.

Therefore `0<=u_0-C_0<=2D`. Equality at index zero is also equivalent to RH,
consistent with the positive-index criterion in B3-143. This implication
uses the divisor identity for `B`; it does not establish the equality.

The pinned source reports the interval
`(1/pi) integral K log|zeta| in
[-0.171902022454935,-0.171902022453454]`, obtained by evaluating
`4/3+zeta'(3/2)/zeta(3/2)` with 640-bit Arb and adding the bound
`0<=u_0-C_0<1.480e-12`. The accompanying script
`scripts/verify_xi_boundary_resolvent.py` was retrieved and inspected but not
executed by Zetral. The quoted interval is therefore recorded as a pinned
source computation, not a Zetral-reproduced certificate. Even if reproduced,
this finite interval would not prove the exact equality needed for RH.

## Prior art and status

Logarithmic integrals of `log|zeta|` equivalent to RH predate this proposal;
see Sekatskii, Beltraminelli and Merlini (2008),
[arXiv:0806.1596](https://arxiv.org/abs/0806.1596). The operator-resolvent
residue interpretation and the specific kernel/prime-series identity are
additional features of the pinned manuscript, not claimed as novel here.
Next either replay the small Arb script in a pinned reproducible environment
or close this bounded audit with the numerical result explicitly unverified;
then pivot to an independent prime-defined Hilbert–Pólya construction rather
than extending equivalent integral criteria.
