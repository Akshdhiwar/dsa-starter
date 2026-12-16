/*
 * Container With Most Water
 * https://leetcode.com/problems/container-with-most-water/
 * Topic: Two Pointers  >  Pattern: Opposite-Ends Pointers
 *
 * Problem:
 *   height[i] is the height of a vertical line at x = i. Find two lines that together with the
 *   x-axis form a container holding the most water. Return the maximum amount of water.
 *
 * Example 1:
 *   Input:  height = [1,8,6,2,5,4,8,3,7]
 *   Output: 49
 *
 * Example 2:
 *   Input:  height = [1,1]
 *   Output: 1
 *
 * Constraints:
 *   2 <= n <= 10^5, 0 <= height[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> height = {1,8,6,2,5,4,8,3,7};
        int expected = 49;
        check<int>(1, sol.maxArea(height), expected);
    }
    {  // Test 2
        vector<int> height = {1,1};
        int expected = 1;
        check<int>(2, sol.maxArea(height), expected);
    }
    summary();
    return 0;
}
