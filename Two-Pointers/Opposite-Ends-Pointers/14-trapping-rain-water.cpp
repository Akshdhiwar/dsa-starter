/*
 * Trapping Rain Water
 * https://leetcode.com/problems/trapping-rain-water/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   Given n non-negative integers representing an elevation map where each bar has width 1,
 *   compute how much water it can trap after raining.
 *
 * Example 1:
 *   Input:  height = [0,1,0,2,1,0,1,3,2,1,2,1]
 *   Output: 6
 *
 * Example 2:
 *   Input:  height = [4,2,0,3,2,5]
 *   Output: 9
 *
 * Constraints:
 *   1 <= n <= 2*10^4, 0 <= height[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> height = {0,1,0,2,1,0,1,3,2,1,2,1};
        int expected = 6;
        check<int>(1, sol.trap(height), expected);
    }
    {  // Test 2
        vector<int> height = {4,2,0,3,2,5};
        int expected = 9;
        check<int>(2, sol.trap(height), expected);
    }
    summary();
    return 0;
}
