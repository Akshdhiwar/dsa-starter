/*
 * Maximal Score After Applying K Operations
 * https://leetcode.com/problems/maximal-score-after-applying-k-operations/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   Start with score 0. In one operation choose index i, add nums[i] to the score, then
 *   replace nums[i] with ceil(nums[i] / 3). Return the maximum score after exactly k
 *   operations.
 *
 * Example 1:
 *   Input:  nums = [10,10,10,10,10], k = 5
 *   Output: 50
 *
 * Example 2:
 *   Input:  nums = [1,10,3,3,3], k = 3
 *   Output: 17
 *
 * Constraints:
 *   1 <= nums.length, k <= 10^5, 1 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {10,10,10,10,10};
        int k = 5;
        long long expected = 50;
        check<long long>(1, sol.maxKelements(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {1,10,3,3,3};
        int k = 3;
        long long expected = 17;
        check<long long>(2, sol.maxKelements(nums, k), expected);
    }
    summary();
    return 0;
}
