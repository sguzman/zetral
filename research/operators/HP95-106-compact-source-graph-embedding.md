# HP-95.106 — Compact graph embedding and the resolvent criterion

Date: 2026-12-04. Status: compact embedding proved for the co-Poisson
restriction at every scale `0<a<1`; compact resolvent of the
parity-coupled extension is reduced exactly to compactness of its boundary
embedding. The deficiency index is known to be nonzero generically, but
its exact size and the boundary embedding's compactness remain open.

## Setup and question

Let `I_a=(-L,L)`, `L=log(1/a)`. HP-95.14 identifies `P_a` with the
admissible source space through

    p=T_a h,       p_hat(1/2+i tau)=zeta(1/2+i tau) Fh(tau),
    Fh(tau)=integral_(I_a) h(x) exp(-i tau x) dx.

The graph norm for `A_0=-i(t d/dt+1/2)` is

    ||p||_P^2+||A_0p||_P^2
      = (1/(2 pi)) integral_R (1+tau^2)|zeta(1/2+i tau)|^2
                            |Fh(tau)|^2 d tau.                 (1)

Question: is the embedding of `Dom(A_0) intersect P_a`, with this graph
norm, into `P_a` compact, and what would that imply for the extensions in
HP-95.105?

## Weighted Paley–Wiener norm control

Write `F_h(s)=integral_(I_a) h(x) exp(-(s-1/2)x) dx`, so its critical-line
restriction is `Fh(tau)`. The function `F_h` is entire of exponential type
at most `L`. Burnol's Theorem 6.19 identifies the corresponding
zeta-weighted type space with a closed subspace of
`L^2(|zeta(1/2+i tau)|^2 d tau)`; Theorem 6.24 proves that weighted
integrability implies ordinary unweighted `L^2` integrability.

The inclusion from this weighted type space to ordinary `L^2(d tau)` is
bounded by the closed graph theorem. Indeed, the weighted type space is
Hilbert by Theorem 6.19; if a sequence converges both in weighted and
unweighted `L^2`, subsequences converge almost everywhere for both
measures. Since zeta is nonzero almost everywhere on the critical line,
the two limits agree. Hence, for each fixed `a`,

    ||F_h||_(L^2(d tau)) <= C_a
         ||zeta F_h||_(L^2(d tau)).                            (2)

The same bound applies to every entire function of type at most `L` in the
weighted space, including `(s-1/2)F_h(s)`.

## Source regularity and endpoint traces

If `p=T_a h` belongs to `Dom(A_0)`, the logarithmic Mellin transform of
`A_0p` is `tau zeta Fh`, by the sign convention in HP-95.76. Therefore
`(s-1/2)F_h(s)` has zeta-weighted `L^2` boundary values. Burnol's Theorem
6.24 puts it in ordinary `L^2`; Paley–Wiener then represents it as the
Fourier transform of an `L^2` function supported in `[-L,L]`.

For the zero extension of `h` from `I_a`, the distribution derivative has
Fourier transform

    F_(h')(tau) = i tau Fh(tau) = (s-1/2)F_h(s),
    s=1/2+i tau.

Uniqueness of Fourier transforms of compactly supported distributions
shows that this distribution derivative is in `L^2`. Thus the zero
extension is in `H^1(R)`, which forces both endpoint traces to vanish:

    h in H^1_0(I_a).                                          (3)

Applying (2) to `F_h` and to `(s-1/2)F_h` gives the quantitative bound

    ||h||_(H^1(I_a)) <= C_a (||p||_P+||A_0p||_P).             (4)

Unlike HP-95.78–.84, this argument applies to every source in the maximal
operator domain, without a smoothness assumption and without excluding
exceptional interval radii. It proves a necessary endpoint condition; it
does not say every `H^1_0` source has finite zeta-weighted graph norm.

## Compact embedding

The unconditional critical-line bound `|zeta(1/2+i tau)| <<
(1+|tau|)^(1/6) log(2+|tau|)` implies, for zero-extended
`u in H^1_0(I_a)`,

    ||T_a u||_P^2 <= C_a ||u||_(H^(1/4)(R))^2,               (5)

because `(1+|tau|)^(1/3) log^2(2+|tau|)` is bounded by a constant times
`(1+tau^2)^(1/4)`. A graph-bounded sequence `p_n=T_a h_n` has sources
bounded in `H^1_0(I_a)` by (4). The common compact support and Rellich's
theorem give a subsequence converging in `H^(1/4)(R)`. By (5), the
corresponding `p_n` converge in `P_a`. Hence

    Dom(A_0) intersect P_a  -> P_a

is a compact embedding for the graph norm, for every `0<a<1`. Compactness
passes to the graph closure `S=closure(A_0|_(Dom(A_0) intersect P_a))`.

## Self-adjoint extension criterion

Let `N_+=ker(S^*-i)` and `N_-=ker(S^*+i)`, and let
`U:N_+ -> N_-` be a unitary defining a von Neumann extension `S_U`.
Its domain is the graph-orthogonal direct sum

    Dom(S_U)=Dom(S) direct-sum M_U,
    M_U={u+Uu : u in N_+}.

For `u in N_+`, the extension formula gives

    ||u+Uu||^2 + ||S_U(u+Uu)||^2 = 4 ||u||^2.             (6)

Thus the graph norm on the boundary summand is equivalent to the ordinary
norm on `N_+`. Since the embedding of `Dom(S)` into `P_a` is compact, the
full graph embedding for `S_U` is compact exactly when

    J_U : N_+ -> P_a,       J_U(u)=u+Uu                    (7)

is compact. A finite deficiency index makes `J_U` finite rank and is a
sufficient condition. Infinite deficiency index alone does not decide
compactness: cancellation between `u` and `Uu` can make (7) compact, while
failure of compactness in (7) rules it out. For the parity-coupled extension
from HP-95.105, this boundary map is `J_F(u)=u+Fu`.

For self-adjoint `S_U`, compactness of its graph embedding is equivalent to
compact resolvent. Therefore (7) is an exact boundary-channel criterion
for the spectral discreteness question. HP-95.90 proves `dim(N_+)=dim(N_-)`
and both are nonzero at generic scales; it does not determine (7), and no
discrete spectrum or zeta-zero correspondence is yet established.

## Attempt to falsify and limitations

- The crucial implication is Burnol's Theorem 6.24 applied to
  `(s-1/2)F_h`; its exponential type remains at most `L`, and its weighted
  norm is exactly the `A_0p` norm. This is not an assumption that smooth
  endpoint traces extend to rough sources.
- The closed-graph bound (2) uses Burnol's closed weighted type space
  (Theorem 6.19), plus positivity of the zeta weight almost everywhere.
  It is a non-effective constant depending on `a`.
- The Rellich step uses only the upper zeta growth bound, not a lower bound
  near zeros. It proves compact embedding even though the graph domain may
  be a strict subspace of `H^1_0`.
- Infinite deficiency index remains a live countercase, but does not by
  itself rule out compact resolvent; one must analyze the boundary map (7).
- Manual analytic derivation; no numerical work, Lean proof, or independent
  human audit. This gives neither a novelty claim nor a Hilbert–Pólya
  spectral correspondence.

## Sources and backlog

- J.-F. Burnol, “On Fourier and Zeta(s),” Theorems 6.19 and 6.24,
  arXiv:math/0112254v6, <https://arxiv.org/abs/math/0112254>.
- Hiary, Patel, and Yang, “An improved explicit estimate for
  `zeta(1/2+it),” arXiv:2207.02366,
  <https://arxiv.org/abs/2207.02366>.
- Zetral HP-95.14 and HP-95.76 for the exact source isometry and graph
  multiplier normalization.

**Next question:** determine whether `J_F:u->u+Fu` is compact, and compute
or bound the deficiency index. **Prerequisites:** HP-95.90/.104/.105/.106
and the weighted type space in Burnol Theorem 6.19. **Information gain:**
compactness of `J_F` decides whether this extension has compact resolvent;
failure rules out discrete spectrum for this extension. **Design:** derive
the adjoint equation in source coordinates, compare its solution space
with the two moment boundary channels, and estimate the angle between
`N_+` and `F N_+`; seek either a compactness bound for `I+F` or a bounded
sequence witnessing its failure. **Acceptance:** a proof or disproof of
compactness of `J_F`, preferably with the deficiency dimension. **Verification:**
check domain and adjoint inclusions, not just formal differential
equations, and verify all bounds in the weighted source Hilbert norm.
