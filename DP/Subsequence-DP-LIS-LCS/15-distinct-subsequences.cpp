/*
 * Distinct Subsequences
 * https://leetcode.com/problems/distinct-subsequences/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   Return the number of distinct subsequences of s which equal t. The answer fits in a 32-bit
 *   signed integer.
 *
 * Example 1:
 *   Input:  s = "rabbbit", t = "rabbit"
 *   Output: 3
 *
 * Example 2:
 *   Input:  s = "babgbag", t = "bag"
 *   Output: 5
 *
 * Constraints:
 *   1 <= s.length, t.length <= 1000, s and t consist of English letters
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numDistinct(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numDistinct(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numDistinct(string s, string t) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numDistinct(string s, string t) {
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
        string s = "rabbbit";
        string t = "rabbit";
        int expected = 3;
        check<int>(1, sol.numDistinct(s, t), expected);
    }
    {  // Test 2
        string s = "babgbag";
        string t = "bag";
        int expected = 5;
        check<int>(2, sol.numDistinct(s, t), expected);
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
