/*
 * Validate Stack Sequences
 * https://leetcode.com/problems/validate-stack-sequences/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   Given pushed and popped (distinct values), return true if this could have been the result
 *   of a sequence of push and pop operations on an initially empty stack.
 *
 * Example 1:
 *   Input:  pushed = [1,2,3,4,5], popped = [4,5,3,2,1]
 *   Output: true
 *
 * Example 2:
 *   Input:  pushed = [1,2,3,4,5], popped = [4,3,5,1,2]
 *   Output: false
 *
 * Constraints:
 *   1 <= pushed.length <= 1000, popped is a permutation of pushed
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> pushed = {1,2,3,4,5};
        vector<int> popped = {4,5,3,2,1};
        bool expected = true;
        check<bool>(1, sol.validateStackSequences(pushed, popped), expected);
    }
    {  // Test 2
        vector<int> pushed = {1,2,3,4,5};
        vector<int> popped = {4,3,5,1,2};
        bool expected = false;
        check<bool>(2, sol.validateStackSequences(pushed, popped), expected);
    }
    summary();
    return 0;
}
