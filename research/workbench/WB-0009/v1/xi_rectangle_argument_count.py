"""Arb argument-principle count for xi(s) in a rational rectangle.

Every contour segment is evaluated on an Acb rectangle. A leaf is accepted
only when the complete image differs from its initial endpoint value by
strictly less than the endpoint's certified absolute lower bound. Thus the
normalized image stays in a disk about 1 of radius < 1, and the principal
argument of the endpoint ratio is the continuous increment on that segment.
"""
import sys
from fractions import Fraction as F

from flint import acb, arb, ctx


def rational_string(x):
    return f"{x.numerator}/{x.denominator}"


def real_ball(mid, rad=F(0)):
    return arb(rational_string(mid), rational_string(rad))


def point(z):
    return acb(real_ball(z[0]), real_ball(z[1]))


def xi(s):
    return (s * (s - 1) / 2 *
            (-s / 2 * acb.pi().log()).exp() *
            (s / 2).gamma() * s.zeta())


def segment_box(z0, z1, left, right):
    mid = (left + right) / 2
    half = (right - left) / 2
    re_mid = z0[0] + (z1[0] - z0[0]) * mid
    im_mid = z0[1] + (z1[1] - z0[1]) * mid
    re_rad = abs((z1[0] - z0[0]) * half)
    im_rad = abs((z1[1] - z0[1]) * half)
    return acb(real_ball(re_mid, re_rad), real_ball(im_mid, im_rad))


def certified_increments(z0, z1, max_depth):
    leaves = []

    def visit(left, right, depth):
        a = (z0[0] + (z1[0] - z0[0]) * left,
             z0[1] + (z1[1] - z0[1]) * left)
        b = (z0[0] + (z1[0] - z0[0]) * right,
             z0[1] + (z1[1] - z0[1]) * right)
        fa, fb = xi(point(a)), xi(point(b))
        image = xi(segment_box(z0, z1, left, right))
        delta_upper = (image - fa).abs_upper()
        start_lower = fa.abs_lower()
        ratio = fb / fa
        angle = ratio.arg()
        safe = (start_lower > delta_upper and
                angle > -arb.pi() / 2 and
                angle < arb.pi() / 2)
        if safe:
            leaves.append((angle, start_lower - delta_upper))
            return
        if depth >= max_depth:
            raise ArithmeticError(
                f"unable to certify contour segment [{left},{right}] "
                f"at depth {depth}: |f(start)|>{start_lower}, "
                f"image displacement<={delta_upper}, angle={angle}"
            )
        mid = (left + right) / 2
        visit(left, mid, depth + 1)
        visit(mid, right, depth + 1)

    initial_parts = 32
    for i in range(initial_parts):
        visit(F(i, initial_parts), F(i + 1, initial_parts), 0)
    return leaves


def main():
    ctx.dps = int(sys.argv[1]) if len(sys.argv) > 1 else 80
    max_depth = int(sys.argv[2]) if len(sys.argv) > 2 else 12
    if len(sys.argv) > 4 and sys.argv[3] != "reverse":
        lo, hi = F(sys.argv[3]), F(sys.argv[4])
    else:
        lo, hi = F(62, 5), F(83, 5)
    corners = [(F(0), lo), (F(1), lo), (F(1), hi),
               (F(0), hi), (F(0), lo)]
    reverse = (len(sys.argv) > 3 and sys.argv[3] == "reverse") or (
        len(sys.argv) > 5 and sys.argv[5] == "reverse"
    )
    if reverse:
        corners.reverse()
    all_leaves = []
    for z0, z1 in zip(corners, corners[1:]):
        all_leaves.extend(certified_increments(z0, z1, max_depth))
    total_angle = sum((row[0] for row in all_leaves), arb(0))
    winding = total_angle / (2 * arb.pi())
    integer = winding.unique_fmpz()
    if integer is None:
        raise ArithmeticError(f"winding interval does not isolate an integer: {winding}")
    min_margin = min((row[1] for row in all_leaves), key=lambda x: x.lower())
    print(f"precision_dps={ctx.dps} max_depth={max_depth} orientation={'clockwise' if reverse else 'counterclockwise'}")
    print(f"rectangle=0<=Re(s)<=1, {lo}<=Im(s)<={hi}")
    print(f"certified_segments={len(all_leaves)}")
    print(f"minimum_disk_margin={min_margin}")
    print(f"total_argument={total_angle}")
    print(f"winding_number_interval={winding}")
    print(f"zero_count_with_multiplicity={integer}")
    print("method=Acb interval argument principle; no zero ordinates or zeta_nzeros input")


if __name__ == "__main__":
    main()
