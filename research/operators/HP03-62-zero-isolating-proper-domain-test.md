# HP-03.62.126 — Theta-tail filters force every real Xi zero into a faithful proper-domain spectrum

Date: 2026-12-01. Status: conditional analytic criterion for spectral
completeness of a proper-domain intertwiner; no such intertwiner is
constructed.

## Question

The dense-domain theta-average theorem HP-03.62.119/.120 gives spectral
support inside the real Xi zero set, but not occurrence of every zero. Can
one isolate each zero by an admissible source-space convolution and use
faithfulness of a closable intertwiner to prove the reverse inclusion?

## Multiplicity-canceling theta filter

Use the conventions

    Xi(z)=integral_R w(t)e^(-izt)dt,
    tau_t phi(x)=phi(x-t),
    U_t=e^(-itA),

where `w(t)=Theta_00(i exp(2t))`. Let `a` be a real zero of analytic order
`m>=1`. Define the entire multiplier

    K_a(z)=Xi(z)/(z-a)^m,
    K_a(a)=Xi^(m)(a)/m! != 0.

Its inverse Fourier kernel `k_a` is a decaying solution of

    (-i d/dt-a)^m k_a(t)=w(t).

Explicitly, with `f_a(s)=e^(-ias)w(s)`,

    k_a(t)=e^(iat) i^m/(m-1)!
           integral_(-infinity)^t (t-s)^(m-1) f_a(s) ds.

The zero of order `m` gives
`integral s^j f_a(s)ds=0` for `0<=j<m`. These moment cancellations rewrite
the positive-tail primitive as the negative integral from `t` to infinity.
The displayed theta asymptotic and inversion give, for each `c<pi` and every
fixed derivative order `j`,

    |k_a^(j)(t)| <= C_(a,m,j,c) exp(-c exp(2|t|))

outside a compact interval. Thus `k_a` belongs to every `T_b`, `b<pi`, and
is integrable. Fourier transformation of the differential equation gives
`widehat{k_a}=K_a`; no boundary terms occur because of the two-sided tail
decay.

### Tail estimate cross-check

For each fixed derivative order `r` and `c_0<pi`, the theta series and
inversion give `|w^(r)(s)| <= C exp(-c_0 exp(2|s|))` outside a compact set;
the polynomial factors in `exp(2|s|)` from differentiation are absorbed by
the gap `pi-c_0`. For `t<0`, each primitive derivative of order below `m`
is an integral over `s<=t` with a polynomial factor `(t-s)^d`. Put
`s=t-u`, `u>=0`; then `exp(2|s|)=exp(2|t|)exp(2u)`. For `t>0`, use the
vanishing moments to rewrite the same primitive as its tail over `s>=t`, and
put `s=t+u`. In either case, the absolute integrand is bounded by a
polynomial in `u` and `|t|` times
`exp(-c_0 exp(2|t|)exp(2u)+C(|t|+u))`. Since `exp(2u)>=1+2u`, this
integrates to `O(exp(-c exp(2|t|)))` for any `c<c_0`. Derivatives of order
at least `m` reduce to derivatives of `e^(-iat)w(t)` and obey the same
bound. As `c_0` can be chosen arbitrarily close to `pi`, the claimed bound
holds for every `c<pi`. This also supplies the weighted-step convolution
estimate after choosing `b exp(2R)<c<pi`.

For `phi in C_c^infinity` with support in `[-R,R]`, choose `b,c` with
`0<b<c<pi` and `b exp(2R)<c`. Then

    C_a phi = integral_R k_a(t) tau_t phi dt

converges in a weighted step `T_b`: the translated compact-test seminorms
grow at most as `exp(b exp(2(|t|+R)))`, while `k_a` has the preceding
`exp(-c exp(2|t|))` bound. Its Fourier transform is
`widehat{C_a phi}(xi)=K_a(xi)widehat{phi}(xi)`.

## Nonzero class in the theta quotient

Let `E=T_theta`, `S=closure_E span{tau_t w:t in R}`, and `Q=E/S`. Fourier
evaluation `ell_a(phi)=widehat{phi}(a)` is continuous on `E` and annihilates
`S`, since `widehat w(a)=Xi(a)=0`. Choose a compactly supported smooth
`phi` with `widehat phi(a) != 0`. Then

    ell_a(C_a phi)=K_a(a)widehat phi(a) != 0,

so `q_a=pi(C_a phi)` is a nonzero class in `Q`. This argument works at
multiple zeros because the filter divides by the full analytic order.

## Conditional operator consequence

Assume a strongly continuous unitary group `U_t=e^(-itA)` and an
intertwiner `J:D_Q->H`, `D_Q=pi(C_c^infinity)`, satisfying:

1. `D_Q` is translation invariant, `J tau_t=U_t J`, and `J(D_Q)` is dense;
2. `J` is closable from `Q` to `H`;
3. its closed extension `Jbar` is injective on its domain.

By HP-03.62.120, the theta average transfers to the dense image and
`Xi(A)=0`. Hence the spectral measure of `A` is supported on
`Z_R(Xi)`. For each real zero `a` of order `m`, truncate the integral
defining `C_a phi` and approximate each compact-interval integral by
Riemann sums in `D_Q`. The source sums converge to `q_a` in `Q`; by
intertwining, their images converge in `H` to

    integral_R k_a(t)U_t J(pi(phi))dt
      = K_a(A)J(pi(phi)).

Closability puts `q_a` in `Dom(Jbar)` with
`Jbar q_a=K_a(A)J(pi(phi))`. On the already established spectral support,
`K_a` vanishes at every Xi zero except `a`, where it equals `K_a(a)!=0`.
Therefore

    K_a(A)=K_a(a) E_A({a}),

and `E_A({a}) != 0`. Every real Xi zero must occur in the spectrum. In fact,
the eigenspace has dimension at least `m`. For `0<=j<m`, the continuous
functionals

    ell_(a,j)(psi)=widehat{psi}^(j)(a)

annihilate `S`, because `Xi` vanishes to order `m` at `a`. The map
`phi -> (widehat{phi}(a),...,widehat{phi}^(m-1)(a))` from
`C_c^infinity` onto `C^m` is surjective: its component functionals are
linearly independent. Multiplication by `K_a` acts invertibly on these
order-`m` jets because `K_a(a)!=0`. Hence one can choose `m` test functions
whose filtered classes `q_a` are linearly independent. Their images under
the injective `Jbar` are independent vectors in `E_A({a})H`, proving
`dim E_A({a})H >= m`.

There is also a necessary consistency check when `m>1`. The filtered class
`q_a` lies in `Dom(Jbar)`, and this domain is translation invariant on
`q_a`: approximate `q_a` by graph-convergent elements of `D_Q`, translate
those elements, and use continuity of translations in `Q`, unitarity in
`H`, and closedness of `Jbar`. Since `Jbar q_a` lies in the `a`-eigenspace,
intertwining gives

    Jbar(tau_s q_a - exp(-ias)q_a)=0.

For `m>=2`, the first Fourier jet `ell_(a,1)` annihilates `S`, while
`widehat{q_a}(a)=K_a(a)widehat{phi}(a)!=0`. Direct differentiation gives

    ell_(a,1)(tau_s q_a-exp(-ias)q_a)
      = -is exp(-ias)widehat{q_a}(a) != 0   (s!=0).

Thus the source class in parentheses is nonzero, contradicting injectivity
of `Jbar`. Consequently the three hypotheses themselves force every real
Xi zero to be simple. The preceding `dim>=m` consequence remains a formal
lower bound, but for `m>1` it is vacuous because the faithful intertwiner
cannot exist.

Combined with support containment, this proves

    spectrum(A)=Z_R(Xi),

under the three hypotheses above. In fact the translation/Jordan check
forces simplicity; each eigenspace is therefore nonzero at a simple zero,
but no upper bound on its Hilbert dimension is established. If one also invokes the externally
certified RH statement recorded in HP-03.62.123, this is the complete set of
Xi zero ordinates. This extends the Jordan-chain obstruction in
HP-03.62.95 from an everywhere-defined continuous injection to a closable
proper-domain map whose closed extension is faithful.

## Falsification and limits

- The full multiplicity cancellation in `k_a` is essential: division by
  only one factor leaves a zero at `a` when `m>1`, and would not isolate its
  spectral projection.
- Faithfulness cannot be dropped. If `Jbar q_a=0`, the source class can be
  nonzero while the corresponding spectral projection is absent.
- Density and closability still give only support containment as in
  HP-03.62.119/.120; this filter supplies the missing reverse inclusion.
- The stronger injectivity of the closed extension is assumed, not derived.
  No zero-independent `J`, positive form, or self-adjoint realization has
  been built, so this is an acceptance criterion for a candidate, not a
  Hilbert–Pólya construction.
- The tail estimate has a second manual derivation from differentiated theta
  bounds and the exact vanishing moments. Independent human review and Lean
  formalization remain outstanding. No numerical computation or novelty
  claim is made.

Inputs: HP-03.62.34 for the weighted steps, HP-03.62.119/.120 for the
theta-average transfer, HP-03.49 for a certified real zero interval, and
HP-03.62.123 for the RH scope distinction.
