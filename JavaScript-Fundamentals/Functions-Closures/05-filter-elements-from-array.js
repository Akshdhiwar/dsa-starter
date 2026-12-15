/**
 * Filter Elements from Array
 * URL: https://leetcode.com/problems/filter-elements-from-array/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given an integer array arr and a filtering function fn, return a filtered array
 * containing only elements for which fn(arr[i], i) evaluates to a truthy value. Do not use
 * the built-in Array.filter.
 */

/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
var filter = function(arr, fn) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 05-filter-elements-from-array.js)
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
    await test("Example 1: n > 10", async () => {
        assert.deepStrictEqual(filter([0,10,20,30], function greaterThan10(n) { return n > 10; }), [20,30]);
    });
    await test("Example 2: i === 0", async () => {
        assert.deepStrictEqual(filter([1,2,3], function firstIndex(n, i) { return i === 0; }), [1]);
    });
    await test("Example 3: n + 1 (truthy)", async () => {
        assert.deepStrictEqual(filter([-2,-1,0,1,2], function plusOne(n) { return n + 1; }), [-2,0,1,2]);
    });
})();
