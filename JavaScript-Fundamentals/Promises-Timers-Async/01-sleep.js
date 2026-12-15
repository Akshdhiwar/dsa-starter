/**
 * Sleep
 * URL: https://leetcode.com/problems/sleep/
 * Topic: JavaScript Fundamentals / Pattern: Promises, Timers & Async
 *
 * Given a positive integer millis, write an asynchronous function that sleeps for millis
 * milliseconds and then resolves with any value.
 */

/**
 * @param {number} millis
 * @return {Promise}
 */
async function sleep(millis) {
    // TODO
}

// ---------------------------------------------------------------------------
// Sample tests (run with: node 01-sleep.js)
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
    await test("Example 1: sleep(100) takes ~100ms", async () => {
        const t = Date.now(); await sleep(100); const el = Date.now() - t; assert(el >= 95 && el < 160, 'elapsed ' + el);
    });
    await test("Example 2: sleep(200) takes ~200ms", async () => {
        const t = Date.now(); await sleep(200); const el = Date.now() - t; assert(el >= 195 && el < 260, 'elapsed ' + el);
    });
})();
