# HP-03.62.42 — Compact-distribution quotients lie in the translate closure

Date: 2026-12-01. Status: exact sufficient quotient class established; the
general zero-jet division problem remains open.

## Question

Can the compact-measure sufficient condition of HP-03.62.41 be enlarged to
compactly supported distributions, thereby including derivative and
finite-difference quotients?

## Result

Yes. Let `mu` be any compactly supported distribution on `R`, and define

    phi(x) = <mu(t), w(x-t)>.

Then `phi` belongs to `T_theta` and to the `T_theta`-closure of the linear
span of translates of `w`. Its bilateral Laplace transform is

    L_phi(lambda) = L_w(lambda) G_mu(lambda),
    G_mu(lambda) = <mu(t), exp(lambda t)>.

Thus, if `phi in T_theta` and the entire quotient `L_phi/L_w` is the
Laplace transform of a compactly supported distribution, then `phi` lies in
the translate closure. This includes compact measures and derivatives of
point masses. It remains a sufficient class; the zero-jet condition alone
has not been shown to imply compact support of its quotient transform.

## Proof in one common Frechet step

Let `supp(mu) subset [-R,R]`, choose `b<pi`, and then choose `a>0` with
`b>a exp(2(R+1))`. Put

    F(t) = w(.-t) in T_a,    |t|<=R+1.

For every derivative order `j` and seminorm index `k`,

    p_(a,k)(F^(j)(t)) <= p_(b,k+j)(w),

because `exp(2|x|)<=exp(2(R+1)) exp(2|x-t|)` on this range of `t`.
The mean-value theorem applied to the next derivative shows that `F` is
smooth as a `T_a`-valued map, with all derivatives uniformly bounded on
`[-R-1,R+1]`. The distributional pairing `mu(F)` is therefore a well-defined
element of the complete Frechet space `T_a`; its seminorms are bounded by
the order-`N` distribution seminorm of `mu` times the suprema of
`p_(a,k)(F^(j))`, `j<=N`. Pointwise this element is exactly `phi`.

Choose a compactly supported smooth approximate identity `rho_epsilon`.
The scalar convolution `mu_epsilon=mu*rho_epsilon` is smooth and compactly
supported. Since `F` is smooth with values in `T_a`, its mollifications
`F_epsilon` converge to `F`, with all derivatives through the finite order
of `mu`, uniformly on a neighborhood of its support in each `T_a` seminorm.
The distribution-order estimate then gives

    mu_epsilon*w = mu(F_epsilon) -> mu(F)=mu*w in T_a.

For each fixed epsilon,

    mu_epsilon*w = integral mu_epsilon(t) w(.-t) dt

is a `T_a`-valued integral of a continuous compactly supported function.
Approximating that integral by finite sums puts `mu_epsilon*w` in the
`T_a`-closure of finite linear combinations of translates. Passing to the
limit proves the claim.

For each complex `lambda`, compact support permits applying `mu` under the
integral and changing variables, giving the transform factorization above.
Moreover, if `mu` has order `N` and support in `[-R,R]`, then

    |G_mu(lambda)| <= C_mu (1+|lambda|)^N exp(R |Re(lambda)|).

Conversely, if `L_phi=L_w G_mu` for such a compact distribution, then `phi`
and `mu*w` have identical Laplace transforms. Both belong to `L1(R)`;
Fourier-transform injectivity and continuity imply `phi=mu*w`.

## Independent checks and limits

- For `mu=delta_t`, the result is the translate `w(.-t)` itself. For
  derivatives of point masses, the result gives derivatives of translates;
  finite differences of translates converge to these derivatives in the
  common `T_a` step, as the proof predicts.
- Smoothing is performed on the compactly supported distribution parameter,
  not by truncating the output function; it preserves a single common
  weighted step and avoids relying on compact-open convergence.
- The transform bound is the order-`N` distribution estimate on the compact
  support. An arbitrary entire quotient with the same broad exponential-type
  label need not be the transform of a compact distribution without the full
  Paley–Wiener–Schwartz hypotheses.
- This result proves no positivity, Hilbert metric, self-adjoint operator,
  RH statement or novelty claim. The derivation is manual; independent human
  review and formalization remain pending.

## Relation to HP-03.62.41

Finite compactly supported measures are order-zero compact distributions,
so HP-03.62.41 is contained here. The new content is the common-step
approximation for arbitrary finite-order compact distributions, including
derivative point masses and their compactly supported distributional limits.
