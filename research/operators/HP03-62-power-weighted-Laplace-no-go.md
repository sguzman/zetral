# HP-03.62.127 — Positive powers of the theta weight still miss translate invariance

Date: 2026-12-01. Status: analytic no-go for a one-parameter weighted-Laplace
family; no general weighted-entire synthesis obstruction.

## Question

Does replacing the weight `w` in HP-03.62.125 by a slower or faster positive
power `h_p=w^p`, `p>0`, repair the failure of the induced
multiplication operator to preserve the real-translate closure?

## Entire model still repairs the polynomial defect

For every fixed `p>0`, the theta tail gives

    h_p(x)=w(x)^p
      = exp(-p*pi*exp(2|x|)+O_p(|x|)).

Thus `g_(p,lambda)(x)=h_p(x)e^(lambda x)` belongs to some `T_b`,
`b<min(p*pi,pi)`, and depends locally holomorphically on `lambda`. For
`mu` in the strong dual `E'_beta`, `E=T_theta`, define

    F_mu,p(lambda)=mu(g_(p,lambda)).

Compact convergence is controlled by strong-dual seminorms. The transform
is injective: for compactly supported smooth `phi`, `phi/h_p` is again
compactly supported smooth, and Fourier inversion expresses `phi` as a
Bochner integral of `h_p e^(i tau x)` in a common step `T_b`. Density of
`C_c^infinity` in `E` then gives injectivity. Derivatives of point evaluation
at zero yield triangular polynomials with leading coefficient `h_p(0)`,
so the image contains every polynomial. These claims use the same topology
and density inputs as HP-03.62.125.

Multiplication by `lambda` on this image is dual to

    B_p = d/dx - q_p(x),   q_p=h_p'/h_p=p*w'/w.

As before, `B_p` maps each weighted step continuously into a weaker
step, so this is a well-defined test-space action.

## Uniform separator for every positive power

Take the certified real Xi zero `a in (14,15)` from HP-03.49 and
`ell_a(phi)=integral phi(x)e^(-iax)dx`. It is continuous on `E` and
annihilates `S=closure span{w(.-t)}`. For `w_t(x)=w(x-t)`, integration by
parts gives

    ell_a(B_p w_t)=-e^(-iat)J_p(t),
    J_p(t)=integral q_p(t+y)w(y)e^(-iay)dy.

The differentiated theta tail yields
`q_p(x)=9 p/2-2 pi p exp(2x)+o(1)`. Also
`|q_p(t+y)|exp(-2t) <= C_p(exp(2y)+exp(-2y))` for `t>=0`; after
multiplication by `w(y)`, the bound is integrable. Dominated convergence
therefore gives

    exp(-2t)J_p(t) -> -2 pi p integral exp(2y)w(y)e^(-iay)dy
                    = -2 pi p Xi(a+2i).

The transform normalization is that of HP-03.62.119. Nonvanishing is
unconditional: `Xi(z)=xi(1/2+iz)` sends `z=a+2i` to `s=-3/2+ia`, and the
functional equation sends this to `5/2-ia`, where the Euler product and
gamma factors are nonzero. Hence the limit is nonzero for every `p>0`.
For all sufficiently large `t`, `ell_a(B_p w_t) !=0`, so
`B_p w_t` is outside `S`. The translate closure is not invariant under
`B_p` for any positive power.

## Disposition and limits

This eliminates the full elementary family of positive power weights as a
way to apply differentiation-invariant entire synthesis to the exact
theta-translate closure. It does not rule out other weights, a different
operator correspondence, or spectral synthesis by another theorem. The
uniform division axiom remains unverified in every member of the family.
The conclusion depends on the local real-zero certificate, the theta tail,
and the classical functional equation/Euler-product zero-free region; it
uses the one locally certified root interval but no numerical extrapolation,
and does not use RH. The derivation is analytic and manual; independent
human review, Lean formalization, and any
novelty claim are absent.

Inputs: HP-03.49 for the real zero certificate; HP-03.62.34 for weighted
steps; HP-03.62.119 for transform normalization; HP-03.62.125 for the
weighted-dual model structure.
