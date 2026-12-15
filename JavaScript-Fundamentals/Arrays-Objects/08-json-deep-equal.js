/**
 * JSON Deep Equal
 * URL: https://leetcode.com/problems/json-deep-equal/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given two values o1 and o2 (parsed JSON: object, array, string, number, boolean or
 * null), return true if they are deeply equal. Objects are equal if they have the same
 * keys with deeply equal values (key order does not matter); arrays are equal if same
 * length and deeply equal elements in order. Do not use JSON.stringify.
 */

/**
 * @param {null|boolean|string|number|Array|Object} o1
 * @param {null|boolean|string|number|Array|Object} o2
 * @return {boolean}
 */
var areDeeplyEqual = function(o1, o2) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 08-json-deep-equal.js)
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
    await test("Example 1: same object", async () => {
        assert.strictEqual(areDeeplyEqual({x:1,y:2}, {x:1,y:2}), true);
    });
    await test("Example 2: key order ignored", async () => {
        assert.strictEqual(areDeeplyEqual({y:2,x:1}, {x:1,y:2}), true);
    });
    await test("Example 3: numbers vs strings", async () => {
        assert.strictEqual(areDeeplyEqual({x:null,L:[1,2,3]}, {x:null,L:['1','2','3']}), false);
    });
    await test("Example 4: true vs false", async () => {
        assert.strictEqual(areDeeplyEqual(true, false), false);
    });
    await test("Example 5: array vs object", async () => {
        assert.strictEqual(areDeeplyEqual([], {}), false);
    });
})();
