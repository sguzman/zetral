# HP-95.94 — A cyclic spectral measure encodes the full zero divisor

Date: 2026-12-03. Status: exact corollary of Suzuki's sampling model and an
elementary zero-free-line tilt argument. This encodes multiplicities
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

## A cyclic vector independent of the zeta zero set

Choose any nonzero `chi in C_c^infinity((-a,a))`, for one fixed `a>0`, and
write `chi_hat(z)=integral chi(x) exp(i z x) dx`. This is a nonzero entire
function, so its zero set `Z_chi` is discrete and countable. The exceptional
set

    E_chi = {-Im(z): z in Z_chi}

is countable. For any real `c` outside `E_chi`, set
`f_c(x)=exp(c*x) chi(x)`. Then `f_c` is still a compactly supported smooth
test function and

    (f_c)_hat(t) = chi_hat(t - i*c) != 0  for every real t.

Indeed, a zero at a real `t` would put a zero of `chi_hat` on the horizontal
line with imaginary part `-c`, contrary to `c notin E_chi`. Since all
ordinates in `Gamma` are real under RH, this one vector has nonzero sampling
coordinate at every spectral point. Almost every real `c` works. The
selection depends only on the chosen bump's transform, not on zeta zeros;
the argument does not give a particular computable value of `c`.

For this `f_c`, every one-dimensional eigenspace projection of `[f_c]` is
nonzero. The linear span of those projections is dense in `H_W`, so `[f_c]`
is a cyclic vector for `D_W`. Its scalar spectral measure (2) has support
all of `Gamma`, and

    m_gamma = mu_[f_c]({gamma}) / |(f_c)_hat(gamma)|^2.

Alternatively, Baire's theorem on fixed-support test functions gives the
same existence conclusion. The exponential-tilt argument is stronger
because its nonvanishing holds on the whole real axis and its parameter
selection does not use `Gamma`.

## Scope: what multiplicity means here

Equation (1) resolves the full analytic divisor as a scalar spectral
measure for a cyclic vector, in the standard spectral-theorem sense. It
does not turn a simple eigenvalue into an eigenspace of dimension
`m_gamma`, and the mass depends on the vector. In Suzuki's model the
multiplicity weight is already part of the Weil inner product
`ell^2(Gamma,m)`. HP-95.75's finite-interval norming constants provide a
separate arithmetic approximation to this divisor measure, converging
vaguely to `sum m_gamma delta_gamma`.

This is a direct consequence of established prior art plus elementary
entire-function theory;
no novelty is claimed. It removes the apparent need to seek geometric
multiplicity if the accepted Hilbert–Pólya criterion allows multiplicity
to be represented in a cyclic-vector spectral measure. If that criterion
requires eigenspace dimension, that stronger problem remains open.

## Verification and dependencies

The global unitary sampling model and diagonal operator are Suzuki,
arXiv:2610.32704v1, equations (2.3), (2.8), (2.12) and (2.13). Formula (1)
is the spectral theorem for a diagonal self-adjoint operator on the
weighted sequence space. The cyclic-vector argument was checked directly:
the transform of a compactly supported smooth function is entire with
countable zero set, and excluding its projected imaginary parts makes the
exponential tilt nonzero on the real axis. Compactly supported smooth
functions belong to the initial test domain of `H_W`. No Lean proof, numerical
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
distinct construction campaign. Do not claim a computable parameter `c`
without locating it outside `E_chi`.
