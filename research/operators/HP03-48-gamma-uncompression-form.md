# HP-03.48 — The closed gamma-uncompression form

Date: 2026-11-30. Status: exact zero-independent closed positive form;
falsified as a symmetrizer by the certified opposite-root Gram entry in
HP-03.49. A closed differential-pair realization is not obtained.

## Question

Can an unbounded positive form undo the compact gamma multiplier in
`H_comp`, while remaining defined independently of the zero divisor, and
what exact condition would make the Hedenmalm pair symmetric in that form?

## Construction

Use the fixed Sonine Hilbert space `H_S=widehat{L_1}` and the bounded,
injective map `T:H_S -> H_comp` from HP-03.26, whose range is dense in
`H_comp`. Define

    Dom(R)=Ran(T),       R(Tf)=f,
    q_48[g,h]=<Rg,Rh>_(H_S).

The inverse `R=T^{-1}` is a closed densely defined operator from `H_comp`
to `H_S`: if `T f_n -> g` and `f_n -> f`, boundedness of `T` gives
`g=T f`. Therefore `q_48` is a densely defined, positive, closed form on
`H_comp`, with zero kernel. Its form-domain norm is exactly the fixed
Sonine norm after the isometry `R`; the associated nonnegative self-adjoint
form operator is `R*R`. The construction uses the theta/co-Poisson Sonine
space and the known gamma factor, not a list of zeros.

This is a genuine unbounded-metric candidate: `T` is not bounded below, so
`T^{-1}` is unbounded. It is different from the bounded `H_comp` metric
excluded in HP-03.47 and from the pullback metric in HP-03.27. It restores
the source norm that gamma multiplication had compressed.

## Exact root-span symmetry test

Let `h_alpha(s)=zeta(s)/(s-rho_alpha)`, where
`rho_alpha=1/2+i alpha`, and let `u_alpha` be the associated source root
vector. HP-03.26 identifies its Fourier image, up to a nonzero scalar, with
`T h_alpha`. Thus `q_48` on these images is the Burnol critical-line
`L^2` inner product of the `h_alpha`.

For distinct real simple zeros `alpha,beta`, the pair identity on the two
eigenvectors is equivalent to their `q_48`-orthogonality. Apart from the
fixed normalization of the Sonine norm, the exact Gram entry is

    G_48(alpha,beta) = integral_R
       |zeta(1/2+i xi)|^2 / ((xi-alpha)(xi-beta)) d xi.

The apparent singularities at `xi=alpha,beta` are removable because these
are zeros. The integral converges: the two denominator factors give
`O(xi^-2)` and the classical second-moment bound for zeta implies
integrability at infinity. Consequently the candidate passes the simple
real-root symmetry test if and only if every off-diagonal `G_48` vanishes.
HP-03.49 now certifies a nonzero opposite-pair entry; completeness and
minimality in Burnol's theorem do not imply orthogonality.

Evenness of `|zeta(1/2+i xi)|^2` gives an exact scalar reduction. For a real
zero `a`, define the convergent integral

    H(a)=2a integral_0^infinity |zeta(1/2+i x)|^2/(x^2-a^2) dx.

The apparent pole at `x=|a|` is removable because the numerator vanishes
quadratically there. Pairing `xi=x` and `xi=-x` and using partial fractions
gives, for distinct real zeros `a,b`,

    G_48(a,b) = (H(a)-H(b))/(a-b).

Also `H(-a)=-H(a)`, so orthogonality of the opposite pair `a,-a` requires
`H(a)=0`. A certified local interval now gives `H(a)>1` at the first
positive simple root, so the opposite-pair Gram entry is nonzero and this
candidate fails the pair symmetry test. Full derivation and local replay:
`research/operators/HP03-49-opposite-pair-certificate.md`. Pairwise
orthogonality for all roots would require `H` to take a common value on all
positive zeros, with the opposite-pair condition forcing that value to
zero; this candidate already fails at one pair.

If RH and simplicity hold and all these Gram entries vanish, the root images
are a complete orthogonal system in the `q_48` completion, by Burnol's
completeness theorem. The diagonal root action then has a self-adjoint
diagonal closure in that completion. This is only a conditional abstract
operator on the root span. It does not prove that `L` and `LD` extend as a
closed pair on a zero-independent function domain or that the source
boundary-value problem has the same full spectrum.

## Multiplicity and falsification checks

- Any nonreal root still contradicts faithfulness plus pair symmetry by the
  eigenvector identity; the new metric does not avoid that necessary RH
  implication.
- Any multiple root chain still has a nontrivial Jordan block. A symmetric
  operator in a positive inner product cannot preserve that chain, so this
  candidate cannot realize all canonical chains faithfully in that case.
- In the all-simple-real case, the remaining exact test is the off-diagonal
  Gram integral above. A numerical nonzero value would be exploratory only;
  acceptance requires an analytic sign/nonvanishing proof or a rigorous
  certified enclosure for a specific pair.
- The closed form is on `H_comp`; defining a pair form on `L(V)` by
  `q_2(Lu,Lv)=q_48(u,v)` is valid on the root span because HP-03.27 proves
  `L` injective there. It does not establish a zero-independent closed
  extension of this inverse through `L`, which is a separate domain problem.

## Literature and scope

Hedenmalm, arXiv:2606.17494v1, §4 explicitly leaves the positive
sesquilinear structure open and proves orthogonality only as a consequence
of a hypothesized pair identity. Burnol, arXiv:math/0203120v7, Theorem 3.3,
proves completeness and minimality of the source quotient system in the
fixed Sonine space, not orthogonality. This note uses those results and the
standard closed-inverse form construction; it claims no novelty and no RH
consequence beyond the conditional implications stated above.

Manual functional-analysis derivation; no numerical computation, Lean proof,
or independent human review. Next: prove or falsify off-diagonal vanishing
for `G_48`, starting with opposite ordinates, then address extension through
`L`.

## Sources

- H. Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
  arXiv:2606.17494v1, §§3.3–4.2: https://arxiv.org/abs/2606.17494.
- J.-F. Burnol, *Two complete and minimal systems associated with the zeros
  of the Riemann zeta function*, Theorem 3.3:
  https://arxiv.org/abs/math/0203120v7.
- Zetral HP-03.26, HP-03.27, HP-03.30, HP-03.47.
