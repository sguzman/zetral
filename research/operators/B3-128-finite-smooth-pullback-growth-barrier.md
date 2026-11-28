# B3-128 — Finite smooth local Weil pullbacks grow too slowly for zero spectra

Date: 2026-11-28. Status: analytic obstruction for fixed-window finite
order-zero channel pullbacks; not a no-go for nonlocal or first-order
operators, nor for a separately justified global limit.

## Class and hypotheses

Fix `a>0` with `Q_W^a>0`. Let the input space be
`L2((-a,a); C^d)` for a fixed finite channel dimension `d`. Consider a
finite family of smooth matrix multipliers

    L_j : (-a,a) -> C^(r_j x d),    1<=j<=r,

and the positive form

    q_L(f)=sum_(j=1)^r sum_(k=1)^(r_j) Q_W^a((L_j f)_k).

Assume it is closable and its closure has compact resolvent on the input
`L2` space. The form may be degenerate; compact resolvent is the only
spectral assumption needed for the min-max conclusion. Smoothness and finite
channel dimensions ensure each multiplier and its first derivative are
bounded on `[-a,a]`.

## Uniform logarithmic Rayleigh bound

Let `E_n` be the span of the first `n` Dirichlet sine functions on
`(-a,a)`, tensored with `C^d`; it has dimension `dn`, and every
`f in E_n` satisfies

    ||f'||_2 <= (pi n/(2a)) ||f||_2.

For any vector-valued `g in H_0^1(-a,a)`, Plancherel and the tangent-line
bound for the logarithm give

    log(2+|t|) <= log(2+n) + |t|/(2+n),

and hence

    integral log(2+|t|)||hat g(t)||^2 dt
      <= 2 pi log(2+n)||g||_2^2
         + (2 pi/(2+n))||g||_2||g'||_2.

By the source norm equivalence, each scalar local Weil form is bounded
above by a constant times this logarithmic Fourier norm. For
`g=L_j f`, boundedness of `L_j` and `L_j'` gives
`||g||_2 <= M_j||f||_2` and
`||g'||_2 <= (M_j pi n/(2a)+M_j')||f||_2`. Thus each summand is at most
`C_(a,L_j) log(n+2)||f||_2^2`, uniformly for `f in E_n`; summing over
the fixed finite family gives

    q_L(f) <= C_(a,L) log(n+2)||f||_2^2,    f in E_n.

The sine trial functions belong to the closed form domain: approximate
them in `H_0^1` by compactly supported smooth functions. Each smooth
multiplier is bounded on `H_0^1`, and the logarithmic norm is bounded by
the `H^1` norm, so the images converge in every summand's form norm.

By min-max, the ordered eigenvalues of the associated operator satisfy

    lambda_(dn)(A_L) <= C_(a,L) log(n+2).

For an arbitrary index `N`, take `n=ceil(N/d)` and an `N`-dimensional
subspace of `E_n`. Therefore `lambda_N(A_L)=O_(a,L)(log(N+2))`.

## Consequence and limits

The positive zeta ordinates counted with multiplicity satisfy
`gamma_N ~ 2 pi N/log N` by the Riemann-von Mangoldt formula. Since
`log N=o(N/log N)`, no fixed-window operator in this smooth finite
order-zero pullback class can have the zeta ordinates as its direct
eigenvalue sequence. This rules out the fixed-window direct-spectrum
interpretation for B3-122 through B3-126 and the entire multiplier class
above, not just one phase choice.

The constants depend on `a` and the multipliers; the result gives no
uniform estimate as `a -> infinity`. It does not exclude an `a`-dependent
renormalized/global limit, a nonlinear transform of the spectrum, general
nonlocal kernels, unbounded channel maps, or the first-order differentiation
operator in Suzuki's construction. It is a growth obstruction for direct
eigenvalue matching, not a general obstruction to Hilbert–Pólya theory.
No novelty claim is made.

Source inputs: Suzuki, [arXiv:2611.33001v1](https://arxiv.org/abs/2611.33001),
§2.1 and Lemma 2.1 proof for the `H^log` form domain and norm equivalence;
Hasanalizade–Shen–Wong, [arXiv:2107.06506](https://arxiv.org/abs/2107.06506)
for zero counting. The Fourier estimate, channel bound, and min-max
consequence are derived here. No numerical or formal verification was
needed; no external human audit.
