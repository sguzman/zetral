# HP-03.47 — No bounded positive faithful symmetrizer on `H_comp`

Date: 2026-11-30. Status: unconditional obstruction for positive forms
bounded in the `H_comp` norm; unbounded forms and other ambient spaces remain
open.

## Question

HP-03.32 excluded coercively equivalent metrics on `H_comp`. Can a bounded
positive form that is not bounded below still make Hedenmalm's pair symmetric
and remain faithful on the complete root-chain family?

## Theorem

Let `H_comp` be the zero-independent Hilbert space from HP-03.26, and let
`V` be the algebraic span of the canonical source root chains. There is no
positive sesquilinear form `q` on `V` with all three properties:

1. `q` is bounded in the `H_comp` norm, so
   `|q(u,v)| <= C ||u||_(H_comp) ||v||_(H_comp)`;
2. the Hedenmalm pair identity holds on `V`;
3. every nonzero source root-chain vector has strictly positive `q`-norm.

In the all-simple-real-zero case, boundedness and symmetry in fact force
`q=0` on all of `H_comp`.

## Proof

The cases are exhaustive.

**A nonreal zero exists.** Apply the pair identity to its source vector in
both slots. Since `LD u_alpha=-alpha Lu_alpha`, it gives

    (alpha-conjugate(alpha)) q(u_alpha,u_alpha)=0.

The vector is nonzero, so faithfulness requires positive norm; hence
`alpha` would have to be real, a contradiction.

**All zeros are real and one is multiple.** Let `u_0,u_1` be the first two
vectors in its canonical root chain. Their pair action is
`A u_0=-alpha u_0` and `A u_1=-alpha u_1-u_0`. Symmetry applied to
`(u_1,u_0)` makes the two sides differ by `-q(u_0,u_0)`. It therefore
forces `q(u_0,u_0)=0`, contradicting faithfulness on the nonzero root vector.

**Every zero is simple and real.** Distinct source vectors are eigenvectors
with distinct real parameters, so the pair identity makes them pairwise
`q`-orthogonal. HP-03.44 proves each gamma-image vector is nonminimal in
`H_comp`: for each `u_alpha`, there are finite combinations `v_n` of the
other root vectors with `v_n -> u_alpha` in `H_comp`. Boundedness of `q`
allows passage to the limit, and orthogonality gives

    q(u_alpha,u_alpha) = lim_n q(u_alpha,v_n) = 0.

Again this contradicts faithfulness. Moreover, positivity and
Cauchy–Schwarz imply `q(u_alpha,v)=0` for every `v in V`. Since `V` is dense
in `H_comp` by HP-03.26 and `q` is bounded, continuity forces `q=0` on
`H_comp`.

Thus no bounded positive form in the `H_comp` topology can be both faithful
on the source root system and symmetrize the pair. The result includes
bounded forms with arbitrarily large kernels; it is stronger than excluding
only bounded coercive equivalences.

## Falsification and scope

- The nonreal and Jordan-chain cases use the exact pair action and positivity;
  no zero-location or simplicity assumption is imposed.
- The simple-real case uses HP-03.44's memberwise nonminimality result, not
  just completeness or an assumption that Burnol's original family is a
  Riesz basis.
- Boundedness relative to `H_comp` is essential. An unbounded closable form
  can fail to be continuous along the approximations that witness
  nonminimality; this theorem says nothing about such forms.
- It also says nothing about metrics on a different Hilbert completion, or
  about a representation that does not preserve the source root chains.
- The proof is a short synthesis of HP-03.26/.27/.41/.44, not a novelty
  claim. Manual argument only; no Lean proof, computation, or independent
  human review.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1, Theorems 3.3.1, 3.3.3 and 4.2.2:
  https://arxiv.org/abs/2606.17494.
- Zetral HP-03.26, HP-03.27, HP-03.41 and HP-03.44.
