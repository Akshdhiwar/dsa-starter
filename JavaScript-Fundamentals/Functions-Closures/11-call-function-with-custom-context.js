/**
 * Call Function with Custom Context
 * URL: https://leetcode.com/problems/call-function-with-custom-context/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Enhance all functions so they have a callPolyfill method that works like
 * Function.prototype.call: it takes a context object (used as this) followed by the
 * arguments. Do not use the built-in call/apply/bind.
 */

/**
 * @param {Object} context
 * @param {Array} args
 * @return {null|boolean|number|string|Array|Object}
 */
Function.prototype.callPolyfill = function(context, ...args) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 11-call-function-with-custom-context.js)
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
    await test("Example 1: add with this.a", async () => {
        function add(b) { return this.a + b; }
        assert.strictEqual(add.callPolyfill({a: 5}, 7), 12);
    });
    await test("Example 2: tmp(a, b)", async () => {
        function tmp(a, b) { return this.a + a + b; }
        assert.strictEqual(tmp.callPolyfill({a: 5}, 1, 2), 8);
    });
})();
