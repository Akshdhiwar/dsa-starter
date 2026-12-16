/*
 * Robot Collisions
 * https://leetcode.com/problems/robot-collisions/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Robots have unique positions, healths and directions ('L' or 'R'), all moving at the same
 *   speed. When two robots collide, the one with lower health is removed and the other loses 1
 *   health; if equal both are removed. Return the healths of the surviving robots in their
 *   original input order (empty if none).
 *
 * Example 1:
 *   Input:  positions = [5,4,3,2,1], healths = [2,17,9,15,10], directions = "RRRRR"
 *   Output: [2,17,9,15,10]
 *
 * Example 2:
 *   Input:  positions = [3,5,2,6], healths = [10,10,15,12], directions = "RLRL"
 *   Output: [14]
 *
 * Example 3:
 *   Input:  positions = [1,2,5,6], healths = [10,10,11,11], directions = "RLRL"
 *   Output: []
 *
 * Constraints:
 *   1 <= n <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> positions = {5,4,3,2,1};
        vector<int> healths = {2,17,9,15,10};
        string directions = "RRRRR";
        vector<int> expected = {2,17,9,15,10};
        check<vector<int>>(1, sol.survivedRobotsHealths(positions, healths, directions), expected);
    }
    {  // Test 2
        vector<int> positions = {3,5,2,6};
        vector<int> healths = {10,10,15,12};
        string directions = "RLRL";
        vector<int> expected = {14};
        check<vector<int>>(2, sol.survivedRobotsHealths(positions, healths, directions), expected);
    }
    {  // Test 3
        vector<int> positions = {1,2,5,6};
        vector<int> healths = {10,10,11,11};
        string directions = "RLRL";
        vector<int> expected = {};
        check<vector<int>>(3, sol.survivedRobotsHealths(positions, healths, directions), expected);
    }
    summary();
    return 0;
}
