/*
 * Check if a String Contains all Binary Codes of Size K
 * https://leetcode.com/problems/check-if-a-string-contains-all-binary-codes-of-size-k/
 * Topic: Hashing  >  Pattern: Hash Set — Existence & Duplicates
 *
 * Problem:
 *   Given a binary string s and an integer k, return true if every binary code of length k is
 *   a substring of s. Otherwise, return false.
 *
 * Example 1:
 *   Input:  s = "00110110", k = 2
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "0110", k = 1
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "0110", k = 2
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length <= 5*10^5, s[i] is '0' or '1', 1 <= k <= 20
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool hasAllCodes(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "00110110";
        int k = 2;
        bool expected = true;
        check<bool>(1, sol.hasAllCodes(s, k), expected);
    }
    {  // Test 2
        string s = "0110";
        int k = 1;
        bool expected = true;
        check<bool>(2, sol.hasAllCodes(s, k), expected);
    }
    {  // Test 3
        string s = "0110";
        int k = 2;
        bool expected = false;
        check<bool>(3, sol.hasAllCodes(s, k), expected);
    }
    summary();
    return 0;
}
