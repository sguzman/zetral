# HP-95.131 — Generic parity projection nonvanishing from one zero

Date: 2026-12-03. Status: exact analytic argument, conditional only on one
fixed verified zeta zero on the critical line (the repository's certified
first-zero record supplies such a witness). It proves generic window-scale
nonvanishing of both projected residue lines, but does not decide the
special scale `a=1/2` or any spectral correspondence.

## Question and criterion

For `beta_±(a)` the parity combinations of the local-constant Riesz vectors,
let

    alpha_±(a)=||P_(P_a) beta_±(a)||^2/||beta_±(a)||^2.

HP-95.86 gives `alpha_±(a)>0` for every `0<a<1`. By HP-95.123,
`P_K r_±` is nonzero exactly when `alpha_±<1`. Since `P_a=Y_a^perp`, a
single nonzero zero-jet value

    M(beta_±(a);rho) != 0

implies `beta_±(a) notin P_a` and therefore `alpha_±(a)<1`. We will show
that, for one fixed critical-line zero `rho`, each of these witness values
is a nontrivial real-analytic function of `a`. This avoids needing an
analytic family of the projections `P_a` themselves.

## Fixed-space Fredholm formulas and analyticity

Use `G(s)=pi^(-s/2) Gamma(s/2)`, the dilation `U_a` and the fixed-space
compression `C_a` from HP-95.129. Put

    R_a=U_a^*r,  X_a=(I-C_a^2)^(-1)R_a.

For a supported function `h`, set

    Lambda_s(h)=integral_0^1 (U_a^*h)(u) u^(-s) du.

For the vectors below these integrals converge absolutely for `0<Re(s)<1`.
HP-95.26 gives

    m_0(a,s)=G(1-s) a^(s-1)/s
              - G(s) a^(-s) Lambda_s(X_a)
              + G(1-s) a^(s-1) Lambda_(1-s)(C_a X_a),

    m_1(a,s)=-G(s) a^(-s)/(1-s)
              - G(s) a^(-s) Lambda_s(C_a X_a)
              + G(1-s) a^(s-1) Lambda_(1-s)(X_a),

where `m_j(a,s)=M(b_j(a);s)`, `b_0` is the residue Riesz vector for the
transformed local constant and `b_1` is the residue Riesz vector for the
negative original local constant. The positive local-constant Riesz
vectors are `beta_0=b_0`, `beta_1=-b_1`; hence

    F_+(a,s)=M(beta_+(a);s)=(m_0-m_1)/sqrt(2),
    F_-(a,s)=M(beta_-(a);s)=-(m_0+m_1)/sqrt(2).

For each real `a` in `(0,1)`, `C_a` depends analytically on `a` in
Hilbert-Schmidt norm and `I-C_a^2` is invertible by Burnol's strict
contraction bound. The analytic inverse theorem makes `X_a` locally
real-analytic in fixed `H0`. Although `Lambda_s` alone is not bounded on
all of `H0` at the critical line, the required compositions are analytic:
`Lambda_s(R_a)` is an integral of an explicit analytic function, and
`Lambda_s C_a` is a bounded analytic functional on `H0`, obtained by
integrating the cosine kernel against the integrable weight `u^(-s)`. In
particular, near zero the twice-projected kernel is uniformly `O(a^5)` on
`[0,1]^2`, so

    ||Lambda_s C_a|| <= O_s(a^5) ||u^(-Re(s))||_L1(0,1)

after absorbing the bounded `v`-section norm into the implied constant.
On compact subintervals of positive `a`, the same kernel integral is
locally analytic by uniform convergence. Using
Using `X_a=R_a+C_a^2X_a` gives

    Lambda_s(X_a)=Lambda_s(R_a)+(Lambda_s C_a)(C_aX_a),

so every term in `m_j(a,s)` is real-analytic on `(0,1)`. This argument is
local in `a` and does not assert norm-analytic dependence of `P_a`.

## Small-window asymptotic of the witnesses

HP-95.129 gives, on fixed `H0`,

    R_a=-(4/3) pi^2 a^5 v+O(a^9),
    C_a=O(a^5),              v(u)=u^2-1/3.

The sine-series formula for `R_a` gives the same expansion uniformly on
`0<=u<=1`: the constant term `2a` is removed by `P0`, and the next term is
`-(4/3)pi^2a^5 P0(u^2)`; the remaining series is uniformly `O(a^9)`.
The kernel expansion also gives `||Lambda_s C_a||=O_s(a^5)`. Therefore
`||X_a||=O(a^5)`, `Lambda_s(X_a)=O_s(a^5)`, and
`Lambda_s(C_aX_a)=O_s(a^10)`. At a fixed critical-line point
`s=1/2+i gamma`, substitution into the exact formulas yields

    m_0(a,s)=G(1-s) a^(s-1)/s + O_s(a^(9/2)),
    m_1(a,s)=-G(s) a^(-s)/(1-s) + O_s(a^(9/2)).           (1)

Let `rho=1/2+i gamma` be a fixed zeta zero on the critical line, with
`gamma>0`, and set `c_rho=G(rho)/(1-rho) != 0`. Since
`G(1-rho)/rho=conjugate(c_rho)`, (1) gives

    F_+(a,rho)=sqrt(2) a^(-1/2)
                  Re(c_rho exp(-i gamma log(a))) + O_rho(a^(9/2)),

    F_-(a,rho)=i sqrt(2) a^(-1/2)
                  Im(c_rho exp(-i gamma log(a))) + O_rho(a^(9/2)).

Choose sequences `a_n^+` and `a_n^-` tending to zero with phases
`arg(c_rho)-gamma log(a_n^+)=0 mod 2 pi` and
`arg(c_rho)-gamma log(a_n^-)=pi/2 mod 2 pi`. Along the first sequence the
even leading term has magnitude `sqrt(2)|c_rho|a^(-1/2)`; along the second
the odd leading term has that magnitude. The errors are `O(a^(9/2))`, so
both witness functions are nonzero for all sufficiently small members of
their respective sequences. In particular neither real-analytic function
is identically zero on `(0,1)`.

## Generic-scale consequence

The zero set of each nontrivial real-analytic scalar `F_±(a,rho)` is
discrete in `(0,1)`. The true projection-exception set

    E_±={a in (0,1): alpha_±(a)=1}

is contained in `{a:F_±(a,rho)=0}`, since `alpha_±=1` means
`beta_± in P_a` and every zero-jet evaluation then vanishes. Thus `E_±` is
itself discrete. The inclusion may be strict: vanishing at the one selected
zero does not imply membership in `P_a`. Outside the union of the witness
zero sets, both selected values are nonzero, hence

    0 < alpha_±(a) < 1,       P_K r_± != 0.

Thus both parity residue lines survive projection into `K_a` for an open,
dense, full-measure set of scales `a in (0,1)`. This is a generic-scale
claim, not a statement at every scale: it does not determine whether
`a=1/2` is exceptional. It also says nothing about whether these vectors
belong to `ker(S_K^*)`, quotient symmetry, self-adjointness, or RH.

## Verification and limitations

The formulas for `m_0,m_1`, parity sign conversion, and scale normalization
were checked against HP-95.25/.26 and the exact source conventions recorded
in HP-95.123. The zero is an external comparison witness, not construction
data; its local Hardy-Z sign change and first zeta-zero enclosure are
recorded in `experiments/results/hp95-124-first-zero-local.txt`. No
numerical values from the withdrawn HP-95.125 evaluator are used. This is a
manual analytic deduction, not Lean-checked or independently human-reviewed.

## Next step

Audit the `O_s(a^5)` Mellin functional estimates directly from the dilated
kernel and prove the sequence-phase argument with explicit constants. Then
correctly rerun the local Arb evaluator to determine whether either parity
value at `a=1/2` vanishes. Independently test generic nonzero `P_Kr_±` against
the parity components of `ker(S_K^*)`.
