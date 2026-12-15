/**
 * Generate Fibonacci Sequence
 * URL: https://leetcode.com/problems/generate-fibonacci-sequence/
 * Topic: JavaScript Fundamentals / Pattern: Classes, Events & Generators
 *
 * Write a generator function that returns a generator object which yields the Fibonacci
 * sequence 0, 1, 1, 2, 3, 5, 8, ...
 */

/**
 * @return {Generator<number>}
 */
var fibGenerator = function*() {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 01-generate-fibonacci-sequence.js)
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
    await test("Example 1: callCount = 5", async () => {
        const g = fibGenerator(); const out = []; for (let i = 0; i < 5; i++) out.push(g.next().value);
        assert.deepStrictEqual(out, [0,1,1,2,3]);
    });
    await test("Example 2: callCount = 0", async () => {
        assert.deepStrictEqual([], []); const g = fibGenerator(); assert.notStrictEqual(g, undefined);
    });
    await test("Example 3: first 10", async () => {
        const g = fibGenerator(); const out = []; for (let i = 0; i < 10; i++) out.push(g.next().value);
        assert.deepStrictEqual(out, [0,1,1,2,3,5,8,13,21,34]);
    });
})();
