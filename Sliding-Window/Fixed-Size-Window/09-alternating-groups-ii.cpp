/*
 * Alternating Groups II
 * https://leetcode.com/problems/alternating-groups-ii/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   colors is a circle of red (0) and blue (1) tiles. An alternating group is k contiguous
 *   tiles where every tile except the first and last has a color different from both its
 *   neighbors. Return the number of alternating groups (the first and last tiles are
 *   adjacent).
 *
 * Example 1:
 *   Input:  colors = [0,1,0,1,0], k = 3
 *   Output: 3
 *
 * Example 2:
 *   Input:  colors = [0,1,0,0,1,0,1], k = 6
 *   Output: 2
 *
 * Example 3:
 *   Input:  colors = [1,1,0,1], k = 4
 *   Output: 0
 *
 * Constraints:
 *   3 <= n <= 10^5, 3 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> colors = {0,1,0,1,0};
        int k = 3;
        int expected = 3;
        check<int>(1, sol.numberOfAlternatingGroups(colors, k), expected);
    }
    {  // Test 2
        vector<int> colors = {0,1,0,0,1,0,1};
        int k = 6;
        int expected = 2;
        check<int>(2, sol.numberOfAlternatingGroups(colors, k), expected);
    }
    {  // Test 3
        vector<int> colors = {1,1,0,1};
        int k = 4;
        int expected = 0;
        check<int>(3, sol.numberOfAlternatingGroups(colors, k), expected);
    }
    summary();
    return 0;
}
