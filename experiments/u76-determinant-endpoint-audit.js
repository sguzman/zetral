// Independent exact-integer audit of the stored U76 even 2x2 determinant.
// This checks determinant interval propagation only; it does not recalculate
// or independently validate the source-form entry enclosures.
const fs = require("node:fs");

const path = process.argv[2] ?? "experiments/results/u76-odd-series-interval.json";
const data = JSON.parse(fs.readFileSync(path, "utf8"));
const intervals = data.intervals;
const fields = ["fullEntry", "evenOffDiagonalFullEntry", "evenSecondDiagonalFullEntry"];
const source = fields.map((field) => {
  const interval = intervals[field];
  if (!Array.isArray(interval) || interval.length !== 2) {
    throw new Error(`missing two-endpoint interval: ${field}`);
  }
  return interval;
});

const digits = Math.max(...source.flat().map((x) => {
  if (!/^-?\d+\.\d+$/.test(x)) throw new Error(`not a decimal endpoint: ${x}`);
  return x.split(".")[1].length;
}));
const scale = 10n ** BigInt(digits);
function integerAtScale(value) {
  const negative = value.startsWith("-");
  const unsigned = negative ? value.slice(1) : value;
  const [whole, fraction] = unsigned.split(".");
  const result = BigInt(whole) * scale
    + BigInt((fraction + "0".repeat(digits)).slice(0, digits));
  return negative ? -result : result;
}
const [[aLo, aHi], [bLo, bHi], [cLo, cHi]] = source.map(
  ([lo, hi]) => [integerAtScale(lo), integerAtScale(hi)],
);
if (aLo > aHi || bLo > bHi || cLo > cHi) {
  throw new Error("reversed source interval");
}

// All three entry intervals are positive, so endpoint monotonicity gives
// [a_lo*c_lo - b_hi^2, a_hi*c_hi - b_lo^2].
if (aLo <= 0n || bLo <= 0n || cLo <= 0n) {
  throw new Error("entry interval positivity is not established");
}
const lower = aLo * cLo - bHi * bHi;
const upper = aHi * cHi - bLo * bLo;
if (lower > upper) throw new Error("reversed determinant interval");
if (lower <= 0n) throw new Error("determinant lower endpoint is not positive");

console.log(JSON.stringify({
  source: path,
  entryEndpointScaleDigits: digits,
  determinantScaleDigits: 2 * digits,
  lowerNumerator: lower.toString(),
  upperNumerator: upper.toString(),
  determinantLowerEndpointPositive: true,
}));
