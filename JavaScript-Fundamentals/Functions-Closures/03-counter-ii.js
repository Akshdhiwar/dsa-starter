/**
 * Counter II
 * URL: https://leetcode.com/problems/counter-ii/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Write a function createCounter that accepts an initial integer init and returns an
 * object with increment() (add 1, return it), decrement() (subtract 1, return it) and
 * reset() (restore init, return it).
 */

/**
 * @param {number} init
 * @return { increment: Function, decrement: Function, reset: Function }
 */
var createCounter = function(init) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 03-counter-ii.js)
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
    await test("Example 1: init = 5", async () => {
        const c = createCounter(5); assert.deepStrictEqual([c.increment(), c.reset(), c.decrement()], [6, 5, 4]);
    });
    await test("Example 2: init = 0", async () => {
        const c = createCounter(0); assert.deepStrictEqual([c.increment(), c.increment(), c.decrement(), c.reset(), c.reset()], [1, 2, 1, 0, 0]);
    });
})();
