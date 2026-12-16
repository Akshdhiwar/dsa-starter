/*
 * The Number of the Smallest Unoccupied Chair
 * https://leetcode.com/problems/the-number-of-the-smallest-unoccupied-chair/
 * Topic: Intervals  >  Pattern: Sweep Line & Scheduling
 *
 * Problem:
 *   n friends arrive at a party with infinitely many chairs numbered from 0. times[i] =
 *   [arrival_i, leaving_i] (all arrival times distinct). Each arriving friend sits on the
 *   smallest-numbered unoccupied chair; a chair is free again the moment its occupant leaves.
 *   Return the chair number that targetFriend sits on.
 *
 * Example 1:
 *   Input:  times = [[1,4],[2,3],[4,6]], targetFriend = 1
 *   Output: 1
 *
 * Example 2:
 *   Input:  times = [[3,10],[1,5],[2,6]], targetFriend = 0
 *   Output: 2
 *
 * Constraints:
 *   n == times.length, 2 <= n <= 10^4, 1 <= arrival_i < leaving_i <= 10^5, 0 <= targetFriend
 *   <= n - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> times = {{1,4},{2,3},{4,6}};
        int targetFriend = 1;
        int expected = 1;
        check<int>(1, sol.smallestChair(times, targetFriend), expected);
    }
    {  // Test 2
        vector<vector<int>> times = {{3,10},{1,5},{2,6}};
        int targetFriend = 0;
        int expected = 2;
        check<int>(2, sol.smallestChair(times, targetFriend), expected);
    }
    summary();
    return 0;
}
