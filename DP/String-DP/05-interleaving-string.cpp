/*
 * Interleaving String
 * https://leetcode.com/problems/interleaving-string/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given strings s1, s2 and s3, return true if s3 is formed by an interleaving of s1 and s2
 *   (both split into substrings, alternated, preserving relative order within each).
 *
 * Example 1:
 *   Input:  s1 = "aabcc", s2 = "dbbca", s3 = "aadbbcbcac"
 *   Output: true
 *
 * Example 2:
 *   Input:  s1 = "aabcc", s2 = "dbbca", s3 = "aadbbbaccc"
 *   Output: false
 *
 * Example 3:
 *   Input:  s1 = "", s2 = "", s3 = ""
 *   Output: true
 *
 * Constraints:
 *   0 <= s1.length, s2.length <= 100, 0 <= s3.length <= 200
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    bool isInterleave(string s1, string s2, string s3) {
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
        string s1 = "aabcc";
        string s2 = "dbbca";
        string s3 = "aadbbcbcac";
        bool expected = true;
        check<bool>(1, sol.isInterleave(s1, s2, s3), expected);
    }
    {  // Test 2
        string s1 = "aabcc";
        string s2 = "dbbca";
        string s3 = "aadbbbaccc";
        bool expected = false;
        check<bool>(2, sol.isInterleave(s1, s2, s3), expected);
    }
    {  // Test 3
        string s1 = "";
        string s2 = "";
        string s3 = "";
        bool expected = true;
        check<bool>(3, sol.isInterleave(s1, s2, s3), expected);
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
