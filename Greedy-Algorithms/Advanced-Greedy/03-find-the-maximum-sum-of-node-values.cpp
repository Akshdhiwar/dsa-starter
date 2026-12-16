/*
 * Find the Maximum Sum of Node Values
 * https://leetcode.com/problems/find-the-maximum-sum-of-node-values/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Problem:
 *   An undirected tree with n nodes has values nums[i]. In one operation choose an edge [u, v]
 *   and set nums[u] = nums[u] XOR k and nums[v] = nums[v] XOR k. Return the maximum possible
 *   sum of node values after any number of operations.
 *
 * Example 1:
 *   Input:  nums = [1,2,1], k = 3, edges = [[0,1],[0,2]]
 *   Output: 6
 *
 * Example 2:
 *   Input:  nums = [2,3], k = 7, edges = [[0,1]]
 *   Output: 9
 *
 * Example 3:
 *   Input:  nums = [7,7,7,7,7,7], k = 3, edges = [[0,1],[0,2],[0,3],[0,4],[0,5]]
 *   Output: 42
 *
 * Constraints:
 *   2 <= n <= 2*10^4, 1 <= k <= 10^9, 0 <= nums[i] <= 10^9, edges form a tree
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,1};
        int k = 3;
        vector<vector<int>> edges = {{0,1},{0,2}};
        long long expected = 6;
        check<long long>(1, sol.maximumValueSum(nums, k, edges), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3};
        int k = 7;
        vector<vector<int>> edges = {{0,1}};
        long long expected = 9;
        check<long long>(2, sol.maximumValueSum(nums, k, edges), expected);
    }
    {  // Test 3
        vector<int> nums = {7,7,7,7,7,7};
        int k = 3;
        vector<vector<int>> edges = {{0,1},{0,2},{0,3},{0,4},{0,5}};
        long long expected = 42;
        check<long long>(3, sol.maximumValueSum(nums, k, edges), expected);
    }
    summary();
    return 0;
}
