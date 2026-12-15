/**
 * Chunk Array
 * URL: https://leetcode.com/problems/chunk-array/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given an array arr and a chunk size, return a chunked array: the original split into
 * subarrays of length size. The last subarray may be shorter if arr.length is not evenly
 * divisible by size.
 */

/**
 * @param {Array} arr
 * @param {number} size
 * @return {Array}
 */
var chunk = function(arr, size) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 03-chunk-array.js)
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
    await test("Example 1: size 1", async () => {
        assert.deepStrictEqual(chunk([1,2,3,4,5], 1), [[1],[2],[3],[4],[5]]);
    });
    await test("Example 2: size 3", async () => {
        assert.deepStrictEqual(chunk([1,9,6,3,2], 3), [[1,9,6],[3,2]]);
    });
    await test("Example 3: empty array", async () => {
        assert.deepStrictEqual(chunk([], 1), []);
    });
    await test("Example 4: size larger than array", async () => {
        assert.deepStrictEqual(chunk([8,5,3,2,6], 6), [[8,5,3,2,6]]);
    });
})();
