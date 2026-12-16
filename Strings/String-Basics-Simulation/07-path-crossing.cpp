/*
 * Path Crossing
 * https://leetcode.com/problems/path-crossing/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   path[i] in {'N','S','E','W'} moves one unit in that direction starting from the origin.
 *   Return true if the path crosses itself at any point (visits a previously visited point).
 *
 * Example 1:
 *   Input:  path = "NES"
 *   Output: false
 *
 * Example 2:
 *   Input:  path = "NESWW"
 *   Output: true
 *
 * Constraints:
 *   1 <= path.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPathCrossing(string path) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string path = "NES";
        bool expected = false;
        check<bool>(1, sol.isPathCrossing(path), expected);
    }
    {  // Test 2
        string path = "NESWW";
        bool expected = true;
        check<bool>(2, sol.isPathCrossing(path), expected);
    }
    summary();
    return 0;
}
