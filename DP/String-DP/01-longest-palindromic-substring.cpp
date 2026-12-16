/*
 * Longest Palindromic Substring
 * https://leetcode.com/problems/longest-palindromic-substring/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given a string s, return the longest palindromic substring in s.
 *
 * Example 1:
 *   Input:  s = "cbbd"
 *   Output: "bb"
 *
 * Example 2:
 *   Input:  s = "a"
 *   Output: "a"
 *
 * Example 3:
 *   Input:  s = "forgeeksskeegfor"
 *   Output: "geeksskeeg"
 *
 * Constraints:
 *   1 <= s.length <= 1000, s consists of digits and English letters. (Tests use inputs with a
 *   unique answer.)
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    string longestPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    string longestPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    string longestPalindrome(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    string longestPalindrome(string s) {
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
        string s = "cbbd";
        string expected = "bb";
        check<string>(1, sol.longestPalindrome(s), expected);
    }
    {  // Test 2
        string s = "a";
        string expected = "a";
        check<string>(2, sol.longestPalindrome(s), expected);
    }
    {  // Test 3
        string s = "forgeeksskeegfor";
        string expected = "geeksskeeg";
        check<string>(3, sol.longestPalindrome(s), expected);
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
