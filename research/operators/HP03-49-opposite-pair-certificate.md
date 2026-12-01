# HP-03.49 — Certified failure of the gamma-uncompression Gram test

Date: 2026-11-30. Status: computer-assisted falsification of the
HP-03.48 pair-symmetry condition for one explicit opposite pair; the wider
HP-03.62 zero-independent operator problem remains open.

## Exact claim

For the zero-independent closed form `q_48` obtained by undoing the gamma
multiplier, the pair identity requires the Sonine Gram entry of any distinct
simple real root pair to vanish. For a positive root `a` and its opposite
root `-a`, the source formula is

    G_48(a,-a) = integral_R
       |zeta(1/2+i xi)|^2/(xi^2-a^2) dxi.

The numerator is even. Since the local root is simple, the apparent
singularity at `xi=+/-a` is removable, and

    G_48(a,-a)
      = 2 integral_0^infinity |zeta(1/2+i x)|^2/(x^2-a^2) dx
      = H(a)/a.

Distinct eigenvectors of a symmetric pair with real eigenvalues must be
orthogonal. Thus `G_48(a,-a)=0` is necessary for `q_48` to symmetrize this
pair.

## Local interval certificate

The pinned local environment was checked with
`nix develop .#hp03`; it reports GCC 14.3.0 and supplies FLINT 3.2.1 / Arb.
The strengthened smoke program compiled with `-Wall -Wextra -Werror` and
passed at 128 bits. It enclosed a positive root in `[14,15]`, obtained
opposite Hardy-Z endpoint signs `-1,+1`, and enclosed the derivative on the
root interval by `[0.79316 +/- 3.51e-6]`, which excludes zero. The local root
is therefore simple. The negative root follows from Xi's evenness.

The strict build and 131,072-panel interval run of
`experiments/hp03-58-h-integral.c` were replayed locally. It returned:

    H(a) in [4.9694337450072, 10.838305404048]
    H(a) > 1
    a in [14.134725 +/- 2.02e-7] subset (14,15).

In particular,

    G_48(a,-a)=H(a)/a > 1/15 > 0.

The pair is not orthogonal in `q_48`; consequently this specific closed
zero-independent form does not satisfy the Hedenmalm pair identity. This
falsifies the concrete HP-03.48 candidate without assuming RH: it uses the
locally certified real pair `+a,-a`. It does not falsify other unbounded
forms, kernel classes, or operator constructions.

## Audit and verification boundary

The exact Gram identity was re-derived from the HP-03.48 formula by evenness
and the definition of `H`. The code was manually audited: the simple-root
interval is checked by endpoint signs and a derivative enclosure; compact
panels use outward Arb intervals and reject denominator intervals containing
zero; the omitted-root neighborhood uses a derivative bound; and the tail's
lower bound is zero because its integrand is nonnegative beyond the cutoff.
The tail upper enclosure uses the cited explicit second-moment remainder.
The local replay reproduces the stored interval, but uses the same
implementation; no independent code implementation, Lean formalization, or
external human review is claimed. The result is conditional on correctness
of FLINT/Arb interval operations and the cited second-moment theorem.

The cited source states, for `T>=100`,

    integral_0^T |zeta(1/2+it)|^2 dt
      = T log T + (2 gamma - 1 - log(2 pi))T
        + O*(18.169 sqrt(T) log^2(T)).

Rounding `18.169` upward to `18.17` in the tail estimate is valid. The
certificate and correction history are retained in
`research/operators/HP03-58-local-H-integral-certificate.md`.

## Reproduction

```sh
nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra -Werror -std=c11 experiments/hp03-58-flint-smoke.c $(pkg-config --cflags --libs flint) -o /tmp/zetral-hp03-58-smoke && /tmp/zetral-hp03-58-smoke'
nix develop .#hp03 -c bash -c 'gcc -O2 -Wall -Wextra -Werror -std=c11 experiments/hp03-58-h-integral.c $(pkg-config --cflags --libs flint) -o /tmp/zetral-hp03-58-h-integral && /tmp/zetral-hp03-58-h-integral 131072 1'
```

No GitHub Actions run or polling was used.

## Scope disposition

HP-03.49's bounded acceptance test—one rigorously certified nonzero
off-diagonal entry—is met. Its universal all-pairs relation was not proved;
one counterexample suffices to reject orthogonality for `q_48`. The
gamma-uncompression form remains a valid closed positive form, but its
failure as a symmetrizer is decisive. Continue HP-03.62's search for a
different zero-independent unbounded form, and keep the independent
root-omitting blow-up condition from HP-03.62.3 in view.

## Source

D. Dona and S. Zuniga Alterman, *On the Atkinson formula for the zeta
function*, arXiv:2104.14253v3, Theorem 1.1:
<https://arxiv.org/abs/2104.14253v3>.
