# HP-03.62.168 — Compact mollification reduces the strong-dual kernel to smooth solutions

Date: 2026-12-02. This proves a topology-specific regularization lemma for
the full strong dual of `T_theta`. Every continuous dual solution of the
theta convolution equation is a strong-dual limit of smooth
sub-double-exponential solutions of the same equation. It does not prove
spectral synthesis for those smooth solutions.

## Statement

Let `E=T_theta=indlim T_(a_n)` be the regular complete LF space of
HP-03.62.34/.38, and define

    K={Psi in E'_beta : <Psi,w(.-t)>=0 for all t in R}.

Choose a compactly supported nonnegative smooth mollifier `eta` with
integral one and support in `[-1,1]`, and set
`eta_epsilon(x)=epsilon^(-1)eta(x/epsilon)`. Define
`Psi_epsilon=eta_epsilon*Psi` distributionally. Then:

1. `Psi_epsilon` is a smooth function of sub-double-exponential growth,
   together with each fixed derivative, and represents an element of
   `E'_beta`.
2. If `Psi in K`, then `Psi_epsilon in K` for every epsilon.
3. `Psi_epsilon -> Psi` in the strong dual topology
   `beta(E',E)` as epsilon decreases to zero.

Consequently, the strong-dual closure of divisor exponential monomials in
`K` is all of `K` if it is all of `K intersect C^infinity(R)` (with the
induced strong-dual topology). The unresolved part can be restricted to
smooth solutions, but their growth may still be faster than every
exponential.

## Proof of strong convergence

For `h in R`, write `tau_h phi(x)=phi(x-h)`. Let `B` be bounded in `E`.
Regularity of the LF limit puts `B` boundedly in some step `T_a`. Fix
`delta>0`, and choose a weaker step `T_b` with
`b<a*exp(-2*delta)`. For `|h|<=delta`, the fundamental theorem of calculus
and

    exp(2|x|) <= exp(2*delta) exp(2|x-s|),  |s|<=delta,

give, for every seminorm order `r`,

    p_(b,r)(tau_h phi-phi)
      <= |h| p_(a,r+1)(phi).

The right side is uniformly bounded over `phi in B`. Thus translations
converge to the identity uniformly on each bounded subset of `E`, in the
inductive-limit topology. Since

    eta_epsilon*phi-phi
       = integral eta_epsilon(h)(tau_h phi-phi) dh,

the same uniform convergence holds for convolution by the approximate
identity. For a fixed `Psi in E'`,

    sup_(phi in B) |<Psi_epsilon-Psi,phi>|
      = sup_(phi in B) |<Psi, check(eta_epsilon)*phi-phi>| -> 0,

because a continuous linear functional is uniformly small on a net that
converges uniformly to zero in `E`. This is exactly strong-dual convergence.

The same step-loss estimate shows convolution by each fixed compactly
supported `eta_epsilon` maps `E` continuously to `E`; its transpose defines
`Psi_epsilon` continuously on `E`.

## Smoothness, growth, and preservation of the null equation

The inclusion `C_c^infinity(R) -> E` is continuous on each compact support,
so every `Psi in E'` restricts to a distribution. Convolution with
`eta_epsilon` is therefore smooth. Fix any step parameter `a>0`. Continuity
of `Psi` restricted to `T_a` gives constants `C_a,N_a` with

    |<Psi,phi>| <= C_a max_(j<=N_a) p_(a,j)(phi).

For fixed derivative order `m`, apply this to the translate of
`eta_epsilon^(m)` centered at `x`. Its support lies in
`[x-epsilon,x+epsilon]`, so

    |Psi_epsilon^(m)(x)|
      <= C_(a,epsilon,m) exp(a*exp(2*(|x|+epsilon))).

This holds for every `a>0` (with constants and distribution order allowed
to depend on `a,m`). Hence
`log(1+|Psi_epsilon^(m)(x)|)=o(exp(2|x|))`: the regularized solution and
each fixed derivative have sub-double-exponential growth.

These functions define continuous functionals on `E` by integration. The
integral agrees with the transposed-convolution definition of
`Psi_epsilon`: they agree on compactly supported tests, and those tests are
dense in `E`. For density, if `phi in T_a`, choose a weaker step `T_b` with
`b<a` and cutoffs `chi_R` equal to one on `[-R,R]`; the seminorms of
`(1-chi_R)phi` in `T_b` tend to zero because the weight ratio is
`exp(-(a-b)exp(2|x|))`, which dominates the cutoff derivatives.

Finally, for real `t`, distributional convolution and translation covariance
give

    <Psi_epsilon,w(.-t)>
      = integral eta_epsilon(s) <Psi,w(.-(t-s))> ds.

The integral is legitimate as a compactly supported Bochner integral in
`E`, by the local translation continuity of `w` from HP-03.62.34. If
`Psi in K`, every integrand vanishes, so `Psi_epsilon in K`.

## Why this does not yet transfer the interval theorem

If `eta` is chosen Gevrey of order `s>1`, each `Psi_epsilon` is locally
Gevrey: on a compact interval, the distribution has finite order and
derivatives of the mollifier obey the Gevrey factorial bound. This alone
does not produce a closed differentiation-invariant
subspace of one finite-interval `Omega`-UDF space whose spectrum and residual
interval meet Abuzyarova–Fazullin's hypotheses. Restriction to a finite
interval does not preserve the global convolution equation under limits in
the local Gevrey topology, and no tail-weighted global version of their
theorem has been established. Also, strong-dual mollification gives no
uniform exponential-growth bound, so HP-03.62.40 still covers only a proper
subclass. The smooth, faster-than-exponential kernel solutions remain
unclassified.

## Falsification and scope

- Bounded-set regularity is essential: without it, the one-step uniform
  translation estimate would not control every bounded set of the LF limit.
- The approximate identity is compactly supported, so it preserves the
  global null equation exactly; no unbounded-shift tail issue from .152 is
  introduced.
- The result is a density reduction in the strong dual, not synthesis. The
  divisor modes may fail to approximate an individual smooth mollified
  solution; proving that is still the core problem.
- This extends the strong convergence part of .40 from exponential-growth
  feature functions to arbitrary continuous dual functionals. The new
  smooth-kernel reduction does not extend Platonov synthesis beyond the
  exponential-growth class.

Manual functional-analytic proof. No Lean check, numerical experiment,
independent human review, or novelty claim is asserted.
