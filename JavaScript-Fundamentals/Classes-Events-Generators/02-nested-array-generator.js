/**
 * Nested Array Generator
 * URL: https://leetcode.com/problems/nested-array-generator/
 * Topic: JavaScript Fundamentals / Pattern: Classes, Events & Generators
 *
 * Given a multi-dimensional array of integers, return a generator object which yields
 * integers in the same order as inorder traversal (left-to-right depth-first traversal of
 * the nested arrays).
 */

/**
 * @param {Array} arr
 * @return {Generator}
 */
var inorderTraversal = function*(arr) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 02-nested-array-generator.js)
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
    await test("Example 1: [[[6]],[1,3],[]]", async () => {
        assert.deepStrictEqual(Array.from(inorderTraversal([[[6]],[1,3],[]])), [6,1,3]);
    });
    await test("Example 2: []", async () => {
        assert.deepStrictEqual(Array.from(inorderTraversal([])), []);
    });
})();
