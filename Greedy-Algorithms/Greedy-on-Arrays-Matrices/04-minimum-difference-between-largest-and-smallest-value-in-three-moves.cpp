/*
 * Minimum Difference Between Largest and Smallest Value in Three Moves
 * https://leetcode.com/problems/minimum-difference-between-largest-and-smallest-value-in-three-moves/
 * Topic: Greedy Algorithms  >  Pattern: Greedy on Arrays & Matrices
 *
 * Problem:
 *   In one move you may change any element to any value. Return the minimum difference between
 *   the largest and smallest value of nums after performing at most three moves.
 *
 * Example 1:
 *   Input:  nums = [5,3,2,4]
 *   Output: 0
 *
 * Example 2:
 *   Input:  nums = [1,5,0,10,14]
 *   Output: 1
 *
 * Example 3:
 *   Input:  nums = [3,100,20]
 *   Output: 0
 *
 * Constraints:
 *   1 <= nums.length <= 10^5, -10^9 <= nums[i] <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDifference(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {5,3,2,4};
        int expected = 0;
        check<int>(1, sol.minDifference(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,5,0,10,14};
        int expected = 1;
        check<int>(2, sol.minDifference(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {3,100,20};
        int expected = 0;
        check<int>(3, sol.minDifference(nums), expected);
    }
    summary();
    return 0;
}
