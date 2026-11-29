import Mathlib

namespace ZetralPublication

/-- The pole term dominates a bounded holomorphic remainder
at a point a distance epsilon below the pole. -/
theorem pick_pole_diagonal_negative
    (m eps M : ℝ)
    (hm : 0 < m) (heps : 0 < eps) (hM : 0 ≤ M)
    (hsmall : eps * M < m) :
    -m / eps + M < 0 := by
  have hdiv : M < m / eps := (lt_div_iff₀ heps).2 (by nlinarith)
  linarith

/-- Weyl's margin after a Hermitian perturbation bounded
by |epsilon| times C. The matrix inequality itself is
a finite-dimensional input, not formalized here. -/
theorem finite_pick_margin
    (lambda C eps : ℝ)
    (hlambda : 0 < lambda) (hC : 0 ≤ C)
    (heps : |eps| * C < lambda / 2) :
    lambda - |eps| * C > lambda / 2 := by
  linarith

#print axioms pick_pole_diagonal_negative
#print axioms finite_pick_margin

end ZetralPublication
