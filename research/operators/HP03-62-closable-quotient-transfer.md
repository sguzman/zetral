# HP-03.62.120 — Closable intertwiners transfer the theta quotient relation

Date: 2026-12-02. Status: conditional dense-core transfer lemma. Together
with HP-03.62.119 it gives a support theorem from a closable quotient
embedding, but it does not construct a faithful Hilbert–Pólya realization.

## Question

What regularity on a proper-domain embedding suffices to transfer the
theta-average relation from `Q=T_theta/S` to a strongly continuous unitary
translation group, even when the embedding is not continuous?

## Dense source core and its theta average

Write `E=T_theta`, `S=closure_E span{w(.-y):y in R}`, and `Q=E/S`, with
`w(x)=Theta_00(i exp(2x))`. The prior HP-03.62.96 argument proves
`C_c^infinity` dense in `E`; therefore

    D_Q = pi(C_c^infinity)

is dense in `Q`, where `pi:E->Q` is the quotient map. It is invariant under
translations.

For `phi in C_c^infinity` with support in `[-R,R]`, define

    B_w phi = integral_R w(t) phi(.-t) dt.

This integral converges in one weighted Frechet step `T_b`: choose an
available level `b>0` with `b exp(2R)<pi`. The theta tail is
`|w(t)| <= C exp(-pi exp(2|t|)+O(|t|))`, while each fixed derivative of
`phi(.-t)` has `T_b` seminorm bounded by
`C_phi,k exp(b exp(2(|t|+R)))`. Their product is integrable. Compact-interval
Riemann sums converge in `T_b`, and the tails tend to zero there.

Changing variables expresses the same function as

    B_w phi(x) = integral_R phi(y) w(x-y) dy.

Because `phi` has compact support, this is a `T_b`-limit of finite linear
combinations of translates of `w`. Hence `B_w phi in S`, so

    integral_R w(t) tau_t pi(phi) dt = pi(B_w phi) = 0 in Q,

with the sign of `tau_t` fixed by `tau_t phi(x)=phi(x+t)`; evenness of `w`
makes the two displayed conventions equivalent.

## Transfer through a closable embedding

Let `U_t` be a strongly continuous unitary group on a Hilbert space `H`. Let
`J:D_Q->H` be a linear map defined on `D_Q`, assume `J(D_Q)` is dense, and
assume

    J tau_t q = U_t Jq,    q in D_Q, t in R.

Suppose `J` is closable as an operator from the locally convex space `Q` to
`H`: whenever a net `q_i in D_Q` satisfies `q_i->0` in `Q` and `Jq_i->h`
in `H`, then `h=0`.

Fix `q=pi(phi)` in `D_Q`. Use compact-interval Riemann sums and then enlarge
the interval to approximate the source integral `integral w(t)tau_tq dt`.
The estimates above show these finite sums converge to zero in `Q`, because
the integral is `pi(B_w phi)=0`. Applying `J` to each finite sum and using
intertwining turns it into the same Riemann sum for

    WJq = integral_R w(t) U_t Jq dt.

This Hilbert-space integral exists and its tails converge since
`||U_t Jq||=||Jq||` and `w in L^1`. Thus the images of the source sums
converge to `WJq`. Closability forces `WJq=0`. Since `J(D_Q)` is dense, the
bounded operator `W` vanishes on all of `H`. HP-03.62.119 then gives

    W=Xi(A)=0,

for the self-adjoint generator `A` of `U_t`, and its spectrum is pure point
on a subset of the real Xi zero set.

## Limits and falsification

- The exact source integral estimate uses compact support of the chosen
  dense core and availability of arbitrarily small weights `b` in
  `T_theta`. It does not assert the same integral converges in `Q` for every
  element of `T_theta`.
- Mere algebraic intertwining is insufficient without closability: source
  sums may tend to zero while their images converge to a nonzero Hilbert
  vector. This is exactly the failure excluded by the closability hypothesis.
- Dense image matters separately. Without it, a direct-sum component can
  carry arbitrary spectrum while the averaged operator vanishes on the
  image, as in HP-03.62.119.
- Even with this criterion, not every real Xi zero need occur, eigenspace
  dimensions are unrestricted, and the quotient map need not be injective.
  Faithfulness and exact multiplicities remain unresolved.
- The proof uses HP-03.62.96's density of `C_c^infinity` in `T_theta`, the
  theta tail, closability, and Stone's spectral theorem. It is a manual
  functional-analytic argument, not a new general operator theorem. No Lean
  proof, computation, human review, novelty claim, or RH implication is
  claimed.
