/*
 * Maximum Score of a Good Subarray
 * https://leetcode.com/problems/maximum-score-of-a-good-subarray/
 * Topic: Greedy Algorithms  >  Pattern: Advanced Greedy
 *
 * Problem:
 *   The score of a subarray (i, j) is min(nums[i..j]) * (j - i + 1). A good subarray satisfies
 *   i <= k <= j. Return the maximum score of a good subarray.
 *
 * Example 1:
 *   Input:  nums = [1,4,3,7,4,5], k = 3
 *   Output: 15
 *
 * Example 2:
 *   Input:  nums = [5,5,4,5,4,1,1,1], k = 0
 *   Output: 20
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, 1 <= nums[i] <= 2*10^4, 0 <= k < nums.length
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {1,4,3,7,4,5};
        int k = 3;
        int expected = 15;
        check<int>(1, sol.maximumScore(nums, k), expected);
    }
    {  // Test 2
        vector<int> nums = {5,5,4,5,4,1,1,1};
        int k = 0;
        int expected = 20;
        check<int>(2, sol.maximumScore(nums, k), expected);
    }
    summary();
    return 0;
}
