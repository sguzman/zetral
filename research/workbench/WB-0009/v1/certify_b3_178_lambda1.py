"""Arb lower bound for the N=1 arithmetic Weil-form coercivity constant.

Reuses the pinned WB-0009 v1 piecewise formulas and explicit-form evaluator,
then builds the 2x2 Weil Gram by exact polarization. The generalized minimum
is bounded below by det(Q)/tr(adj(G)Q), valid for positive definite 2x2 Q,G.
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
G = ns["G"]
idx = ns["idx"]
assert len(idx) == 2 and M == 2

def q(coeff):
    cells = ns["spline_cells"]([arb(x) for x in coeff])
    corr = ns["autocorrelation"](cells)
    return ns["W"](corr, -2 * M, 2 * M)

q0 = q([1, 0]).real
q1 = q([0, 1]).real
qsum = q([1, 1]).real
q00, q11 = q0, q1
q01 = (qsum - q0 - q1) / 2
Q = [[q00, q01], [q01, q11]]
detQ = q00 * q11 - q01 * q01
detG = G[0, 0] * G[1, 1] - G[0, 1] * G[1, 0]
trace_adjGQ = (
    G[1, 1] * q00 + G[0, 0] * q11
    - (G[0, 1] + G[1, 0]) * q01
)
if q00.lower() <= 0 or detQ.lower() <= 0:
    raise ArithmeticError(f"Weil Gram not certified positive definite: {Q}, det={detQ}")
if G[0, 0].lower() <= 0 or detG.lower() <= 0:
    raise ArithmeticError(f"L2 Gram not certified positive definite: {G}, det={detG}")
if trace_adjGQ.lower() <= 0:
    raise ArithmeticError(f"generalized trace not positive: {trace_adjGQ}")
lambda_lower = (detQ / trace_adjGQ).lower()
lambda_upper = (q00 / G[0, 0]).upper()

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
print("G00", G[0, 0].str(45, radius=True))
print("G01", G[0, 1].str(45, radius=True))
print("G11", G[1, 1].str(45, radius=True))
print("lambda1_lower", lambda_lower.str(45, radius=True))
print("lambda1_upper", lambda_upper.str(45, radius=True))
print("zeta_zero_1", z1.str(45, radius=True))
print("zeta_zero_2", z2.str(45, radius=True))
print("gap", delta.str(45, radius=True))
print("gap_squared_over_3", threshold.str(45, radius=True))
print("verdict", verdict)
