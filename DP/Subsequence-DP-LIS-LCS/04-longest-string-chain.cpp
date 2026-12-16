/*
 * Longest String Chain
 * https://leetcode.com/problems/longest-string-chain/
 * Topic: Dynamic Programming  >  Pattern: Subsequence DP (LIS / LCS)
 *
 * Problem:
 *   word A is a predecessor of B if you can insert exactly one letter anywhere in A (without
 *   reordering) to make B. A word chain is a sequence where each word is a predecessor of the
 *   next. Return the length of the longest possible chain.
 *
 * Example 1:
 *   Input:  words = ["a","b","ba","bca","bda","bdca"]
 *   Output: 4
 *
 * Example 2:
 *   Input:  words = ["xbc","pcxbcf","xb","cxbc","pcxbc"]
 *   Output: 5
 *
 * Example 3:
 *   Input:  words = ["abcd","dbqca"]
 *   Output: 1
 *
 * Constraints:
 *   1 <= words.length <= 1000, 1 <= words[i].length <= 16
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int longestStrChain(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int longestStrChain(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int longestStrChain(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int longestStrChain(vector<string>& words) {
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
        vector<string> words = {"a","b","ba","bca","bda","bdca"};
        int expected = 4;
        check<int>(1, sol.longestStrChain(words), expected);
    }
    {  // Test 2
        vector<string> words = {"xbc","pcxbcf","xb","cxbc","pcxbc"};
        int expected = 5;
        check<int>(2, sol.longestStrChain(words), expected);
    }
    {  // Test 3
        vector<string> words = {"abcd","dbqca"};
        int expected = 1;
        check<int>(3, sol.longestStrChain(words), expected);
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
