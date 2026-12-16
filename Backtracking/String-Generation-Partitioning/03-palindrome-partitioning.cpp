/*
 * Palindrome Partitioning
 * https://leetcode.com/problems/palindrome-partitioning/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string s, partition s such that every substring of the partition is a palindrome.
 *   Return all possible palindrome partitionings of s.
 *
 * Example 1:
 *   Input:  s = "aab"
 *   Output: [["a","a","b"],["aa","b"]]
 *
 * Example 2:
 *   Input:  s = "a"
 *   Output: [["a"]]
 *
 * Constraints:
 *   1 <= s.length <= 16, s contains only lowercase letters.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> partition(string s) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "aab";
        vector<vector<string>> expected = {{"a","a","b"},{"aa","b"}};
        check<vector<vector<string>>>(1, sol.partition(s), expected, true);
    }
    {  // Test 2
        string s = "a";
        vector<vector<string>> expected = {{"a"}};
        check<vector<vector<string>>>(2, sol.partition(s), expected, true);
    }
    summary();
    return 0;
}
