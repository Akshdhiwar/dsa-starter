/*
 * Prime Subtraction Operation
 * https://leetcode.com/problems/prime-subtraction-operation/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   In one operation on an index i (each index at most once) you may pick a prime p < nums[i]
 *   and subtract it from nums[i]. Return true if you can make nums strictly increasing.
 *
 * Example 1:
 *   Input:  nums = [4,9,6,10]
 *   Output: true
 *
 * Example 2:
 *   Input:  nums = [6,8,11,12]
 *   Output: true
 *
 * Example 3:
 *   Input:  nums = [5,8,3]
 *   Output: false
 *
 * Constraints:
 *   1 <= nums.length <= 1000, 1 <= nums[i] <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool primeSubOperation(vector<int>& nums) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        vector<int> nums = {4,9,6,10};
        bool expected = true;
        check<bool>(1, sol.primeSubOperation(nums), expected);
    }
    {  // Test 2
        vector<int> nums = {6,8,11,12};
        bool expected = true;
        check<bool>(2, sol.primeSubOperation(nums), expected);
    }
    {  // Test 3
        vector<int> nums = {5,8,3};
        bool expected = false;
        check<bool>(3, sol.primeSubOperation(nums), expected);
    }
    summary();
    return 0;
}
