/*
 * Combinations
 * https://leetcode.com/problems/combinations/
 * Topic: Backtracking  >  Pattern: Combinations
 *
 * Problem:
 *   Given two integers n and k, return all possible combinations of k numbers chosen from the
 *   range [1, n]. You may return the answer in any order.
 *
 * Example 1:
 *   Input:  n = 4, k = 2
 *   Output: [[1,2],[1,3],[1,4],[2,3],[2,4],[3,4]]
 *
 * Example 2:
 *   Input:  n = 1, k = 1
 *   Output: [[1]]
 *
 * Constraints:
 *   1 <= n <= 20, 1 <= k <= n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 4;
        int k = 2;
        vector<vector<int>> expected = {{1,2},{1,3},{1,4},{2,3},{2,4},{3,4}};
        check<vector<vector<int>>>(1, sol.combine(n, k), expected, true);
    }
    {  // Test 2
        int n = 1;
        int k = 1;
        vector<vector<int>> expected = {{1}};
        check<vector<vector<int>>>(2, sol.combine(n, k), expected, true);
    }
    summary();
    return 0;
}
