/*
 * Count Odd Numbers in an Interval Range
 * https://leetcode.com/problems/count-odd-numbers-in-an-interval-range/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Given two non-negative integers low and high, return the count of odd numbers between low
 *   and high (inclusive).
 *
 * Example 1:
 *   Input:  low = 3, high = 7
 *   Output: 3
 *
 * Example 2:
 *   Input:  low = 8, high = 10
 *   Output: 1
 *
 * Example 3:
 *   Input:  low = 0, high = 0
 *   Output: 0
 *
 * Constraints:
 *   0 <= low <= high <= 10^9
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOdds(int low, int high) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int low = 3;
        int high = 7;
        int expected = 3;
        check<int>(1, sol.countOdds(low, high), expected);
    }
    {  // Test 2
        int low = 8;
        int high = 10;
        int expected = 1;
        check<int>(2, sol.countOdds(low, high), expected);
    }
    {  // Test 3
        int low = 0;
        int high = 0;
        int expected = 0;
        check<int>(3, sol.countOdds(low, high), expected);
    }
    summary();
    return 0;
}
