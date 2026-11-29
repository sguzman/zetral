"""Certified eta-series evaluation of Xi Taylor moments.

Independent route for S_k: evaluate eta derivatives by the Euler transform
of its alternating Dirichlet series, add the proved analytic tail bounds,
and propagate the balls through log(xi). Compare with python-flint's direct
zeta-series evaluation. No zero ordinates are used.

Usage: python eta_series_moments_arb.py [Q=256] [dps=120] [kmax=5]
"""

import math
import sys
import time

from flint import acb, acb_series, arb, ctx


Q = int(sys.argv[1]) if len(sys.argv) > 1 else 256
DPS = int(sys.argv[2]) if len(sys.argv) > 2 else 120
KMAX = int(sys.argv[3]) if len(sys.argv) > 3 else 5
ORDER = 2 * KMAX
CAP = ORDER + 1

if Q < 1 or KMAX < 1:
    raise ValueError("Q and kmax must be positive")

ctx.dps = DPS
ctx.cap = CAP
t0 = time.time()

# Variable u represents s - 1/2. The reciprocal gamma Taylor coefficients
# give rigorous bounds for its derivatives at s=1/2.
s_eta = acb_series([acb(arb(1) / 2), acb(1)], prec=CAP)
rgamma_coeffs = (-s_eta.lgamma()).exp().coeffs()
rgamma_derivative_bounds = [
    (rgamma_coeffs[m] * math.factorial(m)).abs_upper()
    for m in range(ORDER + 1)
]

# Euler transform: eta(s) = sum_{q>=0} 2^(-q-1) Delta^q a_0(s),
# a_l(s)=(l+1)^(-s). Repeated forward differences avoid explicit binomial
# coefficients. The geometric-tail integral gives the rigorous derivative
# remainder used below.
differences = [
    (-s_eta * arb(n).log()).exp()
    for n in range(1, Q + 1)
]
eta_partial = acb_series([acb(0)] * CAP, prec=CAP)
for q in range(Q):
    eta_partial += differences[0] / (2 ** (q + 1))
    differences = [differences[j] - differences[j + 1]
                   for j in range(len(differences) - 1)]

tail_radii = []
eta_coeffs = eta_partial.coeffs()
for j in range(CAP):
    derivative_radius = arb(0)
    for r in range(j + 1):
        integral_bound = arb((2 ** (r + 1) + 1) * math.factorial(r))
        derivative_radius += (
            math.comb(j, r)
            * rgamma_derivative_bounds[j - r]
            * integral_bound
        )
    coefficient_radius = (derivative_radius / (2 ** Q * math.factorial(j))).upper()
    tail_radii.append(coefficient_radius)
    eta_coeffs[j] += acb(arb(0, coefficient_radius), 0)

eta_around_half = acb_series(eta_coeffs, prec=CAP)
if not (eta_around_half.coeffs()[0].real > 0):
    raise ArithmeticError("eta(1/2) positivity was not certified")

s = acb_series([acb(arb(1) / 2), acb(0, 1)], prec=CAP)
u_of_z = s - arb(1) / 2

eta_of_z = acb_series([acb(0)] * CAP, prec=CAP)
power = acb_series([acb(1)] + [acb(0)] * ORDER, prec=CAP)
for coeff in eta_around_half.coeffs():
    eta_of_z += coeff * power
    power *= u_of_z

pi = arb.pi()
log_two = arb(2).log()
denominator = 1 - ((1 - s) * log_two).exp()
denominator_log_derivative = denominator.derivative() * denominator.inv()
denominator_log_coeffs = denominator_log_derivative.coeffs()
log_denominator_coeffs = [acb(0)] + [
    denominator_log_coeffs[j - 1] / j
    for j in range(1, CAP)
]
log_denominator = acb_series(log_denominator_coeffs, prec=CAP)
common = (s * (s - 1) / 2).log() - (s / 2) * pi.log() + (s / 2).lgamma()
log_xi_eta = common + eta_of_z.log() - log_denominator

# Direct Arb comparison path, matching the vendored certificate program.
log_xi_zeta = common + s.zeta().log()

print("method Euler-transformed eta series with analytic Arb tail")
print("Q", Q, "dps", DPS, "series_order", ORDER)
print("eta(1/2)", eta_around_half.coeffs()[0].real.str(30, radius=True))
print("eta derivative coefficient tail radii")
for j, radius in enumerate(tail_radii):
    print("j", j, "radius", radius.str(8, radius=False))

for k in range(1, KMAX + 1):
    idx = 2 * k
    s_eta_k = (-2 * k * log_xi_eta.coeffs()[idx]).real
    s_zeta_k = (-2 * k * log_xi_zeta.coeffs()[idx]).real
    overlap = s_eta_k.overlaps(s_zeta_k)
    if not overlap:
        raise ArithmeticError(f"eta and direct zeta enclosures do not overlap at k={k}")
    print("k", k)
    print("S_eta", s_eta_k.str(35, radius=True))
    print("S_zeta", s_zeta_k.str(35, radius=True))
    print("overlap", overlap)

print("elapsed_seconds", round(time.time() - t0, 2))
