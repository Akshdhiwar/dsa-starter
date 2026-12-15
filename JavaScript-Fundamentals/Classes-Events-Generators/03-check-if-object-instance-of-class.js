/**
 * Check if Object Instance of Class
 * URL: https://leetcode.com/problems/check-if-object-instance-of-class/
 * Topic: JavaScript Fundamentals / Pattern: Classes, Events & Generators
 *
 * Write a function that checks if a given value is an instance of a given class or
 * superclass. Any value with an accessible constructor/prototype chain counts, including
 * primitives like numbers (5 is an instance of Number); a non-function class returns
 * false.
 */

/**
 * @param {*} obj
 * @param {*} classFunction
 * @return {boolean}
 */
var checkIfInstanceOf = function(obj, classFunction) {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 03-check-if-object-instance-of-class.js)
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
    await test("Example 1: new Date() is a Date", async () => {
        assert.strictEqual(checkIfInstanceOf(new Date(), Date), true);
    });
    await test("Example 2: subclass instance of superclass", async () => {
        class Animal {} class Dog extends Animal {}
        assert.strictEqual(checkIfInstanceOf(new Dog(), Animal), true);
    });
    await test("Example 3: Date constructor is not a Date", async () => {
        assert.strictEqual(checkIfInstanceOf(Date, Date), false);
    });
    await test("Example 4: 5 is a Number", async () => {
        assert.strictEqual(checkIfInstanceOf(5, Number), true);
    });
})();
