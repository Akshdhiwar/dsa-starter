/**
 * Debounce
 * URL: https://leetcode.com/problems/debounce/
 * Topic: JavaScript Fundamentals / Pattern: Promises, Timers & Async
 *
 * Given a function fn and a time t in milliseconds, return a debounced version of fn. Its
 * execution is delayed by t ms and cancelled if it is called again within that window;
 * only the latest call's arguments are used.
 */

/**
 * @param {Function} fn
 * @param {number} t milliseconds
 * @return {Function}
 */
var debounce = function(fn, t) {
    return function(...args) {
        // TODO
    };
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 05-debounce.js)
// ---------------------------------------------------------------------------
const assert = require('assert');
const delay = ms => new Promise(r => setTimeout(r, ms));
// Runs wrapper-of-fn against calls [{t, inputs}], returns [{t, inputs}] of actual fn executions.
async function runTimed(make, t, calls, total) {
    const out = [];
    const start = Date.now();
    const f = make(function (...inputs) { out.push({ t: Date.now() - start, inputs }); }, t);
    if (typeof f !== 'function') throw new Error('returned value is not a function');
    calls.forEach(c => setTimeout(() => { try { f(...c.inputs); } catch (e) {} }, c.t));
    await delay(total);
    return out;
}
function matches(out, exp, tol = 25) {
    assert.strictEqual(out.length, exp.length, 'expected ' + exp.length + ' executions, got ' + out.length);
    exp.forEach((e, i) => {
        assert.deepStrictEqual(out[i].inputs, e.inputs);
        assert(Math.abs(out[i].t - e.t) <= tol, 'call ' + i + ' at ' + out[i].t + 'ms, expected ~' + e.t + 'ms');
    });
}

async function test(name, fn) {
    try {
        await fn();
        console.log('PASS: ' + name);
    } catch (e) {
        const msg = e && e.message ? e.message.split('\n')[0] : String(e);
        console.log('FAIL: ' + name + '  (' + msg + ')');
    }
}

(async () => {
    await test("Example 1: t=50, calls at 50 and 75", async () => {
        matches(await runTimed(debounce, 50, [{t:50,inputs:[1]},{t:75,inputs:[2]}], 250), [{t:125,inputs:[2]}]);
    });
    await test("Example 2: t=20, calls at 50 and 100", async () => {
        matches(await runTimed(debounce, 20, [{t:50,inputs:[1]},{t:100,inputs:[2]}], 250), [{t:70,inputs:[1]},{t:120,inputs:[2]}]);
    });
})();
