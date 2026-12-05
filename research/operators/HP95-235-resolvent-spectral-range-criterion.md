# HP-95.235 — Resolvent spectral criterion for the paired target

Date: 2026-12-05. Status: exact spectral reformulation of the HP-95.234
range question; the target spectral measure has not been computed or bounded
near zero.

## Setup

Fix `L>0`. Let

    X=H0^1(0,infinity),
    Y=L2(0,2L) direct-sum H2_+,
    A=A_L:X -> Y,
    y=y_L in closure(Ran(A)),
    B=A A* on Y.

Use the `H0^1` Hilbert norm fixed in HP-95.234,
`||u||_X^2=||u||_2^2+||u'||_2^2`.

The inclusion `y in closure(Ran(A))` is HP-95.219. The positive bounded
self-adjoint operator `B` has a projection-valued spectral measure `E_B`.
Define the finite positive target measure

    mu_y(S)=<E_B(S)y,y>_Y

for Borel sets `S` in `[0,||B||]`. Since `y` belongs to the range closure,
`E_B({0})y=0`.

## Exact range theorem

The paired target has an exact preimage if and only if

    y in Ran(A)
      iff integral_(0,||B||] t^(-1) d mu_y(t) < infinity.       (1)

Reason: polar decomposition gives `Ran(A)=Ran(B^(1/2))`. For a positive
self-adjoint `B`, the range of `B^(1/2)` consists precisely of vectors
orthogonal to `ker(B)` for which `B^(-1/2)y` is defined in `Y`; the latter
condition is exactly finiteness of the integral in (1). The minimum-norm
preimage has norm squared equal to this integral.

Equivalently, for `lambda>0`, define the Tikhonov correction

    u_lambda=A*(B+lambda I)^(-1)y.

The resolvent identities give

    ||u_lambda||_X^2
      = integral t/(t+lambda)^2 d mu_y(t),
    ||A u_lambda-y||_Y^2
      = integral lambda^2/(t+lambda)^2 d mu_y(t).

Because `y` has no spectral mass at zero, the residual tends to zero as
`lambda` decreases to zero. The correction norms stay bounded exactly when
the integral in (1) is finite; otherwise they diverge. This independently
recovers HP-95.234's bounded-approximation criterion through the spectral
measure of the normal operator `B`.

## Research interpretation

Equation (1) pinpoints the missing information: quantify how much of the
specific target `y_L` lies in spectral subspaces of `A_L A_L*` near zero.
Knowing the range closure, a large kernel, or finite-tolerance feasibility
does not determine this inverse first moment. A future certified finite
section could estimate

    <B(B+lambda I)^(-2)y,y>

and the regularized residual for positive `lambda`, but finite sections
alone cannot decide integrability at zero without a uniform tail or
resolvent bound. The operator `A_L A_L*` is an auxiliary positive operator
for the range problem. It is not a proposed Hilbert–Pólya operator and has
no established zeta-zero spectral correspondence.

## Verification and limits

The equivalence follows from the polar decomposition and the spectral
theorem for bounded positive operators; the regularized identities follow
by functional calculus. This is a manual functional-analysis derivation,
not a Lean proof or independent human review. No estimate of `mu_y` near
zero, exact preimage, RH implication, or operator construction follows. No
novelty claim is made.

## Next question

Derive an explicit or comparison form for `A_L A_L*` using the compact first
channel and shifted Hardy projection. Determine whether its target spectral
measure admits a small-eigenvalue bound strong enough for (1), or whether
the weighted inverse moment diverges. Preserve the exact channel and
generic-scale conditions from HP-95.217–.224.
