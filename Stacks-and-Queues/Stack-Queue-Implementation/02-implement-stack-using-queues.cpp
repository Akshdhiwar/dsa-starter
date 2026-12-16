/*
 * Implement Stack Using Queues
 * https://leetcode.com/problems/implement-stack-using-queues/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Problem:
 *   Implement a LIFO stack using only queues. MyStack: push(x), pop(), top(), empty().
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= x <= 9, at most 100 calls; pop/top are valid.
 */

#include <bits/stdc++.h>
using namespace std;

class MyStack {
public:
    MyStack() {
    }

    void push(int x) {
        // TODO: push element x onto the stack
    }

    int pop() {
        // TODO: remove and return the top element
        return 0;
    }

    int top() {
        // TODO: return the top element
        return 0;
    }

    bool empty() {
        // TODO: return whether the stack is empty
        return true;
    }
};

#include "../../_include/harness.h"

// ---------------- Test cases ----------------

int main() {
    MyStack st;
    st.push(1);
    st.push(2);
    check<int>(1, st.top(), 2);
    check<int>(2, st.pop(), 2);
    check<bool>(3, st.empty(), false);
    st.push(3);
    check<int>(4, st.pop(), 3);
    check<int>(5, st.pop(), 1);
    check<bool>(6, st.empty(), true);
    summary();
    return 0;
}
