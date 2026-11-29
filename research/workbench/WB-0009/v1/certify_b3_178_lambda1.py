"""Arb lower bound for the N=1 arithmetic Weil-form coercivity constant.

Reuses the pinned WB-0009 v1 piecewise formulas and explicit-form evaluator,
then builds the 2x2 Weil Gram by exact polarization. The generalized minimum
is bounded below by det(Q)/tr(adj(L)Q), where L is the exact ordinary L2
Gram, valid for positive definite 2x2 Q,L.
It also enclosures the indexed first two simple zeta zeros with python-flint.
"""
import contextlib
import io
import runpy
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
base = ROOT / "research/workbench/WB-0009/v1/residual_localization_arb.py"
sys.argv = [str(base), "1", "160"]
with contextlib.redirect_stdout(io.StringIO()):
    ns = runpy.run_path(str(base))

arb = ns["arb"]
acb = ns["acb"]
ctx = ns["ctx"]
ctx.dps = 160
M = ns["M"]
idx = ns["idx"]
assert len(idx) == 2 and M == 2
h = arb(1) / 2
# For b_{-1}=t_{-1}-t_0 and b_1=t_1-t_0, triangular-hat overlaps give
# <b_j,b_j>=h and <b_{-1},b_1>=h/3. This is not the arithmetic Gram ns[G].
L = [[h, h / 3], [h / 3, h]]

def q(coeff):
    cells = ns["spline_cells"]([arb(x) for x in coeff])
    corr = ns["autocorrelation"](cells)
    return ns["W"](corr, -2 * M, 2 * M)

q0 = q([1, 0]).real
q1 = q([0, 1]).real
qsum = q([1, 1]).real
qdiff = q([1, -1]).real
q00, q11 = q0, q1
q01 = (qsum - q0 - q1) / 2
q01_alt = (q0 + q1 - qdiff) / 2
if (q01 - q01_alt).abs_lower() > 0:
    raise ArithmeticError(f"independent polarization formulas disagree: {q01} vs {q01_alt}")
Q = [[q00, q01], [q01, q11]]
detQ = q00 * q11 - q01 * q01
detL = L[0][0] * L[1][1] - L[0][1] * L[1][0]
trace_adjLQ = (
    L[1][1] * q00 + L[0][0] * q11
    - 2 * L[0][1] * q01
)
if q00.lower() <= 0 or detQ.lower() <= 0:
    raise ArithmeticError(f"Weil Gram not certified positive definite: {Q}, det={detQ}")
if L[0][0].lower() <= 0 or detL.lower() <= 0:
    raise ArithmeticError(f"L2 Gram not positive definite: {L}, det={detL}")
if trace_adjLQ.lower() <= 0:
    raise ArithmeticError(f"generalized trace not positive: {trace_adjLQ}")
lambda_lower = (detQ / trace_adjLQ).lower()
lambda_upper = (q00 / L[0][0]).upper()

z1 = acb.zeta_zero(1)
z2 = acb.zeta_zero(2)
delta = abs(z2.imag - z1.imag)
threshold = delta * delta / 3
if lambda_lower > threshold.upper():
    verdict = "POSITIVE_B3_176_BOUND_CERTIFIED"
elif lambda_upper <= threshold.lower():
    verdict = "FIRST_PAIR_BOUND_ZERO_CERTIFIED"
else:
    verdict = "INCONCLUSIVE_INTERVALS"

print(f"dps={ctx.dps} N=1 dimension={len(idx)}")
print("basis_indices", idx)
print("Q00", q00.str(45, radius=True))
print("Q01", q01.str(45, radius=True))
print("Q11", q11.str(45, radius=True))
print("detQ", detQ.str(45, radius=True))
print("L2_00", L[0][0].str(45, radius=True))
print("L2_01", L[0][1].str(45, radius=True))
print("L2_11", L[1][1].str(45, radius=True))
print("detL2", detL.str(45, radius=True))
print("polarization_crosscheck", (q01 - q01_alt).str(25, radius=True))
print("lambda1_lower", lambda_lower.str(45, radius=True))
print("lambda1_upper", lambda_upper.str(45, radius=True))
print("zeta_zero_1", z1.str(45, radius=True))
print("zeta_zero_2", z2.str(45, radius=True))
print("gap", delta.str(45, radius=True))
print("gap_squared_over_3", threshold.str(45, radius=True))
print("verdict", verdict)
