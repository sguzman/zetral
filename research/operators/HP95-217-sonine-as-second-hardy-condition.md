# HP-95.217 — The Sonine constraint is a second shifted Hardy condition

Date: 2026-12-05. Status: exact all-scale half-line reformulation of
`c in K_a`; at HP-95.212's generic scales it combines with the annihilator
equation as a simultaneous range system. No range decision.

## Question

Can the additional requirement `c in K_a` be imposed directly on the
half-line transform `G` used for the endpoint cancellation? An exact answer
would put both Sonine support gaps and the zeta-weighted annihilator into one
operator range system.

## Mellin/cosine transform and shifts

Let `a=exp(-L)`, `L>0`, and use HP-95.212's convention

    w(x)=Wc(x)=exp(x/2)c(exp(x)),
    C(tau)=Fourier(w)(tau),
    v(y)=w(y-L),       G(tau)=Fourier(v)(tau).

Then `C(tau)=exp(iLtau)G(tau)`. Let `F_+` be the unitary cosine transform
on `L2(0,infinity)`, and put `d=W(F_+c)`. Burnol's cosine/Mellin identity
says the right-Mellin transform of `F_+c` is
`chi(s)` times the right-Mellin transform of `c` at `1-s`. Since
`Fourier(Wf)(tau)` corresponds in this convention to the Mellin value at
`s=1/2-i tau`, it gives

    Fourier(d)(tau) = chi(1/2-i tau) C(-tau).                 (1)

Translate the cosine-transform channel by the same edge:

    v_+(y)=d(y-L),
    G_+(tau)=Fourier(v_+)(tau)
            = exp(-2iLtau) chi(1/2-i tau) G(-tau).

The phase in the last line follows from applying `C(tau)=exp(iLtau)G(tau)`
at `-tau`, then applying the inverse shift to `d`.

## Exact Sonine criterion

By definition, `K_a=(L2(0,a)+F_+L2(0,a))^perp`. Since `F_+` is a unitary
self-adjoint involution, this is equivalent to both `c` and `F_+c`
vanishing on `(0,a)`. In log coordinates these are exactly the two support
conditions `w(x)=0` and `d(x)=0` for `x<-L`. After translation, each is
support in `[0,infinity)`. The half-line Paley–Wiener theorem therefore
gives

    c in K_a
      iff G in H2(C_-) and J_L G in H2(C_-),
    (J_L G)(tau)=exp(-2iLtau)chi(1/2-i tau)G(-tau).            (2)

Here `J_L` is unitary on boundary `L2(R)` (reflection and a unimodular
factor), and `H2(C_-)` is the lower-Hardy boundary space for inverse
Fourier support in `[0,infinity)`. This identifies the Sonine condition as
an intersection of two Hardy support conditions. It is not enforced by
lower-Hardy membership of `G` alone.

## Combined exact correction system

Fix the HP-95.213 baseline `G0` for a nonzero endpoint pair. Every channel
with the required endpoint tail is `G=G0+Fourier(u)` for some
`u in H0^1(0,infinity)`, by HP-95.214. Let `Pi_+` denote the orthogonal
projection onto upper-Hardy boundary values, equivalently inverse Fourier
support in `(-infinity,0)`, and let

    r0 = 1_(0,2L) Fourier^(-1)[conjugate(Z)G0],
    T_L u = 1_(0,2L) Fourier^(-1)[conjugate(Z)Fourier(u)].

HP-95.215/.216 ensure both terms are in `L2(0,2L)`. Then the two channel
conditions `c in K_a` and `q_c|_I=0` are exactly the simultaneous equations

    T_L u = -r0,
    Pi_+ J_L Fourier(u) = -Pi_+ J_L G0.                      (3)

Equivalently, the specific target pair must lie in the range of the bounded
map

    A_L u = (T_Lu, Pi_+J_L Fourier(u))
       : H0^1(0,infinity) -> L2(0,2L) direct-sum H2_+.

Its first component is the compact map from HP-95.216. No compactness or
closed-range claim is made for the second component or for `A_L`. At scales
where HP-95.212's generic annihilator equivalence holds, solving (3) is
necessary and sufficient for the channel's Sonine and annihilator conditions
within the endpoint-tail affine class. The remaining
HP-95.174 requirements on the source, parity, separate operator domains,
and summed generator domain still have to be checked before this becomes a
Green-trace witness.

## Falsification, sources, and limitations

- The transform phase was checked twice: `w(x)=v(x+L)` gives
  `C(tau)=exp(iLtau)G(tau)`; (1) at `-tau` contributes
  `exp(-iLtau)`, and translating `d` contributes a second
  `exp(-iLtau)`.
- The cosine/Mellin identity and the support characterization of `K_a`
  are Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” Proposition 4.1 and its proof, especially
  the critical-line statement that the cosine transform has Mellin
  transform `chi(s)F(1-s)`:
  [arXiv:math/0203120](https://arxiv.org/pdf/math/0203120#page=7).
  The Fourier/Mellin parameter conversion was recomputed from `W` and the
  `exp(-i tau x)` convention rather than copied from the opposite Mellin
  orientation.
- This is an exact reformulation, not a solution of (3). Meagreness of the
  first-component range alone says nothing about the two-component target.
  No actual `u`, Sonine channel, full domain pair, operator, spectral
  correspondence, or RH result is established. Manual derivation only;
  no Lean proof or independent human review. No novelty claim is made.

## Next question

Analyze the second Hardy projection in (3) together with the compact first
component. Seek an exact adjoint/range obstruction or construct a preimage
for at least one endpoint pair. Keep the source's zero moments and parity,
the two separate non-domain conditions, and the full-sum domain test in the
acceptance criterion.
