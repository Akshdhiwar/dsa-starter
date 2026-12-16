/*
 * Minimum Time Difference
 * https://leetcode.com/problems/minimum-time-difference/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Given a list of 24-hour clock time points in "HH:MM" format, return the minimum difference
 *   in minutes between any two time points (the clock is circular).
 *
 * Example 1:
 *   Input:  timePoints = ["23:59","00:00"]
 *   Output: 1
 *
 * Example 2:
 *   Input:  timePoints = ["00:00","23:59","00:00"]
 *   Output: 0
 *
 * Constraints:
 *   2 <= timePoints.length <= 2 * 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> timePoints = {"23:59","00:00"};
        int expected = 1;
        check<int>(1, sol.findMinDifference(timePoints), expected);
    }
    {  // Test 2
        vector<string> timePoints = {"00:00","23:59","00:00"};
        int expected = 0;
        check<int>(2, sol.findMinDifference(timePoints), expected);
    }
    summary();
    return 0;
}
