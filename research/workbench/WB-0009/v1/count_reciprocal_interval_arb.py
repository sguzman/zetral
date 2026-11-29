"""Independent Turing-method count around the N=2 residual interval.

The count is a posteriori isolation data only. It is not used to construct or
choose the arithmetic trial vector. All endpoints are exact rational Arb balls.
"""
import sys

from flint import arb, ctx

ctx.dps = 100
residual_output = sys.argv[1]
with open(residual_output, encoding="utf-8") as source:
    lines = source.readlines()
rayleigh_line = next(line for line in lines if line.startswith("rayleigh_lambda "))
lam = arb(rayleigh_line.split(" ", 1)[1].strip())
delta = arb("1/100")

# For the radius-delta reciprocal interval, gamma lies between
# 1/(lambda+delta) and 1/(lambda-delta). Prove this whole band is inside
# (12.4, 16.6) using exact rational comparisons before counting.
t_lower = arb("62/5")
t_upper = arb("83/5")
if not (arb("5/83") < lam - delta and lam + delta < arb("5/62")):
    raise ArithmeticError("the reciprocal residual interval is not strictly inside (12.4, 16.6)")

n_lower = t_lower.zeta_nzeros().unique_fmpz()
n_upper = t_upper.zeta_nzeros().unique_fmpz()
if n_lower is None or n_upper is None:
    raise ArithmeticError("the Turing zero count did not enclose a unique integer at both endpoints")
count = int(n_upper - n_lower)
print(f"t_interval=({t_lower},{t_upper})")
print(f"reciprocal_interval_contained={t_lower} < 1/(lambda+delta) <= 1/(lambda-delta) < {t_upper}")
print(f"N({t_lower})={n_lower}")
print(f"N({t_upper})={n_upper}")
print(f"zero_count_with_multiplicity={count}")
if count != 1:
    raise ArithmeticError(f"expected a unique zero in the larger interval, got count {count}")
