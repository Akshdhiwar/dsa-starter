/**
 * Function Composition
 * URL: https://leetcode.com/problems/function-composition/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given an array of functions [f1, f2, ..., fn], return a function fn' that is their
 * right-to-left composition: f1(f2(...fn(x))). The composition of an empty list is the
 * identity function.
 */

/**
 * @param {Function[]} functions
 * @return {Function}
 */
var compose = function(functions) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 07-function-composition.js)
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
    await test("Example 1: x+1, x*x, 2x at x = 4", async () => {
        assert.strictEqual(compose([x => x + 1, x => x * x, x => 2 * x])(4), 65);
    });
    await test("Example 2: 10x three times at x = 1", async () => {
        assert.strictEqual(compose([x => 10 * x, x => 10 * x, x => 10 * x])(1), 1000);
    });
    await test("Example 3: empty list is identity", async () => {
        assert.strictEqual(compose([])(42), 42);
    });
})();
