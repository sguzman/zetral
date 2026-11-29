"""Interval audit of low-order moment positivity for the N=1 defects."""

import hashlib
import re
import sys
from decimal import Decimal
from pathlib import Path

from flint import arb, ctx


INPUTS = {
    1: "d48bcda734df85edf2ec10971b6e2c7e0d323250c3c5b24b165c66d51c280a80",
    2: "a3ba779168866d150a197315e075d9c40642519cc58d404e955f6e7febf2017c",
    3: "58ce739fcfa49f863347a72022479863df38dd2c9b94b33b4dcf8d74825b1d92",
    4: "162a2b9b93c6dbb8c7052f90013fea95a0fc90b52d689db98146df848208827e",
    5: "bbbe858dc6dc14e6066b5ddb6e8af10cf85042097b201e830561a9961de40e92",
}

ctx.dps = 100
root = Path(sys.argv[1])
moments = []


def decimal_ulp(value: Decimal) -> Decimal:
    return Decimal(1).scaleb(value.as_tuple().exponent)


for k, expected_hash in INPUTS.items():
    path = root / f"N1-k{k}.txt"
    raw = path.read_bytes()
    actual_hash = hashlib.sha256(raw).hexdigest()
    if actual_hash != expected_hash:
        raise RuntimeError(f"input hash mismatch for {path.name}: {actual_hash}")
    match = re.search(rb"D_\{N,k\} \[([^ ]+) \+/- ([^\]]+)\]", raw)
    if not match:
        raise RuntimeError(f"could not parse certified D interval in {path.name}")
    midpoint_text, radius_text = (part.decode("ascii") for part in match.groups())
    midpoint = Decimal(midpoint_text)
    printed_radius = Decimal(radius_text)
    # The old artifact prints a midpoint accurate to one displayed ulp and a
    # short radius. Widen by one midpoint ulp and one radius ulp before
    # rebuilding an Arb ball.
    radius = printed_radius + decimal_ulp(midpoint) + decimal_ulp(printed_radius)
    moments.append(arb(str(midpoint), str(radius)))


def det(matrix):
    n = len(matrix)
    if n == 1:
        return matrix[0][0]
    if n == 2:
        return matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0]
    if n == 3:
        a, b, c = matrix[0]
        d, e, f = matrix[1]
        g, h, i = matrix[2]
        return a * (e * i - f * h) - b * (d * i - f * g) + c * (d * h - e * g)
    raise ValueError("only determinants through order 3 are needed")


def principal_minors(label, matrix):
    n = len(matrix)
    results = []
    for mask in range(1, 1 << n):
        indices = [i for i in range(n) if mask & (1 << i)]
        submatrix = [[matrix[i][j] for j in indices] for i in indices]
        value = det(submatrix)
        positive = value > 0
        results.append((f"{label} principal {indices}", value, positive))
    return results


# m_j is D_(1,j+1); these are necessary PSD tests for a measure on [0,1].
m = moments
H0 = [[m[i + j] for j in range(3)] for i in range(3)]
H_x = [[m[i + j + 1] for j in range(2)] for i in range(2)]
H_x2 = [[m[i + j + 2] for j in range(2)] for i in range(2)]
H_1mx = [[m[i + j] - m[i + j + 1] for j in range(2)] for i in range(2)]
H_x1mx = [[m[i + j + 1] - m[i + j + 2] for j in range(2)] for i in range(2)]

checks = []
checks += principal_minors("H0", H0)
checks += principal_minors("H_x", H_x)
checks += principal_minors("H_x2", H_x2)
checks += principal_minors("H_1-x", H_1mx)
checks += principal_minors("H_x(1-x)", H_x1mx)

print("method outward-rounded Arb reconstruction from pinned N=1 artifact")
print("dps", ctx.dps)
for k, value in enumerate(moments, start=1):
    print("D", k, value.str(35, radius=True))
all_positive = True
for label, value, positive in checks:
    print(label, value.str(35, radius=True), "strictly_positive", positive)
    all_positive = all_positive and positive
print("all_required_principal_minors_strictly_positive", all_positive)
if not all_positive:
    raise ArithmeticError("at least one required interval sign is inconclusive or nonpositive")
