/*
 * Furthest Building You Can Reach
 * https://leetcode.com/problems/furthest-building-you-can-reach/
 * Topic: Heaps / Priority Queues  >  Pattern: Scheduling & Simulation with Heaps
 *
 * Problem:
 *   Starting at building 0, move to i+1: if heights[i] >= heights[i+1] no resources are
 *   needed; otherwise use one ladder or (heights[i+1] - heights[i]) bricks. Return the
 *   furthest building index (0-indexed) you can reach using the given bricks and ladders
 *   optimally.
 *
 * Example 1:
 *   Input:  heights = [4,2,7,6,9,14,12], bricks = 5, ladders = 1
 *   Output: 4
 *
 * Example 2:
 *   Input:  heights = [4,12,2,7,3,18,20,3,19], bricks = 10, ladders = 2
 *   Output: 7
 *
 * Example 3:
 *   Input:  heights = [14,3,19,3], bricks = 17, ladders = 0
 *   Output: 3
 *
 * Constraints:
 *   1 <= heights.length <= 10^5, 1 <= heights[i] <= 10^6, 0 <= bricks <= 10^9, 0 <= ladders <=
 *   heights.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> heights = {4,2,7,6,9,14,12};
        int bricks = 5;
        int ladders = 1;
        int expected = 4;
        check<int>(1, sol.furthestBuilding(heights, bricks, ladders), expected);
    }
    {  // Test 2
        vector<int> heights = {4,12,2,7,3,18,20,3,19};
        int bricks = 10;
        int ladders = 2;
        int expected = 7;
        check<int>(2, sol.furthestBuilding(heights, bricks, ladders), expected);
    }
    {  // Test 3
        vector<int> heights = {14,3,19,3};
        int bricks = 17;
        int ladders = 0;
        int expected = 3;
        check<int>(3, sol.furthestBuilding(heights, bricks, ladders), expected);
    }
    summary();
    return 0;
}
