/*
 * The k-th Lexicographical String of All Happy Strings of Length n
 * https://leetcode.com/problems/the-k-th-lexicographical-string-of-all-happy-strings-of-length-n/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   A happy string consists only of letters 'a', 'b', 'c' and has no two adjacent equal
 *   letters. Consider all happy strings of length n sorted lexicographically. Return the k-th
 *   string, or an empty string if there are fewer than k.
 *
 * Example 1:
 *   Input:  n = 1, k = 3
 *   Output: "c"
 *
 * Example 2:
 *   Input:  n = 1, k = 4
 *   Output: ""
 *
 * Example 3:
 *   Input:  n = 3, k = 9
 *   Output: "cab"
 *
 * Constraints:
 *   1 <= n <= 10, 1 <= k <= 100
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string getHappyString(int n, int k) {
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
        int k = 3;
        string expected = "c";
        check<string>(1, sol.getHappyString(n, k), expected);
    }
    {  // Test 2
        int n = 1;
        int k = 4;
        string expected = "";
        check<string>(2, sol.getHappyString(n, k), expected);
    }
    {  // Test 3
        int n = 3;
        int k = 9;
        string expected = "cab";
        check<string>(3, sol.getHappyString(n, k), expected);
    }
    summary();
    return 0;
}
