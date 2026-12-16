/*
 * Number of Pairs of Interchangeable Rectangles
 * https://leetcode.com/problems/number-of-pairs-of-interchangeable-rectangles/
 * Topic: Hashing  >  Pattern: Hash Map — Complement Lookup
 *
 * Problem:
 *   rectangles[i] = [width_i, height_i]. Two rectangles i and j (i < j) are interchangeable if
 *   they have the same width-to-height ratio. Return the number of pairs of interchangeable
 *   rectangles.
 *
 * Example 1:
 *   Input:  rectangles = [[4,8],[3,6],[10,20],[15,30]]
 *   Output: 6
 *
 * Example 2:
 *   Input:  rectangles = [[4,5],[7,8]]
 *   Output: 0
 *
 * Constraints:
 *   1 <= rectangles.length <= 10^5, 1 <= width_i, height_i <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> rectangles = {{4,8},{3,6},{10,20},{15,30}};
        long long expected = 6;
        check<long long>(1, sol.interchangeableRectangles(rectangles), expected);
    }
    {  // Test 2
        vector<vector<int>> rectangles = {{4,5},{7,8}};
        long long expected = 0;
        check<long long>(2, sol.interchangeableRectangles(rectangles), expected);
    }
    summary();
    return 0;
}
