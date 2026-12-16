/*
 * Count and Say
 * https://leetcode.com/problems/count-and-say/
 * Topic: Strings  >  Pattern: String Parsing & Formatting
 *
 * Problem:
 *   countAndSay(1) = "1"; countAndSay(n) is the run-length encoding of countAndSay(n-1) (say
 *   each digit run as count followed by digit). Return countAndSay(n).
 *
 * Example 1:
 *   Input:  n = 1
 *   Output: "1"
 *
 * Example 2:
 *   Input:  n = 4
 *   Output: "1211"
 *
 * Example 3:
 *   Input:  n = 5
 *   Output: "111221"
 *
 * Constraints:
 *   1 <= n <= 30
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string countAndSay(int n) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        int n = 1;
        string expected = "1";
        check<string>(1, sol.countAndSay(n), expected);
    }
    {  // Test 2
        int n = 4;
        string expected = "1211";
        check<string>(2, sol.countAndSay(n), expected);
    }
    {  // Test 3
        int n = 5;
        string expected = "111221";
        check<string>(3, sol.countAndSay(n), expected);
    }
    summary();
    return 0;
}
