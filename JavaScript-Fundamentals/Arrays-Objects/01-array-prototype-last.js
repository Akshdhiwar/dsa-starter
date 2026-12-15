/**
 * Array Prototype Last
 * URL: https://leetcode.com/problems/array-prototype-last/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Write code that enhances all arrays with a last() method that returns the last element
 * of the array, or -1 if the array is empty.
 */

/**
 * @return {null|boolean|number|string|Array|Object}
 */
Array.prototype.last = function() {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 01-array-prototype-last.js)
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
    await test("Example 1: [1,2,3]", async () => {
        assert.strictEqual([1,2,3].last(), 3);
    });
    await test("Example 2: []", async () => {
        assert.strictEqual([].last(), -1);
    });
})();
