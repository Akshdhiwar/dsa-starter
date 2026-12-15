/**
 * Event Emitter
 * URL: https://leetcode.com/problems/event-emitter/
 * Topic: JavaScript Fundamentals / Pattern: Classes, Events & Generators
 *
 * Design an EventEmitter class. subscribe(eventName, callback) registers a listener and
 * returns an object with unsubscribe(); emit(eventName, args = []) calls all listeners for
 * that event in subscription order with args and returns an array of their results.
 */

class EventEmitter {
    /**
     * @param {string} eventName
     * @param {Function} callback
     * @return {Object}
     */
    subscribe(eventName, callback) {
        // TODO
    }

    /**
     * @param {string} eventName
     * @param {Array} args
     * @return {Array}
     */
    emit(eventName, args = []) {
        // TODO
    }
}

// ---------------------------------------------------------------------------
// Sample tests (run with: node 04-event-emitter.js)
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
    await test("Example 1: no listeners then two listeners", async () => {
        const e = new EventEmitter();
        assert.deepStrictEqual(e.emit('firstEvent'), []);
        e.subscribe('firstEvent', () => 5); e.subscribe('firstEvent', () => 6);
        assert.deepStrictEqual(e.emit('firstEvent'), [5, 6]);
    });
    await test("Example 2: unsubscribe", async () => {
        const e = new EventEmitter();
        const sub = e.subscribe('onClick', () => 99);
        assert.deepStrictEqual(e.emit('onClick'), [99]);
        sub.unsubscribe();
        assert.deepStrictEqual(e.emit('onClick'), []);
    });
    await test("Example 3: args are passed", async () => {
        const e = new EventEmitter(); e.subscribe('add', (a, b) => a + b);
        assert.deepStrictEqual(e.emit('add', [1, 2]), [3]);
    });
})();
