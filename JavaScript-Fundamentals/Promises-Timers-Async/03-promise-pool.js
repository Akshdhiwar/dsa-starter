/**
 * Promise Pool
 * URL: https://leetcode.com/problems/promise-pool/
 * Topic: JavaScript Fundamentals / Pattern: Promises, Timers & Async
 *
 * Given an array of asynchronous functions and a pool limit n, return a promise that
 * resolves when all the functions have resolved. Functions are started in order, with at
 * most n running at any time; when one finishes the next starts immediately.
 */

/**
 * @param {Function[]} functions
 * @param {number} n
 * @return {Promise<any>}
 */
var promisePool = async function(functions, n) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 03-promise-pool.js)
// ---------------------------------------------------------------------------
const assert = require('assert');
const delay = ms => new Promise(r => setTimeout(r, ms));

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
    await test("Example 1: [300,400,200], n=2 -> ~500ms", async () => {
        const fns = [() => delay(300), () => delay(400), () => delay(200)];
        const t = Date.now(); await promisePool(fns, 2); const el = Date.now() - t;
        assert(Math.abs(el - 500) <= 60, 'elapsed ' + el);
    });
    await test("Example 2: [300,400,200], n=5 -> ~400ms", async () => {
        const fns = [() => delay(300), () => delay(400), () => delay(200)];
        const t = Date.now(); await promisePool(fns, 5); const el = Date.now() - t;
        assert(Math.abs(el - 400) <= 60, 'elapsed ' + el);
    });
    await test("Example 3: [300], n=1 -> ~300ms", async () => {
        const t = Date.now(); await promisePool([() => delay(300)], 1); const el = Date.now() - t;
        assert(Math.abs(el - 300) <= 60, 'elapsed ' + el);
    });
})();
