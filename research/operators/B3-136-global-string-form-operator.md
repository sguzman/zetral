# B3-136 — Global prime-derived string form and squared zero spectrum

Date: 2026-11-28. Status: RH-conditional operator realization via the
classical string spectral theorem; source-level spectral identity audited;
no novelty claim.

## Construction of the global string

Assume RH. Suzuki's local coefficient `kappa(a)>0` is defined a.e. from the
prime-side local Weil reproducing kernels. Theorem 6.2 gives
`kappa,kappa^(-1) in L^1(0,R)` for every finite `R`. Define

    ell(a) = integral_0^a kappa(x)^(-1) dx,
    m(a)   = integral_0^a kappa(x) dx.

Use `y=ell(x)` as the string coordinate and define the cumulative mass
`M(ell(x))=m(x)`. Since `ell` is strictly increasing, this defines a
continuous nondecreasing `M` on `[0,ell_infinity)`. Locally,

    dM(y) = kappa(x(y))^2 dy.

Suzuki Proposition 8.1 proves
`ell_infinity=2 sum_(gamma>0) m_gamma/gamma^2<infinity` and
`m(a)->infinity`. Hence the global string has finite length and infinite
mass at its right endpoint. These global integrals use RH-conditional
source results; they are not established unconditionally here.

## Closed-form self-adjoint operator

On `H=L^2((0,ell_infinity),dM)`, take

    V = {u in H^1(0,ell_infinity): u(ell_infinity)=0,
         integral |u|^2 dM < infinity},
    q[u,v] = integral_0^ell_infinity u'(y) conjugate(v'(y)) dy.

The form is densely defined: compactly supported smooth functions away from
the finite right endpoint lie in `V` and are dense in `L^2(dM)` because `M`
is locally finite and has no endpoint atom. It is closed. Indeed, a Cauchy
sequence in `q[u]+||u||_H^2` has derivatives Cauchy in Lebesgue `L^2`; the
Dirichlet trace at the finite endpoint gives
`|u(y)|<=sqrt(ell_infinity-y)||u'||_2`, so it is Cauchy in `H^1` as well.
The limit retains the zero trace and its weighted `L^2` limit agrees with
the `H^1` limit locally. Thus the first representation theorem gives a
nonnegative self-adjoint operator `S` in `H`. Its eigen-equation is the
string equation

    -u''(y) = lambda u(y) dM(y),
    u'(0)=0,
    u(ell_infinity)=0,

interpreted weakly; the left Neumann condition is natural for the form. A
solution is fixed by its left value and flux, so each eigenspace has
dimension at most one.

For finite `a`, replacing `ell_infinity` by `ell(a)` and restricting the
mass to `[0,ell(a)]` recovers the finite-window form in B3-134. In the
original aperture variable its form is `integral_0^a kappa |f'|^2 dx` in
`L^2((0,a), kappa dx)`, with zero flux at `0` and Dirichlet value at `a`.
The finite-window eigenvalues are exactly `gamma_(a,n)^2`.

## Spectral correspondence and normalization

The classical Krein-string spectral theorem identifies the string Weyl
function with the Stieltjes transform of its spectral measure. Suzuki
§7.3 identifies the finite string Weyl quotient as
`q_a(z)/z=psi(ell(a),z^2)/phi(ell(a),z^2)`. Under RH, §8.1 proves its
half-line limit is `Q_xi(z)/z`. The Hadamard/log-derivative identity gives

    Q_xi(z)/z = 2 sum_(gamma>0 distinct) m_gamma/(gamma^2-z^2).

Therefore the global string's scalar spectral measure is

    nu = sum_(gamma>0 distinct) 2 m_gamma delta_(gamma^2),

with pure point support and no continuous component. The source's string
theory then gives simple eigenvalues `gamma^2` for `S`; equivalently,
`sqrt(S)` has the positive ordinates `gamma` as simple eigenvalues. The
weights `2m_gamma` are spectral-measure masses, not eigenspace dimensions.
The factor two combines the symmetric canonical atoms at `+gamma` and
`-gamma`. This is an RH-conditional Hilbert–Pólya realization; it does not
prove RH, and its prime-side global coefficient exists through the cited
positive-form chain only under the RH premise.

## Relation to the first-order canonical operator

In its atomic spectral representation, the positive string operator agrees
with the square of the first-order canonical multiplication operator after
restriction to the even subspace under `gamma <-> -gamma`. The norm on this
subspace is `2 sum m_gamma |f(gamma)|^2`, so the restricted square has simple
eigenvalues `gamma^2` and the same weights `2m_gamma`. This abstract unitary
identification follows from the same pure-point measure and is not an
independent proof that the differential realization equals that subspace;
the bridge uses the classical string spectral transform.

## Audit, prior art, and remaining limitation

The string correspondence, its finite-window boundary conditions, the
finite-length/infinite-mass conclusion, and the RH-conditional Weyl limit
are already in Suzuki arXiv:2611.33001v1 §§7.3, 8.1 and Proposition 8.1.
Classical operator theory is imported from Krein string theory (Suzuki
references Krein–Langer §8.4; see also Langer–Woracek, arXiv:1510.02635).
The form closure above and the exact factor-two comparison were derived
here; no novelty claim is made. Compact resolvent of the global differential
operator was not independently established from the form embedding; pure
point spectral correspondence is imported through the string Weyl theorem.
The global coefficient still depends on local-form positivity at every
aperture, an RH-equivalent condition. No Lean build or human review.
