import Mathlib

namespace ZetralPublication

/-- Fixed spacing upgrades a lower bound on the selected windows to
a lower bound on every intermediate window, given monotonicity.
The operator-theoretic monotonicity and selected-window Rayleigh
estimates are analytic inputs, not formalized by this lemma. -/
theorem all_window_exponential_lower_bound
    (N : ℝ → ℝ) (s A c aj a : ℝ)
    (hs : 0 < s) (hA : 0 ≤ A) (hc : 0 ≤ c)
    (hwindow : aj ≤ a) (hspacing : a < aj + A)
    (hmono : ∀ x y, x ≤ y → N x ≤ N y)
    (hnode : c * Real.exp (s * aj) ≤ N aj) :
    c * Real.exp (-s * A) * Real.exp (s * a) ≤ N a := by
  have hgap : a - A ≤ aj := by linarith
  have hmul : s * (a - A) ≤ s * aj :=
    mul_le_mul_of_nonneg_left hgap (le_of_lt hs)
  have hexponent : -s * A + s * a ≤ s * aj := by nlinarith
  have hexp : Real.exp (-s * A + s * a) ≤ Real.exp (s * aj) :=
    Real.exp_le_exp.mpr hexponent
  calc
    c * Real.exp (-s * A) * Real.exp (s * a)
        = c * (Real.exp (-s * A) * Real.exp (s * a)) := by ring
    _ = c * Real.exp ((-s * A) + (s * a)) := by
          congr 1
          rw [Real.exp_add]
    _ ≤ c * Real.exp (s * aj) :=
          mul_le_mul_of_nonneg_left hexp hc
    _ ≤ N aj := hnode
    _ ≤ N a := hmono aj a hwindow

#print axioms all_window_exponential_lower_bound

end ZetralPublication
