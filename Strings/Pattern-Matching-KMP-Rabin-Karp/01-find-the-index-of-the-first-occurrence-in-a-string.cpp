/*
 * Find The Index of The First Occurrence in a String
 * https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/
 * Topic: Strings  >  Pattern: Pattern Matching (KMP / Rabin–Karp)
 *
 * Problem:
 *   Return the index of the first occurrence of needle in haystack, or -1 if needle is not
 *   part of haystack.
 *
 * Example 1:
 *   Input:  haystack = "sadbutsad", needle = "sad"
 *   Output: 0
 *
 * Example 2:
 *   Input:  haystack = "leetcode", needle = "leeto"
 *   Output: -1
 *
 * Constraints:
 *   1 <= haystack.length, needle.length <= 10^4
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string haystack = "sadbutsad";
        string needle = "sad";
        int expected = 0;
        check<int>(1, sol.strStr(haystack, needle), expected);
    }
    {  // Test 2
        string haystack = "leetcode";
        string needle = "leeto";
        int expected = -1;
        check<int>(2, sol.strStr(haystack, needle), expected);
    }
    summary();
    return 0;
}
