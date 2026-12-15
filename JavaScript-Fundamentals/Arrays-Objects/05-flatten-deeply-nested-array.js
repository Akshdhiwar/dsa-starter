/**
 * Flatten Deeply Nested Array
 * URL: https://leetcode.com/problems/flatten-deeply-nested-array/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given a multi-dimensional array arr and a depth n, return a flattened version of it.
 * Only subarrays whose depth is less than n are flattened. Do not use the built-in
 * Array.flat.
 */

/**
 * @param {Array} arr
 * @param {number} depth
 * @return {Array}
 */
var flat = function(arr, n) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 05-flatten-deeply-nested-array.js)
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
    await test("Example 1: n = 0", async () => {
        const a = [1,2,3,[4,5,6],[7,8,[9,10,11],12],[13,14,15]];
        assert.deepStrictEqual(flat(a, 0), a);
    });
    await test("Example 2: n = 1", async () => {
        const a = [1,2,3,[4,5,6],[7,8,[9,10,11],12],[13,14,15]];
        assert.deepStrictEqual(flat(a, 1), [1,2,3,4,5,6,7,8,[9,10,11],12,13,14,15]);
    });
    await test("Example 3: n = 2", async () => {
        const a = [1,2,3,[4,5,6],[7,8,[9,10,11],12],[13,14,15]];
        assert.deepStrictEqual(flat(a, 2), [1,2,3,4,5,6,7,8,9,10,11,12,13,14,15]);
    });
})();
