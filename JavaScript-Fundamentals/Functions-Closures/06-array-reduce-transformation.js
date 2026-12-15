/**
 * Array Reduce Transformation
 * URL: https://leetcode.com/problems/array-reduce-transformation/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given an integer array nums, a reducer function fn and an initial value init, return the
 * final reduced value by applying acc = fn(acc, nums[i]) left to right. If nums is empty
 * return init. Do not use the built-in Array.reduce.
 */

/**
 * @param {number[]} nums
 * @param {Function} fn
 * @param {number} init
 * @return {number}
 */
var reduce = function(nums, fn, init) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 06-array-reduce-transformation.js)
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
        assert.strictEqual(reduce([1,2,3,4], function sum(accum, curr) { return accum + curr; }, 0), 10);
    });
    await test("Example 2: sum of squares from 100", async () => {
        assert.strictEqual(reduce([1,2,3,4], function sum(accum, curr) { return accum + curr * curr; }, 100), 130);
    });
    await test("Example 3: empty array returns init", async () => {
        assert.strictEqual(reduce([], function sum(accum, curr) { return 0; }, 25), 25);
    });
})();
