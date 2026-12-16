/*
 * Excel Sheet Column Title
 * https://leetcode.com/problems/excel-sheet-column-title/
 * Topic: Math & Number Theory  >  Pattern: Number Basics
 *
 * Problem:
 *   Given an integer columnNumber, return its corresponding column title as it appears in an
 *   Excel sheet (1 -> A, 26 -> Z, 27 -> AA, 28 -> AB, ...).
 *
 * Example 1:
 *   Input:  columnNumber = 1
 *   Output: "A"
 *
 * Example 2:
 *   Input:  columnNumber = 28
 *   Output: "AB"
 *
 * Example 3:
 *   Input:  columnNumber = 701
 *   Output: "ZY"
 *
 * Constraints:
 *   1 <= columnNumber <= 2^31 - 1
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string convertToTitle(int columnNumber) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int columnNumber = 1;
        string expected = "A";
        check<string>(1, sol.convertToTitle(columnNumber), expected);
    }
    {  // Test 2
        int columnNumber = 28;
        string expected = "AB";
        check<string>(2, sol.convertToTitle(columnNumber), expected);
    }
    {  // Test 3
        int columnNumber = 701;
        string expected = "ZY";
        check<string>(3, sol.convertToTitle(columnNumber), expected);
    }
    summary();
    return 0;
}
