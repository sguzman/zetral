# HP-95.05 — Prior art: Sonin-compressed scaling trace and its spectral gap

Date: 2026-12-02. Status: primary-source audit and direction update; no full
Hilbert–Pólya correspondence or RH result.

## Question

Does existing Sonin-space literature already use the scaling action in a
positive operator construction, and what remains missing before that
construction is an exact zero-spectrum Hilbert–Pólya model?

## Primary source

A. Connes and C. Consani, *Weil positivity and Trace formula, the
archimedean place*, arXiv:2006.13771v1 (submitted 2020-06-24), especially
Introduction and Theorem 1 / Corollary 2:
https://arxiv.org/html/2006.13771.

Let `S` be the orthogonal projection onto the even Sonin space, where a
function and its Fourier transform vanish on `[-1,1]`, and let `vartheta`
be the unitary scaling action. The source states that the group action does
not restrict to the Sonin space. Instead, it uses the positive trace
functional formed from the compression, and proves for
`g in C_c^infinity([2^(-1/2),2^(1/2)])` with the specified Mellin/Fourier
vanishing constraints that

    W_infinity(g*g*) >= Tr(vartheta(g) S vartheta(g)*).

The paper also gives a bound with a finite correction term for one vanishing
constraint and expresses the zero sum in terms of the Sonin trace plus that
correction (Corollary 2). This is an archimedean/local support result; its
introduction presents extension to finite sets of places as a strategy, not
as a completed all-prime RH proof.

## Relation to the current operator question

This is important prior art for HP-95.03/04. It already uses a positive
Hilbert-space compression of the scaling action on Sonin space. It is
distinct from the infinitesimal restriction studied in HP-95.04: the group
action itself does not restrict, and the cited result is a trace functional
`Tr(vartheta(g) S vartheta(g)* )`, not a self-adjoint generator on the
Sonin space with spectrum equal to the zeta-zero parameters.

The positivity of the compressed trace gives a natural GNS/spectral-measure
direction, but the theorem supplies an inequality against the
archimedean Weil functional, not equality of its spectral measure with the
Xi divisor. Its zero-sum comparison includes a finite correction; no
intertwining to the Hadamard quotient in HP-95.02 is given. Thus this is a
serious operator-theoretic framework and useful positive contribution, but
does not close the exact spectral correspondence gate.

## Falsification and limits

- Checked the arXiv record and full primary-source HTML, not only a secondary
  summary. The abstract itself describes the trace of the compressed
  scaling action; Theorem 1 and Corollary 2 specify the support and
  vanishing hypotheses.
- The local theorem must not be generalized to all finite places or all
  Weil test functions without a separate proof.
- Positivity of a trace functional yields a positive representation after
  the appropriate GNS construction, but it does not by itself identify the
  resulting generator's spectrum with the zeta zeros.
- HP-95.04's distributional infinitesimal-domain invariance is a separate
  direct calculation; it is not the same theorem as the source's compressed
  group trace. No novelty claim is made for either result.
- Manual literature audit only; no Lean, numerical, or independent human
  verification.

## Next investigation

Determine the precise GNS measure/operator associated to the Sonin-compressed
scaling trace, and compare it with the explicit zero divisor in the
archimedean formula. Then locate the exact additional terms needed in the
finite-place semilocal trace. Acceptance requires a theorem identifying the
measure or operator spectrum with the zero divisor, or a rigorous
obstruction/correction term showing why it does not. Keep HP-95.04's
generator-domain density question parallel; do not conflate compression of
the group with restriction of its generator.
