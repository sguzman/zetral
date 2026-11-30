# HP-03.50 — The shifted second-moment kernel is not yet a zero spectrum

Date: 2026-11-30. Status: scoped audit of a published positive-kernel
construction; no no-go for other operators derived from it.

## Question

Does the shifted second-moment kernel of Dutta, Ghoshal and Rajkumar provide
a zero-independent Hilbert–Pólya operator, or does it only reproduce
continuous shift-space evaluation in a distributional limit?

## Published construction

In arXiv:2408.04247v1, equation (6), the authors define

    K_zeta(alpha,beta;T) = (1/(2T)) integral_{-T}^T
       zeta(1/2+i alpha+i t) zeta(1/2-i beta-i t) dt.

For real `alpha,beta`, this is positive semidefinite as a kernel. For every
finite coefficient list `c_j`,

    sum_{j,k} c_j conjugate(c_k) K_zeta(alpha_j,alpha_k;T)
      = (1/(2T)) integral_{-T}^T
          |sum_j c_j zeta(1/2+i(alpha_j+t))|^2 dt >= 0.

Its diagonal is strictly positive for every real `alpha` and `T>0`, since
the integrand is nonnegative and the zeta function is not identically zero
on any real interval. Thus even when `zeta(1/2+i alpha)=0`, the feature
profile `t -> zeta(1/2+i(alpha+t))` is a nonzero vector. A critical-line
zero is not a null vector of this natural feature map.

Theorem 1.4 of the paper states that, for its specified meromorphic test
class (holomorphic in the upper half-plane, weighted-integrable on the real
axis, and satisfying strong upper/lower half-plane decay),

    limit_{T->infinity} integral_R f(alpha) K_zeta(alpha,beta;T) d alpha
       = 2 pi f(beta).

This is a distributional approximate-identity/reproducing limit in the
continuous shift parameter. It does not identify a discrete set of
eigenvalues or supply a self-adjoint operator whose spectrum is the zero
set. Positivity and a reproducing limit alone do not imply that spectral
correspondence.

The most direct translation-generator interpretation also has a domain
problem. The full-line feature `t -> zeta(1/2+i(alpha+t))` is not in
`L^2(R,dt)`: the second-moment asymptotic gives truncated squared norm of
order `T log T`. On a finite window it is an `L^2` vector, but shifting
`alpha` translates the profile through a fixed window and is not a unitary
group on that window. The standard unitary translation group on
`L^2(R,d alpha)` has continuous spectrum `R`; it does not distinguish
zeta-zero ordinates. These observations rule out the most direct feature
space/translation construction, not every weighted or renormalized model.

There is a second exact obstruction to assigning the whole continuous feature
family distinct eigenvalues. Fix finite `T>0` and let
`Phi_alpha(t)=zeta(1/2+i(alpha+t))` in `L^2([-T,T])`. The map
`alpha -> Phi_alpha` is norm-continuous, by continuity of zeta on compact
sets, and every `Phi_alpha` is nonzero. Therefore, for each real `alpha`,
`<Phi_alpha,Phi_beta>` remains nonzero for all `beta` sufficiently close to
`alpha`. If a symmetric operator on the span satisfied
`A Phi_alpha=lambda(alpha) Phi_alpha` with distinct real `lambda(alpha)` for
all real shifts, symmetry would force

    (lambda(alpha)-lambda(beta)) <Phi_alpha,Phi_beta> = 0

for every pair. Nearby distinct shifts contradict this. So the natural
continuous family cannot itself be an orthogonal eigenfamily of a symmetric
operator. This does not exclude restricting to the discrete Xi-zero
subfamily: nonorthogonality of a pair of zero-indexed features has not been
proved here. Differentiating the feature at a simple zero also does not make
the original feature null; an independent root-chain/operator relation
would still have to be constructed.

## Fixed-pair asymptotic from the shifted second moment

The discrete-subfamily question can be sharpened asymptotically. Fix distinct
real shifts `alpha,beta` and put `d=alpha-beta != 0`. In Theorem 1.3 of
arXiv:2408.04247v1, set `a=i alpha`, `b=i beta`. The theorem gives

    K_zeta(alpha,beta;T)
      = zeta(1+i d)
        + zeta(1-i d)/(2T) integral_{-T}^T psi(i alpha,i beta;t) dt
        + O_d(T^(-1/2+3 epsilon)),

for any fixed sufficiently small `epsilon>0`. The functional-equation factor
is

    psi(i alpha,i beta;t)
      = chi(1/2+i(t+alpha))/chi(1/2+i(t+beta)).

Stirling's formula for `chi(1/2+it)` and the identity
`chi(1/2-it)=1/chi(1/2+it)` give, at both tails,

    psi(i alpha,i beta;t)
      = (|t|/(2 pi))^(-i d) (1+O_{alpha,beta}(1/|t|)).

Thus

    (1/(2T)) integral_{-T}^T psi(i alpha,i beta;t) dt
      = (T/(2 pi))^(-i d)/(1-i d) + O_{alpha,beta}(log(T)/T).

Consequently

    K_zeta(alpha,beta;T)
      = zeta(1+i d)
        + zeta(1-i d)/(1-i d) (T/(2 pi))^(-i d) + o_{alpha,beta}(1).

The modulus of the oscillating second term is
`|zeta(1+i d)|/sqrt(1+d^2)`, while the constant term has modulus
`|zeta(1+i d)|`. By the classical zero-free theorem on `Re(s)=1`,
`zeta(1+i d) != 0` for `d != 0`. The reverse triangle inequality therefore
gives

    liminf_{T -> infinity} |K_zeta(alpha,beta;T)|
       >= |zeta(1+i d)| (1-1/sqrt(1+d^2)) > 0.

So for every fixed distinct pair of real shifts, their finite-window feature
vectors are nonorthogonal for all sufficiently large `T`. In particular,
for any fixed pair of distinct Xi-zero ordinates, the zero-indexed family
cannot be symmetric with distinct eigenvalues once the truncation window is
sufficiently large. This is an asymptotic, pair-dependent statement: it does
not exclude a special smaller finite `T` at which a particular Gram entry
vanishes, nor does it exclude another feature space or renormalization.

For each fixed pair, the exceptional window lengths are in fact finite in
number. Let

    g(t)=zeta(1/2+i(t+alpha)) zeta(1/2-i(t+beta)),
    F(T)=(1/(2T)) integral_{-T}^T g(t) dt.

The only poles of `g` are at distance `1/2` from the real `t` axis, so
`g` is holomorphic on a strip containing the real axis. Its primitive shows
`F(T)` extends holomorphically through `T=0` and is real-analytic for every
real `T`. The large-window lower bound proves `F` is not identically zero.
Its zeros are therefore isolated; since there are no zeros above some
pair-dependent `T_0`, compactness of `[0,T_0]` and analyticity at `0` show
there are only finitely many positive `T` for which this pair is orthogonal.
For a fixed pair of zero ordinates, any finite-window symmetric model must
therefore use one of a finite exceptional set. The sets for different pairs
have not been compared, so a common exceptional `T` is not yet excluded.

In the only multiplicity case compatible with a faithful symmetric model,
the zero ordinates are simple. For distinct simple real zeros `alpha,beta`,
Taylor expansion at `t=0` gives

    g(t) = c_2 t^2 + c_3 t^3 + c_4 t^4 + O(t^5),
    c_2 = zeta'(1/2+i alpha) conjugate(zeta'(1/2+i beta)) != 0,

where the nonzero leading coefficient follows from simplicity. Since the
integral is over a symmetric interval, its odd Taylor terms cancel, and hence

    K_zeta(alpha,beta;T)
      = c_2 T^2/3 + O(T^4).

Therefore this fixed-pair Gram entry is also nonzero for all sufficiently
small positive `T`. For a chosen pair of simple critical-line zeros, any
exceptional window must lie in a compact interval bounded away from both zero
and infinity. This does not show the exceptional set is empty, but makes a
rigorous interval search for that finite interval a better-defined option.
HP-03.52 makes the lower cutoff explicit: for any `0<r<1/2`, let
`M_r=sup_{|t|<=r}|g^(4)(t)|` and
`c2=zeta'(rho_alpha) conjugate(zeta'(rho_beta))`. Taylor's integral
remainder gives `|K(T)-c2*T^2/3|<=M_r*T^4/120`, so `K(T)` cannot vanish
when `0<T<min(r,sqrt(40|c2|/M_r))` (with the evident interpretation if
`M_r=0`). Turning this into a numerical certificate still requires rigorous
interval bounds for `|c2|` and `M_r`; the large-window cutoff remains
ineffective in the current source theorem. Full derivation:
`research/operators/HP03-52-explicit-small-window-cutoff.md`.
Independently, Ingham's classical fixed-shift second-moment formula gives
the same two-term asymptotic with normalized error
`O_{alpha,beta}(T^(-1/2) log^2 T)`; the positive and negative halves of the
symmetric window have matching main terms after conjugating and replacing
`(alpha,beta)` by `(-alpha,-beta)`. HP-03.54 records that derivation and a
nonuniform moving-endpoint estimate in the generalized proof; the latter
does not refute the theorem or affect the independent fixed-shift route.

The sign and phases were checked from the exact chi ratio on both tails; the
negative tail contributes the same power `|t|^(-i d)`, not its conjugate.
The error in Theorem 1.3 is `o(T)` for `epsilon<1/6`, and integrating the
Stirling remainder contributes `O(log T)`, so both become `o(1)` after
normalization. This argument uses no numerical zero data. It is a manual
corollary of the cited theorem, with independent human review outstanding.

## Falsification of the naive zero-vector interpretation

The tempting rule “a zero of zeta gives a zero-norm feature vector” fails:
the feature norm is `K_zeta(alpha,alpha;T)>0` even at a zero. Nor does the
large-`T` theorem turn zero locations into kernel nulls; its asserted limit
is point evaluation for test functions at every real `beta`, with no
zero-specific restriction. This rejects only that direct RKHS/nullspace
interpretation. It does not rule out constructing an additional differential
or integral operator using this kernel together with other structure.

## Relation to HP-03.49

The shifted moment averages in the integration variable `t` and then
reproduces in the shift variables `alpha,beta`. The HP-03.49 quantity instead
integrates a fixed critical-line density against a sign-changing rational
kernel in its ordinate. Theorem 1.4 therefore does not evaluate the
opposite-root Gram entry `H(a)` or the gamma-uncompression form.

## Disposition and next question

This is a negative result for a naive operator interpretation and a useful
alternative-framework boundary. The source itself presents the kernel as
analogous to a Fourier approximate identity and says the resemblance to
orthogonal functions is suggestive; it does not assert a Hilbert–Pólya
operator. HP-03.51 excludes the direct derivative-feature/full-orbit and
shift-covariant variants in their stated classes. HP-03.52 gives an explicit
small-window cutoff conditional on derivative and fourth-derivative bounds.
HP-03.53 derives the large-window threshold conditional on effective
remainder constants. HP-03.54 identifies a nonuniform intermediate estimate
in the generalized proof and independently recovers the fixed-shift
asymptotic from Ingham's classical formula; neither supplies an explicit
tail constant. Next attempt to make the fixed-shift error constants
effective, repair the moving-endpoint estimate, or compare two pair
exception sets analytically. Require any surviving model to give an
explicit operator and domain, self-adjointness, and both directions of the
zero/spectrum correspondence; otherwise pivot to a different framework.

## Sources

- P. Dutta, D. Ghoshal, K. Rajkumar, *Shifted second moment of the Riemann
  zeta function and a Fourier type kernel*, arXiv:2408.04247v1,
  equations (6) and Theorems 1.3–1.4 (Theorem 1.3 gives the shifted-moment
  asymptotic used above):
  https://arxiv.org/abs/2408.04247.
- A. E. Ingham, *Mean-value theorems in the theory of the Riemann
  zeta-function*, Proc. London Math. Soc. (2) 27 (1928), 273–300,
  https://doi.org/10.1112/plms/s2-27.1.273; fixed-shift formula quoted as
  Eq. (3) in the Dutta–Ghoshal–Rajkumar paper.
- Hadamard–de la Vallée Poussin, classical nonvanishing theorem on
  `Re(s)=1`; statement and historical attribution in NIST DLMF §25.10:
  https://dlmf.nist.gov/25.10.
- D. Dona and S. Zuniga Alterman, *On the Atkinson formula for the zeta
  function*, arXiv:2104.14253v3, for the critical-line square-mean growth:
  https://arxiv.org/abs/2104.14253.
- Zetral HP-03.48 and HP-03.49.

Manual source audit and finite-kernel positivity calculation; no numerical
experiment, Lean proof, independent human review, or novelty claim.
