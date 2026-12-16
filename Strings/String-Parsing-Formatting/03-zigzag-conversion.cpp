/*
 * Zigzag Conversion
 * https://leetcode.com/problems/zigzag-conversion/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   Write s in a zigzag pattern on numRows rows, then read it line by line and return the
 *   resulting string.
 *
 * Example 1:
 *   Input:  s = "PAYPALISHIRING", numRows = 3
 *   Output: "PAHNAPLSIIGYIR"
 *
 * Example 2:
 *   Input:  s = "PAYPALISHIRING", numRows = 4
 *   Output: "PINALSIGYAHRPI"
 *
 * Example 3:
 *   Input:  s = "A", numRows = 1
 *   Output: "A"
 *
 * Constraints:
 *   1 <= s.length <= 1000, 1 <= numRows <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string convert(string s, int numRows) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "PAYPALISHIRING";
        int numRows = 3;
        string expected = "PAHNAPLSIIGYIR";
        check<string>(1, sol.convert(s, numRows), expected);
    }
    {  // Test 2
        string s = "PAYPALISHIRING";
        int numRows = 4;
        string expected = "PINALSIGYAHRPI";
        check<string>(2, sol.convert(s, numRows), expected);
    }
    {  // Test 3
        string s = "A";
        int numRows = 1;
        string expected = "A";
        check<string>(3, sol.convert(s, numRows), expected);
    }
    summary();
    return 0;
}
