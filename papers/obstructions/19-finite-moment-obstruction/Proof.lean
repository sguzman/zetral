import Mathlib

open scoped BigOperators

namespace ZetralPublication

/-- Finite compensation preserves a test integral once the
cardinal interpolation identity is supplied. This is not a
formal construction of the interpolating polynomials or measures. -/
theorem finite_moment_compensation
    {ι : Type*} [Fintype ι] (w c p : ι → ℝ) (e target : ℝ)
    (hinterp : (∑ i, c i * p i) = target) :
    (∑ i, (w i - e * c i) * p i) + e * target =
      ∑ i, w i * p i := by
  classical
  calc
    (∑ i, (w i - e * c i) * p i) + e * target =
        (∑ i, (w i * p i - e * (c i * p i))) + e * target := by
          congr 1
          apply Finset.sum_congr rfl
          intro i hi
          ring
    _ = ∑ i, w i * p i := by
          rw [Finset.sum_sub_distrib, ← Finset.mul_sum, hinterp]
          ring

/-- A sufficient positive mass bound for the finite compensation. -/
theorem finite_moment_mass_positive (w c e : ℝ)
    (he : 0 ≤ e) (h : e * |c| < w) :
    0 < w - e * c := by
  have hc : e * c ≤ e * |c| :=
    mul_le_mul_of_nonneg_left (le_abs_self c) he
  linarith

#print axioms finite_moment_compensation
#print axioms finite_moment_mass_positive

end ZetralPublication
