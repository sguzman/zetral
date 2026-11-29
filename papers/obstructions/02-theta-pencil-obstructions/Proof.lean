import Mathlib

namespace ZetralPublication

/-- Algebraic kernel invariance in the exact test-pair identity.
The functions and their compositions must already be defined on
the admitted domain. This does not establish analytic domain facts. -/
theorem theta_kernel_obstruction
    {V : Type*} [Zero V] (L D : V → V)
    (p : V → V → ℝ) (k : V)
    (hzero : ∀ v, p 0 v = 0)
    (hpos : ∀ v, p v v = 0 → v = 0)
    (hk : L k = 0)
    (hsym : p (L (D k)) (L (D k)) = p (L k) (L (D (D k)))) :
    L (D k) = 0 := by
  apply hpos
  rw [hsym, hk, hzero]

#print axioms theta_kernel_obstruction

end ZetralPublication
