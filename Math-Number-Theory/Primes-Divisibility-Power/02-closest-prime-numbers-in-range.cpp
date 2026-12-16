/*
 * Closest Prime Numbers in Range
 * https://leetcode.com/problems/closest-prime-numbers-in-range/
 * Topic: Math & Number Theory  >  Pattern: Primes, Divisibility & Power
 *
 * Problem:
 *   Find two integers nums1, nums2 with left <= nums1 < nums2 <= right, both prime, with nums2
 *   - nums1 minimal (smallest nums1 on ties). Return [nums1, nums2], or [-1, -1] if no such
 *   pair exists.
 *
 * Example 1:
 *   Input:  left = 10, right = 19
 *   Output: [11,13]
 *
 * Example 2:
 *   Input:  left = 4, right = 6
 *   Output: [-1,-1]
 *
 * Constraints:
 *   1 <= left <= right <= 10^6
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int left = 10;
        int right = 19;
        vector<int> expected = {11,13};
        check<vector<int>>(1, sol.closestPrimes(left, right), expected);
    }
    {  // Test 2
        int left = 4;
        int right = 6;
        vector<int> expected = {-1,-1};
        check<vector<int>>(2, sol.closestPrimes(left, right), expected);
    }
    summary();
    return 0;
}
