/*
 * Robot Bounded In Circle
 * https://leetcode.com/problems/robot-bounded-in-circle/
 * Topic: Math & Number Theory  >  Pattern: Geometry & Coordinates
 *
 * Problem:
 *   A robot starts at (0,0) facing north. instructions has 'G' (go 1 unit), 'L' (turn left 90
 *   deg), 'R' (turn right 90 deg), repeated forever. Return true if and only if there exists a
 *   circle in the plane such that the robot never leaves it.
 *
 * Example 1:
 *   Input:  instructions = "GGLLGG"
 *   Output: true
 *
 * Example 2:
 *   Input:  instructions = "GG"
 *   Output: false
 *
 * Example 3:
 *   Input:  instructions = "GL"
 *   Output: true
 *
 * Constraints:
 *   1 <= instructions.length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isRobotBounded(string instructions) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string instructions = "GGLLGG";
        bool expected = true;
        check<bool>(1, sol.isRobotBounded(instructions), expected);
    }
    {  // Test 2
        string instructions = "GG";
        bool expected = false;
        check<bool>(2, sol.isRobotBounded(instructions), expected);
    }
    {  // Test 3
        string instructions = "GL";
        bool expected = true;
        check<bool>(3, sol.isRobotBounded(instructions), expected);
    }
    summary();
    return 0;
}
