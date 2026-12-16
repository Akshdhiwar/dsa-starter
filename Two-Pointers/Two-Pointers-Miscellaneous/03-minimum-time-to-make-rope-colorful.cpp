/*
 * Minimum Time To Make Rope Colorful
 * https://leetcode.com/problems/minimum-time-to-make-rope-colorful/
 * Topic: Two Pointers  >  Pattern: Two Pointers — Miscellaneous
 *
 * Problem:
 *   colors[i] is the color of the i-th balloon and neededTime[i] the time to remove it. Remove
 *   balloons so that no two consecutive balloons have the same color. Return the minimum total
 *   time needed.
 *
 * Example 1:
 *   Input:  colors = "abaac", neededTime = [1,2,3,4,5]
 *   Output: 3
 *
 * Example 2:
 *   Input:  colors = "abc", neededTime = [1,2,3]
 *   Output: 0
 *
 * Example 3:
 *   Input:  colors = "aabaa", neededTime = [1,2,3,4,1]
 *   Output: 2
 *
 * Constraints:
 *   n == colors.length == neededTime.length, 1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(string colors, vector<int>& neededTime) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string colors = "abaac";
        vector<int> neededTime = {1,2,3,4,5};
        int expected = 3;
        check<int>(1, sol.minCost(colors, neededTime), expected);
    }
    {  // Test 2
        string colors = "abc";
        vector<int> neededTime = {1,2,3};
        int expected = 0;
        check<int>(2, sol.minCost(colors, neededTime), expected);
    }
    {  // Test 3
        string colors = "aabaa";
        vector<int> neededTime = {1,2,3,4,1};
        int expected = 2;
        check<int>(3, sol.minCost(colors, neededTime), expected);
    }
    summary();
    return 0;
}
