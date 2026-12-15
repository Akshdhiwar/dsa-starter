/**
 * Promise Time Limit
 * URL: https://leetcode.com/problems/promise-time-limit/
 * Topic: JavaScript Fundamentals / Pattern: Promises, Timers & Async
 *
 * Given an asynchronous function fn and a time t in milliseconds, return a time-limited
 * version of fn. If fn finishes within t ms it resolves/rejects with its own result;
 * otherwise the returned promise rejects with the string "Time Limit Exceeded".
 */

/**
 * @param {Function} fn
 * @param {number} t
 * @return {Function}
 */
var timeLimit = function(fn, t) {
    return async function(...args) {
        // TODO
    };
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 02-promise-time-limit.js)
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
    await test("Example 1: t=50 exceeded", async () => {
        const f = timeLimit(async (n) => { await delay(100); return n * n; }, 50);
        await assert.rejects(f(5), e => e === 'Time Limit Exceeded');
    });
    await test("Example 2: t=150 resolves 25", async () => {
        const f = timeLimit(async (n) => { await delay(100); return n * n; }, 150);
        assert.strictEqual(await f(5), 25);
    });
    await test("Example 3: two args resolves 15", async () => {
        const f = timeLimit(async (a, b) => { await delay(120); return a + b; }, 150);
        assert.strictEqual(await f(5, 10), 15);
    });
    await test("Example 4: fn throws 'Error'", async () => {
        const f = timeLimit(async () => { throw 'Error'; }, 1000);
        await assert.rejects(f(), e => e === 'Error');
    });
})();
