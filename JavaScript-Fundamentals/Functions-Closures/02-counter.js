/**
 * Counter
 * URL: https://leetcode.com/problems/counter/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given an integer n, return a counter function. It initially returns n and then returns 1
 * more than the previous value each time it is called (n, n + 1, n + 2, ...).
 */

/**
 * @param {number} n
 * @return {Function} counter
 */
var createCounter = function(n) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 02-counter.js)
// ---------------------------------------------------------------------------
const assert = require('assert');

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
    await test("Example 1: n = 10", async () => {
        const c = createCounter(10); assert.deepStrictEqual([c(), c(), c()], [10, 11, 12]);
    });
    await test("Example 2: n = -2", async () => {
        const c = createCounter(-2); assert.deepStrictEqual([c(), c(), c(), c(), c()], [-2, -1, 0, 1, 2]);
    });
})();
