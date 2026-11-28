# B3-99 — Scope audit of Suzuki's finite-interval spectral correspondence

Date: 2026-11-28. Campaign XCVII, PWPB-03.110. Scoped source-proof audit of
arXiv:2610.32704v1, Theorems 1.1, 1.2 and 3.3. Conditional on RH; no
independent construction or proof of RH.

## Question and source

What exact spectral data do the local arithmetic operators recover, and
does the inverse-compression theorem preserve analytic zero multiplicities
as geometric eigenspace dimensions?

Primary source: Masatoshi Suzuki, *Spectral convergence associated with
Weil's quadratic form*, arXiv:2610.32704v1 (2026-10-23), especially
Theorems 1.1, 1.2, 3.3; equations (2.8), (2.9), (2.13), (3.5)–(3.6), and
the proof in §§4–5.1.

## Reconstructed operator chain

Under RH the global Weil completion is unitarily sampled as
`ell^2(Gamma,m)`, where `Gamma` is the set of distinct signed ordinates
and the norm is `sum_gamma m_gamma |c_gamma|^2`. The global self-adjoint
operator acts by `(D c)_gamma=gamma c_gamma`. For each distinct `gamma`,
the normalized coordinate vector `m_gamma^(-1/2) 1_{gamma}` spans its
eigenspace. Thus the eigenspace dimension is one regardless of the positive
integer weight `m_gamma`. The weights change the Hilbert norm, not the
number of coordinates at an ordinate.

The inverse `C=D^(-1)` is bounded, compact and Hilbert–Schmidt because
`sum_(gamma distinct) gamma^(-2)<infinity`. The local embeddings `j_a` are
isometric, nested and have dense union. Hence `Pi_a=j_a j_a^*` increases
strongly to the identity and `Pi_a C Pi_a -> C` in Hilbert–Schmidt norm.

Theorem 3.3 identifies `C_a=j_a^* C j_a` with the inverse of one local
self-adjoint extension. The source proof's key domain step is sound: for
`u` in the test core, `iu'` is also in the core and
`sum_gamma m_gamma gamma^2 |hat u(gamma)|^2=Q_W(iu')<infinity`, so `j_a u`
belongs to the global operator domain and `D j_a u=j_a D_a u`. Therefore
`C_a D_a u=u`. Density of the core and self-adjointness of `C_a` imply
injectivity and dense range; the inverse on `Ran(C_a)` is self-adjoint.
Reflection anticommutes with the inverse compression, restricting the
extension phase to `0` or `pi`; invertibility rules out phase `0`, which
has a zero eigenvalue. This phase classification uses the source's
deficiency-index and boundary parametrization results (Lemma 3.1/§3.2),
which were not reproved here.

On the nested local subspaces, the positive eigenvalues of `C_a` obey the
max–min principle, increase to the positive eigenvalues `1/gamma_n` of
`C`, and are bounded above by them. Hilbert–Schmidt convergence supplies
the operator-norm convergence needed for convergence of each ordered
positive eigenvalue. Taking reciprocals gives
`t_{a,n} >= gamma_n` and `t_{a,n} -> gamma_n`, where both sequences index
distinct positive ordinates. The local differential extension has simple
eigenvalues because its deficiency indices are `(1,1)`; the source also
proves simplicity of the zeros of its spectral function directly.

Finally `W(a,pi;z)/W(a,pi;0)` converges locally uniformly to
`Delta_Gamma(z)=prod_(gamma>0 distinct)(1-z^2/gamma^2)`. The source controls
the product tails using `t_{a,n}>=gamma_n`. The missing multiplicity factor
is explicit: `A(z)=G(z) A(0) Delta_Gamma(z)`, with
`G(z)=prod_(gamma>0)(1-z^2/gamma^2)^(m_gamma-1)`. The source obtains the
`xi/(xi+xi')` target after multiplication by the separately specified
zero-free factor `A(0)/E_0(z)`; this is not a consequence of the unweighted
finite spectral product alone.

## Multiplicity test and obstruction

There is a simple abstract falsification of the inference “spectral atom
weight equals eigenspace dimension.” On `ell^2(Gamma,m)`, multiplication by
`gamma` has simple eigenspaces, while changing `m_gamma` only rescales the
coordinate norm. Equivalently, the unitary map
`c_gamma -> sqrt(m_gamma)c_gamma` removes all weights and carries the
operator to ordinary diagonal multiplication on `ell^2(Gamma)`. Thus the
sampling weights cannot by themselves supply `m_gamma` independent
eigenvectors.

For any finite-dimensional definite canonical system of order `2n` with a
separated self-adjoint endpoint condition, initial-value uniqueness bounds
each eigenspace dimension by `n` (B3-15). A matrix lift matching all analytic
multiplicities therefore needs dimension at least
`sup_gamma m_gamma`, unless the zeros are simple or the target notion of
correspondence uses spectral weights rather than geometric multiplicity.
No arithmetic-defined multiplicity-sensitive lift is supplied here. A
formal RH theorem settles zero location, not simplicity or fiber dimensions.

## Findings and limits

- **Established in the cited source under RH:** prime-power-defined local
  forms; local self-adjoint extensions; exact inverse-compression identity;
  monotone convergence to each distinct positive ordinate; locally uniform
  convergence of the normalized local spectral function to the product over
  distinct ordinates.
- **Not established by that chain:** analytic multiplicity as eigenspace
  dimension; an arithmetic matrix/fiber lift; an RH-independent
  spectral-correspondence proof; or a Zetral proof of the source theorems.
- **Audit scope:** independently reconstructed the compression, domain,
  inverse, phase-selection, min–max and multiplicity logic against the
  cited source equations. The global Weil sampling theorem, positivity and
  form-core results, local boundary classification, and de Branges/Hadamard
  results remain imported. No Lean build, numerical computation, human
  review or originality claim is made.

This is a source-level operator correspondence, not a newly discovered
Hilbert–Pólya operator. The underlying Suzuki construction is prior art.
