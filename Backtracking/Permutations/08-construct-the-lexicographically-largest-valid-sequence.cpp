/*
 * Construct the Lexicographically Largest Valid Sequence
 * https://leetcode.com/problems/construct-the-lexicographically-largest-valid-sequence/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   Find a sequence of length 2n-1 such that 1 occurs once, each integer 2..n occurs twice,
 *   and the distance between the two occurrences of i (for i >= 2) is exactly i. Return the
 *   lexicographically largest such sequence.
 *
 * Example 1:
 *   Input:  n = 3
 *   Output: [3,1,2,3,2]
 *
 * Example 2:
 *   Input:  n = 5
 *   Output: [5,3,1,4,3,5,2,4,2]
 *
 * Example 3:
 *   Input:  n = 1
 *   Output: [1]
 *
 * Constraints:
 *   1 <= n <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> constructDistancedSequence(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        vector<int> expected = {3,1,2,3,2};
        check<vector<int>>(1, sol.constructDistancedSequence(n), expected);
    }
    {  // Test 2
        int n = 5;
        vector<int> expected = {5,3,1,4,3,5,2,4,2};
        check<vector<int>>(2, sol.constructDistancedSequence(n), expected);
    }
    {  // Test 3
        int n = 1;
        vector<int> expected = {1};
        check<vector<int>>(3, sol.constructDistancedSequence(n), expected);
    }
    summary();
    return 0;
}
