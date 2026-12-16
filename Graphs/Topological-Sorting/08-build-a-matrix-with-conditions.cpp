/*
 * Build a Matrix With Conditions
 * https://leetcode.com/problems/build-a-matrix-with-conditions/
 * Topic: Graphs  >  Pattern: Topological Sorting
 *
 * Problem:
 *   Build a k x k matrix containing each of 1..k exactly once (other cells 0).
 *   rowConditions[i] = [a, b] requires a to be in a strictly higher row than b;
 *   colConditions[i] = [a, b] requires a to be in a strictly left column than b. Return any
 *   valid matrix, or an empty matrix if impossible. (Tests here use inputs with a unique
 *   answer.)
 *
 * Example 1:
 *   Input:  k = 3, rowConditions = [[1,2],[2,3]], colConditions = [[3,2],[2,1]]
 *   Output: [[0,0,1],[0,2,0],[3,0,0]]
 *
 * Example 2:
 *   Input:  k = 3, rowConditions = [[1,2],[2,3],[3,1]], colConditions = [[2,1]]
 *   Output: []
 *
 * Constraints:
 *   2 <= k <= 400
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> buildMatrix(int k, vector<vector<int>>& rowConditions, vector<vector<int>>& colConditions) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int k = 3;
        vector<vector<int>> rowConditions = {{1,2},{2,3}};
        vector<vector<int>> colConditions = {{3,2},{2,1}};
        vector<vector<int>> expected = {{0,0,1},{0,2,0},{3,0,0}};
        check<vector<vector<int>>>(1, sol.buildMatrix(k, rowConditions, colConditions), expected);
    }
    {  // Test 2
        int k = 3;
        vector<vector<int>> rowConditions = {{1,2},{2,3},{3,1}};
        vector<vector<int>> colConditions = {{2,1}};
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.buildMatrix(k, rowConditions, colConditions), expected);
    }
    summary();
    return 0;
}
