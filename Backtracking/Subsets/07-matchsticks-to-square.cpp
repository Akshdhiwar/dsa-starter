/*
 * Matchsticks to Square
 * https://leetcode.com/problems/matchsticks-to-square/
 * Topic: Backtracking  >  Pattern: Subsets
 *
 * Problem:
 *   matchsticks[i] is the length of the i-th matchstick. Use all matchsticks to make one
 *   square, without breaking any stick and with each stick used exactly once. Return true if
 *   you can make this square.
 *
 * Example 1:
 *   Input:  matchsticks = [1,1,2,2,2]
 *   Output: true
 *
 * Example 2:
 *   Input:  matchsticks = [3,3,3,3,4]
 *   Output: false
 *
 * Constraints:
 *   1 <= matchsticks.length <= 15, 1 <= matchsticks[i] <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool makesquare(vector<int>& matchsticks) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> matchsticks = {1,1,2,2,2};
        bool expected = true;
        check<bool>(1, sol.makesquare(matchsticks), expected);
    }
    {  // Test 2
        vector<int> matchsticks = {3,3,3,3,4};
        bool expected = false;
        check<bool>(2, sol.makesquare(matchsticks), expected);
    }
    summary();
    return 0;
}
