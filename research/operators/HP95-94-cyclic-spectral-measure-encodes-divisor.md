# HP-95.94 — A cyclic spectral measure encodes the full zero divisor

Date: 2026-12-03. Status: exact corollary of Suzuki's sampling model and an
elementary Baire-category existence argument. This encodes multiplicities
in a spectral measure, not in eigenspace dimensions.

## Question

Although the global Weil/de Branges operator has a simple eigenvalue at each
distinct zero ordinate, does its spectral data still encode the analytic
multiplicities exactly?

## Exact spectral-measure formula

Assume RH, and use Suzuki's global Weil completion `H_W`, multiplicity-
weighted sampling unitary

    S : H_W -> ell^2(Gamma,m),   S[u]=(u_hat(gamma))_gamma,

and self-adjoint operator `D_W=S^(-1) D S`, where
`(D c)_gamma=gamma*c_gamma`. For `u in H_W`, let
`mu_u(B)=||E_(D_W)(B)u||_(H_W)^2` be its scalar spectral measure. Since
the spectral projection on a Borel set `B` is coordinate restriction under
`S`,

    mu_u(B) = sum_(gamma in Gamma intersect B)
                  m_gamma |(S u)_gamma|^2.                 (1)

In particular, for a test function `f in C_c^infinity(R)`, Suzuki's
sampling map gives

    mu_[f] = sum_(gamma in Gamma)
                 m_gamma |f_hat(gamma)|^2 delta_gamma.     (2)

Thus each zero multiplicity is exactly the mass of the global cyclic
spectral measure after division by the known sampling factor, whenever
`f_hat(gamma)` is nonzero. This is an exact spectral-measure correspondence;
it does not change the fact that the eigenspace at each distinct `gamma` is
one-dimensional.

## One cyclic test vector exists

Fix any `a>0` and let `X=C_K^infinity(R)` for `K=[-a,a]`, with its usual
Fréchet topology. For each `gamma in Gamma`, evaluation
`L_gamma(f)=f_hat(gamma)` is a continuous, nonzero linear functional on
`X`. To see it is nonzero, take a nonnegative smooth bump `psi` supported
near zero with integral one and rescale it to `psi_epsilon` supported in
`(-a,a)`. Then

    psi_epsilon_hat(gamma)=psi_hat(epsilon*gamma) -> 1

as `epsilon -> 0`. Hence `X minus ker(L_gamma)` is open and dense. The zeros
of the nonzero entire function `xi(1/2-i z)` form a countable discrete set,
so Baire's theorem supplies an `f in X` with
`f_hat(gamma) != 0` for every `gamma in Gamma`.

For this `f`, every one-dimensional eigenspace projection of `[f]` is
nonzero. The linear span of those projections is dense in `H_W`, so `[f]`
is a cyclic vector for `D_W`. Its scalar spectral measure (2) has support
all of `Gamma`, and

    m_gamma = mu_[f]({gamma}) / |f_hat(gamma)|^2.

The vector's existence is nonconstructive relative to the zero set; this
argument does not provide a finite arithmetic recipe for selecting it.

## Scope: what multiplicity means here

Equation (1) resolves the full analytic divisor as a scalar spectral
measure for a cyclic vector, in the standard spectral-theorem sense. It
does not turn a simple eigenvalue into an eigenspace of dimension
`m_gamma`, and the mass depends on the vector. In Suzuki's model the
multiplicity weight is already part of the Weil inner product
`ell^2(Gamma,m)`. HP-95.75's finite-interval norming constants provide a
separate arithmetic approximation to this divisor measure, converging
vaguely to `sum m_gamma delta_gamma`.

This is a direct consequence of established prior art plus Baire's theorem;
no novelty is claimed. It removes the apparent need to seek geometric
multiplicity if the accepted Hilbert–Pólya criterion allows multiplicity
to be represented in a canonical spectral measure. If that criterion
requires eigenspace dimension, that stronger problem remains open.

## Verification and dependencies

The global unitary sampling model and diagonal operator are Suzuki,
arXiv:2610.32704v1, equations (2.3), (2.8), (2.12) and (2.13). Formula (1)
is the spectral theorem for a diagonal self-adjoint operator on the
weighted sequence space. The Baire argument was checked directly: the
fixed-support smooth space is Fréchet, each evaluation is continuous and
nonzero, and `Gamma` is countable. Compactly supported smooth functions
belong to the initial test domain of `H_W`. No Lean proof, numerical
calculation, full Suzuki-paper audit, or independent human review was
performed. Applicability remains conditional on accepting RH and Suzuki's
published construction; the Lean FRO and Mathlib Initiative publicly
certify the RH proof (see HP-95.92 and HP-95.74).

Primary sources:

- M. Suzuki, “Spectral convergence associated with Weil's quadratic form,”
  arXiv:2610.32704v1, §§1–2:
  <https://arxiv.org/html/2610.32704>
- Lean FRO and Mathlib Initiative, “Lean verification of the Riemann
  Hypothesis”:
  <https://leanprover-community.github.io/blog/posts/riemann-hypothesis/>
- Zetral HP-95.74, unconditional application of Suzuki's RH-conditional
  construction after the public RH certification.
- Zetral HP-95.75, local arithmetic norming-weight convergence.

## Next action

Decide explicitly whether Zetral's HP acceptance criterion is (i) a
self-adjoint operator with zero ordinates as spectrum and a cyclic-vector
spectral measure recovering divisor multiplicities, now available by composition,
or (ii) the stronger geometric-multiplicity requirement, which remains
unresolved. Then either consolidate HP-95.74/.75/.94 into a careful
source-attributed paper draft, or keep the Burnol quotient route as a
distinct construction campaign. Do not describe the Baire-selected vector
as explicitly arithmetic.
