/*
 * Meeting Rooms III
 * https://leetcode.com/problems/meeting-rooms-iii/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   There are n rooms numbered 0..n-1. meetings[i] = [start_i, end_i] (all start times
 *   unique). Meetings are allotted the lowest-numbered free room; if none is free, the meeting
 *   is delayed until a room frees up (keeping its original duration), and earlier original
 *   start times get priority. Return the room that held the most meetings (lowest number on
 *   ties).
 *
 * Example 1:
 *   Input:  n = 2, meetings = [[0,10],[1,5],[2,7],[3,4]]
 *   Output: 0
 *
 * Example 2:
 *   Input:  n = 3, meetings = [[1,20],[2,10],[3,5],[4,9],[6,8]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 100, 1 <= meetings.length <= 10^5, 0 <= start_i < end_i <= 5*10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 2;
        vector<vector<int>> meetings = {{0,10},{1,5},{2,7},{3,4}};
        int expected = 0;
        check<int>(1, sol.mostBooked(n, meetings), expected);
    }
    {  // Test 2
        int n = 3;
        vector<vector<int>> meetings = {{1,20},{2,10},{3,5},{4,9},{6,8}};
        int expected = 1;
        check<int>(2, sol.mostBooked(n, meetings), expected);
    }
    summary();
    return 0;
}
