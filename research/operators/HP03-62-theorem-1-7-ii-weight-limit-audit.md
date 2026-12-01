# HP-03.62.85 — Audit of Theorem 1.7(ii) spectral-weight limits

Date: 2026-12-01

## Question and source

Under the corrected Hermitian Pontryagin pairing, does convergence of the
local Riesz projections imply that the local spectral weights converge to
the multiplicities of both real and nonreal zeros?

Source: Brian M. Skelly, *Localized Weil Operators Across the Spectral
Edge*, Theorem 1.7(ii), §5.5 (November 2026 version):
https://www.alphaxiv.org/abs/2611.localized-weil-spectral-edge

This uses Theorem 1.6(i)'s local eigenvalue and Riesz-projection
convergence. For nonreal `t`, the weight must be normalized by the
conjugate cross-pairing `w_t=1/[u_t,overline(u_t)]`; the self-pairing
`[u_t,u_t]` is zero on a neutral root line. This is the correction already
recorded in HP-03.62.74–.75.

## Pairing calculation

Use the Fourier convention `H(z)=hat u(z)=integral u(x)e^(izx) dx` and
choose a real even compactly supported test function `u` with `H(zeta) !=
0`. Then `H` is even and has real Taylor coefficients, so the correct
complex-variable identity is

    overline(H(bar z)) = H(z),

not `overline(H(z))=H(-z)` for arbitrary complex `z`.

The local reproducing identity is `[f,u_t]=hat f(bar t)`. By Hermitian
symmetry, `[u_t,u]=overline(H(bar t))=H(t)`. The rank-one Riesz projection
formula with the cross-pairing denominator therefore gives

    [P_t u,u] = w_t H(t)[u_t,u] = w_t H(t)^2.

In the corrected global sequence space, the coordinate projection is
`P_zeta x=x(zeta) delta_zeta`, and
`[delta_zeta,x]=m_zeta overline(x(bar zeta))`. Thus

    [P_zeta Su,Su]
      = m_zeta H(zeta) overline(H(bar zeta))
      = m_zeta H(zeta)^2.

Norm convergence of the transported Riesz projections implies convergence
of these pairings in the majorant topology. Since `t_a(zeta)->zeta`,
`H(t_a(zeta))->H(zeta)`, and `H(zeta) != 0`, division by
`H(t_a(zeta))^2` proves

    w_(t_a(zeta)) -> m_zeta.

The same calculation covers real zeros, where the cross-pairing reduces to
the ordinary positive-type squared norm. A suitable real-even test function
exists for any fixed `zeta`: the evaluation functional is not identically
zero on even compactly supported tests (for example, a sufficiently
narrow even bump has transform near its positive integral at the fixed
point).

## Source notation correction and falsification checks

The printed proof at lines corresponding to §5.5 writes a conjugate of
`H(t)` where the local reproduction identity requires
`overline(H(bar t))`, and it identifies `overline(H(t))` with `H(t)` for
complex `t`. The latter is false in general. Replacing both by the identity
`overline(H(bar t))=H(t)` makes the local and global expressions agree as
`H(t)^2` and `H(zeta)^2`; the weight limit then follows. Alternatively,
the argument can be written entirely with paired factors and no such
misstated identity. This is a repairable conjugation error, not a failure
of the Riesz-projection limit.

The choice `H(zeta) != 0` is essential for division and is available for
each fixed zero. The argument is pointwise in `zeta`, not uniform over all
zeros. It also presupposes simple local eigenvalues for large `a`, supplied
by Theorem 1.6(ii), and the corrected sequence-space projection formula.

## Disposition

The spectral-weight limit checks under the corrected cross-pairing and
previous conditional operator correspondences. It recovers zero
multiplicity, unlike the normalized characteristic product. The source has
a conjugation notation error in the complex-eigenvalue calculation, which
is repaired by the real-even transform identity above. The result remains
conditional on finitely many off-line zeros and the zero-dependent global
space; it is not RH proof or an independent Hilbert–Pólya construction.
