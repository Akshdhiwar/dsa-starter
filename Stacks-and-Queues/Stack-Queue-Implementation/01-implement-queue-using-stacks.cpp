/*
 * Implement Queue using Stacks
 * https://leetcode.com/problems/implement-queue-using-stacks/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Problem:
 *   Implement a FIFO queue using only two stacks. MyQueue: push(x) pushes to the back, pop()
 *   removes and returns the front, peek() returns the front, empty() returns whether the queue
 *   is empty. Only standard stack operations are allowed.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= x <= 9, at most 100 calls; pop/peek are valid.
 */

#include <bits/stdc++.h>
using namespace std;

class MyQueue {
public:
    MyQueue() {
    }

    void push(int x) {
        // TODO: push element x to the back of the queue
    }

    int pop() {
        // TODO: remove and return the element from the front of the queue
        return 0;
    }

    int peek() {
        // TODO: return the front element
        return 0;
    }

    bool empty() {
        // TODO: return whether the queue is empty
        return true;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    MyQueue q;
    q.push(1);
    q.push(2);
    check<int>(1, q.peek(), 1);
    check<int>(2, q.pop(), 1);
    check<bool>(3, q.empty(), false);
    q.push(3);
    check<int>(4, q.pop(), 2);
    check<int>(5, q.pop(), 3);
    check<bool>(6, q.empty(), true);
    summary();
    return 0;
}
