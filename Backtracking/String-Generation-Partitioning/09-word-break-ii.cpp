/*
 * Word Break II
 * https://leetcode.com/problems/word-break-ii/
 * Topic: Backtracking  >  Pattern: String Generation & Partitioning
 *
 * Problem:
 *   Given a string s and a dictionary of strings wordDict, add spaces in s to construct a
 *   sentence where each word is a valid dictionary word. Return all such possible sentences in
 *   any order. The same word in the dictionary may be reused multiple times.
 *
 * Example 1:
 *   Input:  s = "catsanddog", wordDict = ["cat","cats","and","sand","dog"]
 *   Output: ["cats and dog","cat sand dog"]
 *
 * Example 2:
 *   Input:  s = "pineapplepenapple", wordDict = ["apple","pen","applepen","pine","pineapple"]
 *   Output: ["pine apple pen apple","pineapple pen apple","pine applepen apple"]
 *
 * Example 3:
 *   Input:  s = "catsandog", wordDict = ["cats","dog","sand","and","cat"]
 *   Output: []
 *
 * Constraints:
 *   1 <= s.length <= 20, 1 <= wordDict.length <= 1000, all words in wordDict are unique.
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

int main() {
    Solution sol;
    {  // Test 1
        string s = "catsanddog";
        vector<string> wordDict = {"cat","cats","and","sand","dog"};
        vector<string> expected = {"cats and dog","cat sand dog"};
        check<vector<string>>(1, sol.wordBreak(s, wordDict), expected, true);
    }
    {  // Test 2
        string s = "pineapplepenapple";
        vector<string> wordDict = {"apple","pen","applepen","pine","pineapple"};
        vector<string> expected = {"pine apple pen apple","pineapple pen apple","pine applepen apple"};
        check<vector<string>>(2, sol.wordBreak(s, wordDict), expected, true);
    }
    {  // Test 3
        string s = "catsandog";
        vector<string> wordDict = {"cats","dog","sand","and","cat"};
        vector<string> expected = {};
        check<vector<string>>(3, sol.wordBreak(s, wordDict), expected, true);
    }
    summary();
    return 0;
}
