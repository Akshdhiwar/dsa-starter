/*
 * Longest Common Subsequence
 * https://leetcode.com/problems/longest-common-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the length of the longest common subsequence of text1 and text2, or 0 if there is
 *   none.
 *
 * Example 1:
 *   Input:  text1 = "abcde", text2 = "ace"
 *   Output: 3
 *
 * Example 2:
 *   Input:  text1 = "abc", text2 = "abc"
 *   Output: 3
 *
 * Example 3:
 *   Input:  text1 = "abc", text2 = "def"
 *   Output: 0
 *
 * Constraints:
 *   1 <= text1.length, text2.length <= 1000, lowercase English letters only
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int longestCommonSubsequence(string text1, string text2) {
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
        string text1 = "abcde";
        string text2 = "ace";
        int expected = 3;
        check<int>(1, sol.longestCommonSubsequence(text1, text2), expected);
    }
    {  // Test 2
        string text1 = "abc";
        string text2 = "abc";
        int expected = 3;
        check<int>(2, sol.longestCommonSubsequence(text1, text2), expected);
    }
    {  // Test 3
        string text1 = "abc";
        string text2 = "def";
        int expected = 0;
        check<int>(3, sol.longestCommonSubsequence(text1, text2), expected);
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
