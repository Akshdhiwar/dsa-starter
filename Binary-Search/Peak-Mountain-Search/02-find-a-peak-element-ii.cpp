/*
 * Find a Peak Element II
 * https://leetcode.com/problems/find-a-peak-element-ii/
 * Topic: Binary Search  >  Pattern: Peak & Mountain Search
 *
 * Problem:
 *   A peak in a matrix is strictly greater than all its 4-directional neighbors (outside the
 *   matrix counts as -1). Return the 0-indexed position [i, j] of any peak, in O(m log n) or
 *   O(n log m) time. (The tests below use matrices with a single peak so the answer is
 *   unique.)
 *
 * Example 1:
 *   Input:  mat = [[1,2],[3,4]]
 *   Output: [1,1]
 *
 * Example 2:
 *   Input:  mat = [[1,2,3],[4,5,6],[7,8,9]]
 *   Output: [2,2]
 *
 * Example 3:
 *   Input:  mat = [[5]]
 *   Output: [0,0]
 *
 * Constraints:
 *   1 <= m, n <= 500, no two adjacent cells are equal.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> mat = {{1,2},{3,4}};
        vector<int> expected = {1,1};
        check<vector<int>>(1, sol.findPeakGrid(mat), expected);
    }
    {  // Test 2
        vector<vector<int>> mat = {{1,2,3},{4,5,6},{7,8,9}};
        vector<int> expected = {2,2};
        check<vector<int>>(2, sol.findPeakGrid(mat), expected);
    }
    {  // Test 3
        vector<vector<int>> mat = {{5}};
        vector<int> expected = {0,0};
        check<vector<int>>(3, sol.findPeakGrid(mat), expected);
    }
    summary();
    return 0;
}
