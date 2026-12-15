/**
 * Convert Object to JSON String
 * URL: https://leetcode.com/problems/convert-object-to-json-string/
 * Topic: JavaScript Fundamentals / Pattern: Arrays & Objects
 *
 * Given an object, return its valid JSON string representation without using
 * JSON.stringify. Strings are quoted, there is no whitespace, and key order follows the
 * object's insertion order.
 */

/**
 * @param {null|boolean|number|string|Array|Object} object
 * @return {string}
 */
var jsonStringify = function(object) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 09-convert-object-to-json-string.js)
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
    await test("Example 1: {y:1,x:2}", async () => {
        assert.strictEqual(jsonStringify({y:1,x:2}), '{"y":1,"x":2}');
    });
    await test("Example 2: mixed primitives", async () => {
        assert.strictEqual(jsonStringify({a:'str',b:-12,c:true,d:null}), '{"a":"str","b":-12,"c":true,"d":null}');
    });
    await test("Example 3: nested", async () => {
        assert.strictEqual(jsonStringify({key:{a:1,b:[{},null,'Hello']}}), '{"key":{"a":1,"b":[{},null,"Hello"]}}');
    });
    await test("Example 4: true", async () => {
        assert.strictEqual(jsonStringify(true), 'true');
    });
})();
