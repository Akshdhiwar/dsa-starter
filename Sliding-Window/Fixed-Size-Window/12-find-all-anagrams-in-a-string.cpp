/*
 * Find All Anagrams in a String
 * https://leetcode.com/problems/find-all-anagrams-in-a-string/
 * Topic: Sliding Window  >  Pattern: Fixed-Size Window
 *
 * Problem:
 *   Return an array of all the start indices of p's anagrams in s, in ascending order.
 *
 * Example 1:
 *   Input:  s = "cbaebabacd", p = "abc"
 *   Output: [0,6]
 *
 * Example 2:
 *   Input:  s = "abab", p = "ab"
 *   Output: [0,1,2]
 *
 * Constraints:
 *   1 <= s.length, p.length <= 3*10^4, lowercase English letters only.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "cbaebabacd";
        string p = "abc";
        vector<int> expected = {0,6};
        check<vector<int>>(1, sol.findAnagrams(s, p), expected);
    }
    {  // Test 2
        string s = "abab";
        string p = "ab";
        vector<int> expected = {0,1,2};
        check<vector<int>>(2, sol.findAnagrams(s, p), expected);
    }
    summary();
    return 0;
}
