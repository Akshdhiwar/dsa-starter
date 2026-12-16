/*
 * Minimum Number of Swaps to Make The String Balanced
 * https://leetcode.com/problems/minimum-number-of-swaps-to-make-the-string-balanced/
 * Topic: Stacks and Queues  >  Pattern: Stack Basics (Matching & Cleanup)
 *
 * Problem:
 *   s has even length n with n/2 '[' and n/2 ']'. You may swap any two characters any number
 *   of times. Return the minimum swaps to make s balanced.
 *
 * Example 1:
 *   Input:  s = "][]["
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "]]][[["
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "[]"
 *   Output: 0
 *
 * Constraints:
 *   n == s.length, 2 <= n <= 10^6, n is even
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSwaps(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "][][";
        int expected = 1;
        check<int>(1, sol.minSwaps(s), expected);
    }
    {  // Test 2
        string s = "]]][[[";
        int expected = 2;
        check<int>(2, sol.minSwaps(s), expected);
    }
    {  // Test 3
        string s = "[]";
        int expected = 0;
        check<int>(3, sol.minSwaps(s), expected);
    }
    summary();
    return 0;
}
