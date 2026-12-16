/*
 * Longest Palindromic Subsequence
 * https://leetcode.com/problems/longest-palindromic-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the length of the longest palindromic subsequence in s.
 *
 * Example 1:
 *   Input:  s = "bbbab"
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "cbbd"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 1000, s consists only of lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int longestPalindromeSubseq(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int longestPalindromeSubseq(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int longestPalindromeSubseq(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int longestPalindromeSubseq(string s) {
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
        string s = "bbbab";
        int expected = 4;
        check<int>(1, sol.longestPalindromeSubseq(s), expected);
    }
    {  // Test 2
        string s = "cbbd";
        int expected = 2;
        check<int>(2, sol.longestPalindromeSubseq(s), expected);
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
