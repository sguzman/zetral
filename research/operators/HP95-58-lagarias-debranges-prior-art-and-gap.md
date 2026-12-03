# HP-95.58 — Lagarias de Branges construction and the remaining positivity gate

Date: 2026-12-02. Status: primary-source audit; no new operator construction.

## Question

Does the de Branges route give a genuinely new operator candidate for Zetral,
or is the relevant Hilbert–Pólya operator already known conditionally, with
the unresolved task being a zero-independent construction of its positive
canonical-system data?

## Primary-source result

Lagarias, *Hilbert Spaces of Entire Functions and Dirichlet L-Functions*
(Houches proceedings; source PDF:
<https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>), defines for
the trivial character

\[
A(z)=\xi(1/2-iz),\qquad B(z)=i\xi'(1/2-iz),\qquad E(z)=A(z)-iB(z).
\]

The derivative is with respect to the argument of `xi`; hence
`B(z)=-A'(z)` and `E=A+iA'`. Theorem 1 states that `E` is a
Hermite–Biehler/de Branges function if and only if RH holds, and is strict if
and only if RH holds and every nontrivial zero is simple. Under the strict
case, the de Branges transform gives a self-adjoint differential operator
whose boundary-condition spectrum is the zero set of `A`, hence the signed
ordinates of the nontrivial zeros. This is an established conditional
Hilbert–Pólya construction, not a new Zetral result.

The same paper gives the precise analytic gate: in the right half-plane,
RH implies
`Re(xi'(s)/xi(s)) > 0`; after `s=1/2-iz`, this is the Pick/Herglotz
positivity that yields the Hermite–Biehler inequality. Conversely that
inequality forces `A` to have only real zeros, which is RH. Its conclusion
therefore does not supply an unconditional operator or a proof of RH.

The generic operator correspondence is independently stated in Suzuki,
*A canonical system of differential equations arising from the Riemann
zeta-function*, §1.1: for a de Branges function, multiplication has
self-adjoint extensions whose spectra are the zeros of the real entire
components; the associated canonical system has positive-semidefinite
Hamiltonian. This confirms what the construction would provide once the
de Branges function is available. It does not independently establish
Lagarias's zeta-specific positivity implication.

## Audit and limitations

1. The sign convention checks: with `s=1/2-iz`, `Im(z)>0` means
   `Re(s)>1/2`, and `B/A=i xi'/xi` has positive imaginary part exactly when
   `Re(xi'/xi)>0`.
2. `A(z)=xi(1/2-iz)` has zeros at `z=-gamma` when
   `rho=1/2+i gamma`; the harmless sign is set by the variable convention.
3. Repeated zeros make `A` and `B` share a real zero, so the strict
   de Branges case and its simple discrete spectrum require simplicity.
4. Lagarias's Theorem 1 is an equivalence, not an independent verification
   of RH. The canonical Hamiltonian is recovered from the assumed
   de Branges structure; its positive semidefiniteness is not explicitly
   constructed unconditionally.
5. No computational or Lean check was used. This is a source-level theorem
   and normalization audit, not an independent proof of every analytic
   step in Lagarias's paper and not a novelty claim.

## Next falsifiable question

Can Zetral construct a measurable positive-semidefinite Hamiltonian
`H(t)` (or an equivalent positive kernel) from the arithmetic/Weil data,
without assuming RH, whose canonical-system endpoint is exactly
`E(z)=xi(1/2-iz)+xi'(1/2-iz)`? A candidate must recover this endpoint and
therefore, by Lagarias's equivalence, imply RH; any proposed construction
must be tested for hidden use of zero locations, unjustified inverse
spectral assumptions, and failure of endpoint normalization. First compare
its reproducing kernel on a finite set of entire-function test vectors with
the existing Weil-form compressions; equality on a finite set is diagnostic
only and cannot establish the full Hilbert-space identity.

## Sources

- J. C. Lagarias, *Hilbert Spaces of Entire Functions and Dirichlet
  L-Functions*, especially Theorem 1 and the discussion of the de Branges
  transform/operator in §§3–4:
  <https://websites.umich.edu/lagarias/doc/debranges-houches.pdf>.
- M. Suzuki, *A canonical system of differential equations arising from
  the Riemann zeta-function*, §1.1:
  <https://www.kurims.kyoto-u.ac.jp/~kenkyubu/bessatsu/open/B34/pdf/B34_023.pdf>.
