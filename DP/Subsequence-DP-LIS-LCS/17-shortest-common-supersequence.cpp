/*
 * Shortest Common Supersequence
 * https://leetcode.com/problems/shortest-common-supersequence/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Given two strings str1 and str2, return the shortest string that has both str1 and str2 as
 *   subsequences. If multiple answers exist, return any of them (tests validate length and
 *   subsequence property).
 *
 * Examples:
 *   See the test cases in main() below.
 *
 * Constraints:
 *   1 <= str1.length, str2.length <= 1000, lowercase English letters
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        // TODO: write your logic here
        return {};
    }
};

// ---------------- Test cases ----------------
#include "../../_include/harness.h"

template <class Solution>
void runTests() {
    Solution sol;
    auto isSubseq = [](const string& a, const string& s) {
        size_t i = 0;
        for (char c : s) if (i < a.size() && a[i] == c) ++i;
        return i == a.size();
    };
    auto valid = [&](const string& a, const string& b, const string& r, size_t len) {
        return r.size() == len && isSubseq(a, r) && isSubseq(b, r);
    };
    {  // Test 1: expected length 5 (e.g. "cabac")
        string str1 = "abac", str2 = "cab";
        check<bool>(1, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 5), true);
    }
    {  // Test 2: expected length 8 (e.g. "aaaaaaaa")
        string str1 = "aaaaaaaa", str2 = "aaaaaaaa";
        check<bool>(2, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 8), true);
    }
    {  // Test 3: expected length 3 ("aba" or "bab")
        string str1 = "ab", str2 = "ba";
        check<bool>(3, valid(str1, str2, sol.shortestCommonSupersequence(str1, str2), 3), true);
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
