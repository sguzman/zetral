# HP-95.227 — Simple-zero dual evaluators fail the generator-domain test

Date: 2026-12-05. Status: rigorous exclusion of the explicit dual family;
HP-95.228 separately excludes individual projected evaluators. The channel
and graph-regular combinations remain open.

## Question

Can Burnol's explicit inverse-Mellin dual vectors
`zeta(s)/(s-rho)` serve directly as graph-regular vectors for the
frequency generator used in HP-95.222?

## Domain test

In log coordinates the generator multiplier is `tau`. The **bare** right
Mellin transform

    f_hat(s) = integral_0^infinity f(t) t^(-s) dt,
    s=1/2+i tau,

is the unitary log-coordinate transform, up to its fixed normalization.
Therefore the ambient graph-domain condition is

    f in Dom(A0) iff (s-1/2) f_hat(s) is in L2(d tau).

Integration by parts in the bare transform gives

    (A0 f)_hat(s) = -i(s-1/2) f_hat(s).

HP-95.19 also records this multiplier identity for the completed transform,
but the graph norm here is the bare-transform `L2` norm; a completed
transform cannot be substituted into this domain test. For a simple zero
`rho`, Burnol's dual vector at `a=1` has **bare** right Mellin transform,
up to a nonzero constant,

    F_rho(s) = zeta(s)/(s-rho).

On `s=1/2+it`,

    |(s-1/2)/(s-rho)| -> 1  as |t| -> infinity.

In particular this ratio is bounded below by a positive constant for all
sufficiently large `|t|`. The classical Hardy–Littlewood second-moment
asymptotic

    integral_0^T |zeta(1/2+it)|^2 dt ~ T log T

therefore implies `(s-1/2)F_rho(s)` is not in `L2` on the critical line.
So the corresponding inverse-Mellin dual vector is not in `Dom(A0)`.
The conclusion holds for every simple zero and needs no RH assumption.

## Scope and falsification

- Burnol's dual-system formula applies at `a=1`; the conclusion directly
  excludes those explicit dual vectors from the generator domain there.
- It does not by itself establish nonmembership of the projected evaluators
  `Z^a_(rho,k)`; HP-95.228 proves that separate conclusion by the adjoint
  eigenvector and empty-point-spectrum argument. They are different vectors.
- It does not exclude graph-regular finite or infinite combinations after
  projection, nor does it decide `C_a intersect Dom(conjugate(Z) multiplier)`
  for `0<a<1`.
- This is a candidate-family negative result, not a result about the actual
  endpoint-tail affine intersection or a Hilbert–Pólya operator.

## Verification and sources

The unitary log transform gives the bare-Mellin graph test directly;
HP-95.19 supplies the compatible generator identity. Burnol's
Theorem 3.3 identifies the inverse-Mellin dual system at `a=1`, and his
Theorem 2.1/Proposition 2.2 gives the Mellin evaluator framework. The
Hardy–Littlewood second moment is classical; see the original
[Hardy–Littlewood paper](https://doi.org/10.1112/plms/s2-21.1.39) for the
approximate-functional-equation framework, and the classical mean-square
statement as presented in
[Titchmarsh, *The Theory of the Riemann Zeta-Function*, §7.3](https://brittlebooks.library.illinois.edu/brittlebooks_closed/Books2011-10/titced0001zetof/titced0001zetof.pdf#page=43).
The non-domain conclusion follows from comparison of the displayed ratio
and that second moment; it does not require a computation. This is a manual
derivation, not Lean-checked or independently human-reviewed.

## Next investigation

Test finite combinations of projected evaluator kernels using the explicit
de Branges formula of HP-95.24. Individual kernels are outside the domain
by HP-95.228, but their high-frequency tails may cancel. Track the rank-two
`L_a/K_a` correction and impose the actual `C_a` and paired
Hardy/annihilator constraints from HP-95.222.
