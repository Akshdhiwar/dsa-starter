/*
 * Count Days Without Meetings
 * https://leetcode.com/problems/count-days-without-meetings/
 * Topic: Intervals  >  Pattern: Greedy on Intervals
 *
 * Problem:
 *   An employee is available for days 1..days. meetings[i] = [start_i, end_i] is a meeting
 *   covering days start_i to end_i inclusive (meetings may overlap). Return the count of days
 *   on which the employee is available and has no meetings scheduled.
 *
 * Example 1:
 *   Input:  days = 10, meetings = [[5,7],[1,3],[9,10]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  days = 5, meetings = [[2,4],[1,3]]
 *   Output: 1
 *
 * Example 3:
 *   Input:  days = 6, meetings = [[1,6]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= days <= 10^9, 1 <= meetings.length <= 10^5, 1 <= start_i <= end_i <= days
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int days = 10;
        vector<vector<int>> meetings = {{5,7},{1,3},{9,10}};
        int expected = 2;
        check<int>(1, sol.countDays(days, meetings), expected);
    }
    {  // Test 2
        int days = 5;
        vector<vector<int>> meetings = {{2,4},{1,3}};
        int expected = 1;
        check<int>(2, sol.countDays(days, meetings), expected);
    }
    {  // Test 3
        int days = 6;
        vector<vector<int>> meetings = {{1,6}};
        int expected = 0;
        check<int>(3, sol.countDays(days, meetings), expected);
    }
    summary();
    return 0;
}
