/**
 * Cache With Time Limit
 * URL: https://leetcode.com/problems/cache-with-time-limit/
 * Topic: JavaScript Fundamentals / Pattern: Promises, Timers & Async
 *
 * Write a class that stores key-value pairs where each key expires after a duration in ms.
 * set(key, value, duration) returns true if an unexpired key already existed (else false)
 * and overwrites value and duration; get(key) returns the value or -1 if missing/expired;
 * count() returns the number of unexpired keys.
 */

var TimeLimitedCache = function() {
    // TODO
};

/**
 * @param {number} key
 * @param {number} value
 * @param {number} duration time until expiration in ms
 * @return {boolean} if un-expired key already existed
 */
TimeLimitedCache.prototype.set = function(key, value, duration) {
    // TODO
};

/**
 * @param {number} key
 * @return {number} value associated with key
 */
TimeLimitedCache.prototype.get = function(key) {
    // TODO
};

/**
 * @return {number} count of non-expired keys
 */
TimeLimitedCache.prototype.count = function() {
    // TODO
};

// ---------------------------------------------------------------------------
// Sample tests (run with: node 04-cache-with-time-limit.js)
// ---------------------------------------------------------------------------
const assert = require('assert');
const delay = ms => new Promise(r => setTimeout(r, ms));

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
    await test("Example 1: set/get/overwrite/expire", async () => {
        const c = new TimeLimitedCache();
        assert.strictEqual(c.set(1, 42, 100), false);
        assert.strictEqual(c.get(1), 42); assert.strictEqual(c.count(), 1);
        await delay(50);
        assert.strictEqual(c.set(1, 50, 100), true);
        await delay(80);
        assert.strictEqual(c.get(1), 50); assert.strictEqual(c.count(), 1);
        await delay(40);
        assert.strictEqual(c.get(1), -1); assert.strictEqual(c.count(), 0);
    });
    await test("Example 2: missing key", async () => {
        const c = new TimeLimitedCache(); assert.strictEqual(c.get(7), -1); assert.strictEqual(c.count(), 0);
    });
})();
