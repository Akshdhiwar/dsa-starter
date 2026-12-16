/*
 * Merge Two 2D Arrays by Summing Values
 * https://leetcode.com/problems/merge-two-2d-arrays-by-summing-values/
 * Topic: Two Pointers  >  Pattern: Merging Sorted Sequences
 *
 * Problem:
 *   Each array holds [id, value] pairs sorted by id with unique ids. Merge them into one array
 *   sorted by id where an id present in either array appears once with the sum of its values
 *   (0 if missing from one).
 *
 * Example 1:
 *   Input:  nums1 = [[1,2],[2,3],[4,5]], nums2 = [[1,4],[3,2],[4,1]]
 *   Output: [[1,6],[2,3],[3,2],[4,6]]
 *
 * Example 2:
 *   Input:  nums1 = [[2,4],[3,6],[5,5]], nums2 = [[1,3],[4,3]]
 *   Output: [[1,3],[2,4],[3,6],[4,3],[5,5]]
 *
 * Constraints:
 *   1 <= nums1.length, nums2.length <= 200, 1 <= id, value <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<vector<int>> nums1 = {{1,2},{2,3},{4,5}};
        vector<vector<int>> nums2 = {{1,4},{3,2},{4,1}};
        vector<vector<int>> expected = {{1,6},{2,3},{3,2},{4,6}};
        check<vector<vector<int>>>(1, sol.mergeArrays(nums1, nums2), expected);
    }
    {  // Test 2
        vector<vector<int>> nums1 = {{2,4},{3,6},{5,5}};
        vector<vector<int>> nums2 = {{1,3},{4,3}};
        vector<vector<int>> expected = {{1,3},{2,4},{3,6},{4,3},{5,5}};
        check<vector<vector<int>>>(2, sol.mergeArrays(nums1, nums2), expected);
    }
    summary();
    return 0;
}
