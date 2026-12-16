/*
 * Custom Sort String
 * https://leetcode.com/problems/custom-sort-string/
 * Topic: Arrays  >  Pattern: Sorting
 *
 * Problem:
 *   order is a permutation of unique characters. Permute s so that characters follow the order
 *   given in `order`. (LeetCode accepts any valid permutation; tests here use inputs where the
 *   answer is unique.)
 *
 * Example 1:
 *   Input:  order = "cba", s = "abc"
 *   Output: "cba"
 *
 * Example 2:
 *   Input:  order = "cba", s = "aabbcc"
 *   Output: "ccbbaa"
 *
 * Example 3:
 *   Input:  order = "kqep", s = "pekeq"
 *   Output: "kqeep"
 *
 * Constraints:
 *   1 <= order.length <= 26, 1 <= s.length <= 200, order has unique characters
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string customSortString(string order, string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string order = "cba";
        string s = "abc";
        string expected = "cba";
        check<string>(1, sol.customSortString(order, s), expected);
    }
    {  // Test 2
        string order = "cba";
        string s = "aabbcc";
        string expected = "ccbbaa";
        check<string>(2, sol.customSortString(order, s), expected);
    }
    {  // Test 3
        string order = "kqep";
        string s = "pekeq";
        string expected = "kqeep";
        check<string>(3, sol.customSortString(order, s), expected);
    }
    summary();
    return 0;
}
