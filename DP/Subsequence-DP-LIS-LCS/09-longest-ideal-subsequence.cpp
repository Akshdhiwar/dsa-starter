/*
 * Longest Ideal Subsequence
 * https://leetcode.com/problems/longest-ideal-subsequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   A string t is ideal if it is a subsequence of s and the absolute difference in alphabet
 *   positions of every two adjacent letters in t is at most k. Return the length of the
 *   longest ideal string.
 *
 * Example 1:
 *   Input:  s = "acfgbd", k = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "abcd", k = 3
 *   Output: 4
 *
 * Constraints:
 *   1 <= s.length <= 10^5, 0 <= k <= 25, s consists of lowercase letters
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int longestIdealString(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int longestIdealString(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int longestIdealString(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int longestIdealString(string s, int k) {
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
        string s = "acfgbd";
        int k = 2;
        int expected = 4;
        check<int>(1, sol.longestIdealString(s, k), expected);
    }
    {  // Test 2
        string s = "abcd";
        int k = 3;
        int expected = 4;
        check<int>(2, sol.longestIdealString(s, k), expected);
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
