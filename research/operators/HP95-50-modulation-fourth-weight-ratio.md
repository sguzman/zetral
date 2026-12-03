# HP-95.50 — Broad modulation averages force large fourth-weight packets

Date: 2026-12-02. Status: rigorous packet-ratio lemma and nonconstructive
proof that the fourth-weight domain is a proper subset of the source domain.

## Question

Can the fourth-weight condition in HP-95.49 be probed without a lower bound
for zeta moments on every fixed-width interval? For any fixed nonzero
interior smooth packet, broad modulation averages supply heights where its
fourth-weight energy is much larger relative to its ordinary source energy.

Fix a nonzero packet `phi in C_c^infinity(I)`, and put

    Q_1(T)=integral_R |zeta(1/2+i*t)|^2 |Fphi(t-T)|^2 dt,
    Q_2(T)=integral_R |zeta(1/2+i*t)|^4 |Fphi(t-T)|^2 dt,

and `g(u)=|Fphi(u)|^2`, `G=integral_R g(u)du=2*pi*||phi||_2^2>0`.
These are respectively the q energy and fourth-weight energy of
`exp(i*T*x)*phi(x)`. Both are finite for every `T`, since `Fphi` is
Schwartz and zeta has polynomial growth on the line.

## Proposition

There are constants `c_phi,C_phi>0` such that, for all sufficiently large
`X`,

    (1/X) integral_X^(2X) Q_1(T)dT >= c_phi*log(X),
    (1/X) integral_X^(2X) Q_2(T)dT >= c_phi*log(X)^4,

and hence some `T_X in [X,2X]` satisfies

    Q_2(T_X)/Q_1(T_X) >= c_phi*log(X)^3.

In particular, the fourth-weight energy cannot be bounded by a fixed
multiple of q energy uniformly over these modulations.

## Corollary (the multiplier domains differ)

Let `D_I={h supported in [alpha,beta]: zeta*Fh in L2}` and
`D_I^(2)={h in D_I: |zeta|^2*Fh in L2}`. Then `D_I^(2)` is a proper subset
of `D_I`. Thus there exists a supported admissible `h` with finite q energy
and infinite fourth-weight energy. This existence proof is nonconstructive.

### Proof

Equip `D_I` with the q norm. By HP-95.14 it is isometric, up to a fixed
constant, to the closed co-Poisson subspace `P_a`; hence it is a Banach
space. HP-95.43 gives the continuous embedding `D_I(q) -> L2(I)`.

Suppose every `h in D_I` belonged to `D_I^(2)`. Then the everywhere-defined
linear map

    J:D_I(q) -> L2(R),   J(h)=|zeta(1/2+i*t)|^2*Fh(t)

has closed graph. Indeed, if `h_n -> h` in q and `J(h_n) -> g` in L2,
HP-95.43 gives `h_n -> h` in L2(I), so `Fh_n -> Fh` in L2. Choose a
subsequence with pointwise almost-everywhere convergence, and a further
subsequence along which `J(h_n) -> g` pointwise almost everywhere. Since
`|zeta(1/2+i*t)|^2` is finite almost everywhere, `g=J(h)` almost
everywhere. The closed graph theorem would give a constant `C` such that

    integral_R |zeta(1/2+i*t)|^4 |Fh(t)|^2 dt <= C^2*q(h)

for every `h in D_I`. Applying this to the smooth modulations in the
proposition contradicts their unbounded ratio `Q_2(T_X)/Q_1(T_X)`. Thus
some `h in D_I` is not in `D_I^(2)`.

## Packet-average proof

For `j=1,2`, let `mu_j(t)=|zeta(1/2+i*t)|^(2*j)`, and define

    G_X(t)=integral_X^(2X) g(t-T)dT.

Tonelli's theorem gives the exact identity

    (1/X) integral_X^(2X) Q_j(T)dT
       =(1/X) integral_R mu_j(t) G_X(t)dt.                 (1)

The classical global moments give, as `Y` tends to infinity,

    integral_0^Y mu_1(t)dt ~ Y*log(Y),
    integral_0^Y mu_2(t)dt ~ (1/(2*pi^2))*Y*log(Y)^4.

Evenness gives the matching negative-height estimates. Set `R_X=sqrt(X)`.
Since `g` is nonnegative Schwartz, `G_X(t)<=G` everywhere and
`G_X(t)>=G/2` on `[X+R_X,2X-R_X]` for large `X`. The moment asymptotics
imply

    integral_[X+R_X]^[2X-R_X] mu_j(t)dt >> X*log(X)^d_j,

with `d_1=1,d_2=4`. Substitution in (1) proves both lower bounds.

For upper bounds, on `[X-R_X,2X+R_X]` use `G_X<=G` and the global moment
upper bound. Outside this interval, Schwartz decay gives for each `N`

    G_X(t) <<_N X*(1+dist(t,[X,2X]))^(-N).

Combine this with a fixed polynomial upper bound for `mu_j(t)`, choosing
`N` sufficiently large; the tail in (1) is `o(1)`. Thus the modulation
averages are also `O(log(X)^d_j)`.

Finally, the supremum of `Q_2/Q_1` on `[X,2X]` is at least the ratio of
the integrals of `Q_2` and `Q_1` there, because `Q_1(T)>0`. The lower bound
for the `Q_2` average and upper bound for the `Q_1` average give the stated
ratio for some `T_X`.

## Relevance and limits

The packet estimate avoids requiring a fourth-moment lower bound on every
fixed-width height interval: the height is selected by a broad modulation
average. The closed graph argument proves that the fourth-weight condition
is genuinely stronger on the supported source domain, not merely stronger
as a formal integrability requirement.

The argument does **not** give an explicit `h in D_I` with
`h not in D_I^(2)`, produce a dual separator, or settle HP-95.15. An
explicit construction would still require a lacunary series with finite q
energy and infinite fourth-weight energy, controlling cross terms and L2
convergence. The next main target is the separator equation on this now
known-to-be-nonempty rough complement.

## Sources and verification

- A. E. Ingham, “Mean-Value Theorems in the Theory of the Riemann
  Zeta-Function,” *Proc. London Math. Soc.* s2-27 (1928), 273–300,
  https://doi.org/10.1112/plms/s2-27.1.273.
- A. Ivić, *Topics in Recent Zeta-Function Theory*, Chapter 5, Theorem 5.1
  (fourth moment), https://bibliotheque.imo.universite-paris-saclay.fr/media/filer_public/86/6d/866d1cf0-a942-4f8a-9d30-7cb3b03e1b1c/i_ivic-66.pdf.
- The second moment is the classical formula already used in HP-95.48.

The convolution identity (1), tail bounds, ratio-selection step, and
closed-graph argument were rederived here. The latter uses HP-95.14 and
HP-95.43 explicitly. No numerical or Lean verification, independent human
review, novelty claim, or RH conclusion.
