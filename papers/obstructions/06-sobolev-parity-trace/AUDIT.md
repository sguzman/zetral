# P06 — Sobolev parity trace and endpoint spectrum: source/proof audit

Date: 2026-11-29. Scope: Campaigns XXII–XXIII (STS01–04 and SES01–04), with NIR01/NIR03, LBS03 and the corrected SES02 maximal-trace limit. This is an internal reconstruction and consistency audit, not independent human/formal verification or a priority assessment.

## 1. Two linked but distinct theorem packages

**Trace package (STS).** The full paired zero-sampling form has a trace-class realization on \(H_0^1(-a,a)\). Its reflection trace admits an explicit per-ordinate Dirichlet Green kernel, an independent arithmetic-side formula with a certified rational benchmark at \(a=\log 2\), and a Laplace transform whose meromorphic poles and residues recover the entire nontrivial zero multiset from exact parity-trace data. The resulting boundedness and exponential-growth identities are equivalent criteria/reformulations, not proofs of RH.

**Boundary-spectrum package (SES).** In the same generalized Sobolev metric, the paired form admits a trace-norm approximation by half-line endpoint couplings at the maximal deviation. The corrected SES02 construction retains the missing one-dimensional midpoint-evaluation direction by embedding the physical interval space into \(H_*\oplus\mathbb C\). SES03 adds nondegeneracy for infinite maximal sets and exact indexed exponential rates \(2b_j\), including nonattainment. These statements do not transfer to the ordinary \(L^2\) spectrum.

A single broad paper is possible, but the proof narratives are sufficiently separate that two companion manuscripts may ultimately read better: (A) the parity trace, Volterra inverse and meromorphic zero recovery; (B) Sobolev endpoint spectral asymptotics and indexed rates. Keep them under the P06 editorial cluster until the full prior-art review determines whether they are publishable separately.

## 2. STS01 — trace-class operator and exact parity kernel

For \(f\in H_0^1(-a,a)\), Fourier evaluation at \(z=u+id\) has Riesz vector \(k_z\). Integration by parts uses zero endpoint traces and \(F(f')=-izF(f)\). Cauchy–Schwarz applied to \(f\) and \(f'\) gives
\[
(1+|z|^2)|Ff(z)|^2\leq I_a(d)\|f\|_{H^1}^2,\qquad
I_a(d)=\int_{-a}^{a}e^{-2dx}\,dx.
\]
For \(|d|\leq1/2\), \(I_a(d)\leq2ae^a\). Hence the paired rank-one trace norms are bounded by \(2ae^a m_z/(1+u^2)\), summable by the classical local unit-interval zero count \(O(\log(2+|u|))\). This gives an absolutely trace-norm convergent self-adjoint operator series, not a formal trace interchange.

The explicit Green vector solves \((-d^2/dx^2+1)k=\) the conjugate evaluation density with Dirichlet endpoints. Substitution into the reflection trace gives
\[
\Theta_z(a)=
\frac{(1-z^2)\sin(2az)/z-2\coth(2a)\cos(2az)+2\operatorname{csch}(2a)}
{(1+z^2)^2},
\]
with removable value \(2a-2\tanh a\) at \(z=0\). The algebra and the endpoint normalization agree with the stated Green problem. The paired form equals the trace-class extension first on the compact-smooth core and then by continuity in the \(H_0^1\) norm, subject to the imported paired explicit-formula identity and its local count.

The negative index of the Sobolev-form operator agrees with the ordinary form negative index by core approximation of each finite-dimensional strictly negative subspace. This is only an equality of negative indices; it does not identify nonzero eigenvalues, positive spectra, or nullities in the two metrics.

## 3. STS02 — exponential series, residues and growth criterion

The boundary correction obtained by replacing \(\coth(2a)\) by 1 and \(\operatorname{csch}(2a)\) by 0 is \(O(e^{-2a})\) after summing over ordinates: \(|\cos(2az)|\leq e^a\), \(\coth(2a)-1=O(e^{-4a})\), \(\operatorname{csch}(2a)=O(e^{-2a})\), and the coefficients are dominated by a summable multiple of \(m_z/(1+u^2)^2\).

The exponential coefficient identity was rechecked:
\[
\frac{(1-z^2)\sin(2az)/z-2\cos(2az)}{(1+z^2)^2}
=-\frac{i e^{2iaz}}{2z(1+iz)^2}
+\frac{i e^{-2iaz}}{2z(1-iz)^2}.
\]
Reindexing the first term by \(z\mapsto-z\) yields one coefficient \(C_z=i/[z(1-iz)^2]=2/[\lambda_z(1+\lambda_z/2)^2]\) at \(\lambda_z=-2iz=1-2\rho\). The reflection adds the two matching contributions; it does not cancel them. All coefficients are nonzero for the actual zero set and \(\sum m_z|C_z|<\infty\).

For \(a_0\geq1\), the Laplace transform on \(\Re s>1\) therefore has the normally convergent pole series
\[
H_{a_0}(s)=\sum_z \frac{m_z C_z e^{-(s-\lambda_z)a_0}}{s-\lambda_z}+H_E(s),
\]
where \(H_E\) is analytic for \(\Re s>-2\). The local zero count makes the \(\lambda_z\) discrete with no finite accumulation, so the sum converges normally on compact sets away from the poles. Each pole is simple with residue \(m_zC_z\), regardless of analytic multiplicity; the multiplicity is encoded in the residue. Exact parity-trace data on a half-line therefore determine all zeros and multiplicities via pole locations and residues.

The scalar rate
\[
\limsup_{a\to\infty}a^{-1}\log(1+|P(a)|)=2B
\]
follows from the upper exponential bound and the contradiction obtained by extending the Laplace transform analytically to a half-plane containing a pole if a strictly smaller rate were assumed. It is not a liminf statement and does not imply a nonzero normalized trace at every window. The boundedness equivalence with RH is a reformulation of the explicit formula in a new operator trace, not a proof or an independent source of zero data.

## 4. STS03–04 — arithmetic formula and Volterra inverse

The arithmetic parity trace is
\[
P(a)=\alpha_0K_a(0)+2\int_0^\infty k(s)(K_a(0)-K_a(s))\,ds
-2\sum_{n\leq e^L}\frac{\Lambda(n)}{\sqrt n}K_a(\log n)
+4\int_0^L\cosh(s/2)K_a(s)\,ds,
\]
where \(L=2a\), \(k(s)=e^{-s/2}/(1-e^{-2s})\), and
\[
K_a(s)=\frac{\sinh L-\sinh |s|-(L-|s|)\cosh s}{2\sinh L}
\quad (|s|\leq L),
\]
zero otherwise. Its derivative on \(0<s<L\) is \(-(L-s)\sinh(s)/(2\sinh L)\). The endpoint value and derivative both vanish, so no endpoint delta terms occur in the second distributional derivative. The \(k(s)\sim1/(2s)\) singularity is cancelled by \(K_a(0)-K_a(s)=O(s^2)\). Integrating the positive exponential series term-by-term gives the \(I_j\) formula and stated \(O(J^{-2})\) tail. The pole factor \(4\int\cosh(s/2)K_a(s)\,ds\) agrees with the reflected trace of the source's \(2\cosh((x+y)/2)\) pole kernel.

The exact rational interval at \(a=\log2\),
\[
-288912938/10^{12}\leq P(\log2)\leq-263181818/10^{12}<0,
\]
is an arithmetic-only parity-trace sign certificate. It is not a negative eigenvalue certificate and not an ordinary \(L^2\) result. The script uses exact rational interval endpoints; this audit did not rerun the code.

The Volterra transform in STS04 follows from \(P(a)=\langle-g'',K_a\rangle\) after the explicit-formula distribution has been identified with \(-g''\). With \(J(L)=\sinh L\,P(L/2)\), \(K_a,K_a'\) vanish at the support endpoints and \(K_a'\) is continuous at zero. Integration by parts twice gives
\[
J(L)=\int_0^L g(s)[(L-s)\cosh s-\sinh s]\,ds,\qquad
J''(L)=-\sinh L\,g'(L)
\]
in the distributional / locally absolutely continuous sense. The jump of \(g'\) at \(L=\log n\) therefore records the prime-power coefficient. This is an exact invertible smoothing of the classical screw/explicit-formula data; it is not new arithmetic information beyond the source distribution.

## 5. SES01 — half-line metric and endpoint truncation

For \(z=u+id\), \(d>0\), \(\alpha=d+iu\) is the exponent in the conjugate Riesz forcing under the linear-first inner product. The half-line representer
\[
k_\alpha(s)=\frac{e^{-\alpha s}-e^{-s}}{1-\alpha^2}
\]
has zero trace and solves \((-d^2+1)k_\alpha=e^{-\alpha s}\). Its norm is \(1/[2d|1+\alpha|^2]\). The Gram calculation gives
\[
\langle k_{\alpha_j},k_{\alpha_i}\rangle
=\frac{1}{(1+\overline{\alpha_i})(1+\alpha_j)(\overline{\alpha_i}+\alpha_j)}.
\]
For \(d\in[\delta,1/2]\), the denominator \(|1-\alpha^2|\) is bounded below by a constant multiple of \(1+u^2\). A cutoff on the final unit interval gives the uniform truncation estimate \(C_\delta e^{-dR}/\sqrt{1+u^2}\), and the orthogonal projection is no worse than that cutoff.

Important convention check: the half-line profiles in the endpoint model use \(P_a\) (support in an interval of length \(a\)), not \(P_{2a}\). The exact physical evaluation vector uses \(P_{2a}\) across the full interval \((-a,a)\); for \(d\geq\delta\), replacing it by the half-interval truncation \(P_a\) leaves an exponentially small tail beyond the midpoint. The left and right \(P_a\) profiles are supported on disjoint half-intervals and glue with zero midpoint trace. This distinction is necessary for \(J_a^*J_a=P_a\oplus P_a\) and must be kept in any rewrite.

The unnormalized small-deviation and real part is bounded in trace norm by \(Ca e^{2\delta a}\); after maximal scaling it decays for \(\delta<B\). The intermediate deviations \(d<B\) are handled by dominated convergence against \(\sum m_z/(1+u^2)<\infty\), with no uniform gap below B. This justifies the maximal-scale limit at the trace-norm level.

## 6. SES02 — authoritative corrected midpoint model

Use the file SES02-maximal-trace-norm-limit.md as the authoritative version. The older SES02-maximal-trace-norm-asymptotic.md omits the midpoint-evaluation complement from its common-Hilbert-space embedding and should not be cited alone for a full operator comparison.

The physical range of the two half-interval endpoint profiles consists of functions vanishing at the midpoint. Its orthogonal complement in \(H_0^1(-a,a)\) is one-dimensional, spanned by the Riesz vector of midpoint evaluation. The corrected SES02 inserts this coordinate and defines an isometry \(V_a:H_S(a)\to H_*\oplus\mathbb C\). The normalized paired operator is then compared in trace norm with \(D_B(a)\oplus0\), so its nonzero signed eigenvalue lists are validly compared on a single fixed Hilbert space. The parity of the extra midpoint direction is even; the endpoint-swap representation is extended by \(+1\) on this coordinate. This is an important correction and not a cosmetic detail.

The SES02 estimate uses three pieces: \(d\leq\delta\) has bound \(Ca e^{-2(B-\delta)a}\); \(\delta<d<B\) tends to zero by dominated convergence with no gap; \(d=B\) is replaced by the endpoint model with \(O(e^{-Ba})\) trace-norm error. The corrected paper derives individual signed eigenvalue estimates uniformly in the index, l1 convergence to the a-dependent singular-value list, sector decomposition and scaled trace consistency with STS02. Do not infer convergence to a single fixed \(T_B\), since the phases \(e^{2iua}\) still depend on \(a\).

## 7. SES03 — infinite maximal set and exact indexed rates

The injective synthesis map \(E:\ell^2(M)\to H_0^1(0,\infty)\) is Hilbert–Schmidt because \(\sum m_u\|k_u\|^2<\infty\). If \(Ec=0\), the coefficients \(b_u=\sqrt{m_u}c_u/(1-\alpha_u^2)\) are absolutely summable. The resulting exponential series equation has one side decaying like \(e^{-(1-B)s}\); Cesàro averaging after multiplication by \(e^{ivs}\) isolates any coefficient \(b_v\), proving injectivity without a separation or Gram lower bound.

The maximal coupling is \(T(\theta)=EJ_\theta E^*\), with \(J_\theta\) the self-adjoint unitary pairing \(u\) and \(-u\) under phases \(\theta_{-u}=\overline{\theta_u}\). Injectivity and dense range of \(E^*\) ensure both signs are present with the full finite/infinite pair index. The phase space is compact in product topology, and trace-norm continuity follows by uniform summable tails plus finite coordinate continuity; hence each fixed signed eigenvalue magnitude has a strictly positive uniform minimum over all phases when that sign count is large enough. This is not a bound uniform over different zero sets or over the index j.

The all-window indexed Sobolev exponent \(2b_j\) uses NIR01's finite-cardinal interpolation filters. The upper bound imposes one complex constraint per faster conjugate pair, removing one negative sample direction; the remaining negative form is bounded by \(C(a+1)^6e^{2ba}\) in the log metric, and by \(C_b(a+1)^3e^{2ba}\) in ordinary \(L^2\) only under the additional uniform local \(m_zd_z^2\) density condition. The lower bound uses exact compactly-supported cardinal tests, finite zero-band interpolation and exponentially decaying sample tails, then convolution powers with \(L_w=\sinh(hd_w)/(hd_w)\). It is an existence proof dependent on the exact zero set, not a zero-independent algorithm. Letting \(a\to\infty\) first at fixed h and then \(h\to\infty\) yields
\[
\lim_{a\to\infty}\frac{\log(1+n_j(Q_S(a)))}a=2b_j.
\]
For \(b_j=0\) the jth negative depth is identically zero; for unattained \(B>0\), every fixed \(b_j=B\), yet the scaled prefactors may tend to zero. The latter is consistent with SES02's empty maximal endpoint model. No ordinary \(L^2\) upper exponent follows without the stated stronger density condition.

## 8. Mathematical risks and acceptance gates

1. **Trace/core identity:** preserve the exact source identity and prove the paired sampling series agrees with the arithmetic closed form on the common smooth core before taking the \(H_0^1\) closure. The boundedness of the arithmetic form in the Sobolev norm should be stated as a lemma with the finite prime-shift and logarithmic archimedean terms separately bounded.
2. **Endpoint synthesis conventions:** explicitly distinguish the exact full-interval representers \(P_{2a}\) from the half-interval endpoint profiles \(P_a\), and keep the corrected midpoint coordinate in SES02.
3. **NIR01 filter interpolation:** its polynomial differential operator notation and Fourier sign should be checked carefully against the chosen \(+\!izx\) Fourier convention; the proof only works if the Fourier multiplier is exactly \(p_w(z)\). The candidate note uses \(p_w(iD_x)\) without defining \(D_x\) locally, so verify this in its originating source record before importing the construction. If the multiplier is \(-p_w(z)\) or differs by a factor, the cardinal polynomial needs a sign/scale correction.
4. **Hardy/Paley–Wiener isometry:** the map \(U f=(1-iz)Ff=F(f+f')\) is correct for the \(+\!izx\) convention and \(D=-i\partial_x\) only if written exactly as \(f+f'\), since \(F(f')=-izFf\). Verify the range and norm using the half-line Hardy theorem, with the right inner-product convention.
5. **Subordinate-scale proof:** the SES03 Schur argument applies when all faster pairs form a finite set. It does not settle infinitely many faster pairs, or uniformly control the constants as the threshold approaches zero. Keep that quantifier.
6. **Metric boundary:** all trace, endpoint and indexed rate statements are for the generalized \(H_0^1\) metric. Equality of negative indices with the ordinary form does not identify the ordinary eigenvalues or their upper asymptotic exponent.
7. **Arithmetic inversion:** the STS02/STS04 inverse is exact-data analytic continuation/Volterra differentiation of the classical explicit-formula distribution. No stability under finite precision or noisy trace observations is proved, and the source itself acknowledges the Mellin smoothing. Do not market this as a practical zero-finding algorithm.

Disposition: retain as two connected candidate manuscripts pending independent proof and theorem-level prior-art review. The trace paper is an operator realization/inverse of classical explicit-formula data; the endpoint paper is a new generalized-metric asymptotic package, but the Fourier multiplier convention in NIR01 requires verification before treating the indexed lower bound as accepted. No ordinary \(L^2\) spectral asymptotic claim, RH proof, actual off-line zero, independent human review or external submission.


## NIR01 Fourier multiplier convention resolved — 2026-11-29

The remaining notation ambiguity in the finite-cardinal interpolation construction is resolved by explicitly defining its differential symbol. With
\[
\mathcal F f(z)=\int_{\mathbb R}f(x)e^{izx}\,dx
\]
and \(f\in C_c^\infty(\mathbb R)\), integration by parts gives
\[
\mathcal F(f')(z)=-iz\,\mathcal F f(z),\qquad
\mathcal F(i f')(z)=z\,\mathcal F f(z).
\]
Therefore define \(D_x:=\partial_x\), not the momentum operator \(-i\partial_x\). Then
\[
\mathcal F[p_w(iD_x)\chi](z)=p_w(z)\mathcal F[\chi](z),
\]
exactly as needed for the cardinal values. If a conventional self-adjoint momentum symbol \(D_x=-i\partial_x\) were used instead, the printed \(p_w(iD_x)\) would not have this multiplier; the polynomial argument or notation would need to change.

The originating NIR01 text should be edited to state \(D_x=\partial_x\) immediately before the differential-polynomial definition, and its cardinal construction should preferably be rewritten as \(p_w(i\partial_x)\chi\) to remove ambiguity entirely. The finite product \(p_w\) is nonzero at w because all nodes are distinct; \(\widehat\chi(w)\ne0\) by the selected small-support bound. For any other node in the finite symmetric band, the polynomial has an exact zero. Outside that band the modulated box filter has modulus at most \(e^{h/2}/(h(R-U))<r\), and its normalized convolution powers decay as \((r/L_w)^n\). This restores the stated exact cardinal property and its tail estimate under the explicit derivative convention.

The finite-band interpolation proof is therefore algebraically consistent under this convention. It still depends on exact zero locations in the finite band and on the local zero-count estimate for the tail; it is not a zero-independent constructive algorithm. No numerical or formal verification was added.


## Contemporary prior-art comparison — sources checked 2026-11-29

Two recent sources sharpen the publication boundary.

1. Andrews, Connes and La Gatta, *The uncertainty operator, the Weil ground state and the zeros of zeta: a numerical study and conditional positivity of the Weil quadratic form*, arXiv:2611.13129v1, submitted 9 November 2026. Its introduction and Section 8, especially Theorem 8.1 and Lemma 8.2, express the windowed Weil quadratic form (after the two Mellin pole constraints) as a trace of the scaling action against the semilocal uncertainty operator \(1-P-\widehat P\). It also uses a logarithmic Sobolev form in (64), and Theorem 8.14 obtains a positive margin on the complement of a finite-dimensional near-self-dual space. This is substantial prior art for operator-trace realizations and semilocal trace methods for the Weil form. It is not the same construction as STS01: it does not formulate the reflection trace of the \(H_0^1(-a,a)\) paired-zero operator, the Dirichlet Green ordinate kernel \(\Theta_z(a)\), or the STS02 meromorphic Laplace inverse with residues \(m_z C_z\). It also studies a different generalized spectral/uncertainty setting. Any P06-A contribution must be stated narrowly around those distinctions, with direct equation-by-equation comparison to Sections 8 and the cited Connes trace formula before asserting novelty. Source inspected: https://arxiv.org/pdf/2611.13129v1, notably pp. 3–6 and 36–50 (web lines 7–46, 105–159, 215–240, 1830–1862, 1970–1982, 2027–2044, 2295–2323, 2616–2624).

2. Suvrit Sra, *Some Positivity Properties of Riemann Xi under Smoothing*, first public release 11 November 2026, v1. This paper forms smoothed zero profiles \(p_K\), heat sums \(H_K\) and their Laplace transforms, and gives exact complete-monotonicity sign tests in Proposition 2.2; it derives strip-only and prime-assisted smoothing widths in Theorems 2.3 and 2.5, and studies smoothing based on verified zeros in Section 3. This is relevant prior work on Laplace-transform criteria and smoothing of the zero multiset. It does not construct an \(H_0^1\) parity-trace operator or recover zero multiplicities as residues of the Laplace transform of its reflection trace. It does, however, make it especially important not to present the general idea of smoothing zero data and studying its Laplace transform as novel. Source inspected: https://hexagonmath.org/pdf/2611.00345v1, especially pp. 1–5 and Theorems 2.3/2.5 (web lines 5–15, 22–56, 88–117, 127–159, 220–235).

The P06 trace paper should therefore be framed as an exact Sobolev-metric realization and inversion of classical explicit-formula data, with possible value in the explicit kernel, parity decomposition, and arithmetic Volterra correspondence. The pole-residue recovery is an exact-data uniqueness theorem, not a stable finite-data algorithm and not an independent arithmetic proof of RH. Priority is unestablished.

The P06 endpoint paper remains more distinct from these two references, but its key indexed lower bound depends on the NIR01 cardinal interpolation construction and exact zero data. The ordinary \(L^2\) matching upper rates remain open under additional density assumptions; no ordinary spectral theorem should be claimed.


## Closest local spectral prior art added — 2026-11-29

Full Suzuki arXiv:2611.33001v1 PDF inspected. Theorem 1.1 (pp. 2–3) gives a local Weil explicit formula in terms of eigenvalues of self-adjoint extensions of the differentiation operator \(D_a=i\,d/dx\) on the Hilbert space \(H(A_a)\). This Hilbert space is the completion in the local Weil-form norm and, when the form is positive, has underlying set \(H^{\log}(-a,a)\) (Section 2.1, pp. 4–5). Theorems 1.2–1.3 and Sections 5–8 develop the associated de Branges chain/canonical system and its kernel asymptotics. This is materially close prior art for a broad "local spectral interpretation" claim.

The specific P06-A construction differs: it represents the paired zero-sampling operator in the *Dirichlet \(H_0^1\) metric*, obtains a bounded trace-class operator, evaluates its reflection trace by a Dirichlet Green kernel, and inverts that scalar trace by a meromorphic Laplace pole/residue formula and an arithmetic Volterra identity. Suzuki's \(H(A_a)\) is the completion in the \(Q_W^a\) norm, not \(H_0^1\), and Theorem 1.1 concerns spectral measures of differentiation extensions, not the reflection trace of the \(H_0^1\)-bounded zero-sample operator. The papers are complementary rather than interchangeable. Any originality claim must be limited to these exact formulas and this stronger Sobolev metric; broad trace/spectral-representation novelty is disclaimed.
