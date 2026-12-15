/**
 * Array Wrapper
 * URL: https://leetcode.com/problems/array-wrapper/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Create a class ArrayWrapper that accepts an array of integers. Adding two instances with
 * + returns the sum of all elements in both arrays, and String(instance) returns the array
 * as a comma-separated string wrapped in brackets, e.g. "[1,2,3]".
 */

/**
 * @param {number[]} nums
 */
var ArrayWrapper = function(nums) {
    // TODO
};

/**
 * @return {number}
 */
ArrayWrapper.prototype.valueOf = function() {
    // TODO
};

/**
 * @return {string}
 */
ArrayWrapper.prototype.toString = function() {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 02-array-wrapper.js)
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
    await test("Example 1: [1,2] + [3,4]", async () => {
        assert.strictEqual(new ArrayWrapper([1,2]) + new ArrayWrapper([3,4]), 10);
    });
    await test("Example 2: String([23,98,42,70])", async () => {
        assert.strictEqual(String(new ArrayWrapper([23,98,42,70])), '[23,98,42,70]');
    });
    await test("Example 3: [] + []", async () => {
        assert.strictEqual(new ArrayWrapper([]) + new ArrayWrapper([]), 0);
    });
})();
