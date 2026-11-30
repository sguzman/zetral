# HP-03.58.2 — Pinned interval toolchain and hosted smoke

Date: 2026-11-30. Status: package/API availability and flake evaluation
verified; hosted compilation and execution pending.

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

## Hosted smoke design

`.github/workflows/hp03-58-flint-smoke.yml` compiles
`experiments/hp03-58-flint-smoke.c` on `ubuntu-latest` in the pinned shell.
The program asks FLINT for the first Hardy-Z ordinate and complex zeta-zero
balls at 128-bit precision, then checks:

1. both balls are finite;
2. the ordinate enclosure lies strictly inside `(14,15)`;
3. the Hardy-Z ordinate and imaginary component of the complex zero overlap;
4. the real component of the complex zero overlaps the exact value `1/2`.

The workflow records the FLINT version and pass summary as compact JSON in
the repository, while preserving compiler/runtime logs as a failure artifact.
Nix uses the public `cache.nixos.org` substituter when available. It does not
push newly built outputs to a private cache. The workflow has been added but
has not yet run, so source/API compilation and actual ball output are not yet
verified.

## Mathematical scope

This smoke checks availability and consistency of two FLINT output
enclosures; it does not independently audit FLINT's root-isolation algorithm
or prove simplicity. It also does not certify the integral `H(a)`. Before
using the ball as the root certificate for HP-03.58, inspect the pinned
3.2.1 routine's isolation/counting guarantees and record the exact method and
assumptions. The interval quadrature, removable-root factorization, tail
aggregation and independent replay remain outstanding.

## Sources and verification record

- Nixpkgs pinned package definition in the repository's locked source:
  `pkgs/development/libraries/flint/3.nix` at revision
  `ac62194c3917d5f474c1a844b6fd6da2db95077d`.
- FLINT 3.2.1 manual, sections 9.22.13–16 (Hardy Z, Gram points and zeta
  zero APIs): <https://flintlib.org/download/flint-3.2.1.pdf>.
- FLINT 3.2.1 source header, tag `v3.2.1`:
  <https://github.com/flintlib/flint/blob/v3.2.1/src/acb_dirichlet.h>.
- FLINT's current zeta-zero algorithm overview (used only as orientation,
  not as a substitute for the pinned-version audit):
  <https://flintlib.org/doc/algorithms/special-functions/zeta-zeros.html>.

Verified locally: locked package version/source and exact API declarations;
Nix shell derivation evaluation; `git diff --check` passed before commit.
Not verified: package build, C compilation, hosted execution, zero
certificate semantics, or any integral evaluation.
