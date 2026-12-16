/*
 * Largest Combination With Bitwise AND Greater Than Zero
 * https://leetcode.com/problems/largest-combination-with-bitwise-and-greater-than-zero/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   Return the size of the largest combination (subset) of candidates whose bitwise AND is
 *   greater than 0.
 *
 * Example 1:
 *   Input:  candidates = [16,17,71,62,12,24,14]
 *   Output: 4
 *
 * Example 2:
 *   Input:  candidates = [8,8]
 *   Output: 2
 *
 * Constraints:
 *   1 <= candidates.length <= 10^5, 1 <= candidates[i] <= 10^7
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> candidates = {16,17,71,62,12,24,14};
        int expected = 4;
        check<int>(1, sol.largestCombination(candidates), expected);
    }
    {  // Test 2
        vector<int> candidates = {8,8};
        int expected = 2;
        check<int>(2, sol.largestCombination(candidates), expected);
    }
    summary();
    return 0;
}
