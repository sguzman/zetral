# B3-134 — Prime-defined weighted Sturm–Liouville realization

Date: 2026-11-28. Status: finite-window self-adjoint realization derived;
global half-line closure remains open; no novelty claim.

## Arithmetic coefficient and source hypotheses

Assume RH and fix a finite aperture `a>0`. Suzuki's local form is positive,
and its common canonical system in aperture variable `x` has the equations

    A'(x,z) = -z kappa(x)^(-1) B(x,z),
    B'(x,z) =  z kappa(x) A(x,z),
    A(0,z)=1, B(0,z)=0.

The coefficient `kappa(x)>0` is determined almost everywhere by the local
reproducing kernel, `kappa=alpha'/beta` with
`alpha=J_x(i,0)`, `beta=J_x(i,i)/J_x(i,0)`; see Suzuki
arXiv:2611.33001v1 Theorems 1.2 and 6.2. In particular,
`kappa,kappa^(-1) in L^1(0,a)` for each finite `a`. These arithmetic and
integrability claims are imported source results.

## Scalarization

Eliminating `B` gives, in the weak/distributional sense,

    -(kappa A')' = z^2 kappa A,
    kappa A'(0,z)=0.

At the right endpoint, the phase-pi characteristic equation is
`A(a,z)=0`. Thus the canonical characteristic is exactly the
Neumann-at-zero, Dirichlet-at-a Sturm–Liouville characteristic for
`-(kappa u')'=lambda kappa u`, with `lambda=z^2`.

Here is a form construction that covers the possibly unbounded coefficient.
Set

    s(x) = integral_0^x kappa(t)^(-1) dt,  S=s(a),
    w(s) = kappa(x(s))^2,

where `x(s)` is the inverse map. Since `kappa^(-1)` is positive and
integrable, `s` is a strictly increasing absolutely continuous coordinate.
The change of variables gives `w in L^1(0,S)`, with `w>0` almost everywhere,
because `integral_0^S w(s)ds=integral_0^a kappa(x)dx<infinity`.

On `L^2((0,S),w(s)ds)`, define

    q[v] = integral_0^S |v'(s)|^2 ds,
    D(q) = {v in H^1(0,S): v(S)=0}.

The form is densely defined and closed. Indeed, `w ds` is a finite positive
measure, and the form norm controls `||v'||_2` and, by the nonzero weighted
mass together with the one-dimensional Sobolev estimate, `||v||_2`; hence
it is equivalent to the `H^1` norm on `D(q)`. The embedding
`H^1(0,S) -> C([0,S]) -> L^2(w ds)` is compact, so the associated operator
is positive and has compact resolvent. Its natural boundary condition at
`s=0` is Neumann, and its imposed boundary condition at `s=S` is Dirichlet.

Under `v(s(x))=u(x)`, the mass and energy become

    ||v||^2_(L^2(w ds)) = integral_0^a kappa(x)|u(x)|^2 dx,
    q[v] = integral_0^a kappa(x)|u'(x)|^2 dx.

The eigen-equation is `-(kappa u')'=lambda kappa u`, with zero flux at `0`
and `u(a)=0`. Its eigenvalues are simple: a solution is fixed by its value
and flux at the left endpoint, and zero value plus zero flux forces the zero
solution. For `lambda=z^2`, the canonical solution is `u=A(x,z)`; thus its
positive square-root eigenvalues are exactly the positive phase-pi local
ordinates `gamma_(a,n)`. Equivalently,

    sigma(L_a) = {gamma_(a,n)^2 : n>=1},

where `L_a^{str}` is the associated weighted Sturm–Liouville operator.

## Meaning and limits

This gives a concrete prime-side scalar second-order operator for each finite
window, expressed through the canonical coefficient recovered from local
prime-power forms. Suzuki §7.3 already identifies the associated finite
Krein string, its Neumann-at-left/Dirichlet-at-right characteristic, and its
spectral measure; §§8.1–8.2 give the RH-conditional half-line Weyl limit. The
scalarization itself is therefore not a new spectral correspondence. The
weighted-space form closure and compact-resolvent argument here make the
finite-window operator realization explicit. The arithmetic origin of
`kappa` and its RH-conditioned positivity remain imported.

As `a` grows, these finite-window operators live in changing weighted spaces.
A global half-line form, its endpoint domain, and the correspondence of its
spectrum to the zeros (including the squared spectral measure and analytic
multiplicity weights) are not established here. This is the next question.

## Prior-art and verification status

Diagonal canonical systems and their relation to string/Sturm–Liouville
problems are standard; see Langer–Woracek, *Direct and inverse spectral
theorems for a class of canonical systems with two singular endpoints*,
arXiv:1510.02635, and Langer–Pruckner–Woracek, *Estimates for the Weyl
coefficient of a two-dimensional canonical system*, arXiv:2106.07391.
No novelty or priority claim is made for scalarization. The application
above is derived from Suzuki's explicit arithmetic coefficient. The change
of variables, form closure/compactness, boundary conditions, and
characteristic correspondence were checked algebraically in this note; no
Lean build, numerical calculation, or independent human review was performed.
