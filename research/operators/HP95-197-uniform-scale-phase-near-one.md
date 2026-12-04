# HP-95.197 — Uniform phase asymptotics constrain moving Burnol scales

Date: 2026-12-04. Status: analytic estimate for scales in a compact
neighborhood below `1`; it does not construct a limiting operator.

## Question

Can choosing a different Burnol scale `a=a_T<1` at each spectral cutoff
remove the HP-95.195 counting drift without specifying how the associated
operators converge to one fixed operator?

## Uniformity of Burnol's oscillatory correction

On `L2(0,a)`, Burnol's finite cosine operator is

    (F_a f)(x)=2 integral_0^a cos(2 pi x y) f(y) dy.

The unitary rescaling `U_a f(x)=sqrt(a) f(ax)` to `L2(0,1)` conjugates it
to the integral operator with kernel `2a cos(2 pi a^2 x y)`. This kernel
depends continuously on `a` in Hilbert–Schmidt norm. Burnol's Lemma 2 gives
`||F_a||<1`; therefore on every compact scale interval `[a0,1]`,
`(I±F_a)^(-1)` are uniformly bounded and norm-continuous after rescaling.
The corresponding restricted Sonine sources `v_{±,a}` are continuous in
`L2(0,1)`.

The full functions in Burnol's Theorem 7 satisfy, for `t>a`,

    psi_+^a(t)-psi_-^a(t)
      = -2 sqrt(a) integral_0^1 cos(2 pi a t x)
                              (v_{+,a}(x)+v_{-,a}(x)) dx.       (1)

The Fredholm equations have smooth kernels and smooth right sides. Their
solutions are uniformly bounded in `C1([0,1])` for `a` in `[a0,1]`:
differentiate the integral equations once, bound the differentiated
kernel on the compact square, and use the uniform inverse bound. One
integration by parts in (1) then gives

    |psi_+^a(t)-psi_-^a(t)| <= C_(a0)/t,   t>=2,               (2)

uniformly in `a`. On bounded `t` intervals, (1) is continuous in `a`.
Since `t^(-1/2)/t` is integrable at infinity, (1)–(2) imply continuity in
the weighted space

    a -> (psi_+^a-psi_-^a)(t) t^(-1/2)  in L1([a,infinity),dt),

after extending the integrand by zero below `a`. The moving endpoint adds
only an interval of length tending to zero, with uniformly bounded
integrand there.

Consequently these weighted functions form a compact subset of `L1` as
`a` ranges over `[a0,1]`. A finite-net argument applied to the
Riemann–Lebesgue lemma yields uniform decay of their Fourier transforms.
In particular the HP-95.195 phase formula is uniform near one:

    phi_a(T)=theta(T)-T log(a)+o_(a0)(1),
    uniformly for a in [a0,1] as T->infinity.                 (3)

This strengthens the fixed-a statement and justifies substituting a moving
scale `a_T` in the counting asymptotic, provided `a_T` stays in this
compact neighborhood.

## Necessary scale rate for matching the zero count

For such a moving scale, the de Branges phase count and Riemann–von Mangoldt
give

    N_(a_T)(T)-N_zeta(T)
       = -(T/pi) log(a_T) + O(log T) + o(1).                  (4)

Thus any proposal that matches the zero count to within the known
`O(log T)` Riemann–von Mangoldt error must satisfy

    -T log(a_T)=O(log T),
    equivalently 1-a_T=O(log(T)/T) for a_T<=1 near one.        (5)

The scale tuning removes a counting obstruction only at this rate. It is
not sufficient for equality of the spectral sets and does not by itself
define a limiting self-adjoint operator. If one wants the phase functions
themselves to differ from the endpoint phase by `o(1)` uniformly up to
height `T`, the stronger condition `T|log(a_T)|=o(1)` is sufficient.

## Limits and next gate

The proof establishes uniformity of the scalar phase asymptotic and a
necessary scale rate. It does **not** establish convergence of the varying
de Branges Hilbert spaces, identify them in a common Hilbert space, or prove
strong/norm resolvent convergence of the associated extensions. A family
whose parameter is tuned separately at each height is not yet one
Hilbert–Pólya operator. The next gate is a common-space kernel or form
convergence theorem with domain control; absent that, the moving-scale
proposal remains a spectral-window heuristic.

No zero locations, numerical experiment, RH assumption, or Lean theorem is
used in (1)–(5). The phase-count comparison is unconditional. This is a
manual derivation, not an independent human review, and no novelty claim is
made.

## Backlog record

- **Hypothesis tested:** diagonal tuning `a_T->1` alone turns Burnol's
  fixed-scale extensions into a single zeta-spectrum operator.
- **Prerequisites:** HP-95.195, Burnol Lemmas 2 and Theorem 7–8, and the
  Riemann–von Mangoldt formula.
- **Information gain:** proves uniform phase control near one and gives a
  necessary `log(T)/T` scale rate for counting compatibility, while
  isolating operator convergence as the remaining requirement.
- **Design:** rescale finite cosine operators to `(0,1)`, use continuous
  Fredholm resolvents, derive uniform `1/t` tails by integration by parts,
  then apply a compact-family Riemann–Lebesgue argument.
- **Acceptance:** uniform constants and explicit separation between
  counting compatibility and genuine operator convergence.
- **Verification:** audit the scaling factors, differentiated Fredholm
  equation, endpoint tail, and uniform Riemann–Lebesgue step.

## Sources

- J.-F. Burnol, “Sur les espaces de Sonine associés par de Branges à la
  transformation de Fourier,” *C. R. Acad. Sci. Paris* 335 (2002),
  Lemmas 2 and Theorems 7–8, <https://arxiv.org/abs/math/0208121>.
- HP-95.195 for the fixed-scale phase/count formula and the convention
  `w=1/2-iz`.
