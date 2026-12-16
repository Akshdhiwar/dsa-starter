/*
 * Maximum Number of K-Divisible Components
 * https://leetcode.com/problems/maximum-number-of-k-divisible-components/
 * Topic: Graphs  >  Pattern: BFS / DFS Traversal
 *
 * Problem:
 *   An undirected tree with n nodes (0..n-1) and node values values[i]. Delete any set of
 *   edges (possibly none) so that the sum of values in every resulting connected component is
 *   divisible by k. Return the maximum number of components. The total sum of values is
 *   guaranteed divisible by k.
 *
 * Example 1:
 *   Input:  n = 5, edges = [[0,2],[1,2],[2,3],[2,4]], values = [1,8,1,4,4], k = 6
 *   Output: 2
 *
 * Example 2:
 *   Input:  n = 7, edges = [[0,1],[0,2],[1,3],[1,4],[2,5],[2,6]], values = [3,0,6,1,5,2,1], k
 *           = 3
 *   Output: 3
 *
 * Example 3:
 *   Input:  n = 1, edges = [], values = [0], k = 1
 *   Output: 1
 *
 * Constraints:
 *   1 <= n <= 3*10^4, 0 <= values[i] <= 10^9, 1 <= k <= 10^9.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& values, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 5;
        vector<vector<int>> edges = {{0,2},{1,2},{2,3},{2,4}};
        vector<int> values = {1,8,1,4,4};
        int k = 6;
        int expected = 2;
        check<int>(1, sol.maxKDivisibleComponents(n, edges, values, k), expected);
    }
    {  // Test 2
        int n = 7;
        vector<vector<int>> edges = {{0,1},{0,2},{1,3},{1,4},{2,5},{2,6}};
        vector<int> values = {3,0,6,1,5,2,1};
        int k = 3;
        int expected = 3;
        check<int>(2, sol.maxKDivisibleComponents(n, edges, values, k), expected);
    }
    {  // Test 3
        int n = 1;
        vector<vector<int>> edges = {};
        vector<int> values = {0};
        int k = 1;
        int expected = 1;
        check<int>(3, sol.maxKDivisibleComponents(n, edges, values, k), expected);
    }
    summary();
    return 0;
}
