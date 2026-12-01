# HP-03.62.29 — Higher theta moments force a common root-feature profile

Date: 2026-12-01. Status: finite-order analytic obstruction for smooth
Hilbert-valued features, conditional on explicit integrability and boundary
hypotheses. The all-moments-zero classification is conditional on analytic
convolution hypotheses.

## Question

HP-03.62.27 excludes regular features with nonzero theta mean. If that mean
is centered to zero, does the root ODE expose a higher common profile? What
can evade every finite-order obstruction?

## Finite-order theorem

Let `H` be a Hilbert space and `Psi:R->H` be strongly `C^(j+1)`. Set

    U(x)=integral_|x|^infinity w(y)dy,
    M_k=integral_R w(x)Psi^(k)(x)dx in H.

For every `0<=k<=j+1`, assume

    integral_R U(x)||Psi^(k)(x)||dx < infinity,
    integral_R w(x)||Psi^(k)(x)||dx < infinity,
    U(x)||Psi^(k)(x)|| -> 0 as x -> +/-infinity.

Write `v_alpha^(k)=integral u_alpha(x)Psi^(k)(x)dx`; in particular
`v_alpha=v_alpha^(0)`. Suppose

    M_0=M_1=...=M_(j-1)=0,       M_j != 0.

Then, along positive real Xi roots `alpha->infinity`,

    alpha^(j+1) v_alpha -> (-i)^(j+1) M_j in H.

Consequently, for any two sequences of positive roots `a,b->infinity`,

    a^(j+1)b^(j+1) <v_a,v_b> -> ||M_j||^2 > 0.

Thus every finite-order theta-moment feature in this regular class fails
the distinct-root orthogonality required by a positive symmetrizer. The
proof does not require simple zeros or a relative-gap estimate.

## Proof by iterating the root ODE

For each `k`, multiply

    u_alpha'+i alpha u_alpha=w

by `Psi^(k)` and integrate. The boundary conditions and Bochner integration
by parts give the exact recurrence

    i alpha v_alpha^(k)-v_alpha^(k+1)=M_k,
    v_alpha^(k)= -i M_k/alpha - i v_alpha^(k+1)/alpha.

For the last derivative, the HP-03.62.27 argument applied to `Psi^(j)` gives

    alpha v_alpha^(j) -> -i M_j.

Since `M_0,...,M_(j-1)` vanish, the recurrence yields

    v_alpha^(0)=(-i/alpha)^j v_alpha^(j),

and the claimed limit follows. Taking inner products of the scaled limits
gives the strictly positive diagonal value `||M_j||^2` for every pair of
large roots.

## All-moments-zero boundary

Define the theta convolution

    G(t)=integral_R w(x)Psi(x+t)dx.

Under conditions justifying differentiation under the integral,
`G^(k)(0)=M_k`. The theta series and inversion in HP-03.62.30 show that the
translate `w(.-t)` is holomorphic as a Schwartz-valued map in
`|Im t|<pi/4`. Consequently, for tempered scalar or weakly Hilbert-valued
`Psi`, the convolution is automatically analytic; no separate analyticity
assumption is needed. If every `M_k` vanishes, the identity theorem gives
`G(t)=0`. Fourier transformation gives

    Xi(xi) widehat(Psi)(xi)=0

up to the fixed Fourier normalization. Hence `widehat(Psi)` is supported on
the real Xi-zero set. For a continuous Fourier density this forces
`Psi=0`; nonzero tempered solutions must be distributions supported at Xi
zeros, such as exponential-polynomial modes. Such support is divisor data,
not a zero-independent continuous spectral feature. This conclusion is
conditional on temperedness and existence of the distributional moments;
it is not asserted for every smooth or non-tempered feature. Full strip
argument: `research/operators/HP03-62-tempered-flat-moment-classification.md`.

The centered Fourier example HP-03.62.28 is the case `j=1`: `M_0=0`, while
`M_1(s)=i s Xi(s)` is nonzero on the chosen interval. Its exact Gram
calculation is stronger than the general limit theorem.

## Falsification, scope and next question

- Repeated integration by parts fixes the coefficient sequence
  `-i,-1,+i,+1,...`; the first two cases agree with HP-03.62.27 and .28.
- Every boundary term and dominated-convergence step is explicit in the
  hypotheses. Features with rapid growth or insufficient derivative
  integrability are outside this theorem, not implicitly excluded.
- If a regular candidate has a finite first nonzero moment, pair symmetry
  fails. A candidate in this class must either have all moments zero or
  violate the stated conditions.
- For tempered features, HP-03.62.30 derives convolution analyticity from
  the theta series; all moments zero forces divisor support. This does not
  classify non-tempered features or every non-core kernel.
- The next test is whether a genuinely zero-mean, non-tempered, or
  insufficiently regular feature can meet finite root norms and pair
  orthogonality while satisfying density and closability.

Inputs: Hedenmalm, *Spectral interpretation of Riemann zeta zeros*,
[arXiv:2606.17494v1](https://arxiv.org/abs/2606.17494v1), §§1.2 and 3.3;
HP-03.62.22 for the uniform root envelope; Fourier convolution theorem.
No numerical evidence, Lean formalization, external human review or novelty
claim is asserted.
