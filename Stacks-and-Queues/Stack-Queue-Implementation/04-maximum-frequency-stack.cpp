/*
 * Maximum Frequency Stack
 * https://leetcode.com/problems/maximum-frequency-stack/
 * Topic: Stacks and Queues  >  Pattern: Stack & Queue Implementation
 *
 * Problem:
 *   Design a stack-like structure: push(val) pushes an integer, pop() removes and returns the
 *   most frequent element; if there is a tie, the element closest to the top of the stack is
 *   removed and returned.
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   0 <= val <= 10^9, at most 2*10^4 calls, pop is called on a non-empty stack.
 */

#include <bits/stdc++.h>
using namespace std;

class FreqStack {
public:
    FreqStack() {
    }

    void push(int val) {
        // TODO: push val onto the stack
    }

    int pop() {
        // TODO: remove and return the most frequent element (ties: closest to the top)
        return 0;
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    FreqStack fs;
    for (int v : {5, 7, 5, 7, 4, 5}) fs.push(v);
    check<int>(1, fs.pop(), 5);
    check<int>(2, fs.pop(), 7);
    check<int>(3, fs.pop(), 5);
    check<int>(4, fs.pop(), 4);
    summary();
    return 0;
}
