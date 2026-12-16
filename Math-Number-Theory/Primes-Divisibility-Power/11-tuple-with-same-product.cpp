/*
 * Tuple with Same Product
 * https://leetcode.com/problems/tuple-with-same-product/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Given an array nums of distinct positive integers, return the number of tuples (a, b, c,
 *   d) such that a*b = c*d where a, b, c, d are elements of nums and a != b != c != d.
 *
 * Example 1:
 *   Input:  nums = [2,3,4,6]
 *   Output: 8
 *
 * Example 2:
 *   Input:  nums = [1,2,4,5,10]
 *   Output: 16
 *
 * Constraints:
 *   1 <= nums.length <= 1000, 1 <= nums[i] <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {2,3,4,6};
        int expected = 8;
        check<int>(1, sol.tupleSameProduct(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {1,2,4,5,10};
        int expected = 16;
        check<int>(2, sol.tupleSameProduct(nums), expected);
    }
    summary();
    return 0;
}
