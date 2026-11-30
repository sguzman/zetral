# HP-03.32 — Opposite-zero collapse rules out equivalent symmetrizing metrics

Date: 2026-11-30. Status: conditional analytic obstruction under RH and
simple zeros. It rules out bounded coercively equivalent symmetrizers on
`H_comp`; it does not rule out unbounded or merely closable metrics.

## Question

Can the Hedenmalm pair action on its complete source-root span be symmetric
for a positive metric whose norm is bounded above and below by fixed positive
multiples of the zero-independent `H_comp` norm from HP-03.26?

## Fourier vectors and asymptotic Gram matrix

Assume RH and simplicity, and write `Gamma={gamma in R: Xi(gamma)=0}`. For
each `alpha in Gamma`, the corresponding source vector has Fourier image

    F u_alpha(xi) = i Xi(xi)/(sqrt(2 pi)(xi-alpha)).

This is square integrable and the apparent singularity is removable. Set
`f=Xi^2` and `M=int_R f(xi) dxi>0`. The theta kernel is Schwartz, hence so
are `Xi` and `f`. For positive zeros `alpha -> infinity`,

    ||u_alpha||^2 = (1/(2 pi)) int f(xi)/(xi-alpha)^2 dxi
                   = M/(2 pi alpha^2) + o(alpha^-2),

and evenness gives the same estimate for `u_-alpha`. Also

    <u_alpha,u_-alpha>
      = (1/(2 pi)) int f(xi)/(xi^2-alpha^2) dxi
      = -M/(2 pi alpha^2) + o(alpha^-2).

All quotients are interpreted by continuity at their removable real-zero
singularities. For the diagonal estimate, split the integral into
`|xi|<=alpha/2`, unit neighborhoods of `alpha`, and the remaining tail. On
the central interval, `alpha^2/(xi-alpha)^2 -> 1` pointwise and is bounded
by `4`; dominated convergence applies to `f`. In the unit neighborhood of
`alpha`, the double zero gives
`f(xi)/(xi-alpha)^2 <= sup |f''|/2`, which decays faster than any power as
`alpha` grows. The rest of the tail is controlled by Schwartz decay. The
opposite-pair estimate follows by the same central/tail split; in unit
neighborhoods of `+alpha` and `-alpha`, `f` has a double zero and cancels
the simple denominator zero. This proves both asymptotics without numerical
input.

It follows that

    || u_alpha/||u_alpha|| + u_-alpha/||u_-alpha|| ||_(H_comp) -> 0.

Indeed, the squared norm is `2+2 Re G(alpha,-alpha)/
sqrt(G(alpha,alpha)G(-alpha,-alpha))`, and the ratio tends to `-1`.

## No bounded coercively equivalent symmetrizer

Let `q` be a positive sesquilinear form on the source-root span such that

    c ||v||_(H_comp)^2 <= q[v] <= C ||v||_(H_comp)^2

for constants `0<c<=C<infinity`. Suppose the pair action is symmetric in
`q`. On simple real roots its distinct eigenvectors must be `q`-orthogonal,
so `q(u_alpha,u_-alpha)=0`. Put
`v_+=u_alpha/||u_alpha||` and `v_-=u_-alpha/||u_-alpha||`. Then

    q[v_+ + v_-] = q[v_+] + q[v_-] >= 2c.

But norm equivalence and the near-cancellation above imply
`q[v_+ + v_-] <= C ||v_+ + v_-||_(H_comp)^2 -> 0`, a contradiction.

Thus, conditional on RH and simple zeros, no bounded positive operator `B`
with `c I <= B <= C I` on `H_comp` can make the pair action symmetric via
`q(v,w)=<Bv,w>`. More generally, no positive form satisfying the displayed
two-sided norm comparison can do so. If the pair has a faithful positive
symmetric metric of this kind without RH assumed, symmetry itself forces
real eigenvalues and excludes nontrivial root chains by HP-03.27; the
simple-real case above then yields the contradiction. This implication is
conditional on preserving the source root vectors and their pair action.

## Scope, falsification and prior art

- The conclusion is an obstruction to *equivalent* metrics only. It gives no
  lower bound in a weaker completion, and does not rule out an unbounded
  positive operator, a non-core metric with no comparison to `H_comp`, or a
  metric defined directly from a different theta/prime-side domain.
- No claim is made that RH or simplicity holds. They are assumed for the
  opposite-zero asymptotics. The argument uses the infinitely many unbounded
  real zeros supplied by the Riemann--von Mangoldt theorem in that conditional
  setting.
- Burnol's Theorem 3.3 supplies completeness and minimality of the quotient
  system, not a Riesz-basis assertion. The collapse above independently
  proves that this particular normalized root sequence cannot be a Riesz
  sequence in `H_comp` under RH and simplicity. It does not claim Burnol
  asserted otherwise.
- Hedenmalm's pair identity requires orthogonality of distinct real
  eigenvectors. HP-03.28 gave a nonzero Gram entry for the canonical metric;
  this note adds a uniform near-cancellation argument that excludes every
  metric in the bounded-equivalence class.
- This is an internal analytic result, not a novelty claim, RH proof, or
  Hilbert--Pólya construction. No numerical computation or Lean proof was
  used. The estimates and metric contradiction were independently checked
  from HP-03.26--28's Fourier formulas; no external human review was
  performed.

References: Hedenmalm, arXiv:2606.17494v1, Theorem 4.2.2;
Burnol, arXiv:math/0203120v7, Theorem 3.3; Zetral HP-03.26--28.

## Next question

Can a theta/prime-defined unbounded positive metric, or a positive closable
form on a non-core root domain, evade this obstruction while remaining
faithful and giving the exact spectral correspondence? First derive
necessary growth conditions on its weights along the opposite-zero pairs;
then test whether those conditions are compatible with closability in the
candidate source domain.
