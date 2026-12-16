/*
 * Shuffle the Array
 * https://leetcode.com/problems/shuffle-the-array/
 * Topic: Arrays  >  Pattern: Basic Traversal & Simulation
 *
 * Problem:
 *   Given nums of 2n elements [x1,...,xn,y1,...,yn], return the array [x1,y1,x2,y2,...,xn,yn].
 *
 * Example 1:
 *   Input:  nums = [2,5,1,3,4,7], n = 3
 *   Output: [2,3,5,4,1,7]
 *
 * Example 2:
 *   Input:  nums = [1,2,3,4,4,3,2,1], n = 4
 *   Output: [1,4,2,3,3,2,4,1]
 *
 * Constraints:
 *   1 <= n <= 500, nums.length == 2n
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,5,1,3,4,7};
        int n = 3;
        vector<int> expected = {2,3,5,4,1,7};
        check<vector<int>>(1, sol.shuffle(nums, n), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,3,4,4,3,2,1};
        int n = 4;
        vector<int> expected = {1,4,2,3,3,2,4,1};
        check<vector<int>>(2, sol.shuffle(nums, n), expected);
    }
    summary();
    return 0;
}
