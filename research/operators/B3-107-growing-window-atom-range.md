# B3-107 — Non-effective growing windows and the missing gap input

Date: 2026-11-28. Campaign XCVII, PWPB-03.119. Exact compactness result
and an abstract insufficiency example; not a claim about actual close zeta
zeros.

## Question

Can B3-106's pointwise Clark-atom expansions be made uniform for a spectral
window `|lambda|<=T(omega)` with `T(omega)->infinity`?

## A non-effective growing window always exists

For each fixed `lambda`, B3-106 provides constants
`epsilon_lambda>0` and `C_lambda<infinity` such that, for
`0<omega<epsilon_lambda`,

    |lambda_omega-lambda-omega^2 Q''(lambda)/(6Q'(lambda))|
        <= C_lambda omega^4,
    |c_omega-1/Q'(lambda)| <= C_lambda omega^2.

There are only finitely many zeros of `Q_xi` in each compact interval.
Consequently, for each integer `N>=1`, take minima of the admissible
`epsilon_lambda` and maxima of `C_lambda` over `|lambda|<=N`. This gives
numbers `epsilon_N>0`, `C_N<infinity` valid uniformly on that finite set.
Choose a decreasing sequence `delta_N` with

    delta_N <= epsilon_N,  delta_N <= 1/N,  delta_(N+1)<delta_N.

For `delta_(N+1)<=omega<delta_N`, set `T(omega)=N`. Then
`T(omega)->infinity` and both expansions hold uniformly for
`|lambda|<=T(omega)`, with the (non-effective) error constant `C_N`.
Thus a growing window exists by diagonal compactness alone.

This construction is not an effective spectral approximation: the
`epsilon_N` and `C_N` depend on zero locations, separation from adjacent
ordinates, and local derivative bounds. It does not identify a usable
growth rate for `T(omega)`.

## Why Riemann–von Mangoldt counting alone gives no explicit rate

The implicit-function disk for a root between consecutive ordinates is
limited by its distance to the nearest pole of `Q_xi`. The location and mass
remainders also involve local derivatives such as `Q''`, `Q'''`, and the
nonzero denominator `Q'`. A counting law for the total number of zeros does
not bound those local quantities or the minimum gap.

This insufficiency is exact at the level of general even entire functions:
choose positive centers `a_n` with `2# {n:a_n<=T} ~ (T/(2 pi))log T`,
and replace each center by a symmetric pair
`a_n +/- delta_n/2`, where `delta_n>0` may decrease arbitrarily fast.
Include the negative ordinates and form

    F(z)=product_n (1-z^2/(a_n-delta_n/2)^2)
                    (1-z^2/(a_n+delta_n/2)^2).

Since the ordinates have exponent of convergence one,
`sum_gamma gamma^-2<infinity`; this is an even entire canonical product
with all zeros real and the same leading zero-counting asymptotic, while
its minimum adjacent gaps can be prescribed arbitrarily small. Hence neither
the RH-style reality condition nor Riemann–von Mangoldt counting controls
the zero-free radii needed by the uniform implicit-function argument. This
synthetic function is not a zeta function and is not a counterexample to RH.
The logarithmic derivative `-F'/F` has a real zero between every adjacent
pair; for a close pair, the pair's two pole terms force that zero into the
small gap, so its distance to a pole is at most `delta_n/2`. Thus the same
construction directly makes the relevant implicit-function radii
arbitrarily small.
The logarithmic derivative `-F'/F` has a real zero between every adjacent
pair; for a close pair, the pair's two pole terms force that zero into the
small gap, so its distance to a pole is at most `delta_n/2`. Thus the same
construction directly makes the relevant implicit-function radii
arbitrarily small.

## Finding and research boundary

- A non-effective `T(omega)->infinity` exists by a finite-set diagonal
  argument.
- No explicit rate follows from B3-106 plus zero counting alone. Any
  effective range needs quantitative lower bounds for local separation and
  bounds for `Q'` and higher derivatives at the interlacing roots, or a
  different argument that avoids such bounds.
- RH-conditional results on unusually small or large normalized gaps concern
  infinitely many gaps or positive proportions, and do not supply the
  uniform pointwise separation estimate needed here. See Bui–Milinovich–Ng,
  [arXiv:1003.0752](https://arxiv.org/abs/1003.0752), for examples of this
  distinction.
- No known-zero input, numerical computation, or formalization was used.
  The result is an analytic scope clarification, not a new claim about the
  actual zeta zero spacings.

## Next direction

Close this local small-shift subcampaign. Pivot to the independent question
of whether arithmetic local Weil data can produce a multiplicity-sensitive
matrix Weyl function without inserting zero ordinates. Start with the
existing scalar-compression rank obstructions and identify a concrete
prime-defined feature map that might evade them, or prove that the known
prime-translation features cannot.
