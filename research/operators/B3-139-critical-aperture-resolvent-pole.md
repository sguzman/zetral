# B3-139 — Resolvent pole at a critical local aperture

Date: 2026-11-28. Status: conditional rank-one pole theorem and scoped
null-overlap countermodel; no RH conclusion or novelty claim.

## Critical-aperture setup

Assume RH is false, and let `a_*` be the first aperture at which the bottom
eigenvalue `lambda_a=inf sigma(A_a)` reaches zero. Suzuki's local-form
results give continuity of `lambda_a`, positivity for `a<a_*`,
`lambda_(a_*)=0`, and a nonzero null vector for `A_(a_*)`; the resolvent
kernel is not defined at the endpoint. The source's rescaling
`V_a u(t)=sqrt(a)u(at)` puts all operators on `L^2(-1,1)`. Its §6.4
decomposition gives a common operator domain and writes

    T_a := V_a A_a V_a^(-1)
        = S_epsilon + c_a I - P_a - K_a,

where `P_a` is a uniformly bounded finite sum of compressed translations
and `K_a` is a norm-continuous convolution remainder on every compact
aperture interval bounded away from zero.

## Norm-resolvent and isolated simple crossing

On `[r,R]` containing `a_*` with `r>0`, `P_a` is strongly continuous and
uniformly bounded: it is a finite sum of translations with continuously
varying shifts. The scalar `c_a` is continuous and `K_a` is norm-continuous.
Thus the bounded perturbations
`B_a=c_a I-P_a-K_a` are uniformly bounded and strongly continuous on the
common domain. Since each `T_a` has compact resolvent, the resolvent identity
and compactness of a fixed resolvent imply norm-resolvent continuity:

    (T_a-i)^(-1)-(T_b-i)^(-1)
       = -(T_a-i)^(-1)(B_a-B_b)(T_b-i)^(-1),

and `(B_a-B_b)(T_b-i)^(-1)->0` in norm when `a->b`, because a uniformly
bounded strongly convergent family converges uniformly on compact sets.

Now assume the zero eigenvalue of `T_(a_*)` is simple and isolated, with
distance `delta>0` from the rest of its spectrum. Norm-resolvent continuity
gives normalized ground eigenvectors `phi_a -> phi_*` up to phase, rank-one
Riesz projections `P_a -> P_*`, and a uniform gap on the orthogonal
complement. For `a<a_*` close enough,

    T_a^(-1) = lambda_a^(-1) P_a + R_a,
    ||R_a|| <= 2/delta.

The local exponential evaluation vectors, rescaled to `L^2(-1,1)`, vary
continuously with `a`. The source kernel identity
`J_a(w,z)=<T_a^(-1)e_(bar w,a),e_(bar z,a)>` therefore yields

    lambda_a J_a(w,z) -> c_w conjugate(c_z),
    c_w := <e_(bar w,a_*),phi_*>.

Thus whenever the null eigenvector has nonzero overlap with both evaluation
vectors,

    J_a(w,z) = c_w conjugate(c_z)/lambda_a + o(lambda_a^(-1)).

For real `t`, `J_a(t,t)~|c_t|^2/lambda_a` if `c_t != 0`. The Fourier
transform of the nonzero compactly supported null vector is entire and not
identically zero, so there is at least one real `t_*` with `c_(t_*) != 0`.
Consequently the diagonal kernel has a rank-one `1/lambda_a` blow-up at at
least one (null-vector-dependent) real frequency. This is consistent with,
and sharpens under the simple-crossing hypothesis, Suzuki's qualitative
kernel-unboundedness criterion.

## Fixed kernel coordinates can miss the leading pole

The critical modes for the string coefficient are `J_a(i,0)` and
`J_a(i,i)`. Their rank-one residue is respectively `c_i conjugate(c_0)`
and `|c_i|^2`. If these overlaps vanish, the theorem only gives
`lambda_a J_a(i,0)->0` or `lambda_a J_a(i,i)->0`; it does not imply the
entries stay bounded, since slower divergence is possible. In particular,
the eigenvalue crossing alone gives no pole asymptotic for these fixed
coordinates and no conclusion about `kappa=alpha'/beta` or the string length
and mass.

An abstract countermodel makes the limitation exact. Choose a real even
nonzero `phi in L^2(-1,1)` orthogonal to `1` and `e^{-x}` (such smooth
functions exist by imposing two linear constraints on a three-dimensional
space of even bumps). Let `A_0` be positive self-adjoint with compact
resolvent, kernel `span{phi}`, and `A_0>=I` on `phi^perp`; set
`A_epsilon=A_0+epsilon P_phi`. Then `A_epsilon>0` for epsilon>0, its
simple lowest eigenvalue is epsilon and crosses zero at epsilon=0, but

    <A_epsilon^(-1)e^(-x),e^(-x)>
    and <A_epsilon^(-1)e^(-x),1>

remain finite (and the second can be chosen positive) because both vectors
are orthogonal to `phi`. For some real `t`, however,
`<e^(-itx),phi> != 0`, so the corresponding diagonal evaluation diverges
like `1/epsilon`. This is an abstract resolvent model, not a model of the
prime-side Weil operators; additional arithmetic or positivity structure
could force the overlaps needed for `J(i,0)` and `J(i,i)`.

## Scope and next gap

Under the stated common-domain perturbation and simple-gap hypotheses, the
leading pole is completely controlled by the null-vector overlaps and
`lambda_a`. The source proves the qualitative existence of a critical
aperture if RH fails, but neither a simple crossing nor nonvanishing of the
specific overlaps `c_i,c_0` is established here. This result does not imply
the local string Hamiltonian degenerates at any prescribed rate. The next
useful question is whether the actual prime-side ground state has forced
parity/positivity that makes either overlap nonzero.

Sources: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
§§3, 6.4 and equations (2.2), (6.11)–(6.12); the uniform-on-compact
convergence lemma for compact resolvents is proved above. No numerical,
Lean, or independent human review; no novelty claim.
