/*
 * Height Checker
 * https://leetcode.com/problems/height-checker/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Students should stand in non-decreasing order of height. Given the current order heights,
 *   return the number of indices where heights[i] != expected[i].
 *
 * Example 1:
 *   Input:  heights = [1,1,4,2,1,3]
 *   Output: 3
 *
 * Example 2:
 *   Input:  heights = [5,1,2,3,4]
 *   Output: 5
 *
 * Example 3:
 *   Input:  heights = [1,2,3,4,5]
 *   Output: 0
 *
 * Constraints:
 *   1 <= heights.length <= 100, 1 <= heights[i] <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int heightChecker(vector<int>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> heights = {1,1,4,2,1,3};
        int expected = 3;
        check<int>(1, sol.heightChecker(heights), expected);
    }
    {  // Test 2
        vector<int> heights = {5,1,2,3,4};
        int expected = 5;
        check<int>(2, sol.heightChecker(heights), expected);
    }
    {  // Test 3
        vector<int> heights = {1,2,3,4,5};
        int expected = 0;
        check<int>(3, sol.heightChecker(heights), expected);
    }
    summary();
    return 0;
}
