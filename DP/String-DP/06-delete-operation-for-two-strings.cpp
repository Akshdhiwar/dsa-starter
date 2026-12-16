/*
 * Delete Operation for Two Strings
 * https://leetcode.com/problems/delete-operation-for-two-strings/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given two strings word1 and word2, return the minimum number of steps required to make
 *   word1 and word2 the same, where in one step you can delete exactly one character from
 *   either string.
 *
 * Example 1:
 *   Input:  word1 = "sea", word2 = "eat"
 *   Output: 2
 *
 * Example 2:
 *   Input:  word1 = "leetcode", word2 = "etco"
 *   Output: 4
 *
 * Constraints:
 *   1 <= word1.length, word2.length <= 500
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minDistance(string word1, string word2) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minDistance(string word1, string word2) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minDistance(string word1, string word2) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minDistance(string word1, string word2) {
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
        string word1 = "sea";
        string word2 = "eat";
        int expected = 2;
        check<int>(1, sol.minDistance(word1, word2), expected);
    }
    {  // Test 2
        string word1 = "leetcode";
        string word2 = "etco";
        int expected = 4;
        check<int>(2, sol.minDistance(word1, word2), expected);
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
