/*
 * Number of Provinces
 * https://leetcode.com/problems/number-of-provinces/
 * Topic: Graphs  >  Pattern: Connected Components
 *
 * Problem:
 *   There are n cities; isConnected[i][j] = 1 means cities i and j are directly connected
 *   (symmetric, isConnected[i][i] = 1). A province is a group of directly or indirectly
 *   connected cities. Return the number of provinces.
 *
 * Example 1:
 *   Input:  isConnected = [[1,1,0],[1,1,0],[0,0,1]]
 *   Output: 2
 *
 * Example 2:
 *   Input:  isConnected = [[1,0,0],[0,1,0],[0,0,1]]
 *   Output: 3
 *
 * Example 3:
 *   Input:  isConnected = [[1]]
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 200.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> isConnected = {{1,1,0},{1,1,0},{0,0,1}};
        int expected = 2;
        check<int>(1, sol.findCircleNum(isConnected), expected);
    }
    {  // Test 2
        vector<vector<int>> isConnected = {{1,0,0},{0,1,0},{0,0,1}};
        int expected = 3;
        check<int>(2, sol.findCircleNum(isConnected), expected);
    }
    {  // Test 3
        vector<vector<int>> isConnected = {{1}};
        int expected = 1;
        check<int>(3, sol.findCircleNum(isConnected), expected);
    }
    summary();
    return 0;
}
