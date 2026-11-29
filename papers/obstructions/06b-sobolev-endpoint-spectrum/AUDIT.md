# P06-B audit — Sobolev endpoint couplings and indexed growth

Date: 2026-11-29. This manuscript consolidates Campaign XXIII (SES01–04) and the exact finite-cardinal growth input NIR01/NIR03. The trace-norm maximal model was checked from the corrected SES02 version, not the older incomplete embedding note. This is an internal audit only; independent human proof review and publication-priority review remain outstanding.

## Claims included
1. The half-line Riesz profile and Cauchy Gram, including the factor \(1/(2d|1+\alpha|^2)\).
2. Uniform endpoint truncation for \(d\geq\delta\), with the \(P_a\) versus \(P_{2a}\) distinction.
3. Corrected common-Hilbert-space embedding \(V_a\) that retains the midpoint evaluation vector.
4. Trace-norm maximal-deviation approximation without assuming the maximum is attained or separated by a gap.
5. Uniform-in-index minmax comparison, l1 comparison of signed eigenvalue lists, and reflection-sector assignment.
6. Infinite maximal-set synthesis injectivity, phase-space compactness and fixed-index nondegeneracy.
7. Exact indexed \(H_0^1\) exponential rates \(2b_j\), including the unattained-supremum case.

## Proof checks and quantifiers
- The small-deviation and real part is \(O(ae^{2\delta a})\) in trace norm before normalization. For \(\delta<d<B\), each normalized term tends to zero and the summable majorant is \(Cm_z/(1+u^2)\); dominated convergence handles arbitrarily small gaps \(B-d\). No uniform subordinate rate follows.
- For \(d=B\), the Riesz tails are \(O(e^{-Ba}/\sqrt{1+u^2})\); summation of the rank-one trace errors is legitimate by the same majorant.
- The physical endpoint range omits the one-dimensional midpoint-value Riesz direction. \(V_a\) inserts this direction as an even scalar coordinate. The older SES02 maximal-trace-norm-asymptotic note omits it; the present proof and paper use SES02-maximal-trace-norm-limit instead.
- The nonzero spectrum of \(D_B=[0,T_B;T_B^*,0]\) is \(\pm\sigma_j(T_B)\). In the zeta-symmetric setting \(T_B\) is self-adjoint, and endpoint swap gives \(+T_B\) in the even sector and \(-T_B\) in the odd sector.
- The l1 result is stronger than pointwise minmax: finite-rank truncations of the trace-class maximal coupling give uniformly small singular-value tails, while variational trace formulas control positive/negative spectral tails. No convergence to a single fixed boundary operator is claimed because the phase sequence \(e^{2iua}\) is \(a\)-dependent.
- For an infinite maximal set, \(E\) is Hilbert–Schmidt. If \(Ec=0\), the coefficients \(b_u=\sqrt{m_u}c_u/(1-(B+iu)^2)\) are absolutely summable; the Cesaro average of the exponential identity isolates each \(b_u\). This proves injectivity without uniform Gram invertibility or node separation.
- Product compactness of \(\theta_{-u}=\overline{\theta_u}\), uniform trace-norm tails, and finite-coordinate continuity make \(\theta\mapsto T(\theta)\) continuous. Positive/negative inertia is full because \(\operatorname{ran}E^*\) is dense. Hence each fixed signed singular prefactor has a positive phase-uniform minimum for the fixed zero system and fixed index, if enough maximal pairs exist.
- The order statistic \(b_j=\sup_{|S|=j}\min_{z\in S}|\Im z|\) avoids incorrectly sorting an infinite multiset when the supremum is not attained. The upper rate uses at most \(j-1\) pairs above \(b>b_j\) and one complex constraint per fast pair. The lower rate uses exact finite-band cardinal interpolation plus normalized box-filter convolution powers.
- Fourier sign: with \(\F f(z)=\int f(x)e^{izx}\,dx\), \(D_x=\partial_x\) gives \(\F(i\partial_x f)=z\F f(z)\). The paper explicitly writes \(p_w(i\partial_x)\), removing the ambiguity in the source notation.
- Sobolev norm control is on both function and derivative under convolution with the unit-L1 box filter. This is what permits the exact indexed lower bound in \(H_0^1\).
- Unattained \(B>0\) gives \(b_j=B\) for every finite j while \(M_B\) is empty, so the maximal-scale normalized trace norm can tend to zero and indexed exponential rates still equal \(2B\). No contradiction: rate and prefactor are distinct.

## Explicit limitations
- All indexed upper/lower equalities are for the generalized \(H_0^1\) spectrum. The ordinary \(L^2\) lower rates follow from the same test functions; the matching ordinary \(L^2\) upper rate needs the extra uniform local weighted-density condition and is not claimed unconditionally.
- The finite-cardinal construction depends on exact zero locations in a finite band. It is not a zero-independent algorithm.
- This paper does not claim actual off-critical-line zeros, RH proof, stable finite-precision zero recovery, or universal spectral asymptotics across different zero systems.
- Subordinate-scale results with finitely many faster pairs and an infinite slower remainder are not included in the headline theorem. No claim for infinitely many faster pairs or a universal rate below a maximal group.
- Related semilocal trace work (Andrews–Connes–La Gatta, arXiv:2611.13129v1) is distinct in construction; novelty is not established.

Disposition: strong candidate mathematical manuscript pending full independent proof review and detailed prior-art comparison. No external submission.


## Additional index convention check — 2026-11-29
The maximal upper-line ordinates are indexed as signed real ordinates u with the symmetry u↦-u. A possible fixed point u=0 would correspond to a real nontrivial zeta zero rho=1/2-B in (0,1), which is excluded because eta(sigma)>0 for real 0<sigma<1 by pairing consecutive terms of its alternating Dirichlet series and zeta(sigma)=eta(sigma)/(1-2^(1-sigma)). This justifies the two-element blocks of J_theta. Multiplicity m_u is a scalar weight on each distinct ordinate, not an independent fiber dimension; therefore each distinct nonreal conjugate pair contributes one positive and one negative direction, not m_u of each. The manuscript now states this before the phase-involution argument. Sobolev norm notation was also corrected to put the subscript on the norm, not the function variable.


## NIR01 paired-cardinal construction clarified — 2026-11-29
The lower-bound paragraph now explicitly uses both conjugate cardinal tests:
(f_{j,n}=(b_{z_j,n}-b_{ar z_j,n})/sqrt{2m_{z_j}}). Since the finite band is conjugation invariant, the sample vector on it is exactly (y_j=(e_{z_j}-e_{ar z_j})/sqrt{2m_{z_j}}), the orthonormal negative sample direction of J. The off-band tail and H1 synthesis estimates use the sum of the two cardinal constants for each pair, then a finite-dimensional Cauchy–Schwarz bound over the selected j pairs. This is the actual NIR01 construction; a single cardinal sample alone would have zero paired quadratic value and would not suffice. The paper no longer compresses this essential antisymmetrization step into a phrase.


## Closest local spectral prior art added — 2026-11-29

Suzuki arXiv:2611.33001v1 was inspected in full at Theorem 1.1, Theorems 1.2–1.3, and Sections 2, 5–8. It studies the same local Weil quadratic form through reproducing-kernel spaces \(H(A_a)\), whose norm is the closed Weil-form norm and whose underlying domain is \(H^{\log}\) when positive; it gives self-adjoint extensions of differentiation, local spectral formulae, a de Branges chain, a canonical system and RH-conditional kernel asymptotics. P06-B does not claim those structures as new. Its object is instead the bounded compact trace-class operator representing the paired zero form on \(H_0^1(-a,a)\), with a maximal-deviation endpoint coupling and indexed negative eigenvalue rates in that generalized Sobolev metric. This metric/operator distinction is essential to any priority comparison. The ordinary L2 spectral asymptotics remain separate and unresolved in the general case.
