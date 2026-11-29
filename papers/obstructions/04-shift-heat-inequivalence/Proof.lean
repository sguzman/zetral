import Mathlib

namespace ZetralPublication

/-- Algebraic core only: the candidate heat-time moments violate
nonnegative variance at nonzero shift. No measure or Fourier claim. -/
theorem shift_heat_moment_obstruction
    (w m1 m2 : ℝ) (hw : w ≠ 0)
    (h1 : m1 = 2 * w ^ 2)
    (h2 : m2 = (4 / 3 : ℝ) * w ^ 4)
    (hv : m1 ^ 2 ≤ m2) : False := by
  have hs : 0 < w ^ 2 := by positivity
  have hq : 0 < w ^ 4 := by positivity
  rw [h1, h2] at hv
  nlinarith

#print axioms shift_heat_moment_obstruction

end ZetralPublication
