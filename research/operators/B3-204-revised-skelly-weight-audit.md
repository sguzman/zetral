# B3-204 — Audit update for Skelly's revised local spectral-weight argument

Date: 2026-11-29. Status: source revision checked; the principal complex-space
defects recorded in B3-162 are corrected in the currently accessible PDF. The
weight-limit algebra is consistent after restoring a missing conjugation.
This remains conditional source analysis, not an independent audit of the
full operator theorems.

## Precise question

Does the currently accessible revision of Skelly's localized-Weil/Pontryagin
preprint resolve the conjugation-pair inconsistencies found in B3-162, and
does its local spectral-weight-to-multiplicity argument remain valid for
off-critical-line zeros after correcting any residual notation error?

## Source/version check

The currently accessible alphaXiv PDF is titled *Localized Weil Operators
Across the Spectral Edge: Bottom-Edge Characteristics, Pontryagin
Continuation, Spectral Weights, and Schur Comparison for Suzuki's
Differentiation Operators*. Its title page says “November 2026 (revised 5
November 2026)”; the alphaXiv page labels it v1 and says the version
incorporates corrections from an independent November audit, with changes in
an accompanying note. The separate note itself was not found in the public
page/PDF links during this check. Source: [PDF](https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge.pdf),
[alphaXiv record](https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge).

Compared with the text screened in B3-162, the current PDF now states in
§5.1 that `(Jx)(zeta)=x(bar(zeta))`, a complex-linear involution, and in
§5.3, equation (19), gives

    P_zeta x = x(zeta) delta_zeta
              = [x,delta_bar(zeta)]/[delta_zeta,delta_bar(zeta)] delta_zeta,
    [delta_zeta,delta_bar(zeta)] = m_zeta.

These are the corrected formulas from the B3-162 audit. Thus its two main
literal objections to the earlier displayed global comparison space no
longer apply to the current PDF. The global space is still indexed by the
full zero set and multiplicities; this correction does not make it a
zero-free arithmetic global operator.

## Corrected weight-limit calculation

Let `u` be real and even, compactly supported, and suppose
`hat(u)(zeta) != 0`. Directly from the Fourier integral,

    hat(u)(-z) = hat(u)(z),
    hat(u)(bar(z)) = conjugate(hat(u)(z)).

The revised PDF's proof of Theorem 1.7(ii) still prints
`hat(u)(bar(w))=hat(u)(-w)=hat(u)(w)` for all complex `w`, omitting the
conjugation in the real-even symmetry. Its subsequent replacement of
`hat(u)(t)hat(u)(bar(t))` by `hat(u)(t)^2` is valid for real `t`, but not for
the complex approximants of off-line zeros. The relevant general factor is

    hat(u)(t)hat(u)(bar(t)) = |hat(u)(t)|^2.

The corrected argument uses precisely the spectral-weight expansion printed
as equation (21): the simple local eigenvalue `t_a(zeta)` contributes
`w_a hat(u)(t_a)hat(u)(bar(t_a))`; the limiting coordinate projection at
`zeta` contributes `m_zeta hat(u)(zeta)hat(u)(bar(zeta))`. Riesz-projection
convergence and `t_a(zeta)->zeta` therefore give

    w_a |hat(u)(t_a)|^2 -> m_zeta |hat(u)(zeta)|^2,
    w_a -> m_zeta,

since the limiting factor is nonzero. This verifies the algebraic weight
limit for real and nonreal target zeros under the paper's Hypothesis 1.5
and its stated local-to-global convergence results. The result is conditional
and the latter analytic/spectral theorems have not been reproved here.

There is another residual conjugation typo in the §5.3 self-adjointness
sentence: it gives `bar(zeta)=zeta` as the reason the multiplication
operator is self-adjoint. The equality follows instead from
`conjugate(bar(zeta))=zeta` in the corrected indefinite pairing. The
operator identity itself is consistent with the linear reflection and
conjugate-pair metric above.

## What changes and what remains open

1. **Resolved in the current source text:** the map used as fundamental
   symmetry is linear, and the nonreal coordinate Riesz projection has the
   nonzero conjugate-coordinate denominator `m_zeta`.
2. **Correctable residual display errors:** the §5.3 self-adjointness
   justification and Theorem 1.7(ii) omit conjugations. Restoring them yields
   the weight-limit calculation above. The separate correction note was not
   available to confirm author intent.
3. **Still conditional:** the global comparison space and diagonal operator
   are defined from the complete zero set and multiplicities under the
   finite-off-line-zero hypothesis. The local eigenvalues and weights
   converge qualitatively; no finite-parameter error modulus follows.
4. **Still not an exact multiplicity eigenspace model:** the local scalar
   eigenvalues are simple in the stated eventual regime; analytic
   multiplicity appears as a limit of weights, not as geometric dimension
   at finite scale.
5. **Not established:** a zero-free global arithmetic operator, an
   unconditional RH proof, the full independent verification of
   Pontryagin/operator arguments, or a finite arithmetic certificate for a
   multiplicity.

This is a correction to Zetral's prior source-status record plus a scoped
algebraic rederivation, not a new operator construction or novelty claim.
No numerical work or formalization was performed.

## Next question

Can the finite-prime local spectral data yield a quantitative, zero-free
certificate for a limiting spectral weight without using a target zero or
its separation as an input? Retain the exact distinction between the
arithmetic local family and the zero-indexed global comparison model.
