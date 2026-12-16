/*
 * Largest Rectangle In Histogram
 * https://leetcode.com/problems/largest-rectangle-in-histogram/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Given bar heights of a histogram where each bar has width 1, return the area of the
 *   largest rectangle in the histogram.
 *
 * Example 1:
 *   Input:  heights = [2,1,5,6,2,3]
 *   Output: 10
 *
 * Example 2:
 *   Input:  heights = [2,4]
 *   Output: 4
 *
 * Example 3:
 *   Input:  heights = [1,1]
 *   Output: 2
 *
 * Constraints:
 *   1 <= heights.length <= 10^5, 0 <= heights[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> heights = {2,1,5,6,2,3};
        int expected = 10;
        check<int>(1, sol.largestRectangleArea(heights), expected);
    }
    {  // Test 2
        vector<int> heights = {2,4};
        int expected = 4;
        check<int>(2, sol.largestRectangleArea(heights), expected);
    }
    {  // Test 3
        vector<int> heights = {1,1};
        int expected = 2;
        check<int>(3, sol.largestRectangleArea(heights), expected);
    }
    summary();
    return 0;
}
