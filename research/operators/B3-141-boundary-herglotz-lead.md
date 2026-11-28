# B3-141 — External boundary-Herglotz operator lead

Date: 2026-11-28. Status: source lead identified; no independent derivation,
formal result, spectral correspondence or novelty claim.

## Source and evidence level

The public issue [RH-FREDHOLM-LIMIT.01, grwtsk/math #124](https://github.com/grwtsk/math/issues/124)
has an owner update dated 2026-11-23 describing an operator proposal based on
a logarithmic boundary integral of regularized zeta and the Gamma derivative.
The issue reports a positive Herglotz function, a self-adjoint multiplication
operator from its measure, and a claimed dichotomy in which an off-line zero
produces continuous spectral density while RH corresponds to a gap around
zero. It also reports an inverse-Hilbert–Schmidt conclusion in the gap case,
atom layers for multiplicities, and a moment comparison at `s=3/2`.

These are claims in an owner-maintained research issue, not peer-reviewed
results and not independently audited by Zetral. The same issue explicitly
states that its nonclaims include source identification, a geometric trace
formula, an exact zeta determinant, and RH. It further labels the full
arithmetic/spectral manuscript arguments outside the cited Lean declarations
and lists the arithmetic operator and determinant as open. The short issue
summary does not establish whether the proposed atom layers are defined
without the zeros they are intended to realize.

Issue-linked notes to inspect at their pinned commits:

- `XiTimeAveragedSpectrum.md`, commit `9db814aa2693ce25870b1f9a05aeffc0a0df98cd`.
- `XiContourTraceForm.md`, commit `aaad6a038ca0316aa6deb209468895169fa7d9ad`.
- The issue's linked Lean source and canonical completed-zeta source.

## Precise question and working hypothesis

Can the boundary Herglotz measure be defined entirely from zero-independent
analytic/arithmetic data so that its multiplication operator is self-adjoint
unconditionally, has purely discrete spectrum exactly at the real zero
ordinates (with analytic multiplicity) precisely when RH holds, and has an
exact normalized determinant identified with `xi`?

Working hypothesis to falsify: the multiplication operator exists as an
unconditional measure-theoretic construction, but compact resolvent, the
correct spectral multiplicities, and the `xi` determinant require additional
unproved inputs. If the atom decomposition itself inserts zero locations or
multiplicities, it is a zero-defined model rather than a zero-independent
Hilbert–Pólya construction.

## Audit design

1. Recover the exact boundary function and normalization from the pinned
   primary notes; derive its Herglotz sign, representing measure, and
   integrability without relying on prose summaries.
2. Establish whether the measure's atomic/continuous decomposition follows
   from that boundary function alone, and whether a hypothetical off-line zero
   indeed forces a positive density on all of the claimed real domain.
3. Define multiplication by the real coordinate on the precise `L^2(mu)` or
   vector-valued space. Check its domain, self-adjointness, spectrum, and
   compact-resolvent criterion. Scalar `L^2(mu)` has one-dimensional fibers
   at atoms; verify separately how the proposal represents analytic
   multiplicities greater than one.
4. Trace the atom-layer definition and determine whether it names zeros or is
   recovered from the zero-independent boundary measure. Use zeros only as
   external comparison data, never as input to an allegedly independent
   operator.
5. Re-derive the stated resolvent moment and its claimed equality to a
   logarithmic-derivative coefficient at `s=3/2`; check all tail and
   normalization errors. Test whether the claimed determinant has a valid
   trace-class/regularized determinant framework and an exact analytic identity
   with the completed zeta function.
6. Compare the construction with Suzuki's prime-defined canonical system and
   the existing scalar-multiplicity obstruction in B3-13. Attempt an abstract
   countermodel for any step inferred from a gap or a moment alone.

## Acceptance and verification

Accept a result only after a pinned-source derivation of the operator and
measure, a zero-independence audit, and exact treatment of eigenvalue and
analytic multiplicities. A positive partial result must label assumptions and
prove only the supported spectral layer. A negative result may identify the
first circular or missing source-identification step. Independently check key
analytic estimates; report Lean verification only for exact declarations
actually rebuilt/replayed, not from the issue's self-report. No RH conclusion
or novelty claim is authorized by this lead alone.

## Source retrieval update (2026-11-28)

The previous web and sandboxed API retrievals failed, but the read-only
GitHub connector subsequently returned the pinned primary files. In addition
to the two notes listed above, `GRWTSK/NumberTheory/ZetaAndLFunctionsAnalyticTheory/XiBoundaryResolventMeasure.md`
was retrieved at commit `9db814aa2693ce25870b1f9a05aeffc0a0df98cd`.
Its equation (1) defines the boundary function from regularized zeta values on
the critical line and the Gamma factor, without supplying zeros as input. It
claims the exact measure formula (2), the atom-layer construction, and the
moment comparison (3). B3-142 hand-rederives the measure identity using
standard Hardy factorization and the paired Xi product, and checks its
conditional spectral consequences. The full growth hypotheses are not
machine-checked or independently reviewed; the moment bound, Lean claims and
novelty remain unaudited. Next is an independent audit of (3).
