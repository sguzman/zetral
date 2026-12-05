# B1-25 — Audit of the Landau edge step in the fixed-window criterion

Date: 2026-12-05. Status: scoped independent proof audit completed. The
B1-24 converse survives the audit. One omitted justification is made
explicit: the Laplace abscissa cannot be `-infinity`, because the meromorphic
continuation has genuine zero poles. This is a conditional criterion audit,
not a proof of RH or a novelty claim.

## Precise question

Under the hypothesis that the fixed-width paired Weil form is nonnegative for
all profiles and separations, does the B1-24 construction still force a
contradiction if

    alpha = sup_rho Re(rho-1/2) > 0

is not attained, and the meromorphic transform has no pole at the real point
`alpha`?

## Independent audit

Fix `d<L0/2` and the real Frechet space of smooth functions supported in
`[-d,d]`. For each nontrivial zero `rho`, the continuous real-linear map

    h -> H_h(-(rho-1/2)),  H_h(z)=integral h(x) exp(zx) dx,

is not identically zero: a real nonnegative unit-mass bump shrinking to zero
has transform tending to `1` at this fixed argument. Its complex kernel is
a proper closed real subspace. Baire therefore gives one fixed real `h` for
which every zero coefficient is nonzero, including repeated zeros.

With `c=L0/2`, set `g(x)=sqrt(2) h(x-c)`. Direct substitution for separation
`H=L0+t` gives

    f_(g,L0+t) = tau_c (h + tau_t Rh),  Rh(x)=h(-x).

The zero-side Weil form is translation invariant. For real `h`, reflection
swaps the two factors in each diagonal summand, hence `Q(Rh)=Q(h)`. The
cross term is

    F_h(t) = sum_rho H_h(-(rho-1/2))^2 exp(t(rho-1/2)).

Conjugate zeros pair to make `F_h(t)` real. Expanding the packet form gives
`Q(f)/2=Q(h)+F_h(t)`, so the fixed-width positivity hypothesis makes
`G_h(t)=Q(h)+F_h(t)` nonnegative for every `t>=0`.

The zero count and compact smooth support give rapid vertical decay of
`H_h(-(rho-1/2))`, so its squared coefficients are summable. Since
`Re(rho-1/2)<=alpha`, `F_h(t)=O(exp(alpha t))`; the Laplace integral of
`G_h` converges for real `s>alpha`, and its abscissa `sigma_c` satisfies
`sigma_c<=alpha`.

The abscissa is finite, rather than `-infinity`: if the nonnegative Laplace
integral converged for every real `s`, it would be entire (absolute and local
uniform convergence follows by domination at real endpoints of any compact
set). But on `Re(s)>alpha` its transform equals

    Q(h)/s + sum_rho H_h(-(rho-1/2))^2/(s-(rho-1/2)),

and each zero contributes a genuine pole; equal zeros add their positive
integer multiplicity to the same nonzero squared coefficient. The series is
normally convergent on compact sets away from the discrete poles by the same
coefficient summability. Thus `sigma_c` is finite.

If any pole had real part greater than `sigma_c`, the meromorphic continuation
would contradict holomorphy of the Laplace integral on `Re(s)>sigma_c`.
Consequently `sigma_c>=sup_rho Re(rho-1/2)=alpha`, even when no zero attains
that supremum; together with the upper bound, `sigma_c=alpha`.

Landau's nonnegative-transform argument makes the real point `s=sigma_c`
singular: if the transform extended holomorphically across that real point,
choose a real `s0>sigma_c` close enough that the Taylor disk at `s0` reaches
past `sigma_c`. The Taylor coefficients of `L(s0-x)` are

    integral_0^infinity t^n G_h(t) exp(-s0 t) dt / n! >= 0.

At a real `x>s0-sigma_c` inside that disk, monotone convergence sums these
terms under the integral and yields convergence below the abscissa, a
contradiction. This proof requires only local integrability and eventual
nonnegativity; here `G_h` is continuous and nonnegative from `t=0`.

Finally, the meromorphic series is holomorphic at the positive real number
`alpha`: no nontrivial zeta zero is real in `0<Re(rho)<1`, and the extra
constant term contributes only a pole at `s=0`. Normal convergence holds
near `alpha`, including when zeros approach the line `Re(s)=alpha` at
unbounded heights. This contradicts the required real singularity. The
argument does not require a rightmost zero.

## Falsification and limits

Checked the packet support and `sqrt(2)` normalization, reflection identity,
conjugation needed for a real cross term, multiplicities, nonzero Baire
functionals, transform interchange, local normal convergence, finiteness of
the abscissa, the unattained-supremum case, and the real-axis zero-free fact.
No counterexample or logical gap was found in this chain. The explicit
finite-abscissa sentence strengthens the exposition but is a direct
consequence of the existing pole formula, not a new theorem.

The result assumes the unconditional zero-side Weil representation and the
classical zero count. It is a manual audit, not machine checked. It does not
show that fixed-width positivity holds, construct a Hilbert–Pólya operator,
or prove RH. Danesh's arXiv:2611.10726v1 proves a related two-interval
Cauchy–Schwarz criterion with shrinking supports; that is relevant prior art
but has a different hypothesis from the equal-reflection packet criterion.

## Sources

- Zetral, `research/positivity/B1-24-fixed-width-positivity-RH-criterion.md`.
- Payam Danesh, “A quantitative two-interval criterion for the Riemann
  hypothesis,” arXiv:2611.10726v1 (submitted 2026-11-07),
  <https://arxiv.org/abs/2611.10726>.
- Landau's nonnegative Laplace-transform singularity step is proved directly
  above; no external theorem statement is needed for this audit.
