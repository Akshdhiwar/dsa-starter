/*
 * Apply Operations to an Array
 * https://leetcode.com/problems/apply-operations-to-an-array/
 * Topic: Two Pointers  >  Pattern: In-Place Read / Write Pointers
 *
 * Problem:
 *   For each i from 0 to n-2 in order: if nums[i] == nums[i+1], multiply nums[i] by 2 and set
 *   nums[i+1] to 0. After all operations, shift all 0's to the end. Return the resulting
 *   array.
 *
 * Example 1:
 *   Input:  nums = [1,2,2,1,1,0]
 *   Output: [1,4,2,0,0,0]
 *
 * Example 2:
 *   Input:  nums = [0,1]
 *   Output: [1,0]
 *
 * Constraints:
 *   2 <= nums.length <= 2000, 0 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> applyOperations(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,2,2,1,1,0};
        vector<int> expected = {1,4,2,0,0,0};
        check<vector<int>>(1, sol.applyOperations(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {0,1};
        vector<int> expected = {1,0};
        check<vector<int>>(2, sol.applyOperations(nums), expected);
    }
    summary();
    return 0;
}
