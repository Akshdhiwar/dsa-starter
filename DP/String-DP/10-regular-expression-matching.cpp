/*
 * Regular Expression Matching
 * https://leetcode.com/problems/regular-expression-matching/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given an input string s and a pattern p, implement regular expression matching with
 *   support for '.' (any single character) and '*' (zero or more of the preceding element).
 *   The match must cover the entire string.
 *
 * Example 1:
 *   Input:  s = "aa", p = "a"
 *   Output: false
 *
 * Example 2:
 *   Input:  s = "aa", p = "a*"
 *   Output: true
 *
 * Example 3:
 *   Input:  s = "ab", p = ".*"
 *   Output: true
 *
 * Example 4:
 *   Input:  s = "mississippi", p = "mis*is*p*."
 *   Output: false
 *
 * Constraints:
 *   1 <= s.length <= 20, 1 <= p.length <= 20
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool isMatch(string s, string p) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool isMatch(string s, string p) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool isMatch(string s, string p) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool isMatch(string s, string p) {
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
        string s = "aa";
        string p = "a";
        bool expected = false;
        check<bool>(1, sol.isMatch(s, p), expected);
    }
    {  // Test 2
        string s = "aa";
        string p = "a*";
        bool expected = true;
        check<bool>(2, sol.isMatch(s, p), expected);
    }
    {  // Test 3
        string s = "ab";
        string p = ".*";
        bool expected = true;
        check<bool>(3, sol.isMatch(s, p), expected);
    }
    {  // Test 4
        string s = "mississippi";
        string p = "mis*is*p*.";
        bool expected = false;
        check<bool>(4, sol.isMatch(s, p), expected);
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
