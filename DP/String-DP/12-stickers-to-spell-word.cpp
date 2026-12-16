/*
 * Stickers to Spell Word
 * https://leetcode.com/problems/stickers-to-spell-word/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given n stickers (each a lowercase word, each usable unlimited times, letters may be cut
 *   out individually) and a target string, return the minimum number of stickers needed to
 *   spell out target, or -1 if impossible.
 *
 * Example 1:
 *   Input:  stickers = ["with","example","science"], target = "thehat"
 *   Output: 3
 *
 * Example 2:
 *   Input:  stickers = ["notice","possible"], target = "basicbasic"
 *   Output: -1
 *
 * Constraints:
 *   n == stickers.length, 1 <= n <= 50, 1 <= target.length <= 15
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minStickers(vector<string>& stickers, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minStickers(vector<string>& stickers, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minStickers(vector<string>& stickers, string target) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minStickers(vector<string>& stickers, string target) {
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
        vector<string> stickers = {"with","example","science"};
        string target = "thehat";
        int expected = 3;
        check<int>(1, sol.minStickers(stickers, target), expected);
    }
    {  // Test 2
        vector<string> stickers = {"notice","possible"};
        string target = "basicbasic";
        int expected = -1;
        check<int>(2, sol.minStickers(stickers, target), expected);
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
