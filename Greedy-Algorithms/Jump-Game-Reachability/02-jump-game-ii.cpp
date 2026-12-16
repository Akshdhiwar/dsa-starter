/*
 * Jump Game II
 * https://leetcode.com/problems/jump-game-ii/
 * Topic: Greedy Algorithms  >  Pattern: Jump Game & Reachability
 *
 * Problem:
 *   You start at index 0; nums[i] is your maximum forward jump length from index i. Return the
 *   minimum number of jumps to reach index n-1 (it is always reachable).
 *
 * Example 1:
 *   Input:  nums = [2,3,1,1,4]
 *   Output: 2
 *
 * Example 2:
 *   Input:  nums = [2,3,0,1,4]
 *   Output: 2
 *
 * Example 3:
 *   Input:  nums = [0]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, 0 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,1,1,4};
        int expected = 2;
        check<int>(1, sol.jump(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {2,3,0,1,4};
        int expected = 2;
        check<int>(2, sol.jump(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0};
        int expected = 0;
        check<int>(3, sol.jump(nums), expected);
    }
    summary();
    return 0;
}
