# HP-03.62.182 — Uniform mollifier bounds for divisor-mode null functionals

Date: 2026-12-02. Status: proved for absolutely rapidly summable real-divisor
modes; the general theta-null dual remains open.

## Question

Does the theta-null equation improve HP-03.62.178's sharp generic
`epsilon`-blowup for mollified dual functionals on a natural spectral class?

## Divisor-mode functionals

Let `w` be the theta kernel with Fourier transform `Xi`, and for each real
zero `gamma` of `Xi` set

    L_gamma(phi) = phihat(gamma).

Translation gives
`L_gamma(tau_t w)=exp(-i gamma t) Xi(gamma)=0`, so each `L_gamma` is
theta-null. The functional is continuous on each weighted test step because

    |phihat(gamma)| <= integral |phi(x)| dx <= C_a p_(a,0)(phi),

where `C_a=integral exp(-a exp(2|x|)) dx < infinity`.

Take distinct real zeros `gamma_n` and coefficients satisfying

    sum_n |c_n| (1+|gamma_n|)^k < infinity  for every k>=0.

Then `Psi=sum_n c_n L_(gamma_n)` converges in the strong dual. Indeed, every
bounded set in the regular strict LF test space is bounded in one step, so
the tails are uniformly bounded by a constant times `sum_(n>N)|c_n|`.
Continuity and termwise translation show `Psi` is theta-null.

## Exact mollifier calculation

Let `eta` be any compactly supported smooth mollifier with integral one,
`eta_epsilon(x)=epsilon^(-1)eta(x/epsilon)`, and use the convention
`(eta_epsilon*Psi)(x)=Psi(eta_epsilon(x-.) )`. Direct substitution gives

    (eta_epsilon*L_gamma)(x)
      = exp(-i gamma x) M( epsilon gamma ),
    M(s)=integral eta(u) exp(i s u) du.

Thus

    (eta_epsilon*Psi)^(k)(x)
      = sum_n c_n (-i gamma_n)^k exp(-i gamma_n x)
                       M(epsilon gamma_n).

For every `epsilon>0`, `|M(epsilon gamma)|<=||eta||_1`, so for every `A>0`

    sup_x exp(-A exp(2|x|))
          |(eta_epsilon*Psi)^(k)(x)|
      <= exp(-A)||eta||_1 sum_n |c_n||gamma_n|^k.

This is uniform in `epsilon`, unlike the generic bound in HP-03.62.178.
Dominated convergence also gives convergence of these derivatives in the
unweighted sup norm to
`sum_n c_n (-i gamma_n)^k exp(-i gamma_n x)` as `epsilon -> 0`.

## Falsification and limits

The calculation is exact for finite sums and remains valid for the stated
rapidly summable infinite sums. The generic counterexample `delta_0^(N)` from
HP-03.62.178 is not theta-null and cannot falsify this restricted theorem.
Conversely, arbitrary theta-null elements need not have this divisor-series
representation or coefficient decay. No universal improvement for the full
strong dual follows. Under RH all Xi ordinates are real; without RH this
argument applies only to the real-zero modes, not the full divisor.

This is a restricted analytical result, not a spectral-synthesis theorem,
operator construction, RH proof, or novelty claim. Manual Fourier calculation
and LF bounded-set estimate; no numerical work, Lean proof, or independent
human review.

Inputs: HP-03.62.168, .177, and .178. Next question: characterize which
theta-null strong-dual functionals admit a divisor-mode expansion with
weighted coefficient control, or construct a theta-null functional outside
this class whose mollifier scale norms grow.
