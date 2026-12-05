# HP-95.28 — Small-window asymptotics exclude a positive-density set of scales

Date: 2026-12-02. Status: analytic obstruction derived on a relatively dense
set of logarithmic scales, with positive lower logarithmic density. It does
not decide whether an isolated scale can give an essentially self-adjoint
quotient operator.

## Theorem

Let `T_a` be the co-Poisson quotient operator of HP-95.19, for `0<a<1`.
The set of logarithmic scales

    {L sufficiently large : T_(exp(-L)) is not essentially self-adjoint}

is relatively dense and has positive lower density: for some `c>0`,

    liminf_(T->infinity) (1/T) measure{L in [L0,T] :
        T_(exp(-L)) is not essentially self-adjoint} >= c,

for a sufficiently large fixed `L0`. In particular, there is an
`R<infinity` such that every sufficiently far-right interval of length `R`
contains a scale in this set, and there is no `a_0>0` such that `T_a` is
essentially self-adjoint for every `a` in `(0,a_0)`.

The density constant below is explicit in the grouped coefficients of the
leading exponential polynomial, but is not numerically evaluated.

This statement is unconditional by cases. If RH fails or any zero is
multiple, HP-95.22 already rules out essential self-adjointness at every
scale. If RH holds with simple zeros, the proof below constructs a relatively
dense set of failing logarithmic scales from any two disjoint triples of
positive zero ordinates. This does not prove RH, and it allows isolated or
non-small scales to behave differently.

## Small-window asymptotic for Burnol's structure function

Write `g(w)=pi^(-w/2) Gamma(w/2)`. Burnol's formula used in HP-95.24 is

    E_a(w)=g(w) [a^(1/2-w) + (sqrt(a)/2) I_a(w)],
    I_a(w)=integral_a^infinity (psi_+^a(t)-psi_-^a(t)) t^(-w) dt.

For each fixed `w=1/2+i tau`, as `a` decreases to zero,

    E_a(w)=g(w) a^(-i tau) + O_w(a).                          (1)

Here is a direct estimate for the error, included to make its dependence
transparent. Let `F_a h(x)=2 integral_0^a h(u) cos(2 pi x u) du`, and let
`u_+`, `u_-` be the restrictions of `psi_+^a`, `psi_-^a` to `[0,a]`. Burnol's
Fredholm equations give

    (I+F_a)u_+ = b_a,       (I-F_a)u_- = b_a,
    b_a(x)=2 cos(2 pi a x).

For `a<=1/4`, `||F_a||_(infinity to infinity)<=2a<=1/2`, so the Neumann
resolvents give `||u_+||_infinity, ||u_-||_infinity <=4`. Differentiating
the equations on `[0,a]`, using `|b_a'|<=8 pi^2 a^3` and
`|(F_a u)'|<=2 pi a^2 ||u||_infinity`, yields
`||u_+'||_infinity, ||u_-'||_infinity <=8 pi (pi+1) a^2`.

Set `v=u_++u_-`. For `t>=a`, subtracting Burnol's two exterior equations
gives `psi_+^a(t)-psi_-^a(t)=-F_a v(t)`. Thus `|F_a v(t)|<=16a` for all
`t`; integration by parts also gives
`|F_a v(t)| <= (8+16 pi (pi+1)a^3)/(pi t)`.
Splitting the Mellin integral at `1/a` and using `|t^(-w)|=t^(-1/2)` gives

    |I_a(w)| <= 32 sqrt(a)
                 + 2(8+16 pi (pi+1)a^3)/pi * sqrt(a).

Multiplication by `sqrt(a)|g(w)|/2` proves (1). Constants are deliberately
coarse; only the `O_w(a)` remainder is used.

## Nonvanishing of a leading cross-minor

If RH fails or a zero is multiple, HP-95.22 directly implies that no `T_a`
is essentially self-adjoint. It remains to consider RH with simple zeros.
Choose any two disjoint triples of distinct positive ordinates
`gamma_1,gamma_2,gamma_3` and `delta_1,delta_2,delta_3`; all are positive
and pairwise distinct within each triple.

Let `rho_i=1/2+i gamma_i`, `sigma_j=1/2+i delta_j`,
`c_i=g(rho_i)`, and `d_j=g(sigma_j)`. Apply the corrected Hermitian
cross-minor condition in HP-95.27 to the row triple
`conjugate(rho_i)` and column triple `sigma_j`; both are zeta-zero triples
and are disjoint. Its entries are then the analytic-kernel values
`K_Ea(rho_i,sigma_j)`. Real symmetry of `E_a` gives

    K_Ea(rho_i,sigma_j) = Q_ij(L) + O(a),
    L=log(1/a),

    Q_ij(L) = [c_i d_j exp(+i(gamma_i+delta_j)L)
                 - conjugate(c_i d_j) exp(-i(gamma_i+delta_j)L)]
                / [i(gamma_i+delta_j)].

The errors are entrywise `O(a)` for these fixed six zeros, hence

    det[K_Ea(rho_i,sigma_j)] = D(L)+O(a),
    D(L)=det[Q_ij(L)].

`D` is a finite exponential polynomial in `L`. Its largest frequency is
`gamma_1+gamma_2+gamma_3+delta_1+delta_2+delta_3`. Since all ordinates
are positive, this frequency arises only by choosing the positive
exponential from every matrix entry. Its coefficient is

    i^(-3) (product_i c_i) (product_j d_j)
       det[1/(gamma_i+delta_j)]_(i,j=1..3),

which is nonzero: `g` has no zeros at these points, and the Cauchy determinant
is nonzero for distinct positive `gamma_i` and `delta_j`. Therefore `D` is
not identically zero; choose `L_*` with `M=|D(L_*)|>0`. As a finite
exponential polynomial, `D` is uniformly almost periodic. Explicitly, for
any `eta>0`, the return set

    P_eta={tau : sup_L |D(L+tau)-D(L)|<eta}

is relatively dense. This follows by viewing its finitely many phases as a
one-parameter subgroup of a compact torus: returns to a neighborhood of the
identity are relatively dense. Taking `eta=M/4`, every such `tau` satisfies
`|D(L_*+tau)|>3M/4`. The exact determinant differs from `D(L)` by at most
`C exp(-L)` for a fixed `C`. For all sufficiently large `L_*+tau`, this
error is below `M/4`, and hence

    det[K_Ea(rho_i,sigma_j)] != 0.

The translated large return set remains relatively dense. By HP-95.27,
`T_(exp(-L))` cannot be essentially self-adjoint at any of these scales.

The phase correction is an audit finding: the preceding version had the two
exponential signs reversed despite (1) and the kernel formula (2). The
determinant nonvanishing proof remains valid, with the extreme frequency now
the largest rather than the smallest. There is also a positive-density
subset. Group equal frequencies and write
`D(L)=sum_k A_k exp(i nu_k L)` with distinct real `nu_k`; put
`m=sum_k |A_k|^2>0` and `B=sum_k |A_k|`. Orthogonality of distinct
exponentials in Cesaro mean gives

    (1/T) integral_0^T |D(L)|^2 dL -> m.

For all sufficiently large `T`, this average is at least `m/2`. Set
`epsilon=sqrt(m/4)` and
`S={L : |D(L)|>=epsilon}`. Since `|D(L)|<=B`,

    m/2 <= (1/T) integral_0^T |D(L)|^2 dL
         <= epsilon^2 + B^2 measure(S intersect [0,T])/T,

so the lower density of `S` is at least `m/(4 B^2)>0`. The exact determinant
is `D(L)+O(exp(-L))`; beyond a fixed `L0`, the error is below
`epsilon/2`. Thus `S intersect [L0,infinity)` lies inside the nonzero
exact-minor set, and the essential-self-adjointness failure set has lower
logarithmic density at least `m/(4B^2)`. The relatively dense conclusion
comes separately from almost-periodic recurrence above. This proves the
theorem in the RH/simple-zero case as well.

## Verification and limits

The source ingredients are Burnol's finite cosine Fredholm equations and
explicit `E_a` formula (Burnol 2002, Theorem 8 / equations preceding it),
and the zeta-evaluator projection and zero implications audited in
HP-95.22–27. The small-`a` estimates above and the exponential-polynomial
argument are derived here. I independently checked the key steps in two
ways: (i) direct `L^infinity` resolvent and integration-by-parts bounds for
the Mellin correction; (ii) determinant multilinearity, isolating the unique
extreme frequency and applying the standard Cauchy determinant formula.
No floating-point data, numerical zero ordinates, Lean proof, or independent
human review is used. No novelty or RH claim is made.

This rules out essential self-adjointness on a relatively dense, positive
lower-density set of arbitrarily small scales as a uniform-in-scale HP
route. It does not exclude an essentially self-adjoint operator at some
isolated `a`, and it does not refute other operator constructions. The zero
tuples, recurrence bound, and density constant are existential or symbolic;
this proof does not provide effective numerical bad scales or a certificate
for any particular one.

Primary sources:

- J.-F. Burnol, “On the Sonine spaces associated by de Branges to the Fourier
  transform,” arXiv:math/0208121, Theorem 8 and finite cosine equations:
  <https://arxiv.org/pdf/math/0208121>.
- J.-F. Burnol, “Two complete and minimal systems associated with the zeros
  of the Riemann zeta function,” *J. Théor. Nombres Bordeaux* 16 (2004):
  <https://www2.math.ethz.ch/EMIS/journals/JTNB/2004-1/Burnol.pdf>.

## Next investigation

Independently audit every normalization in (1), the extreme-frequency
coefficient, and the density argument. Then pivot to the unresolved
fixed-scale symmetry defect and investigate whether it admits a direct
obstruction that holds for every `a`.
