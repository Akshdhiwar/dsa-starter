/*
 * Concatenated Words
 * https://leetcode.com/problems/concatenated-words/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Given an array of strings words (without duplicates), return all the concatenated words in
 *   the list. A concatenated word is a string comprised entirely of at least two shorter words
 *   from the given array.
 *
 * Example 1:
 *   Input:  words =
 *           ["cat","cats","catsdogcats","dog","dogcatsdog","hippopotamuses","rat","ratcatdogcat"]
 *   Output: ["catsdogcats","dogcatsdog","ratcatdogcat"]
 *
 * Example 2:
 *   Input:  words = ["cat","dog","catdog"]
 *   Output: ["catdog"]
 *
 * Constraints:
 *   1 <= words.length <= 10^4, 1 <= words[i].length <= 30
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    vector<string> findAllConcatenatedWordsInADict(vector<string>& words) {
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
        vector<string> words = {"cat","cats","catsdogcats","dog","dogcatsdog","hippopotamuses","rat","ratcatdogcat"};
        vector<string> expected = {"catsdogcats","dogcatsdog","ratcatdogcat"};
        check<vector<string>>(1, sol.findAllConcatenatedWordsInADict(words), expected, true);
    }
    {  // Test 2
        vector<string> words = {"cat","dog","catdog"};
        vector<string> expected = {"catdog"};
        check<vector<string>>(2, sol.findAllConcatenatedWordsInADict(words), expected, true);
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
