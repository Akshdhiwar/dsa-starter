/*
 * Car Fleet
 * https://leetcode.com/problems/car-fleet/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Cars at given positions travel toward target at given speeds; a car cannot pass another,
 *   it joins it forming a fleet moving at the slower speed. Return the number of car fleets
 *   that arrive at the destination.
 *
 * Example 1:
 *   Input:  target = 12, position = [10,8,0,5,3], speed = [2,4,1,1,3]
 *   Output: 3
 *
 * Example 2:
 *   Input:  target = 10, position = [3], speed = [3]
 *   Output: 1
 *
 * Example 3:
 *   Input:  target = 100, position = [0,2,4], speed = [4,2,1]
 *   Output: 1
 *
 * Constraints:
 *   n == position.length == speed.length, 1 <= n <= 10^5, positions are unique
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int target = 12;
        vector<int> position = {10,8,0,5,3};
        vector<int> speed = {2,4,1,1,3};
        int expected = 3;
        check<int>(1, sol.carFleet(target, position, speed), expected);
    }
    {  // Test 2
        int target = 10;
        vector<int> position = {3};
        vector<int> speed = {3};
        int expected = 1;
        check<int>(2, sol.carFleet(target, position, speed), expected);
    }
    {  // Test 3
        int target = 100;
        vector<int> position = {0,2,4};
        vector<int> speed = {4,2,1};
        int expected = 1;
        check<int>(3, sol.carFleet(target, position, speed), expected);
    }
    summary();
    return 0;
}
