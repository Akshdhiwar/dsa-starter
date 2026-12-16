/*
 * Minimum Array End
 * https://leetcode.com/problems/minimum-array-end/
 * Topic: Bit Manipulation  >  Pattern: Bitwise AND / OR Properties
 *
 * Problem:
 *   Construct a strictly increasing array nums of n positive integers such that the bitwise
 *   AND of all elements equals x. Return the minimum possible value of nums[n - 1].
 *
 * Example 1:
 *   Input:  n = 3, x = 4
 *   Output: 6
 *
 * Example 2:
 *   Input:  n = 2, x = 7
 *   Output: 15
 *
 * Constraints:
 *   1 <= n, x <= 10^8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minEnd(int n, int x) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 3;
        int x = 4;
        long long expected = 6;
        check<long long>(1, sol.minEnd(n, x), expected);
    }
    {  // Test 2
        int n = 2;
        int x = 7;
        long long expected = 15;
        check<long long>(2, sol.minEnd(n, x), expected);
    }
    summary();
    return 0;
}
