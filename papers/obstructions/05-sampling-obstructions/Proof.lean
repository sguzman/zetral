import Mathlib

namespace ZetralPublication

/-- Transfer a bound along a one-sided comparison of nonnegative
norm values. This elementary inequality is the algebraic part of
the equivalent-norm obstruction, not the local kernel theorem. -/
theorem sampling_norm_bound_transfer
    {V : Type*} (n0 n1 L : V → ℝ) (b K : ℝ)
    (hK : 0 ≤ K)
    (hcmp : ∀ x, n1 x ≤ b * n0 x)
    (hbound : ∀ x, |L x| ≤ K * n1 x) :
    ∀ x, |L x| ≤ (K * b) * n0 x := by
  intro x
  calc
    |L x| ≤ K * n1 x := hbound x
    _ ≤ K * (b * n0 x) := mul_le_mul_of_nonneg_left (hcmp x) hK
    _ = (K * b) * n0 x := (mul_assoc K b (n0 x)).symm

#print axioms sampling_norm_bound_transfer

end ZetralPublication
