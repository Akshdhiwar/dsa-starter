/*
 * Maximum Xor with an Element from Array
 * https://leetcode.com/problems/maximum-xor-with-an-element-from-array/
 * Topic: Advanced Trees / Tries  >  Pattern: Bitwise Trie (XOR)
 *
 * Problem:
 *   queries[i] = [xi, mi]. The answer to the i-th query is the maximum value of xi XOR nums[j]
 *   over all j with nums[j] <= mi, or -1 if no such element exists. Return an array of
 *   answers.
 *
 * Example 1:
 *   Input:  nums = [0,1,2,3,4], queries = [[3,1],[1,3],[5,6]]
 *   Output: [3,3,7]
 *
 * Example 2:
 *   Input:  nums = [5,2,4,6,6,3], queries = [[12,4],[8,1],[6,3]]
 *   Output: [15,-1,5]
 *
 * Constraints:
 *   1 <= nums.length, queries.length <= 10^5, 0 <= nums[j], xi, mi <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {0,1,2,3,4};
        vector<vector<int>> queries = {{3,1},{1,3},{5,6}};
        vector<int> expected = {3,3,7};
        check<vector<int>>(1, sol.maximizeXor(nums, queries), expected);
    }
    {  // Test 2
        vector<int> nums = {5,2,4,6,6,3};
        vector<vector<int>> queries = {{12,4},{8,1},{6,3}};
        vector<int> expected = {15,-1,5};
        check<vector<int>>(2, sol.maximizeXor(nums, queries), expected);
    }
    summary();
    return 0;
}
