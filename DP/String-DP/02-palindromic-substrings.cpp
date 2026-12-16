/*
 * Palindromic Substrings
 * https://leetcode.com/problems/palindromic-substrings/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given a string s, return the number of palindromic substrings in it. Substrings with
 *   different start or end indices are counted separately.
 *
 * Example 1:
 *   Input:  s = "abc"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "aaa"
 *   Output: 6
 *
 * Constraints:
 *   1 <= s.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int countSubstrings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int countSubstrings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int countSubstrings(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int countSubstrings(string s) {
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
        string s = "abc";
        int expected = 3;
        check<int>(1, sol.countSubstrings(s), expected);
    }
    {  // Test 2
        string s = "aaa";
        int expected = 6;
        check<int>(2, sol.countSubstrings(s), expected);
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
