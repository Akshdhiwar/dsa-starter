/*
 * Permutations II
 * https://leetcode.com/problems/permutations-ii/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   Given a collection of numbers nums that might contain duplicates, return all possible
 *   unique permutations in any order.
 *
 * Example 1:
 *   Input:  nums = [1,1,2]
 *   Output: [[1,1,2],[1,2,1],[2,1,1]]
 *
 * Example 2:
 *   Input:  nums = [1,2,3]
 *   Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
 *
 * Constraints:
 *   1 <= nums.length <= 8, -10 <= nums[i] <= 10
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,1,2};
        vector<vector<int>> expected = {{1,1,2},{1,2,1},{2,1,1}};
        check<vector<vector<int>>>(1, sol.permuteUnique(nums), expected, true);
    }
    {  // Test 2
        vector<int> nums = {1,2,3};
        vector<vector<int>> expected = {{1,2,3},{1,3,2},{2,1,3},{2,3,1},{3,1,2},{3,2,1}};
        check<vector<vector<int>>>(2, sol.permuteUnique(nums), expected, true);
    }
    summary();
    return 0;
}
