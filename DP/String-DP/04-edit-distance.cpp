/*
 * Edit Distance
 * https://leetcode.com/problems/edit-distance/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given two strings word1 and word2, return the minimum number of operations (insert,
 *   delete, replace a character) required to convert word1 to word2.
 *
 * Example 1:
 *   Input:  word1 = "horse", word2 = "ros"
 *   Output: 3
 *
 * Example 2:
 *   Input:  word1 = "intention", word2 = "execution"
 *   Output: 5
 *
 * Example 3:
 *   Input:  word1 = "", word2 = "a"
 *   Output: 1
 *
 * Constraints:
 *   0 <= word1.length, word2.length <= 500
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
        string word1 = "horse";
        string word2 = "ros";
        int expected = 3;
        check<int>(1, sol.minDistance(word1, word2), expected);
    }
    {  // Test 2
        string word1 = "intention";
        string word2 = "execution";
        int expected = 5;
        check<int>(2, sol.minDistance(word1, word2), expected);
    }
    {  // Test 3
        string word1 = "";
        string word2 = "a";
        int expected = 1;
        check<int>(3, sol.minDistance(word1, word2), expected);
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
