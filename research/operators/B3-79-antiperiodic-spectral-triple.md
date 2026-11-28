# B3-79 — Conditional antiperiodic spectral triple and transform identity

Date: 2026-11-28. Campaign XCVII, PWPB-03.91. Finite-dimensional proof
plus explicit self-adjoint boundary realization; no numerical computation,
Lean formalization, independent review, or novelty claim.

## Conditional theorem

Fix `L=2 log(lambda)>0` and let

    e_j(x)=L^(-1/2) exp(2 pi i (j+1/2)x/L),  j in Z, 0<=x<=L.

These form an orthonormal basis of the antiperiodic Laplacian/derivative
realization, with boundary condition `f(L)=-f(0)`. Let
`E_N=span{e_j:-N<=j<N}` and let `T_N` be the Weil-form matrix on this
subspace. Suppose its lowest eigenvalue `epsilon_N` is simple and its
eigenvector `xi_N` is fixed by `Gamma e_j=e_{-j-1}`. Equivalently, it is odd
under midpoint reflection `x -> L-x`. Normalize the coefficient vector so
`sum_j xi_j=1`, and set `A_N=T_N-epsilon_N I`.

Then `A_N>=0`, `ker(A_N)=C xi_N`, and the rank-one operator

    D_N' = D_N - |D_N xi_N><eta_N|,
    D_N e_j = (2 pi/L)(j+1/2)e_j,
    eta_N = sum_{-N<=j<N} e_j,

induces a self-adjoint operator on `E_N/C xi_N` with inner product
`<A_N f,g>`. On the full Hilbert space, take the direct sum of this finite
quotient and the unmodified antiperiodic derivative on `E_N^perp`; the
resulting operator is self-adjoint. The endpoint functional is
`f(0)=L^(-1/2) sum_j c_j` for `f=sum c_j e_j`, hence
`<eta_N,f>=sqrt(L) f(0)`. Rescaling the kernel vector to make `f(0)=1`
leaves the rank-one operator unchanged.

This is a conditional Hilbert–Pólya-type finite operator for the shifted
Weil form, with its finite transform correspondence established below. It
does not realize the full zeta-zero spectrum unless convergence to the
Riemann Xi function and the associated spectral limit are proved.

## Mellin transform and complete spectrum

For `xi_N(u)=sum xi_j e_j(log(lambda*u))` on
`[lambda^-1,lambda]`, define the Mellin/Fourier transform

    Xi_N(s)=integral xi_N(u) u^(-i s) du/u.

Set `q=sL/(2 pi)`. Direct integration gives

    Xi_N(s) = -lambda^(i s) sqrt(L)/(2 pi i)
               (1+exp(-i s L)) sum_{j=-N}^{N-1} xi_j/(j+1/2-q).

The common lattice factor has only real zeros. Multiplying the rational sum
by `prod_{j=-N}^{N-1}(j+1/2-q)` gives, up to a nonzero constant, the
characteristic polynomial of the self-adjoint quotient operator in the
scaled variable `q`; its zeros are real. At lattice points inside the cutoff,
the common zero cancels a pole when `xi_j != 0`; when `xi_j=0`, the remaining
zero is the quotient eigenvalue at that lattice point. Outside the cutoff,
the lattice zeros are the eigenvalues of the unmodified complementary
derivative. Thus the zeros of `Xi_N`, with multiplicity, are exactly the
spectrum of the finite-rank perturbed antiperiodic operator.

## Proof audit and limitations

The finite quotient self-adjointness is the rank-one commutator calculation
in B3-76, with `D_N=(2 pi/L)D_0`. The complementary antiperiodic derivative
is self-adjoint on the orthogonal Fourier complement, and the perturbation
has range and evaluation vector in `E_N`, so the direct-sum domain is
invariant. The transform identity follows by integrating each basis vector;
the factor `lambda^(is)` is entire and nonvanishing, and
`1+exp(-isL)=0` exactly at real half-lattice frequencies. The quotient
polynomial is the characteristic polynomial of a self-adjoint finite
operator, so all its zeros are real.

No evidence here proves that the odd sector is the full-matrix bottom for
any range of `lambda`, nor simplicity. No convergence of `Xi_N` to Riemann
Xi, no limiting spectral correspondence, and no RH consequence is proved.
The theorem is a half-lattice adaptation of CCM, *Zeta Spectral Triples*,
arXiv:2511.22755v1, Theorem 1.1 and Lemmas 5.2–5.4, with the endpoint
integral recomputed for antiperiodic frequencies. It is an exact conditional
construction, not a novelty claim.

Next seek a source-specific proof or counterexample for the required
odd-sector full-bottom condition, then study whether the resulting conditional
finite operators have any uniform-in-`N`, uniform-in-`lambda` convergence.
