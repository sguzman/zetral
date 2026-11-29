# B3-198 — Hardy-space collapse of the full weighted Gram

Date: 2026-11-29. Status: rigorous full-Hardy-space result; transfer to
ACG's selected, scale-varying prolate frame is open. No novelty claim.

## Question

For the fixed-index ACG weight `W_n=|M(e_n)|^2`, can a positive lower Gram
bound hold on the entire Hardy range, even though the multiplier may be
unbounded? If it cannot, what prevents that conclusion from settling the
finite selected-frame question in B3-182?

## Full Hardy-range result

Use the upper-half-plane Hardy space with boundary measure `dt`. Let `E` be
any nonzero `H^2(C_+)` function, with boundary value `E*`, and set

    q_E(F) = integral_R |E*(t)|^2 |F*(t)|^2 dt,
    D(q_E) = {F in H^2 : E F in H^2}.

Since `w=|E*|^2` is integrable on the infinite real line, it has
`ess inf_R w=0`. Then

    inf {q_E(F) : F in D(q_E), ||F||_(H^2)=1} = 0.

For every epsilon>0, `{w<epsilon}` has positive measure and contains a
Lebesgue point `x` with `w(x)<epsilon`. For `y>0`, the normalized
upper-half-plane Hardy kernel

    k_(x+iy)(z) = sqrt(y/pi)/(z-x+iy)

has `H^2` norm one and boundary squared modulus equal to the Poisson
approximate identity `P_y(t-x)=(1/pi)y/((t-x)^2+y^2)`. It is bounded
analytic, so `E k_(x+iy)` belongs to `H^2` and the kernel is in `D(q_E)`.
Its weighted norm is

    q_E(k_(x+iy)) = integral_R w(t) P_y(t-x) dt -> w(x)

as `y` decreases to zero, by Lebesgue differentiation. Taking epsilon
arbitrarily small proves the assertion. This is a direct quadratic-form
argument; it does not require `E` or `w` to be bounded.

Consequently, any increasing sequence of finite-dimensional subspaces whose
union is a form core for `q_E` has least weighted Gram eigenvalue tending to
zero. The form-core condition is essential: Hilbert-space density alone
does not imply approximation in the norm `||F||_2^2+q_E(F)`.

## Application boundary for ACG

For each fixed nonzero source vector `e_n`, B3-182 identifies the same-index
transported Gram with compression of multiplication by
`|M(e_n)|^2`. ACG §8.3 identifies `M(e_n)` with a nonzero Hardy boundary
function, and B3-185 proves that its line weight is integrable. The theorem
therefore rules out a positive lower bound on the
*entire Hardy range* for that fixed smoothing index, even if the multiplier
is unbounded; it sharpens the full-range alternatives in B3-186 by removing
the bounded-multiplier/form-core condition for the ambient Hardy range.

It does not establish collapse for ACG's actual selected finite frame.
ACG's pair expansion includes possible components in
`Range(P_t) intersect Ker(P_hat_t)`, and §8.8 leaves identification of the
near-self-dual finite spans with the transported prolate spans open. Also,
the relevant scale and selected index range vary together with `lambda`.
Neither density of those selected spans in `H^2` nor a uniform weighted
form-core approximation of the Poisson kernels has been proved. No
actual-generator counterexample, finite-scale eigenvalue, rate in `lambda`,
or sign result for the Weil form follows.

## Falsification and prior-art disposition

The analytic inputs are Hardy boundary values, integrability on the infinite
line, the Poisson approximate identity at Lebesgue points, and ACG's source
identification. This is an elementary functional-analytic result, not
claimed as a novel theorem. It does not answer ACG's finite, growing-frame
question.

Primary source checked 2026-11-29: Andrews--Connes--La Gatta,
[*The uncertainty operator, the Weil ground state and the zeros of zeta*](https://arxiv.org/abs/2611.13129v1), v1, §§8.3--8.5 and 8.8,
especially the range decomposition in Proposition 8.12 and the open
questions at (66), (67), and (73).

## Next test

Use B3-201's analytic-polynomial form core to ask whether each fixed
Cayley-polynomial test vector can be approximated by the actual selected
prolate spans in weighted form norm. If not, derive a source-specific
localization or finite-dimensional Remez estimate; do not infer the
selected-frame result from ambient Hardy collapse or unweighted density.
