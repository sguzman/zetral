// Reconstruct and exactly replay the U75 odd fixed-energy comparison.
// Intended for the bounded GitHub Actions runner, not local bulk execution.
const fs = require('node:fs');
const read = path => fs.readFileSync(path, 'utf8');
const trialText = Array.from({length: 6}, (_, i) => read(
  `experiments/results/u75-251-100-odd-t1024-m24576-trial-part${i + 1}.txt`)).join('');
const trial = JSON.parse(trialText);
const aggregate = JSON.parse(read(
  'experiments/results/u75-251-100-odd-t1024-m24576-aggregate-105-24575.json'));
const diagnostic = JSON.parse(read(
  'experiments/results/u75-251-100-odd-t1024-m24576-fraction-free.json'));
const modules = {
  generator: read('experiments/tc01-post-log11-em.js'),
  staged: read('experiments/u75-t1024-m24576-staged.js'),
  assemble: read('experiments/u75-t1024-m24576-assemble.js'),
  osc: read('experiments/pc03-constant-oscillatory-factors.js'),
  dy: read('experiments/lb03-dyadic-tail-factors.js'),
  transform: read('experiments/u75-t1024-m24576-transform.js'),
  tighten: read('experiments/u73-t1024-even-rank-tightening.js'),
  diagnostic: read('experiments/lxx-full-energy-proposal.js'),
  replay: read('experiments/u75-t1024-m24576-exact-replay.js'),
};
if (!trial.odd || aggregate.start !== 105 || aggregate.end !== 24575 ||
    aggregate.count !== 12236 || diagnostic.positiveEnergyDiagonals !== 52)
  throw Error('pinned odd input regime mismatch');
const run = require('./u75-t1024-m24576-rank-replay.js');
const result = run(trial, aggregate, diagnostic, modules);
const exact = result.replay;
if (exact.odd !== true || exact.h !== '251/100' || exact.n !== 52 ||
    exact.positiveMinors !== 52 || !exact.nextGridFails || exact.failedMinor !== null)
  throw Error('odd exact comparison acceptance checks failed');
const path = 'experiments/results/u75-251-100-odd-t1024-m24576-rank-replay.json';
fs.writeFileSync(path, JSON.stringify(result) + '\n');
console.log(JSON.stringify({path, h: exact.h, odd: exact.odd, positiveMinors: exact.positiveMinors,
  margin: `${exact.marginNumerator}/${exact.marginDenominator}`,
  nextGridFails: exact.nextGridFails, bytes: fs.statSync(path).size}));
