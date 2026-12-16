/*
 * Find The Kth Largest Integer In The Array
 * https://leetcode.com/problems/find-the-kth-largest-integer-in-the-array/
 * Topic: Heaps / Priority Queues  >  Pattern: Top-K Elements
 *
 * Problem:
 *   nums is an array of strings representing integers without leading zeros. Return the string
 *   that represents the kth largest integer in nums (duplicates count separately).
 *
 * Example 1:
 *   Input:  nums = ["3","6","7","10"], k = 4
 *   Output: "3"
 *
 * Example 2:
 *   Input:  nums = ["2","21","12","1"], k = 3
 *   Output: "2"
 *
 * Example 3:
 *   Input:  nums = ["0","0"], k = 2
 *   Output: "0"
 *
 * Constraints:
 *   1 <= k <= nums.length <= 10^4, 1 <= nums[i].length <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string kthLargestNumber(vector<string>& nums, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<string> nums = {"3","6","7","10"};
        int k = 4;
        string expected = "3";
        check<string>(1, sol.kthLargestNumber(nums, k), expected);
    }
    {  // Test 2
        vector<string> nums = {"2","21","12","1"};
        int k = 3;
        string expected = "2";
        check<string>(2, sol.kthLargestNumber(nums, k), expected);
    }
    {  // Test 3
        vector<string> nums = {"0","0"};
        int k = 2;
        string expected = "0";
        check<string>(3, sol.kthLargestNumber(nums, k), expected);
    }
    summary();
    return 0;
}
