/*
 * Minimum Changes To Make Alternating Binary String
 * https://leetcode.com/problems/minimum-changes-to-make-alternating-binary-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   In one operation you can change a '0' to '1' or vice versa. A string is alternating if no
 *   two adjacent characters are equal. Return the minimum number of operations to make s
 *   alternating.
 *
 * Example 1:
 *   Input:  s = "0100"
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "10"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "1111"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "0100";
        int expected = 1;
        check<int>(1, sol.minOperations(s), expected);
    }
    {  // Test 2
        string s = "10";
        int expected = 0;
        check<int>(2, sol.minOperations(s), expected);
    }
    {  // Test 3
        string s = "1111";
        int expected = 2;
        check<int>(3, sol.minOperations(s), expected);
    }
    summary();
    return 0;
}
