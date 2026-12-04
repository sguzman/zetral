# HP-03.62.189 — Strong synthesis for tempered theta-null functionals

Date: 2026-12-03. Status: proved for the tempered subspace of the strong dual.
This extends the Fourier-support statement of HP-03.62.30 to a strong-dual
approximation theorem. It does not cover non-tempered null functionals or
prove predual spectral synthesis.

## Question

Does every theta-null functional that extends to a tempered distribution lie
in the strong `T_theta'` closure of finite exact null modes supported at real
zeros of `Xi`?

## Statement and proof

Let `E=T_theta` be the regular LF space of HP-03.62.34/.38. Let
`Psi in S'(R)` satisfy the theta-null equation

    <Psi,w(.-t)>=0 for every real t.

The restriction of `Psi` to `E` is well-defined because each weighted step
embeds continuously into the Schwartz space. Use the fixed Fourier convention
of HP-03.62.30, so the Fourier transform of the correlation is a nonzero
constant multiple of `Xi * widehat(Psi)`. Nullity therefore gives

    Xi widehat(Psi)=0 in S'(R).

Let `chi in C_c^infinity(R)` equal one on `[-1,1]` and vanish outside
`[-2,2]`, and define `chi_R(xi)=chi(xi/R)` and
`T_R=chi_R widehat(Psi)`. Multiplication by `chi_R` preserves the product
equation, so `Xi T_R=0`. The distribution `T_R` has compact support, and its
support lies in the real zero set of `Xi`. Since `Xi` is a nonzero real
analytic function, that set is discrete and has only finitely many points in
the compact support of `T_R`. The point-support structure theorem gives a
finite sum of delta derivatives there. The equation `Xi T_R=0` restricts
the derivative order at each zero to be strictly less than its multiplicity.
Thus the inverse Fourier transform `Psi_R` is a finite linear combination
of exact theta-null zero-jet modes.

For every bounded set `B` in the Schwartz space,

    sup_(phi in B) q_N((1-chi_R)phi) -> 0

for every Schwartz seminorm `q_N`: outside `[-R,R]` this follows from the
uniform Schwartz tails of `B`, and derivatives of `chi_R` are uniformly
bounded and carry factors `R^(-k)`. Continuity of `widehat(Psi)` on the
Schwartz space then gives `T_R -> widehat(Psi)` in the strong dual
`S'_beta`.

Every bounded subset of `E` is bounded in one weighted step by regularity
(HP-03.62.38), and that step embeds continuously into the Schwartz space:
each polynomially weighted derivative is bounded by the corresponding
double-exponential weighted seminorm. Hence every bounded subset of `E` is
Schwartz-bounded. Restricting the strong `S'` convergence to these bounded
sets proves

    Psi_R -> Psi in beta(E',E),

where each `Psi_R` is a finite exact null mode sum. The inverse Fourier
normalization changes only the coefficients, not nullity or convergence.

## Relation to previous results and limitations

- HP-03.62.30 already proves the support and local jet-order conclusions.
  The present step is the global strong-topology convergence obtained by
  spectral cutoffs; it uses no coefficient-by-coefficient bounds and no
  separation estimate for nearby zeros.
- This includes tempered null elements whether or not RH is known. Only
  real zeros of `Xi` can support a tempered Fourier transform on `R`; the
  result does not assert that all nontrivial zeta zeros are real.
- HP-03.62.188 supplies quantitative weighted-step profiles for a more
  explicit RH-conditional family. The present theorem does not give such a
  profile, control the expanding-window residual of physical cutoffs, or
  imply an RH result.
- The theorem says nothing about theta-null elements of `E'` with no
  tempered-distribution extension. HP-03.62.168 reduces that remaining
  problem to smooth null functions, but their permitted growth can exceed
  every exponential.
- This is dual null-mode synthesis only. It does not establish that the
  modes lie in the predual translate closure, a faithful positive feature
  model, or any self-adjoint operator with the zeta zeros as spectrum.

## Verification status

The argument uses the already-recorded HP-03.62.30 Fourier identity, the
standard compact-support structure theorem for distributions, and the LF
bounded-set property in HP-03.62.38. The cutoff convergence is checked in
the strong Schwartz dual before restriction to `E'`. No numerical result,
Lean proof, independent human review, or novelty claim is made. No external
literature claim beyond these standard distribution facts is needed.
