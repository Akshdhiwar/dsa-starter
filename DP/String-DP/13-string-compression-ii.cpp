/*
 * String Compression II
 * https://leetcode.com/problems/string-compression-ii/
 * Topic: Dynamic Programming  >  Pattern: String DP
 *
 * Problem:
 *   Run-length encoding replaces consecutive identical characters with the character followed
 *   by the count (count 1 is omitted, e.g. "aabccc" -> "a2bc3"). Delete at most k characters
 *   from s so that the run-length encoded version has minimum length. Return that minimum
 *   length.
 *
 * Example 1:
 *   Input:  s = "aaabcccd", k = 2
 *   Output: 4
 *
 * Example 2:
 *   Input:  s = "aabbaa", k = 2
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "aaaaaaaaaaa", k = 0
 *   Output: 3
 *
 * Constraints:
 *   1 <= s.length <= 100, 0 <= k <= s.length
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int getLengthOfOptimalCompression(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int getLengthOfOptimalCompression(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int getLengthOfOptimalCompression(string s, int k) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int getLengthOfOptimalCompression(string s, int k) {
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
        string s = "aaabcccd";
        int k = 2;
        int expected = 4;
        check<int>(1, sol.getLengthOfOptimalCompression(s, k), expected);
    }
    {  // Test 2
        string s = "aabbaa";
        int k = 2;
        int expected = 2;
        check<int>(2, sol.getLengthOfOptimalCompression(s, k), expected);
    }
    {  // Test 3
        string s = "aaaaaaaaaaa";
        int k = 0;
        int expected = 3;
        check<int>(3, sol.getLengthOfOptimalCompression(s, k), expected);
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
