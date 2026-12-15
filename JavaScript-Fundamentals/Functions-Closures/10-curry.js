/**
 * Curry
 * URL: https://leetcode.com/problems/curry/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given a function fn, return a curried version of it. A curried function accepts fewer
 * parameters than fn and returns a function that takes the rest; once enough arguments
 * have been collected (at least fn.length) it returns fn's result.
 */

/**
 * @param {Function} fn
 * @return {Function}
 */
var curry = function(fn) {
    return function curried(...args) {
        // TODO
    };
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 10-curry.js)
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
    await test("Example 1: add curried(1)(2)", async () => {
        const add = (a, b) => a + b; assert.strictEqual(curry(add)(1)(2), 3);
    });
    await test("Example 2: curried(1, 2)", async () => {
        const add = (a, b) => a + b; assert.strictEqual(curry(add)(1, 2), 3);
    });
    await test("Example 3: sum3 mixed", async () => {
        const sum3 = (a, b, c) => a + b + c; const c = curry(sum3);
        assert.strictEqual(c(1)(2)(3), 6); assert.strictEqual(c(1, 2)(3), 6); assert.strictEqual(c(1)(2, 3), 6);
    });
    await test("Example 4: zero-arity fn", async () => {
        const f = curry(function () { return 42; }); assert.strictEqual(f(), 42);
    });
})();
