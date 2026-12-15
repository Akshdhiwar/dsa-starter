/**
 * Memoize
 * URL: https://leetcode.com/problems/memoize/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given a function fn, return a memoized version of it. A memoized function never calls fn
 * twice with the same inputs; it returns the cached value instead. Inputs are compared by
 * their values (same argument list).
 */

/**
 * @param {Function} fn
 */
function memoize(fn) {
    // TODO
}

// ---------------------------------------------------------------------------
// Sample tests (run with: node 09-memoize.js)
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
    await test("Example 1: sum", async () => {
        let calls = 0; const sum = (a, b) => { calls++; return a + b; };
        const m = memoize(sum);
        assert.strictEqual(m(2, 2), 4); assert.strictEqual(m(2, 2), 4); assert.strictEqual(calls, 1);
        assert.strictEqual(m(1, 2), 3); assert.strictEqual(calls, 2);
    });
    await test("Example 2: fib", async () => {
        let calls = 0; const fib = n => { calls++; return n <= 1 ? 1 : fib(n - 1) + fib(n - 2); };
        const m = memoize(fib);
        assert.strictEqual(m(5), 8); assert.strictEqual(calls, 15);
        assert.strictEqual(m(5), 8); assert.strictEqual(calls, 15);
    });
    await test("Example 3: factorial (separate inputs cached)", async () => {
        let calls = 0; const factorial = n => { calls++; return n <= 1 ? 1 : n * factorial(n - 1); };
        const m = memoize(factorial);
        assert.strictEqual(m(2), 2); assert.strictEqual(m(3), 6); assert.strictEqual(m(2), 2); assert.strictEqual(calls, 5);
    });
})();
