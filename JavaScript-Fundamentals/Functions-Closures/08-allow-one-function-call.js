/**
 * Allow One Function Call
 * URL: https://leetcode.com/problems/allow-one-function-call/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given a function fn, return a new function that is identical to fn except that it
 * ensures fn is called at most once. The first call returns fn's result; every later call
 * returns undefined.
 */

/**
 * @param {Function} fn
 * @return {Function}
 */
var once = function(fn) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 08-allow-one-function-call.js)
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
    await test("Example 1: calls [[1,2,3],[2,3,6]]", async () => {
        const f = once((a, b, c) => a + b + c); assert.deepStrictEqual([f(1,2,3), f(2,3,6)], [6, undefined]);
    });
    await test("Example 2: calls [[5,7,4],[2,3,6],[4,6,8]]", async () => {
        const f = once((a, b, c) => a * b * c); assert.deepStrictEqual([f(5,7,4), f(2,3,6), f(4,6,8)], [140, undefined, undefined]);
    });
})();
