/*
 * Number of Ways to Form a Target String Given a Dictionary
 * https://leetcode.com/problems/number-of-ways-to-form-a-target-string-given-a-dictionary/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given equal-length words and a target, form target left to right: choose target[i] from
 *   words[j][k] at column k; once column k is used, you may only use columns > k for later
 *   characters (any word may be reused in different columns). Return the number of ways modulo
 *   1e9+7.
 *
 * Example 1:
 *   Input:  words = ["acca","bbbb","caca"], target = "aba"
 *   Output: 6
 *
 * Example 2:
 *   Input:  words = ["abba","baab"], target = "bab"
 *   Output: 4
 *
 * Constraints:
 *   1 <= words.length <= 1000, 1 <= words[i].length <= 1000, 1 <= target.length <= 1000
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int numWays(vector<string>& words, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int numWays(vector<string>& words, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int numWays(vector<string>& words, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int numWays(vector<string>& words, string target) {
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
        vector<string> words = {"acca","bbbb","caca"};
        string target = "aba";
        int expected = 6;
        check<int>(1, sol.numWays(words, target), expected);
    }
    {  // Test 2
        vector<string> words = {"abba","baab"};
        string target = "bab";
        int expected = 4;
        check<int>(2, sol.numWays(words, target), expected);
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
