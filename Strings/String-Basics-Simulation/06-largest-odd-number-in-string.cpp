/*
 * Largest Odd Number in String
 * https://leetcode.com/problems/largest-odd-number-in-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Return the largest-valued odd integer (as a string) that is a non-empty substring of num,
 *   or an empty string if none exists.
 *
 * Example 1:
 *   Input:  num = "52"
 *   Output: "5"
 *
 * Example 2:
 *   Input:  num = "4206"
 *   Output: ""
 *
 * Example 3:
 *   Input:  num = "35427"
 *   Output: "35427"
 *
 * Constraints:
 *   1 <= num.length <= 10^5, digits only, no leading zeros.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largestOddNumber(string num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string num = "52";
        string expected = "5";
        check<string>(1, sol.largestOddNumber(num), expected);
    }
    {  // Test 2
        string num = "4206";
        string expected = "";
        check<string>(2, sol.largestOddNumber(num), expected);
    }
    {  // Test 3
        string num = "35427";
        string expected = "35427";
        check<string>(3, sol.largestOddNumber(num), expected);
    }
    summary();
    return 0;
}
