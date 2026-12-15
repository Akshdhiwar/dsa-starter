/**
 * Create Hello World Function
 * URL: https://leetcode.com/problems/create-hello-world-function/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Write a function createHelloWorld that returns a new function which always returns
 * "Hello World", regardless of the arguments passed.
 */

/**
 * @return {Function}
 */
var createHelloWorld = function() {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 01-create-hello-world-function.js)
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
    await test("Example 1: no args", async () => {
        const f = createHelloWorld(); assert.strictEqual(f(), 'Hello World');
    });
    await test("Example 2: ignores args", async () => {
        const f = createHelloWorld(); assert.strictEqual(f({}, null, 42), 'Hello World');
    });
})();
