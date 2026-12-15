/**
 * Array of Objects to Matrix
 * URL: https://leetcode.com/problems/array-of-objects-to-matrix/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given an array of objects/arrays arr, return a matrix: the first row holds all column
 * names (keys, nested keys joined with ".", sorted lexicographically); each following row
 * holds one object's values, with "" for missing columns.
 */

/**
 * @param {Array} arr
 * @return {(string | number | boolean | null)[][]}
 */
var jsonToMatrix = function(arr) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 06-array-of-objects-to-matrix.js)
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
    await test("Example 1: flat objects", async () => {
        assert.deepStrictEqual(jsonToMatrix([{b:1,a:2},{b:3,a:4}]), [['a','b'],[2,1],[4,3]]);
    });
    await test("Example 2: missing keys and empty object", async () => {
        assert.deepStrictEqual(jsonToMatrix([{a:1,b:2},{c:3,d:4},{}]), [['a','b','c','d'],[1,2,'',''],['','',3,4],['','','','']]);
    });
    await test("Example 3: nested keys", async () => {
        assert.deepStrictEqual(jsonToMatrix([{a:{b:1},c:2},{a:{b:3},d:4}]), [['a.b','c','d'],[1,2,''],[3,'',4]]);
    });
})();
