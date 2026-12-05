# HP-95.144 — Reproducing-kernel expression for the extension parameter

Date: 2026-12-03. Status: exact reduction of HP-95.143's scalar domain
condition to the full `L_a` evaluator kernel and its first center derivative.
The kernel values at zeta zeros have not been evaluated or compared.

## Full evaluator kernel

Fix `0<a<1`. Let `w_s` be the Hermitian Riesz vector of completed Mellin
evaluation `M(f;s)=<f,w_s>` on `L_a`, and set

    K_La(s,t)=<w_s,w_t>.

Use HP-95.24's rank-two decomposition, with its stated bilinear-to-Hermitian
argument convention:

    K_La(s,t)=K_Ea(conjugate(s),t)
                 +overline(m(s))^T G^(-1)m(t),                  (1)

where `G` is the residue-vector Gram matrix, `m_j(s)=M(b_j;s)`, and
`K_Ea` is the Sonine de Branges evaluator kernel. HP-95.25 and HP-95.26
give the convergent Fredholm representations of `G` and `m(s)`.

Let `c=1/2`, and let `D_c` denote differentiation in the first evaluator
parameter along the real axis at `c`. Since `w_c=y_0` and the first real
derivative of the Riesz evaluator family at `c` is `y_1`,

    K_La(c,rho) = M(y_0;rho),
    D_c K_La(c,rho) = M(y_1;rho).                              (2)

These identities follow directly by differentiating
`<w_s,w_rho>` in its first slot; the real-axis derivative fixes the
Hermitian convention without changing the analytic Mellin parameter.

## Exact scalar formula

When `K_La(c,rho)!=0`, the parameter forced by HP-95.143 is therefore

    d_rho = mu_rho^(-1)
             - i conjugate( D_c K_La(c,rho)/K_La(c,rho) ).       (3)

Differentiating (1) along real `s` at `c` gives the explicit rank-two form

    Q_a(rho) := D_c K_La(c,rho)/K_La(c,rho)
      = [D_c K_Ea(c,rho)
          + conjugate(m'(c))^T G^(-1)m(rho)]
        /[K_Ea(c,rho)+conjugate(m(c))^T G^(-1)m(rho)].           (4)

Here `m'(c)` is the vector of first center Mellin derivatives of the
residue transforms. HP-95.26 supplies their Fredholm-series formula by
differentiating its absolutely convergent supported-source Mellin
integrals on compact subsets of `Re(s)<1`; the geometric tail remains
uniform after one derivative on such compact subsets.

For `rho!=c`, HP-95.24's displayed de Branges kernel gives the center term
without differentiating an implicit resolvent. Writing `E=E_a`,

    K_Ea(c,rho)
      = E(c)[E(rho)-E(1-rho)]/(rho-c),

    D_c K_Ea(c,rho)
      = E'(c)[E(rho)+E(1-rho)]/(rho-c)
        - E(c)[E(rho)-E(1-rho)]/(rho-c)^2.                   (5)

The derivative is the real first-parameter derivative at the real point
`c`; (5) follows by differentiating the explicit quotient in HP-95.24.
Thus the only remaining non-elementary inputs in (4) are the structure
function values and the convergent residue Fredholm series already
specified in HP-95.25–.26.

For `rho=c+i gamma` on the critical line, `mu_rho=gamma`. HP-95.143's
reality symmetry makes `Q_a(rho)` purely imaginary, so (3) is real. A
single extension containing every critical-line evaluator would require
the values in (3), computed from (4), to agree for all zeros. HP-95.147
shows every real parameter is admissible. If `K_La(c,rho)=0`, the separate
condition is `D_c K_La(c,rho)=0`; no quotient is used.

Equivalently, writing `Q_a(rho)=i q_a(rho)` with real `q_a(rho)`, a common
extension parameter would require the exact sequence identity

    q_a(1/2+i gamma)=1/gamma-d

at every critical-line zero. The kernel formulas reduce each term to known
Fredholm data, but do not establish this identity or its failure.

## Falsification and limits

Equation (4) is a reduction, not an evaluation. The exact Fredholm series
and their tails make each fixed-`rho` value approachable, but agreement
over the entire zero set is an infinite analytic question. Finite samples
or interval evaluations could reject a proposed common parameter only if
they certified a mismatch; agreement at finitely many zeros would not
establish a correspondence. No zero data are used here.

This is a direct synthesis of HP-95.24–.26 and .143, with no novelty claim.
It is manually derived, not Lean-checked or independently human-reviewed;
it proves no zeta-evaluator inclusion, spectral completeness, or RH result.

HP-95.146 recasts commonality as the zero-divisor condition for a specific
center-jet combination and shows it is nonzero at the center. The open gate
is a growth/divisor theorem for that function; the finite-type shortcut
cannot be assumed from general Sonine-space membership.
