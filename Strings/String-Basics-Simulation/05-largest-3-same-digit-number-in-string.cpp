/*
 * Largest 3-Same-Digit Number in String
 * https://leetcode.com/problems/largest-3-same-digit-number-in-string/
 * Topic: Strings  >  Pattern: String Basics & Simulation
 *
 * Problem:
 *   Return the maximum good integer (a substring of length 3 consisting of one repeated digit)
 *   as a string, or an empty string if none exists.
 *
 * Example 1:
 *   Input:  num = "6777133339"
 *   Output: "777"
 *
 * Example 2:
 *   Input:  num = "2300019"
 *   Output: "000"
 *
 * Example 3:
 *   Input:  num = "42352338"
 *   Output: ""
 *
 * Constraints:
 *   3 <= num.length <= 1000, digits only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largestGoodInteger(string num) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string num = "6777133339";
        string expected = "777";
        check<string>(1, sol.largestGoodInteger(num), expected);
    }
    {  // Test 2
        string num = "2300019";
        string expected = "000";
        check<string>(2, sol.largestGoodInteger(num), expected);
    }
    {  // Test 3
        string num = "42352338";
        string expected = "";
        check<string>(3, sol.largestGoodInteger(num), expected);
    }
    summary();
    return 0;
}
