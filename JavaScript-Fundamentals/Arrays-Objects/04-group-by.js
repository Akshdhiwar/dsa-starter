/**
 * Group By
 * URL: https://leetcode.com/problems/group-by/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Enhance all arrays with a groupBy(fn) method that returns a grouped version: an object
 * whose keys are the outputs of fn(item) and whose values are arrays of the items that
 * produced that key, in original order.
 */

/**
 * @param {Function} fn
 * @return {Object}
 */
Array.prototype.groupBy = function(fn) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 04-group-by.js)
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
    await test("Example 1: String", async () => {
        assert.deepStrictEqual([1,2,3].groupBy(String), {'1':[1],'2':[2],'3':[3]});
    });
    await test("Example 2: by id", async () => {
        const a = [{id:'1'},{id:'1'},{id:'2'}];
        assert.deepStrictEqual(a.groupBy(item => item.id), {'1':[{id:'1'},{id:'1'}],'2':[{id:'2'}]});
    });
    await test("Example 3: by first element", async () => {
        const a = [[1,2,3],[1,3,5],[1,5,9]];
        assert.deepStrictEqual(a.groupBy(list => String(list[0])), {'1':[[1,2,3],[1,3,5],[1,5,9]]});
    });
})();
