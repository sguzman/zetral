# HP-03.58.2 — Pinned interval toolchain and hosted smoke

## Superseding verification status — 2026-11-30

The strengthened root check and full `H(a)` verifier have now been compiled
and run locally inside `nix develop .#hp03` using GCC 14.3.0 and FLINT 3.2.1
/ Arb. The locally accepted certificate is in
`HP03-58-local-H-integral-certificate.md`; it passed at 65,536 and 131,072
panels and establishes `H(a)>1` at one simple positive critical-line zero.
The original hosted-CI plan below is historical context only. No GitHub
Actions result is claimed or required under the local-first workflow.

Initial status when the hosted workflow was set up: package/API availability
and flake evaluation were verified; the first hosted compile failed on
missing direct includes, which were fixed before the local verification
recorded above.

## Toolchain selection

The repository's `flake.lock` pins Nixpkgs revision
`ac62194c3917d5f474c1a844b6fd6da2db95077d` (nixos-25.05). Its package
definition `pkgs/development/libraries/flint/3.nix` sets `flint3` version
3.2.1 and source hash
`sha256-ynvkbXeXInfrb+DE92dUhDL1a7U0qhfW26LXzOFc0j8=`. In that revision,
`flint` aliases `flint3`; the separate Python `python-flint` binding is
absent. The tagged FLINT 3.2.1 public header includes
`acb_dirichlet_hardy_z_zero` and `acb_dirichlet_zeta_zero`, along with Arb
and Acb ball types and interval comparisons.

The flake now exposes a separate `.#hp03` development shell with GCC,
pkg-config, and `flint3` built with optional BLAS and NTL disabled. The
existing default Node shell remains separate. A read-only
`nix eval --raw .#devShells.x86_64-linux.hp03.drvPath` succeeded after
correcting a duplicate `devShells.${system}` definition. No package was
built or compiled locally.

## Hosted smoke design and first run

`.github/workflows/hp03-58-flint-smoke.yml` compiles
`experiments/hp03-58-flint-smoke.c` on `ubuntu-latest` in the pinned shell.
The program asks FLINT for the first Hardy-Z ordinate and complex zeta-zero
balls at 128-bit precision, then checks:

1. both balls are finite;
2. the ordinate enclosure lies strictly inside `(14,15)`;
3. the Hardy-Z ordinate and imaginary component of the complex zero overlap;
4. the real component of the complex zero overlaps the exact value `1/2`.

The workflow records the FLINT version and pass summary as compact JSON in
the repository, preserves compiler/runtime logs as a failure artifact, and
retains the numeric successful readback as a run artifact.
Nix uses the public `cache.nixos.org` substituter when available. It does not
push newly built outputs to a private cache. The first hosted run
(46516588103, commit `25fce20`) successfully installed Nix and built FLINT,
then failed at C compilation because the smoke included `acb_dirichlet.h`
without directly including the `acb.h`, `arb.h`, and `fmpz.h` declarations.
The failure artifact was retrieved and inspected; those direct includes are
now added. No API output or root certificate was produced by that run.
Because this custom FLINT derivation was built from source on the hosted
runner, the workflow now also uses `nix-community/cache-nix-action@v7` to
restore/save the `/nix` store under a key derived from `flake.nix` and
`flake.lock`, with a 3 GiB store cap. Cache restoration and reuse are pending
the next run; no cache hit is claimed yet.

## Mathematical scope

This smoke checks availability and consistency of two FLINT output
enclosures; it does not independently audit FLINT's root-isolation algorithm
or prove simplicity. It also does not certify the integral `H(a)`. Before
using the ball as the root certificate for HP-03.58, inspect the pinned
3.2.1 routine's isolation/counting guarantees and record the exact method and
assumptions. Source `src/acb_dirichlet/isolate_hardy_z_zero.c` sets
`GRAMS_LAW_MAX=126` and `ROSSERS_RULE_MAX=13999526`. The index-1 call follows
the fixed Gram-law path, using Gram points `g_{-1}` and `g_0`; it does not
execute the general Turing path. The general path searches for sufficiently
long good Gram blocks and counts certified sign changes to locate the
indexed root. Treat the index output as a seed until global indexing
assumptions are independently justified. The C smoke now expands the returned
ordinate ball by `2^-24`, extracts outward-rounded interval endpoints, and
evaluates `Z` at both exact endpoints. It requires definite opposite signs.
It also calls the Hardy-Z Taylor-jet API on the full real interval and
requires the first derivative coefficient to be finite and exclude zero.
Together with continuity this certifies exactly one simple Hardy-Z zero in
that interval; because `Z(t)=e^{i theta(t)} zeta(1/2+it)` on real `t`, it is a
simple critical-line zeta zero. This local proof does not require the global
index. At the time this hosted-smoke note was first written, the strengthened
test was awaiting hosted compilation. That status is superseded by the local
compilation and execution at the top of this file and the full interval
certificate in `HP03-58-local-H-integral-certificate.md`.

## Sources and verification record

- Nixpkgs pinned package definition in the repository's locked source:
  `pkgs/development/libraries/flint/3.nix` at revision
  `ac62194c3917d5f474c1a844b6fd6da2db95077d`.
- FLINT 3.2.1 manual, sections 9.22.13–16 (Hardy Z, Gram points and zeta
  zero APIs): <https://flintlib.org/download/flint-3.2.1.pdf>.
- FLINT 3.2.1 source header, tag `v3.2.1`:
  <https://github.com/flintlib/flint/blob/v3.2.1/src/acb_dirichlet.h>.
- FLINT 3.2.1 isolator implementation, tag `v3.2.1`:
  <https://github.com/flintlib/flint/blob/v3.2.1/src/acb_dirichlet/isolate_hardy_z_zero.c>.
- FLINT's current zeta-zero algorithm overview (used only as orientation,
  not as a substitute for the pinned-version audit):
  <https://flintlib.org/doc/algorithms/special-functions/zeta-zeros.html>.

Historical hosted-smoke checks: locked package version/source and API
declarations; Nix shell derivation evaluation; hosted FLINT 3.2.1 package
build; first-run failure artifact retrieval and diagnosis; and the index-1
method dependency. The actual C compilation, strengthened endpoint/derivative
checks, and integral evaluations have since passed locally as recorded above.
No hosted cache or post-fix Actions result is claimed.
