/*
 * Flip String to Monotone Increasing
 * https://leetcode.com/problems/flip-string-to-monotone-increasing/
 * Topic: Dynamic Programming  >  Pattern: 1D DP — Linear Recurrence
 *
 * Problem:
 *   A binary string is monotone increasing if it is some 0s followed by some 1s. You may flip
 *   any character. Return the minimum flips to make s monotone increasing.
 *
 * Example 1:
 *   Input:  s = "00110"
 *   Output: 1
 *
 * Example 2:
 *   Input:  s = "010110"
 *   Output: 2
 *
 * Example 3:
 *   Input:  s = "00011000"
 *   Output: 2
 *
 * Constraints:
 *   1 <= s.length <= 10^5
 */

#include <bits/stdc++.h>
using namespace std;

// 1. Recursion: plain recursion
class RecursionSolution {
public:
    int minFlipsMonoIncr(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 2. Memoization: recursion + cache (top-down)
class MemoizationSolution {
public:
    int minFlipsMonoIncr(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 3. Tabulation: iterative table (bottom-up)
class TabulationSolution {
public:
    int minFlipsMonoIncr(string s) {
        // TODO: write your logic here
        return {};
    }
};

// 4. SpaceOptimized: keep only the states still needed
class SpaceOptimizedSolution {
public:
    int minFlipsMonoIncr(string s) {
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
        string s = "00110";
        int expected = 1;
        check<int>(1, sol.minFlipsMonoIncr(s), expected);
    }
    {  // Test 2
        string s = "010110";
        int expected = 2;
        check<int>(2, sol.minFlipsMonoIncr(s), expected);
    }
    {  // Test 3
        string s = "00011000";
        int expected = 2;
        check<int>(3, sol.minFlipsMonoIncr(s), expected);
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
