/*
 * Palindrome Partitioning II
 * https://leetcode.com/problems/palindrome-partitioning-ii/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given a string s, partition s such that every substring of the partition is a palindrome.
 *   Return the minimum cuts needed for such a partitioning.
 *
 * Example 1:
 *   Input:  s = "aab"
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "a"
 *   Output: 0
 *
 * Example 3:
 *   Input:  s = "ab"
 *   Output: 1
 *
 * Constraints:
 *   1 <= s.length <= 2000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minCut(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minCut(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minCut(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minCut(string s) {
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
        string s = "aab";
        int expected = 1;
        check<int>(1, sol.minCut(s), expected);
    }
    {  // Test 2
        string s = "a";
        int expected = 0;
        check<int>(2, sol.minCut(s), expected);
    }
    {  // Test 3
        string s = "ab";
        int expected = 1;
        check<int>(3, sol.minCut(s), expected);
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
