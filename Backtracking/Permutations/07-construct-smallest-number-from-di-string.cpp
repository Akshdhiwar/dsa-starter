/*
 * Construct Smallest Number From DI String
 * https://leetcode.com/problems/construct-smallest-number-from-di-string/
 * Topic: Backtracking  >  Pattern: Permutations
 *
 * Problem:
 *   pattern of length n consists of 'I' (increasing) and 'D' (decreasing). Build a string num
 *   of length n+1 using digits '1'-'9' each at most once such that num[i] < num[i+1] if
 *   pattern[i]=='I' and num[i] > num[i+1] if pattern[i]=='D'. Return the lexicographically
 *   smallest such num.
 *
 * Example 1:
 *   Input:  pattern = "IIIDIDDD"
 *   Output: "123549876"
 *
 * Example 2:
 *   Input:  pattern = "DDD"
 *   Output: "4321"
 *
 * Constraints:
 *   1 <= pattern.length <= 8
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string smallestNumber(string pattern) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string pattern = "IIIDIDDD";
        string expected = "123549876";
        check<string>(1, sol.smallestNumber(pattern), expected);
    }
    {  // Test 2
        string pattern = "DDD";
        string expected = "4321";
        check<string>(2, sol.smallestNumber(pattern), expected);
    }
    summary();
    return 0;
}
