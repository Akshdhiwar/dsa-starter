/*
 * Jump Game
 * https://leetcode.com/problems/jump-game/
 * Topic: Greedy Algorithms  >  Pattern: Jump Game & Reachability
 *
 * Problem:
 *   You start at index 0; nums[i] is your maximum jump length from index i. Return true if you
 *   can reach the last index.
 *
 * Example 1:
 *   Input:  nums = [2,3,1,1,4]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [3,2,1,0,4]
 *   Output: false
 *
 * Example 3:
 *   Input:  nums = [0]
 *   Output: true
 *
 * Constraints:
 *   1 <= nums.length <= 10^4, 0 <= nums[i] <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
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
        bool expected = true;
        check<bool>(1, sol.canJump(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {3,2,1,0,4};
        bool expected = false;
        check<bool>(2, sol.canJump(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {0};
        bool expected = true;
        check<bool>(3, sol.canJump(nums), expected);
    }
    summary();
    return 0;
}
