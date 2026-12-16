/*
 * Min Stack
 * https://leetcode.com/problems/min-stack/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Problem:
 *   Design a stack supporting push, pop, top and retrieving the minimum element, each in O(1)
 *   time.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   -2^31 <= val <= 2^31 - 1, pop/top/getMin are called on non-empty stacks.
 */

#include <bits/stdc++.h>
using namespace std;

class MinStack {
public:
    MinStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    void pop() {
        // TODO: remove the top element
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    int getMin() {
        // TODO: return the minimum element in the stack in O(1)
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    MinStack ms;
    ms.push(-2);
    ms.push(0);
    ms.push(-3);
    check<int>(1, ms.getMin(), -3);
    ms.pop();
    check<int>(2, ms.top(), 0);
    check<int>(3, ms.getMin(), -2);
    ms.push(-5);
    check<int>(4, ms.getMin(), -5);
    ms.pop();
    check<int>(5, ms.getMin(), -2);
    summary();
    return 0;
}
