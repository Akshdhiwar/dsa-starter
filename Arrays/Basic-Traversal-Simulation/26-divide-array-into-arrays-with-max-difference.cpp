/*
 * Divide Array Into Arrays With Max Difference
 * https://leetcode.com/problems/divide-array-into-arrays-with-max-difference/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Divide nums (length n, multiple of 3) into n/3 arrays of size 3 such that the difference
 *   between any two elements in one array is at most k. Return the 2D array, or an empty array
 *   if impossible. The answer (when it exists) is unique up to ordering here.
 *
 * Example 1:
 *   Input:  nums = [1,3,4,8,7,9,3,5,1], k = 2
 *   Output: [[1,1,3],[3,4,5],[7,8,9]]
 *
 * Example 2:
 *   Input:  nums = [2,4,2,2,5,2], k = 2
 *   Output: []
 *
 * Example 3:
 *   Input:  nums = [4,2,9,8,2,12,7,12,10,5,8,5,5,7,9,2,5,11], k = 14
 *   Output: [[2,2,2],[4,5,5],[5,5,7],[7,8,8],[9,9,10],[11,12,12]]
 *
 * Constraints:
 *   n % 3 == 0, 1 <= n <= 10^5, 1 <= nums[i] <= 10^5, 1 <= k <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,3,4,8,7,9,3,5,1};
        int k = 2;
        vector<vector<int>> expected = {{1,1,3},{3,4,5},{7,8,9}};
        check<vector<vector<int>>>(1, sol.divideArray(nums, k), expected, true);
    }
    {  // Test 2
        vector<int> nums = {2,4,2,2,5,2};
        int k = 2;
        vector<vector<int>> expected = {};
        check<vector<vector<int>>>(2, sol.divideArray(nums, k), expected, true);
    }
    {  // Test 3
        vector<int> nums = {4,2,9,8,2,12,7,12,10,5,8,5,5,7,9,2,5,11};
        int k = 14;
        vector<vector<int>> expected = {{2,2,2},{4,5,5},{5,5,7},{7,8,8},{9,9,10},{11,12,12}};
        check<vector<vector<int>>>(3, sol.divideArray(nums, k), expected, true);
    }
    summary();
    return 0;
}
