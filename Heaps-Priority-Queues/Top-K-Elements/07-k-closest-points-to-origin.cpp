/*
 * K Closest Points to Origin
 * https://leetcode.com/problems/k-closest-points-to-origin/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   Given points on the X-Y plane and an integer k, return the k closest points to the origin
 *   (0, 0) by Euclidean distance. The answer may be returned in any order.
 *
 * Example 1:
 *   Input:  points = [[1,3],[-2,2]], k = 1
 *   Output: [[-2,2]]
 *
 * Example 2:
 *   Input:  points = [[3,3],[5,-1],[-2,4]], k = 2
 *   Output: [[3,3],[-2,4]]
 *
 * Constraints:
 *   1 <= k <= points.length <= 10^4, -10^4 <= xi, yi <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> points = {{1,3},{-2,2}};
        int k = 1;
        vector<vector<int>> expected = {{-2,2}};
        check<vector<vector<int>>>(1, sol.kClosest(points, k), expected, true);
    }
    {  // Test 2
        vector<vector<int>> points = {{3,3},{5,-1},{-2,4}};
        int k = 2;
        vector<vector<int>> expected = {{3,3},{-2,4}};
        check<vector<vector<int>>>(2, sol.kClosest(points, k), expected, true);
    }
    summary();
    return 0;
}
