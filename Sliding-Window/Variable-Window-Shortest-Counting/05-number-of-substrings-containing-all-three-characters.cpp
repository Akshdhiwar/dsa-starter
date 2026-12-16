/*
 * Number of Substrings Containing All Three Characters
 * https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/
 * Topic: Sliding Window  >  Pattern: Variable Window — Shortest & Counting
 *
 * Problem:
 *   Given a string s consisting only of 'a', 'b' and 'c', return the number of substrings
 *   containing at least one occurrence of all three characters.
 *
 * Example 1:
 *   Input:  s = "abcabc"
 *   Output: 10
 *
 * Example 2:
 *   Input:  s = "aaacb"
 *   Output: 3
 *
 * Example 3:
 *   Input:  s = "abc"
 *   Output: 1
 *
 * Constraints:
 *   3 <= s.length <= 5*10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfSubstrings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "abcabc";
        int expected = 10;
        check<int>(1, sol.numberOfSubstrings(s), expected);
    }
    {  // Test 2
        string s = "aaacb";
        int expected = 3;
        check<int>(2, sol.numberOfSubstrings(s), expected);
    }
    {  // Test 3
        string s = "abc";
        int expected = 1;
        check<int>(3, sol.numberOfSubstrings(s), expected);
    }
    summary();
    return 0;
}
