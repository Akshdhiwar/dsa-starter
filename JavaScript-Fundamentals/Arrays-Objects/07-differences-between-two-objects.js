/**
 * Difference Between Two Objects
 * URL: https://leetcode.com/problems/differences-between-two-objects/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given two deeply nested objects/arrays obj1 and obj2, return a new object describing
 * their differences: for every key present in both whose values differ, the entry is
 * [obj1Value, obj2Value] (recursing into objects/arrays of the same type). Keys present in
 * only one input are ignored. Equal inputs return {}.
 */

/**
 * @param {Object|Array} obj1
 * @param {Object|Array} obj2
 * @return {Object|Array}
 */
var objDiff = function(obj1, obj2) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 07-differences-between-two-objects.js)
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
    await test("Example 1: nested null vs 2", async () => {
        assert.deepStrictEqual(objDiff({a:1,v:3,x:[],z:{a:null}}, {a:2,v:4,x:[],z:{a:2}}), {a:[1,2],v:[3,4],z:{a:[null,2]}});
    });
    await test("Example 2: arrays with index keys", async () => {
        assert.deepStrictEqual(objDiff({a:5,v:6,z:[1,2,4,[2,5,7]]}, {a:5,v:7,z:[1,2,3,[1]]}), {v:[6,7],z:{2:[4,3],3:{0:[2,1]}}});
    });
    await test("Example 3: equal objects", async () => {
        assert.deepStrictEqual(objDiff({a:1,b:2}, {a:1,b:2}), {});
    });
})();
