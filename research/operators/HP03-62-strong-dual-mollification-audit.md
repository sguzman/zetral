# HP-03.62.192 — Independent audit of strong-dual mollification

Date: 2026-12-04. Status: the regularization and strong-convergence claims
of HP-03.62.168 survive a scoped manual audit, assuming the stated
regularity of `T_theta` from HP-03.62.38. This remains a reduction to smooth
nulls, not a synthesis theorem.

## Question and audited scope

For `E=T_theta`, let

    K={Psi in E'_beta : <Psi,w(.-t)>=0 for every real t}.

Does compactly supported convolution by a smooth approximate identity send
`K` into smooth sub-double-exponential functions in `K`, and converge to
the original functional in `beta(E',E)`? The audit checks the step loss,
bounded-set uniformity, distributional growth estimate, density needed to
identify the integral representation, and commutation with theta
convolution. It assumes HP-03.62.34/.38's definitions and bounded-set
regularity; it does not independently reprove the LF completeness theorem.

## Strong-dual convergence with an explicit estimate

Write `tau_h(phi)(x)=phi(x-h)`, and let `B` be bounded in `E`. By
regularity, `B` is bounded in one step `T_a`. Given `delta>0`, choose a
defining step `T_b` with `b<a exp(-2 delta)`. For `|s|<=delta`,

    p_(b,r)(tau_s phi') <= p_(a,r+1)(phi),

because `b exp(2|x|) <= a exp(2|x-s|)`. The fundamental theorem of
calculus therefore gives

    p_(b,r)(tau_h phi-phi) <= |h| p_(a,r+1)(phi),  |h|<=delta.

Let `check(eta_epsilon)` denote the reflected mollifier. Since
`check(eta_epsilon)*phi` is the average of `tau_h phi` against that
mollifier, for sufficiently small `epsilon`,

    sup_(phi in B) p_(b,r)(check(eta_epsilon)*phi-phi)
      <= epsilon C_eta sup_(phi in B) p_(a,r+1)(phi),

where `C_eta=integral |u| |eta(u)| du`. Continuity of the fixed
`Psi in E'` restricted to `T_b` supplies finite `N` and `C` with
`|Psi(g)|<=C max_(r<=N)p_(b,r)(g)`. It follows directly that

    sup_(phi in B)|<Psi_epsilon-Psi,phi>| = O_(Psi,B,eta)(epsilon).

This proves strong convergence and makes the required uniformity explicit.
The loss from `a` to `b` is essential; no translation invariance of a single
step is used.

## Smoothness and growth check

The inclusion `C_c^infinity -> E` is continuous, so `Psi` restricts to a
distribution. For fixed `epsilon>0` and derivative order `m`, the
distributional convolution is smooth. Continuity of `Psi` on any step
`T_a` gives finite `N_a` and `C_a`; applying that bound to translates of
the derivatives of `eta_epsilon` yields

    |Psi_epsilon^(m)(x)|
      <= C_(a,epsilon,m) exp(a exp(2(|x|+epsilon))).

The constant and distribution order may depend on `a` and `m`, but the
estimate holds for every `a>0`. Thus

    lim_(|x|->infinity) log(1+|Psi_epsilon^(m)(x)|)/exp(2|x|)=0.

The estimate also shows that this smooth function defines a continuous
functional on each `T_a` by integration: for a chosen test weight `b>0`,
use the displayed estimate with `a<b exp(-2 epsilon)` so the product is
integrable. This is the required growth margin, rather than an assertion
that one fixed distribution estimate holds uniformly over all weights.

To identify this integration functional with the transpose definition of
`Psi_epsilon`, it is enough that `C_c^infinity` be dense in `E`. For
`phi in T_a`, choose `b<a` and cutoffs `chi_R` equal to one on `[-R,R]`
with derivatives uniformly bounded. Each derivative of
`(1-chi_R)phi`, weighted by `exp(b exp(2|x|))`, is bounded on the tails by
the corresponding `T_a` seminorm times
`exp(-(a-b)exp(2|x|))`, together with cutoff derivative terms. These tend
to zero in every `T_b` seminorm. Thus the compactly supported tests are
dense in the inductive limit, and equality on them identifies the two
continuous functionals.

## Null preservation and falsification attempts

For fixed `t`, the map `s -> tau_(t-s)w` is continuous into `E` on the
compact support of `eta_epsilon`. The convolution identity is therefore a
legitimate compactly supported `E`-valued integral, and continuity of `Psi`
gives

    <Psi_epsilon,tau_t w>
      = integral eta_epsilon(s)<Psi,tau_(t-s)w> ds.

Every integrand vanishes when `Psi in K`; hence `Psi_epsilon in K`.

The main attempted failure was that translations need not be continuous
within one fixed weighted step. The estimate above avoids that error by
choosing a weaker step before taking `epsilon -> 0`. A second check allowed
the order and constants of `Psi|T_a` to vary with `a`; the little-o growth
claim still follows because the limiting ratio is bounded by an arbitrary
positive `a` after fixing it. The proof does not produce a uniform growth
profile as `epsilon -> 0`, nor does strong convergence of smooth nulls imply
approximation by finite divisor modes.

## Disposition and next question

HP-03.62.168's reduction is accepted within this scope. The active
mathematical gate remains strong synthesis for smooth, faster-than-
exponential, sub-double-exponential theta-null functions. The audit adds
no coverage of that class, no RH result, and no Hilbert–Pólya
correspondence. It is a manual proof audit, not Lean-checked or reviewed by
an external human.

Inputs: HP-03.62.34, .38, and .168. The argument uses no zero data or RH
assumption.
