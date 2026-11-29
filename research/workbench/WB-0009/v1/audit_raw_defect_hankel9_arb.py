"""Certify degree-eight Hausdorff tests for N=1 raw trace defects."""

import hashlib
import itertools
import re
import sys
from decimal import Decimal
from pathlib import Path

from flint import arb, ctx


ctx.dps = 240
root = Path(sys.argv[1])
moments = []
input_hashes = []


def decimal_ulp(value: Decimal) -> Decimal:
    return Decimal(1).scaleb(value.as_tuple().exponent)


for k in range(1, 10):
    path = root / f"N1-k{k}.txt"
    raw = path.read_bytes()
    input_hashes.append((path.name, hashlib.sha256(raw).hexdigest()))
    match = re.search(rb"D_\{N,k\} \[([^ ]+) \+/- ([^\]]+)\]", raw)
    if not match:
        raise RuntimeError(f"could not parse certified D interval in {path.name}")
    midpoint_text, radius_text = (part.decode("ascii") for part in match.groups())
    midpoint = Decimal(midpoint_text)
    printed_radius = Decimal(radius_text)
    radius = printed_radius + decimal_ulp(midpoint) + decimal_ulp(printed_radius)
    moments.append(arb(str(midpoint), str(radius)))


def determinant(matrix):
    n = len(matrix)
    total = arb(0)
    for perm in itertools.permutations(range(n)):
        inversions = sum(perm[i] > perm[j] for i in range(n) for j in range(i + 1, n))
        term = arb(1)
        for i, j in enumerate(perm):
            term *= matrix[i][j]
        total += -term if inversions % 2 else term
    return total


def all_principal_minors(label, matrix):
    n = len(matrix)
    results = []
    for mask in range(1, 1 << n):
        ids = [i for i in range(n) if mask & (1 << i)]
        minor = [[matrix[i][j] for j in ids] for i in ids]
        value = determinant(minor)
        sign = "positive" if value > 0 else "negative" if value < 0 else "inconclusive"
        results.append((label, ids, value, sign))
    return results


# m_j=D_(1,j+1), so m_0,...,m_8 require D_(1,1),...,D_(1,9).
H0 = [[moments[i + j] for j in range(5)] for i in range(5)]
Hx1mx = [[moments[i + j + 1] - moments[i + j + 2] for j in range(4)] for i in range(4)]
checks = all_principal_minors("H0", H0) + all_principal_minors("H_x(1-x)", Hx1mx)

print("method: pinned Arb trace defects; full-ulp serialization widening; degree-eight Hausdorff criterion")
print("work_dps", ctx.dps)
for name, digest in input_hashes:
    print("input_sha256", name, digest)
for k, value in enumerate(moments, start=1):
    print("D", k, value.str(90, radius=True))
negative = False
all_strict_positive = True
for label, ids, value, sign in checks:
    print(label, "principal", ids, value.str(90, radius=True), sign)
    negative = negative or sign == "negative"
    all_strict_positive = all_strict_positive and sign == "positive"
print("certified_negative_principal_minor", negative)
print("all_principal_minors_strictly_positive", all_strict_positive)
if not negative and not all_strict_positive:
    raise ArithmeticError("some principal-minor signs remain inconclusive")
