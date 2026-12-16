/*
 * Remove K Digits
 * https://leetcode.com/problems/remove-k-digits/
 * Topic: Stacks and Queues  >  Pattern: Monotonic Stack
 *
 * Problem:
 *   Given a non-negative integer num as a string, remove k digits so that the new number is
 *   the smallest possible. The result must not contain leading zeros (return "0" if empty).
 *
 * Example 1:
 *   Input:  num = "1432219", k = 3
 *   Output: "1219"
 *
 * Example 2:
 *   Input:  num = "10200", k = 1
 *   Output: "200"
 *
 * Example 3:
 *   Input:  num = "10", k = 2
 *   Output: "0"
 *
 * Constraints:
 *   1 <= k <= num.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeKdigits(string num, int k) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string num = "1432219";
        int k = 3;
        string expected = "1219";
        check<string>(1, sol.removeKdigits(num, k), expected);
    }
    {  // Test 2
        string num = "10200";
        int k = 1;
        string expected = "200";
        check<string>(2, sol.removeKdigits(num, k), expected);
    }
    {  // Test 3
        string num = "10";
        int k = 2;
        string expected = "0";
        check<string>(3, sol.removeKdigits(num, k), expected);
    }
    summary();
    return 0;
}
