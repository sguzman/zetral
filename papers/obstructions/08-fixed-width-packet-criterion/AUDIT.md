# P08 — Endpoint multiplier and fixed-width paired-packet criteria: audit

Date: 2026-11-29. Scope: Campaigns LXXXIII and LXXXIX–XCII, B1-17 through B1-24. Internal proof reconstruction and prior-art audit; no independent human proof review or novelty determination.

## 1. Editorial conclusion

P08 contains several logically distinct criteria. They should not be presented as several new RH criteria.

- **B1-17–19:** a fixed-cutoff first-prime endpoint multiplier has RH-equivalent uniform boundedness, and its exponential type equals the supremal real-part displacement of the zeros. This is a project-specific Mellin/Laplace reformulation of classical convolution criteria, especially Báez-Duarte; no novelty claim.
- **B1-20–21b:** under RH the first-prime discrepancy and then the complete paired-packet direct Weil form are bounded on the logarithmic profile norm. This is a conditional upper estimate, not positivity or coercivity.
- **B1-22:** bounded complete packet values for every fixed profile is RH-equivalent. It is a reformulation of B1-17 through a bounded-remainder decomposition.
- **B1-23:** unrestricted packet positivity is exactly the full even-test Weil criterion, since every even compact-smooth test is one packet up to translation. This is a trivial parametrization identity followed by the established Yoshida even-test criterion; not a new restricted family.
- **B1-24:** the fixed-width equal-profile packet positivity condition is the most substantive candidate. It uses one fixed width \(L_0\), all profiles \(g\) supported in \((0,L_0)\), and all separations \(H\geq0\). A Baire argument selects a single real profile whose bilateral Laplace transform is nonzero at every centered zeta zero; the positivity assumption turns its translated cross term into an eventually nonnegative function. Landau's theorem then forces a singularity at the real convergence abscissa, but the zero-pole series is regular there. The proof does not assume a rightmost zero.

Recommended disposition: one compact technical manuscript centered on B1-24, with B1-17–22 summarized as antecedent/auxiliary routes and B1-23 used to explain why unrestricted packet positivity is not a smaller criterion. Do not inflate the earlier formulations into standalone papers. The P08 result is a criterion equivalence, not an RH proof, positivity result for the full Weil form beyond the stated test family, coercivity theorem, or operator correspondence.

## 2. B1-17–19 — endpoint multiplier and exponential type

For fixed \(L>0\), real \(g\in C_c^\infty((0,L))\), \(\phi=g*g\), and \(\Phi(z)=\int\phi(v)e^{-zv}dv\), the first-prime discrepancy pairing is
\[
D_\phi(h)=\sum_p\frac{\log p}{\sqrt p}\phi(h-\log p)-e^{h/2}\Phi(1/2).
\]
For \(\Re z>1/2\), termwise Laplace integration gives
\[
\mathcal L D_\phi(z)=\Phi(z)F(z+1/2)-\frac{\Phi(1/2)}{z-1/2},
\quad F(q)=\sum_p(\log p)p^{-q}.
\]
The prime-zeta Möbius identity continues \(F\) as
\[
F(q)=\sum_{k\geq1}\mu(k)(-\zeta'/\zeta)(kq).
\]
The \(k\geq2\) tail is locally normally convergent in \(\Re q>1/2\); at \(q=1\), the residue of \(F\) is canceled by the explicit main subtraction. A hypothetical zero \(\rho=\beta+i\gamma\) with \(\beta>1/2\) gives a nonremovable pole at \(z=\rho-1/2\), after selecting a narrow nonnegative bump so \(\Phi(\rho-1/2)\ne0\). Uniform boundedness of the multiplier gives a bounded \(D_\phi\) for every fixed profile, hence a Laplace transform holomorphic on \(\Re z>0\), contradiction. No rightmost zero is required. This is manually independently rederived in B1-17-independent-audit.md.

B1-18 gives the conditional lower growth
\[
\limsup_{h\to\infty}h^{-1}\log(1+c_h)\geq\beta-\tfrac12
\]
for every hypothetical off-line zero. B1-19 matches this with a zero-free-line contour shift when \(\Theta=\sup_\rho\Re\rho<1\); the boundary case \(\Theta=1\) uses the unconditional \(o(e^{h/2})\) bound. Thus the multiplier exponential type is \(\Theta-\tfrac12\), with RH giving type zero. It is not a new general zero-abscissa theorem.

## 3. B1-20–22 — complete-packet boundedness

B1-20 is an RH-conditional logarithmic-dual estimate for the first-prime residual only. B1-21a bounds the prime-square and higher prime powers uniformly on normalized paired packets without RH. B1-21b controls the continuous multiplier by \(C\log(2+|\xi|)\), the pole term by packet \(L^2\), and the archimedean main term by exact cancellation with the first-prime PNT term. Together, under RH,
\[
|W(f_h*\widetilde f_h)|\leq C_L\|g\|_{\log}^2
\]
for every fixed profile and all separations. This is a packet-class upper bound only.

B1-22 proves the converse: for \(h>2L\),
\[
W_h=-D_\phi(h)+R_g(h),\qquad \sup_{h\geq0}|R_g(h)|<\infty,
\]
with a remainder depending on the fixed \(g\). Hence bounded complete packet values for every fixed \(g\) imply boundedness of the fixed-profile first-prime pairings, and B1-17's pole argument applies. The quantifier is pointwise in the profile: no uniform constant over the profile unit sphere is claimed.

## 4. B1-23 — unrestricted packet positivity is the full even-test criterion

Given any real even \(q\in C_c^\infty(\mathbb R)\), choose \(A\) larger than its support radius, set \(L=h=2A\), and \(g(x)=q(x-A)/\sqrt2\). Then \(f_{g,h}=q(\cdot-A)\), so its autocorrelation is exactly \(q*\widetilde q\). Thus the unrestricted packet family contains every even Weil test. Its RH equivalence is the classical even-test Weil criterion (Yoshida 1992, Proposition 1(2), as cited in the campaign). This is not a proper restricted family or an independent proof of Yoshida's criterion.

## 5. B1-24 — fixed-width positivity criterion

Fix any \(L_0>0\), and assume
\[
W(f_{g,H}*\widetilde f_{g,H})\geq0
\quad\text{for every real }g\in C_c^\infty((0,L_0))
\text{ and every }H\geq0,
\]
where \(f_{g,H}(x)=(g(x)+g(H-x))/\sqrt2\). RH implies the condition by the Weil zero-side formula.

For the converse, choose \(d<L_0/2\) and let \(E\) be the real Fréchet space of smooth functions supported in \([-d,d]\). For every centered zero \(z_\rho=\rho-\tfrac12\), the map \(h\mapsto H_h(-z_\rho)=\int h(x)e^{-z_\rho x}dx\) is a nonzero continuous real-linear-to-complex functional: a sufficiently narrow unit-mass bump makes it arbitrarily close to a nonzero exponential value. Each kernel is therefore a proper closed subspace. Since the zero set is countable, Baire category supplies a single real \(h\in E\) such that
\[
H_h(-z_\rho)\ne0\quad\text{for every nontrivial zero }\rho.
\]
This is nonconstructive and depends on the full zero set; no algorithm for finding \(h\) is obtained.

Put \(c=L_0/2\), \(g(x)=\sqrt2\,h(x-c)\), and \(H=L_0+t=2c+t\). With \(Rh(x)=h(-x)\), the packet is exactly a translate of \(h+\tau_tRh\). Translation invariance, \(Q(Rh)=Q(h)\), and the assumed positivity imply
\[
G_h(t):=B(\tau_tRh,h)+Q(h)\geq0,\qquad t\geq0.
\]
For \(\Re s>\alpha:=\sup_\rho\Re z_\rho\), absolute convergence gives
\[
\int_0^\infty B(\tau_tRh,h)e^{-st}dt
=\sum_\rho\frac{H_h(-z_\rho)^2}{s-z_\rho}.
\]
The zero-count estimate and rapid transform decay give a meromorphic continuation to the plane; at each distinct zero \(z_\rho\), its residue is \(m_\rho H_h(-z_\rho)^2\ne0\). The added \(Q(h)\) contributes only \(Q(h)/s\).

The exponential bound \(|B(\tau_tRh,h)|\leq C_he^{\alpha t}\) gives a finite abscissa \(\sigma_c\leq\alpha\). Since each centered zero is a pole with nonzero residue, holomorphy of the Laplace integral on \(\Re s>\sigma_c\) forces \(\sigma_c\geq\sup_\rho\Re z_\rho=\alpha\), whether or not the supremum is attained. Thus \(\sigma_c=\alpha>0\) if RH fails. Landau's nonnegative-transform singularity lemma makes the transform singular at the real point \(s=\alpha\). But the meromorphic zero-pole series is regular at every positive real \(s\): nontrivial zeta zeros are not real in \(0<\Re\rho<1\), and \(\alpha>0\) avoids the added pole at zero. Contradiction. Hence the fixed-width condition implies RH.

This is a manual analytic argument in B1-24; it has no Lean verification. The critical ingredients are the exact packet translation, Baire nonvanishing for every zero, meromorphic continuation with nonzero residues, and Landau's singularity theorem. It does not assume a rightmost zero. It does not provide a constructive selected profile, a finite-separation witness, or a quantitative bound.

## 6. Prior art and novelty boundary

- Báez-Duarte, *Möbius-convolutions and the Riemann hypothesis*, arXiv:math/0504402v1, Theorem 3.1, places multiplicative-convolution growth and Mellin nonvanishing in a broad classical RH-equivalent framework. This is close to B1-17's Mellin/Laplace pole mechanism; B1-17 itself explicitly makes no novelty claim.
- Danesh, *A quantitative two-interval criterion for the Riemann hypothesis*, arXiv:2611.10726v1 (7 Nov 2026), proves RH equivalence from a uniform normalized Cauchy–Schwarz bound on arbitrary pairs supported in separated intervals whose widths shrink subexponentially, with quantitative cross-term growth forced by an off-line zero. Its abstract/introduction and Theorem 4 use arbitrary separated pairs, a uniform normalized inequality and subexponentially shrinking component supports. P08's B1-24 instead assumes positivity for equal reflected profiles at a fixed width and all separations. Both use short-support positivity, translated cross terms and a one-sided Laplace pole obstruction; this is close prior art and must be acknowledged. The hypotheses differ; no priority conclusion is claimed.
- Yoshida's even-test Weil criterion is the prior theorem used by B1-23; the exact packet realization makes the unrestricted packet family equal to the whole even test class.
- Suzuki's direct explicit formula arXiv:2611.33001v1, equation (1.2), fixes the arithmetic normalization used by B1-20–22.

P08 editorial disposition: one compact manuscript centered on the fixed-width positivity theorem, with B1-17–23 as context and supporting lemmas. Exclude B1-17/19 as separate novelty papers; classify B1-23 as a direct parametrization of the even-test criterion. P08 is an equivalent condition for RH, not a proof of RH, a new Weil positivity theorem, a positivity result from multiplier boundedness alone, or an operator correspondence. Independent human review, exhaustive priority review and formal verification remain outstanding.
