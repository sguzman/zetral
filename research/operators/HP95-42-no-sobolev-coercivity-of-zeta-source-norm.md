# HP-95.42 — Failure of Sobolev coercivity for the zeta-weighted source norm

Date: 2026-12-02. Status: rigorous negative result for a proposed transfer;
the HP-95.32 weighted-domain density question remains open.

## Question

Could the modulation-band estimate HP-95.41 be transferred to arbitrary
admissible sources by showing that the zeta-weighted source norm controls a
positive-order Sobolev norm? No: even after adding the ordinary `L2` norm,
there is no global coercive bound for any positive integer derivative order.

## Statement

Fix a nonzero `phi in C_c^infinity(I)`, and define

    h_T(x)=exp(i T x) phi(x),
    q(h)=(1/(2 pi)) integral_R |zeta(1/2+i tau)|^2
                                     |hhat(tau)|^2 d tau.

For each fixed integer `m>=1`, there is a sequence `T_j -> infinity` such
that

    q(h_Tj) <= (log T_j + O_phi(1)) ||phi||_2^2,
    ||h_Tj||_2=||phi||_2,
    ||h_Tj^(m)||_2 >= (T_j^m-O_phi(T_j^(m-1))) ||phi||_2.

Consequently, there are no constants `C_1,C_2>=0` for which

    ||h^(m)||_2^2 <= C_1 q(h)+C_2 ||h||_2^2

holds for every `h in C_c^infinity(I)`. In particular `q` does not control
the fixed positive-order Sobolev scale used in HP-95.41.

## Proof

By HP-95.40, for this fixed profile,

    (1/X) integral_X^(2X) q(exp(i T .)phi) dT
      = (log X+O_phi(1))||phi||_2^2.

The integrand is continuous and nonnegative. Therefore for every
sufficiently large `X` there exists `T_X in [X,2X]` with
`q(h_T_X) <= (log X+O_phi(1))||phi||_2^2`. Select any sequence
`X_j -> infinity` and such `T_j`; replacing `log X_j` with
`log T_j+O(1)` gives the displayed upper bound.

The Leibniz rule gives

    h_T^(m)=exp(iTx) sum_(k=0)^m binom(m,k)(iT)^(m-k) phi^(k).

The leading term has norm `T^m||phi||_2`; the sum of all lower terms has
norm `O_phi(T^(m-1))`. The reverse triangle inequality proves the lower
bound. If the proposed coercive estimate held, its right side along this
sequence would be `O_phi(log T_j)`, while its left side is bounded below
by a positive constant times `T_j^(2m)`, a contradiction.

## Interpretation and limits

- This rigorously rejects the route “use the weighted norm to control a
  fixed Sobolev derivative, then apply HP-95.41 uniformly.”
- It does not refute density of
  `D_a^(1)={h in D_a: tau*zeta_c*hhat in L2}` in `D_a`: density need not
  follow from Sobolev coercivity, and the modulated examples themselves
  remain smooth and belong to the first-moment domain.
- Nor does it prove nondensity, produce a continuous separator, settle the
  split graph core, or refute the Burnol quotient operator.
- The argument uses an averaged asymptotic to choose a sequence; it gives
  no pointwise estimate for every modulation and uses no known zero list.
- This is a direct consequence of HP-95.40 and elementary differentiation;
  no novelty claim is made.

## Verification

Manually audited the mean-versus-minimum selection, fixed support under
modulation, derivative expansion, and asymptotic contradiction. No Lean
proof, numerical experiment, independent human review, or RH conclusion.

## Next investigation

Since Sobolev coercivity fails, test density directly in the weighted space.
The decisive alternatives remain: construct a nonzero continuous functional
on the weighted completion annihilating all first-moment sources, or prove
weighted approximation by frequency truncation/inward support regularization
without assuming an `H^m` bound. Preserve HP-95.34's separate boundary
coupling requirement if density is established.
