/*
 * Word Break
 * https://leetcode.com/problems/word-break/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given a string s and a dictionary of strings wordDict, return true if s can be segmented
 *   into a space-separated sequence of one or more dictionary words. The same word may be
 *   reused.
 *
 * Example 1:
 *   Input:  s = "leetcode", wordDict = ["leet","code"]
 *   Output: true
 *
 * Example 2:
 *   Input:  s = "applepenapple", wordDict = ["apple","pen"]
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "catsandog", wordDict = ["cats","dog","sand","and","cat"]
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length <= 300, 1 <= wordDict.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    {  // Test 1
        string s = "leetcode";
        vector<string> wordDict = {"leet","code"};
        bool expected = true;
        check<bool>(1, sol.wordBreak(s, wordDict), expected);
    }
    {  // Test 2
        string s = "applepenapple";
        vector<string> wordDict = {"apple","pen"};
        bool expected = true;
        check<bool>(2, sol.wordBreak(s, wordDict), expected);
    }
    {  // Test 3
        string s = "catsandog";
        vector<string> wordDict = {"cats","dog","sand","and","cat"};
        bool expected = false;
        check<bool>(3, sol.wordBreak(s, wordDict), expected);
    }
}

int main() {
    cout << "--- Recursion ---\n";
    runTests<RecursionSolution>();
    cout << "--- Memoization ---\n";
    runTests<MemoizationSolution>();
    cout << "--- Tabulation ---\n";
    runTests<TabulationSolution>();
    cout << "--- SpaceOptimized ---\n";
    runTests<SpaceOptimizedSolution>();
    summary();
    return 0;
}
