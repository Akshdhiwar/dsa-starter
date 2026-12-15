/**
 * Apply Transform over each Element in Array
 * URL: https://leetcode.com/problems/apply-transform-over-each-element-in-array/
 * Topic: JavaScript Fundamentals / Pattern: Functions & Closures
 *
 * Given an integer array arr and a mapping function fn, return a new array where
 * returnedArray[i] = fn(arr[i], i). Do not use the built-in Array.map.
 */

/**
 * @param {number[]} arr
 * @param {Function} fn
 * @return {number[]}
 */
var map = function(arr, fn) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 04-apply-transform-over-each-element-in-array.js)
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
    await test("Example 1: x => x + 1", async () => {
        assert.deepStrictEqual(map([1,2,3], function plusone(n) { return n + 1; }), [2,3,4]);
    });
    await test("Example 2: n + i", async () => {
        assert.deepStrictEqual(map([1,2,3], function plusI(n, i) { return n + i; }), [1,3,5]);
    });
    await test("Example 3: constant 42", async () => {
        assert.deepStrictEqual(map([1,2,3], function constant() { return 42; }), [42,42,42]);
    });
})();
